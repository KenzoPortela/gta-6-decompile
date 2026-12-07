#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14088a500.h"

int8_t sub_14088a500(void *a1, void *a2)
{
    uint32_t v1;
    v256_t v2;

    v1 = *(uint32_u *)a1;
    if (v1 == 8) {
        v2 = *(v256_u *)(a1 + 16);
        *(v256_u *)(a2 + 16) = *(v256_u *)(a1 + 32);
        *(v256_u *)a2 = v2;
    }
    return v1 == 8;
}
