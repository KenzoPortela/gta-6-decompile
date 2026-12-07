#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1455560d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425bef70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c2120.h"
#include "americas/src/sub_story/game/system/system_144e3ad10.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/system/system_1450b2770.h"
#include "americas/src/sub_story/game/task/ai_145c50790.h"

int32_t sub_1455560d0(void)
{
    void *v1, *v3, *v9;
    uint32_t v2, v5, v7;
    uint64_t v4, v6, v8;

    v1 = *(ptr_u *)&g_14765b058;
    v2 = *(uint32_u *)&g_14765b054;
    if (v2 != 0) {
        v3 = v1 + 704;
        v4 = (uint64_t)v2 * 992;
        do {
            sub_144e3af50(v3);
            v3 = v3 + 992;
            v4 = v4 - 992;
        } while (v4 != 0);
    }
    *(uint32_u *)&g_14765b054 = 0;
    if (*(uint32_u *)&g_14765b050 < 384) {
        sub_145c50790();
        v5 = *(uint32_u *)&g_14765b054;
        if (v5 == 384) {
            v6 = v5;
            goto L_b8;
        }
        v7 = v5;
        v1 = *(ptr_u *)&g_14765b058;
    } else {
        v7 = 0;
    }
    v6 = v7;
    v8 = v6 * 992;
    do {
        if (v1 != NULL) {
            v9 = v1 + v8;
            *(v256_u *)(v9 + 512) = v256(0, 0, 0, 0);
            *(v256_u *)(v9 + 496) = v256(0, 0, 0, 0);
            *(v256_u *)(v9 + 464) = v256(0, 0, 0, 0);
            *(v256_u *)(v9 + 432) = v256(0, 0, 0, 0);
            *(v256_u *)(v9 + 400) = v256(0, 0, 0, 0);
            *(v256_u *)(v9 + 368) = v256(0, 0, 0, 0);
            *(v256_u *)(v9 + 336) = v256(0, 0, 0, 0);
            *(v256_u *)(v9 + 304) = v256(0, 0, 0, 0);
            *(v256_u *)(v9 + 272) = v256(0, 0, 0, 0);
            *(v256_u *)(v9 + 240) = v256(0, 0, 0, 0);
            *(v256_u *)(v9 + 208) = v256(0, 0, 0, 0);
            *(v256_u *)(v9 + 544) = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
            *(v256_u *)(v9 + 576) = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
            *(v256_u *)(v9 + 608) = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
            *(uint64_u *)(v9 + 640) = 0x1ffff00000000;
            *(uint32_u *)(v9 + 696) = 0;
            *(uint32_u *)(v9 + 704) = 0x80000000;
            *(uint128_u *)(v9 + 716) = 0;
            *(uint32_u *)(v9 + 776) = 0xffffffff;
            *(uint32_u *)(v9 + 840) = 0xfffcffff;
            v6 = sub_144e3ad10(v9);
            *(uint32_u *)(v9 + 976) = 0xffffffff;
        }
        v8 = v8 + 992;
    } while (v8 != 0x5d000);
L_b8:
    *(uint32_u *)&g_14765b054 = 384;
    *(uint32_u *)&g_14765b178 = 0;
    return v6;
}
