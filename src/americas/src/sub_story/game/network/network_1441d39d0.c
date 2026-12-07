#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1441d39d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/physics/physics_1401d85a0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/network/network_1414716f0.h"
#include "americas/src/sub_story/game/network/network_1441ce210.h"
#include "americas/src/sub_story/game/network/network_1441d06e0.h"
#include "americas/src/sub_story/game/network/network_1441d3900.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
#include "americas/src/sub_story/game/network/network_1458ee360.h"

uint64_t sub_1441d39d0(struct s_1441d39d0_0 *a1)
{
    struct s_1441d39d0_32 *v1;
    struct s_1441d39d0_36 *v2;
    struct s_1441d39d0_33 *v3;
    struct s_1441d39d0_37 *v4;
    struct s_1441d39d0_34 *v5;

    sub_140004b40(&g_149a43998);
    if (*(uint8_t *)&g_149a43a48 == 0) {
        sub_1457d1ec0(&g_146cb4848, 1, 518, 0x21a81aae);
    } else {
        if ((a1->f0x90_8 & 8) == 0) {
            return sub_144d9dab0(&g_149a43998);
        }
        v1 = *(ptr_u *)&g_149a43980;
        if ((void *)v1 == a1) {
            v2 = (struct s_1441d39d0_36 *)v1->f0x10_64;
            *(ptr_u *)&g_149a43980 = v2;
            a1->f0x10_64 = 0;
            if (v2 == NULL) {
                *(uint64_u *)&g_149a43988 = 0;
            } else {
                v2->f0x18_64 = 0;
            }
        } else {
            v3 = *(ptr_u *)&g_149a43988;
            if ((void *)v3 == a1) {
                v4 = (struct s_1441d39d0_37 *)v3->f0x18_64;
                *(ptr_u *)&g_149a43988 = v4;
                a1->f0x18_64 = 0;
                if (v4 != NULL) {
                    v4->f0x10_64 = 0;
                }
            } else {
                v5 = (struct s_1441d39d0_34 *)a1->f0x10_64;
                *(ptr_u *)(a1->f0x18_64 + 16) = v5;
                v5->f0x18_64 = a1->f0x18_64;
                *(uint128_u *)&a1->f0x10_64 = 0;
            }
        }
        *(uint64_u *)&g_149a43990 = *(uint64_u *)&g_149a43990 - 1;
        sub_1441d3ad0(a1);
        a1->f0x90_8 = a1->f0x90_8 & 0xf7;
    }
    return sub_144d9dab0(&g_149a43998);
}

__regs_t sub_1441d3ad0(struct s_1441d3ad0_0 *a1)
{
    void *v1;
    uint128_t v2;
    uint64_t v3;

    v1 = (void *)a1 + 88;
    sub_140004b40(v1);
    while (a1->f0x50_64 != 0) {
        sub_1441d3b30(a1, a1->f0x40_64);
    }
    ((void * (*)(FD_ANYARGS))sub_144d9dab0)(v1,   &v2,   &v3);
    if ((a1->f0x90_8 & 1) != 0) {
        sub_1441d3c20(a1);
        a1->f0x90_8 = a1->f0x90_8 & 0xfe;
        return __tailcall(sub_1458ee360(a1));
    }
    return __regs(  v3,   v2);
}

void sub_1441d3b30(struct s_1441d3b30_0 *a1, struct s_1441d3b30_1 *a2)
{
    void *v1, *v2;
    struct s_1441d3b30_32 *v3, *v4;
    struct s_1441d3b30_33 *v5, *v6;
    struct s_1441d3b30_34 *v7;

    v1 = (void *)a1 + 88;
    sub_140004b40(v1);
    v2 = (void *)a2->f0x18_64;
    if (v2 == NULL) {
        sub_144d9dab0(v1); return;
    }
    if (v2 != a1) {
        sub_1457d1ec0(&g_146cb4888, 1, 714, 0x16f61f4f);
    } else {
        a2->f0x18_64 = 0;
        v3 = (struct s_1441d3b30_32 *)a1->f0x40_64;
        if ((void *)v3 == a2) {
            a1->f0x40_64 = v3->f0x8_64;
            a2->f0x8_64 = 0;
            v4 = (struct s_1441d3b30_32 *)a1->f0x40_64;
            if (v4 == NULL) {
                a1->f0x48_64 = 0;
            } else {
                v4->f0x10_64 = 0;
            }
        } else {
            v5 = (struct s_1441d3b30_33 *)a1->f0x48_64;
            if ((void *)v5 == a2) {
                a1->f0x48_64 = v5->f0x10_64;
                a2->f0x10_64 = 0;
                v6 = (struct s_1441d3b30_33 *)a1->f0x48_64;
                if (v6 != NULL) {
                    v6->f0x8_64 = 0;
                }
            } else {
                v7 = (struct s_1441d3b30_34 *)a2->f0x8_64;
                *(ptr_u *)(a2->f0x10_64 + 8) = v7;
                v7->f0x10_64 = a2->f0x10_64;
                *(uint128_u *)&a2->f0x8_64 = 0;
            }
        }
        a1->f0x50_64 = a1->f0x50_64 - 1;
    }
    sub_144d9dab0(v1); return;
}

void sub_1441d3c20(struct s_1441d3c30_0 *a1)
{
    sub_1441d3c30(a1); return;
}

void sub_1441d3c30(struct s_1441d3c30_0 *a1)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)a1 + 32;
    sub_140004b40(v1);
    v2 = a1->f0x8_64;
    if (v2 != -1) {
        a1->f0x8_64 = 0xffffffffffffffff;
        ((fn_t)*(uint64_u *)&g_146793cc8)(v2);
    }
    sub_144d9dab0(v1); return;
}
