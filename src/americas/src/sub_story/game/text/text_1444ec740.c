#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444ec740.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_1401ef950.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ef620.h"
#include "americas/src/sub_story/game/vfx/vfx_145c30a10.h"

void sub_1444ec740(struct s_1444ec740_0 *a1, uint8_t a2)
{
    uint64_t v1, v2, v4, v5, v6;
    uint128_t v3;
    struct s_1444ec740_32 *v7;
    uint8_t local_48[16];
    uint8_t local_38[16];
    uint8_t local_28[24];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_48 = v1;
    *(uint64_u *)&local_48[8] = v2;
    if (v1 == 0) {
        return;
    }
    if (sub_1407ba630(local_48) == 0) {
        return;
    }
    if (a2 == 0) {
        v3 = *(uint128_u *)a1;
        v4 = (uint64_t)local_38;
        v5 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
        v6 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
    } else {
        v3 = *(uint128_u *)a1;
        v4 = (uint64_t)local_28;
        v5 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
        v6 = 0;
    }
    *(uint128_t *)v4 = v3;
    v7 = (struct s_1444ec740_32 *)sub_145c30a10(v4, v5, v6);
    if (v7 != NULL && v7->f0xa70_32 == 0) {
        sub_1413f1060(v7, 0, 0, 0); return;
    }
    return;
}
