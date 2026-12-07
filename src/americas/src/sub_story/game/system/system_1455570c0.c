#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1455570c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425bef70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c2120.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c92a0.h"
#include "americas/src/sub_story/game/system/system_144e3ad10.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff5220.h"
#include "americas/src/sub_story/game/scene/scene_14542f4a0.h"
#include "americas/src/sub_story/game/task/ai_145c55e70.h"

void sub_1455570c0(void)
{
    void *v1, *v3, *v5, *v10;
    uint64_t v2, v6, v9;
    uint32_t v4, v7, v8;

    v1 = *(ptr_u *)&g_14957f1b0;
    v2 = *(uint32_u *)&g_14957f1ac;
    sub_14542f4a0(v1, v1 + (v2 << 2), v2);
    v3 = *(ptr_u *)&g_14765b068;
    v4 = *(uint32_u *)&g_14765b064;
    if (v4 != 0) {
        v5 = v3 + 704;
        v6 = (uint64_t)v4 * 992;
        do {
            sub_144e3af50(v5);
            v5 = v5 + 992;
            v6 = v6 - 992;
        } while (v6 != 0);
    }
    *(uint32_u *)&g_14765b064 = 0;
    if (*(uint32_u *)&g_14765b060 < 248) {
        sub_145c55e70();
        v7 = *(uint32_u *)&g_14765b064;
        if (v7 == 248) goto L_b8;
        v8 = v7;
        v3 = *(ptr_u *)&g_14765b068;
    } else {
        v8 = 0;
    }
    v9 = (uint64_t)v8 * 992;
    do {
        if (v3 != NULL) {
            v10 = v3 + v9;
            *(v256_u *)(v10 + 512) = v256(0, 0, 0, 0);
            *(v256_u *)(v10 + 496) = v256(0, 0, 0, 0);
            *(v256_u *)(v10 + 464) = v256(0, 0, 0, 0);
            *(v256_u *)(v10 + 432) = v256(0, 0, 0, 0);
            *(v256_u *)(v10 + 400) = v256(0, 0, 0, 0);
            *(v256_u *)(v10 + 368) = v256(0, 0, 0, 0);
            *(v256_u *)(v10 + 336) = v256(0, 0, 0, 0);
            *(v256_u *)(v10 + 304) = v256(0, 0, 0, 0);
            *(v256_u *)(v10 + 272) = v256(0, 0, 0, 0);
            *(v256_u *)(v10 + 240) = v256(0, 0, 0, 0);
            *(v256_u *)(v10 + 208) = v256(0, 0, 0, 0);
            *(v256_u *)(v10 + 544) = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
            *(v256_u *)(v10 + 576) = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
            *(v256_u *)(v10 + 608) = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
            *(uint64_u *)(v10 + 640) = 0x1ffff00000000;
            *(uint32_u *)(v10 + 696) = 0;
            *(uint32_u *)(v10 + 704) = 0x80000000;
            *(uint128_u *)(v10 + 716) = 0;
            *(uint32_u *)(v10 + 776) = 0xffffffff;
            *(uint32_u *)(v10 + 840) = 0xfffcffff;
            sub_144e3ad10(v10);
            *(uint64_u *)(v10 + 976) = 0xbf800000;
        }
        v9 = v9 + 992;
    } while (v9 != 0x3c100);
L_b8:
    *(uint32_u *)&g_14765b064 = 248;
    *(uint32_u *)&g_14765b17c = 0;
    return;
}
