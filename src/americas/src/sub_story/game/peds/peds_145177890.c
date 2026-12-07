#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145177890.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_1402a8610.h"
#include "americas/src/sub_story/game/stats/stats_140646b00.h"
#include "americas/src/sub_story/game/renderer/renderer_14118f8d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1411901e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145177890(struct s_145177890_0 *a1, uint8_t a2)
{
    void *v1, *v3, *v4;
    uint32_t v2, v5, v7, v11;
    uint64_t v6, v9, v10, v13;
    struct s_1411901e0_0 *v8;
    struct s_1411901e0_0 *v12;

    if (a2 != 0) {
        a1->f0x98_8 = 255;
        a1->f0x78_64 = 0;
        a1->f0x48_64 = 0;
        a1->f0x60_64 = 0;
        v1 = (void *)a1->f0x68_64;
        if (v1 != NULL) {
            VCALL(v1, 2)(v1);
            a1->f0x68_64 = 0;
        }
        a1->f0x28_64 = 0;
        v2 = 0;
    } else {
        if (a1->f0x14_32 != 1) {
            return;
        }
        a1->f0x98_8 = 255;
        a1->f0x78_64 = 0;
        a1->f0x48_64 = 0;
        a1->f0x60_64 = 0;
        v3 = (void *)a1->f0x68_64;
        if (v3 != NULL) {
            VCALL(v3, 2)(v3);
            a1->f0x68_64 = 0;
        }
        v2 = a1->f0x30_32;
    }
    v4 = (void *)a1 + 84;
    a1->f0x30_32 = v2;
    sub_144fefc30(v4);
    sub_144fefc30((void *)a1 + 88);
    sub_144fefc30((void *)a1 + 112);
    if (a1->f0x14_32 == 0) {
        a1->f0x50_32 = 0xffffffff;
        a1->f0x90_64 = 0;
        *(uint128_u *)&a1->f0x80_64 = 0;
        return;
    }
    v5 = a1->f0x50_32;
    if (v5 != -1) {
        sub_1402a8b40(v5);
        a1->f0x50_32 = 0xffffffff;
    }
    v6 = a1->f0x90_64;
    if (v6 != 0) {
        if (*(int32_u *)&g_149930788 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_149930788);
            if (*(uint32_u *)&g_149930788 == -1) {
                v7 = *(uint32_u *)&g_14993078c;
                *(uint32_u *)&g_149930784 = v7;
                *(uint32_u *)&g_14993078c = v7 + 1;
                sub_1455db934(&g_149930788);
            }
        }
        v8 = *(ptr_u *)(g_149930698 + ((uint64_t)*(uint32_u *)&g_149930784 << 3));
        v9 = sub_140646cf0();
        sub_1411901e0(v8, (uint32_t)v9, v6);
        v10 = a1->f0x88_64;
        if (*(int32_u *)&g_149930794 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_149930794);
            if (*(uint32_u *)&g_149930794 == -1) {
                v11 = *(uint32_u *)&g_14993078c;
                *(uint32_u *)&g_149930790 = v11;
                *(uint32_u *)&g_14993078c = v11 + 1;
                sub_1455db934(&g_149930794);
            }
        }
        if (v10 != 0) {
            v12 = *(ptr_u *)(g_149930698 + ((uint64_t)*(uint32_u *)&g_149930790 << 3));
            v13 = sub_140646cf0();
            sub_1411901e0(v12, (uint32_t)v13, v10);
        }
        *(uint128_u *)&a1->f0x88_64 = 0;
    }
    a1->f0x80_64 = 0;
    a1->f0x14_32 = 0;
    return;
}
