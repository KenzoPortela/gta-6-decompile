#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14061cce0.h"

uint64_t sub_14061cce0(void *a1)
{
    void *v1;

    v1 = (void *)VCALL(a1, 18)(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if (*(uint8_t *)(v1 + 48) == 2 && (uint8_t)(*(uint8_t *)(v1 + 250) - 9) <= 2) {
            return (uint64_t)v1;
        }
    }
    return 0;
}
