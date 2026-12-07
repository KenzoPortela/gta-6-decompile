#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1411d0210.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/network/network_1404e0da0.h"
#include "americas/src/sub_story/game/network/network_1404e0f50.h"
#include "americas/src/sub_story/game/network/network_1411d04f0.h"
#include "americas/src/sub_story/game/network/network_1411d05a0.h"
#include "americas/src/sub_story/game/audio/audio_1411d0670.h"
#include "americas/src/sub_story/game/network/network_1441d6070.h"
#include "americas/src/sub_story/game/renderer/renderer_144db8ed0.h"
#include "americas/src/sub_story/game/network/network_1452d5b70.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

int32_t sub_1411d0210(struct s_1411d0210_0 *a1, struct s_1411d0210_1 *a2, struct s_1411d0210_2 *a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint8_t v1;
    uint64_t v2, v3, v4, v5, v7, v8, v9;
    uint32_t v6, v10;
    uint64_t local_158;
    uint8_t local_148[264];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    v1 = a1->f0x1e08_8;
    if (v1 == 0) {
        v2 = (uint64_t)&g_146cb4798;
        v3 = 1;
        v4 = 1251;
        v5 = 0x5e4d2b66;
    } else {
        if (v1 > 9) {
            sub_1402675a0(&g_146cb4798, 1, __noarg, 1253, 0x84a65c03, 0);
            return 0;
        }
        if (a2 == NULL) {
            v2 = (uint64_t)&g_146cb4798;
            v3 = 1;
            v4 = 1254;
            v5 = 0xe6e17f14;
        } else if (a2->f0x0_8 == 0) {
            v2 = (uint64_t)&g_146cb4798;
            v3 = 1;
            v4 = 1255;
            v5 = 0xcabeddf7;
        } else if (a3 == NULL) {
            v2 = (uint64_t)&g_146cb4798;
            v3 = 1;
            v4 = 1256;
            v5 = 0x1e720953;
        } else {
            if (a3->f0x0_8 != 0) {
                if ((uint8_t)sub_1411d0670(sub_1452d5b70(a1->f0x80_64, a1->f0x9c_32), a2) != 0) {
                    local_158 = (uint64_t)a2;
                    sub_1402675a0(&g_146cb4798, 1, __noarg, 1259, 0xed542746, 8);
                    return 0;
                }
                v6 = (uint32_t)strlen(a3) + 1;
                v7 = ((uint64_t)v6 + 15) & 0xfffffffffffffff0;
                __chkstk();
                v8 = (uint64_t)local_148 - v7;
                v9 = v8 - 32;
                sub_1411d05a0(local_148, a2, 256);
                if ((uint8_t)sub_1411d04f0((void *)a1 + 128, local_148) != 0) {
                    if ((uint8_t)sub_1411d04f0((void *)a1 + 128, ": ") != 0) {
                        sub_1411d05a0(v8, a3, v6);
                        if ((uint8_t)sub_1411d04f0((void *)a1 + 128, v8) != 0) {
                            if ((uint8_t)sub_1411d04f0((void *)a1 + 128, "\r\n") != 0) {
                                v10 = ((uint64_t)&a1->f0x80_64 & 0xffffffffffffff00) | 1;
                                sub_1411d04e0(a1->f0x1f98_64, a2, a3, v6);
                                return v10;
                            }
                        }
                    }
                }
                *(ptr_u *)(v8 - 16) = a2;
                *(uint32_u *)(v8 - 24) = 8;
                *(uint32_u *)v9 = 0x566fd982;
                sub_1402675a0(&g_146cb4798, 1, __noarg, 1269, __unset(stack_28), __unset(stack_30));
                v10 = 0;
                sub_1411d04e0(a1->f0x1f98_64, a2, a3, v6);
                return v10;
            }
            v2 = (uint64_t)&g_146cb4798;
            v3 = 1;
            v4 = 1257;
            v5 = 0xf7cc33e7;
        }
    }
    sub_1457d1ec0(v2, v3, v4, v5);
    return 0;
}

void sub_1411d04e0(struct s_1441dac80_0 *a1, struct s_144db9200_0 *a2, struct s_144db9200_0 *a3, uint32_t a4)
{
    if (a1 != NULL) {
        sub_1441dac80(a1, a2, a3, a4); return;
    }
    return;
}
