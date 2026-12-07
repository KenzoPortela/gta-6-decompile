#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8200.h"

int8_t sub_144ec8200(void *a1)
{
    uint32_t v1;

    if (a1 == NULL) {
        return 0;
    }
    v1 = *(uint32_u *)(*(uint64_u *)a1 + 3344);
    return (v1 == 0x81cc67b3) | (v1 == 0x7f3a6aa9);
}
