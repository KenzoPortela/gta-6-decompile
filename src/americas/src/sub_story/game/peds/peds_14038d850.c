#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14038d850.h"

int8_t sub_14038d850(void *a1, void *a2)
{
    return sub_14038d860(a1, a2);
}

int8_t sub_14038d860(void *a1, void *a2)
{
    if (__builtin_expect(!!(*(uint8_t *)(a1 + 52) == 1 && *(uint8_t *)(a1 + 80) == 1), 0)) {
        *(uint128_t *)a2 = *(uint128_t *)(a1 + 64);
        return 1;
    }
    return 0;
}
