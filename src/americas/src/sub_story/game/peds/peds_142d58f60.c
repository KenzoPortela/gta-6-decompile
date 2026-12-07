#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d58f60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_140102500.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e7310.h"
#include "americas/src/sub_story/game/renderer/renderer_141774370.h"
#include "americas/src/sub_story/game/system/system_141d6e4e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144efb270.h"
#include "americas/src/sub_story/game/task/ai_144efb2c0.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/system/system_1452e9060.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_142d58f60(struct s_142d58f60_0 *a1)
{
    uint32_t v1, v2, v4, v6, v7, v13;
    struct s_142d58f60_32 *v3;
    struct s_142d58f60_33 *v5;
    void *v8, *v10;
    uint64_t v9, v14;
    uint8_t v11;
    struct s_142d58f60_34 *v12;
    uint8_t local_1f8[228];
    uint8_t local_d8[20];

    if ((uint8_t)sub_1452e9060(85) == 0) {
        v1 = 0;
    } else {
        v2 = a1->f0x9c_32;
        v3 = (struct s_142d58f60_32 *)sub_145226dc0(v2);
        if (v3 == NULL) {
            v1 = 0;
        } else {
            v4 = v3->f0x660_32;
            if (v4 == 0x1ffff) {
                v1 = 0;
            } else {
                v5 = *(ptr_u *)&g_14abb6918;
                v6 = v4 & 0x1ffff;
                v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
                if ((~v7 & v5->f0x30_32) != 0) {
                    v1 = 0;
                } else if ((v7 & 0x7fe0000) != (v4 & 0xfffe0000)) {
                    v1 = 0;
                } else {
                    v8 = (void *)v5->f0x0_64;
                    if (v8 == NULL) {
                        v1 = 0;
                    } else {
                        v9 = v6 * v5->f0x8_32;
                        if ((uint8_t)sub_142d590c0(v2) == 0) {
                            v1 = 0;
                        } else {
                            v10 = v8 + v9;
                            sub_1407d1e30(local_1f8);
                            *(uint32_u *)&local_d8[16] = 0xc6a10624;
                            v11 = *(uint8_t *)(v10 + 48);
                            v12 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v11 << 3));
                            v13 = (uint32_t)(((uint64_t)v10 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
                            *(uint32_u *)&local_1f8[56] = (((uint32_t)v11 & 0x1f) << 17) | v13 | ((*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) << 5) & 0xffc00000);
                            *(uint32_u *)&local_1f8[140] = 1;
                            *(uint8_t *)&local_1f8[25] = 1;
                            v1 = (uint32_t)sub_141774370(a1, local_1f8, 0);
                            sub_1403c9020(local_d8);
                            if (*(uint16_u *)&local_1f8[226] != 0) {
                                v14 = *(uint64_u *)&local_1f8[216];
                                if (v14 != 0) {
                                    sub_144d9c130(v14);
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    return v1;
}

int32_t sub_142d590c0(uint32_t a1)
{
    uint64_t rdi;
    struct s_142d590c0_33 *v1;
    struct s_142d590c0_34 *v2;
    struct s_142d590c0_35 *v3;
    uint32_t v4;
    uint32_t local_14;

    v1 = (struct s_142d590c0_33 *)sub_144efb270(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_142d590c0_34 *)sub_144efb2c0(v1->f0x13c_32);
    if (v2 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_140083270(v2->f0x18c_32) == 0) {
        v3 = (struct s_142d590c0_35 *)sub_1408e7d50(v2->f0x184_32);
        if (v3 == NULL || (int32_t)v3->f0x204_32 < 1) {
            return 0;
        }
    }
    v4 = (rdi & 0xffffffffffffff00) | 1;
    if ((uint8_t)sub_141d6e4e0(v2, 0xffffffff, 1) != 0) {
        return v4;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1401b13b0(v2, &local_14);
    return ((uint64_t)&local_14 & 0xffffffffffffff00) | (uint8_t)((local_14 & 0x1710000) != 0);
}
