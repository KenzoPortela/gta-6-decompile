#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1456e07e0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"

uint64_t sub_1456e07e0(struct s_1456e07e0_0 *a1, uint64_t a2)
{
    struct s_1456e07e0_32 *v1;
    uint64_t v2, v3;

    *(uint8_t *)a1->f0x0_64 = 1;
    v1 = (struct s_1456e07e0_32 *)a1->f0x8_64;
    v2 = v1->f0x8_64;
    if (v2 == 0) {
        return v2;
    }
    v3 = v1->f0x0_64;
    if (v3 == 0) {
        return ((fn_t)v2)(a2, a2);
    }
    return ((fn_t)v2)(v3, a2);
}
