# Contributing

## Branch naming

- feature/<name> — новая функциональность
- fix/<name> — исправление ошибок
- docs/<name> — документация

## Commit messages

Коммиты должны быть короткими и понятными.

Примеры:

- Add version argument
- Fix telemetry parsing
- Update README
- Run all tests before submitting a Pull Request.
- Keep pull requests small and focused.

## Pull Requests

Перед открытием Pull Request необходимо:

- получить актуальную версию main;
- убедиться, что проект собирается;
- выполнить тесты;
- отправить изменения в свою ветку.

## Code Review

Все замечания необходимо исправить.

После исправления следует отправить новый коммит в ту же ветку и запросить повторное ревью.

## Testing

Перед отправкой Pull Request выполнить:

```bash
make test
```
