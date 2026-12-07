#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1441e51f0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/physics/physics_140c016d0.h"
#include "americas/src/sub_story/game/network/network_141191500.h"
#include "americas/src/sub_story/game/network/network_14179f0d0.h"
#include "americas/src/sub_story/game/network/network_1417cb1f0.h"
#include "americas/src/sub_story/game/physics/physics_1420b6600.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_1453478b0.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

void sub_1441e51f0(struct s_1441e51f0_0 *a1)
{
    void *v1, *v7, *v10;
    struct s_1457d1ec0_0 *v2;
    int64_t v3;
    uint64_t v4, v5, v9;
    uint8_t v6;
    uint32_t v8, v11;

    v1 = (void *)a1 + 416;
    sub_140004b40(v1);
    if (a1->f0x90_64 == 0) {
        sub_1402675a0(&g_146cb4b68, 4, __noarg, 1938, 0x4234a748, 0);
        v2 = (struct s_1457d1ec0_0 *)&g_146cb4b68;
        v3 = 1;
        v4 = 1938;
        v5 = 0x5c76a506;
    } else if (a1->f0x120_32 == 1) {
        sub_1402675a0(&g_146cb4b68, 4, __noarg, 1941, 0x6de7abc9, 0);
        v2 = (struct s_1457d1ec0_0 *)&g_146cb4b68;
        v3 = 1;
        v4 = 1941;
        v5 = 0x5b5697a1;
    } else {
        v6 = a1->f0xed_8;
        if (v6 != 4) {
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb4b68, 4, __noarg, 1944, 0x46c7fd72, 34, v6, 4);
            v2 = (struct s_1457d1ec0_0 *)&g_146cb4b68;
            v3 = 1;
            v4 = 1944;
            v5 = 0x3f379caa;
        } else {
            v7 = (void *)a1 + 320;
            if ((uint32_t)sub_1420b6600(v7) == 0) {
                v8 = a1->f0x168_32;
                if (v8 != 0) {
                    v9 = v8;
                } else {
                    if ((uint8_t)sub_1441e5460(v7, a1->f0x108_32) == 0) {
                        v2 = (struct s_1457d1ec0_0 *)&g_146cb4b68;
                        v3 = 1;
                        v4 = 1951;
                        v5 = 0x940a3ec7;
                        goto L_b14;
                    }
                    v9 = a1->f0x168_32;
                }
                v10 = (void *)a1->f0x150_64;
                a1->f0xf0_64 = (uint64_t)v10;
                a1->f0xf8_32 = v9;
                a1->f0xfc_32 = 0;
                a1->f0x118_64 = (uint64_t)&a1->f0x120_32;
                a1->f0x124_32 = 0;
                a1->f0x120_32 = 1;
                a1->f0xed_8 = 5;
                if ((uint32_t)WinHttpReadData(a1->f0x90_64, v10, v9, 0) != 0) {
                    sub_144d9dab0(v1); return;
                }
                v11 = (uint32_t)GetLastError();
                ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb4b68, 4, __noarg, 1966, 0x588ee30d, 5, v11);
                a1->f0xed_8 = 1;
                sub_144d9dab0(v1); return;
            }
            sub_1402675a0(&g_146cb4b68, 4, __noarg, 1947, 0x6b3d60c7, 0);
            v2 = (struct s_1457d1ec0_0 *)&g_146cb4b68;
            v3 = 1;
            v4 = 1947;
            v5 = 0x4f735d99;
        }
    }
L_b14:
    sub_1457d1ec0(v2, v3, v4, v5);
    sub_1417cb1f0(a1);
    sub_144d9dab0(v1); return;
}

int32_t sub_1441e5460(struct s_1441e5460_0 *a1, uint32_t a2)
{
    void *v1;
    uint32_t v2, v4, v5;
    uint64_t v3;

    v1 = (void *)a1 + 56;
    sub_140004b40(v1);
    v2 = a2 != 0 ? (a2 < 0x4000 ? a2 : 0x4000) : 8192;
    v3 = sub_141191590(a1->f0x0_64, v2);
    a1->f0x8_64 = v3;
    if (((v2 < 1025) | (v3 != 0)) != 0) {
        v4 = v2;
    } else {
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb4b68, 4, __noarg, 356, 0xb445ba6, 51, v2, 1024);
        v3 = sub_141191590(a1->f0x0_64, 1024);
        a1->f0x8_64 = v3;
        v4 = 1024;
    }
    if (v3 == 0) {
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb4b68, 4, __noarg, 361, 0x54c868b, 3, v4);
        sub_1457d1ec0(&g_146cb4b68, 1, 361, 0xbd623c5e);
    } else {
        sub_1453478b0((void *)a1 + 16, v3, v4, 2);
    }
    v5 = (v3 & 0xffffffffffffff00) | (uint8_t)(v3 != 0);
    sub_144d9dab0(v1);
    return v5;
}
