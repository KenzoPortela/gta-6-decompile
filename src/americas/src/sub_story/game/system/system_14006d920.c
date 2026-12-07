#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14006d920.h"
#include "americas/src/sub_story/game/system/system_14006be10.h"
#include "americas/src/sub_story/game/system/system_14006bfa0.h"
#include "americas/src/sub_story/game/system/system_14006c4f0.h"

void sub_14006d920(struct s_14006c4f0_0 *a1, void *a2, uint64_t a3, uint64_t a4, uint32_t a5, uint32_t a6, uint64_t a7)
{
    struct s_14006d920_32 *v1;
    uint32_t v2, v3;
    uint64_t v4, v5;
    uint8_t local_a8[15];
    uint8_t local_99[89];

    v1 = (struct s_14006d920_32 *)a7;
    v2 = a6;
    v3 = a5;
    v4 = v1->f0x58_64;
    if (v4 != 0) {
        ((fn_t)v4)((uint64_t)local_99 & 0xfffffffffffffff0, ((uint64_t)v1 + 15) & 0xfffffffffffffff0);
        a3 = (uint32_t)a3;
        a4 = (uint32_t)a4;
    }
    *(uint64_u *)&local_99[65] = v1->f0x50_64;
    *(uint64_u *)&local_99[73] = v4;
    *(uint64_u *)&local_99[81] = v1->f0x60_64;
    sub_14006c4f0(a1, a2, a3, a4, 1, 0, v3, v2, local_a8, 0);
    v5 = v1->f0x60_64;
    if (v5 != 0) {
        ((fn_t)v5)(((uint64_t)v1 + 15) & 0xfffffffffffffff0);
    }
    return;
}
