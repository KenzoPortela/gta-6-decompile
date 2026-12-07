#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1438aad80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/stats/stats_1404f1710.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/audio/audio_1405c6480.h"
#include "americas/src/sub_story/game/task/ai_1409ebb20.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/task/ai_141457d00.h"
#include "americas/src/sub_story/game/peds/peds_1424d35b0.h"
#include "americas/src/sub_story/game/task/ai_1424d3ea0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142570450.h"
#include "americas/src/sub_story/game/task/ai_1438b2c50.h"
#include "americas/src/sub_story/game/task/ai_1438b2e70.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfc40.h"
#include "americas/src/sub_story/game/peds/peds_1452e3a20.h"

void sub_1438aad80(struct class_146519000 *a1)
{
    struct s_1438aad80_32 *v1, *v15;
    uint32_t v2, v6, v8, v10, v14, v16;
    struct s_1452dfc40_1 *v3;
    uint8_t v4, v13;
    struct s_1438aad80_33 *v5;
    uint64_t v7;
    struct s_1438aad80_34 *v9;
    uint16_t v11;
    struct s_1438aad80_35 *v12;
    uint16_t local_36;
    uint32_t local_34;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_1438aad80_32 *)a1->f0x700_64;
    if (v1 == NULL) {
        sub_141459430(((struct class_1463ca1c0 *)(a1)), 0);
    } else if ((uint8_t)sub_1424d36a0(v1) == 0) {
        v2 = a1->f0x68_32;
        v3 = (struct s_1452dfc40_1 *)a1->f0x28_64;
        v4 = (v3 != NULL) & (v2 > 1);
        if (v4 == 1) {
            if ((a1->f0xd0_32 & 0xfe000000) == 0xc000000) {
                v5 = (struct s_1438aad80_33 *)sub_1409ec6b0(a1);
                if (v5 != NULL) {
                    v6 = v5->f0xd0_32 & 0x1fc0000;
                    if (v6 == 0x400000 || v6 == 0x3c0000) {
                        a1->f0x178_32 = a1->f0x198_32;
                        v7 = ((uint64_t)(((struct class_1463fbe50 *)((struct class_1463fbe50 *)v5))->vf67(&local_36)));
                        if (v7 == 0) {
                            v8 = 0x1ffff;
                        } else {
                            v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab7f648));
                            v10 = (uint32_t)((v7 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
                            v8 = (*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) & 0xfffe0000) | v10;
                        }
                        a1->f0x198_32 = v8;
                        v11 = local_36;
                        if (a1->f0x1c8_16 != v11) {
                            a1->f0x1c8_16 = v11;
                        }
                        sub_141459430(((struct class_1463ca1c0 *)(a1)), 6);
                        a1->f0xca_8 = a1->f0xca_8 | 2;
                        sub_144ecf9b0();
                        return;
                    }
                }
            }
        }
        v12 = (struct s_1438aad80_35 *)a1->f0x20_64;
        v13 = (v12 == NULL) | (v2 == 0);
        if (v13 == 1) {
            if (((v3 == NULL) | (v2 < 2)) == 0) {
                sub_142570450(a1, v3);
                sub_144ecf9b0();
                return;
            }
        }
        if ((uint8_t)sub_140eccea0(((struct class_1463ca1c0 *)(a1)), 0) != 0) {
            if ((uint8_t)sub_140eccea0(((struct class_1463ca1c0 *)(a1)), 1) != 0) {
                sub_141459430(((struct class_1463ca1c0 *)(a1)), 0);
                sub_144ecf9b0();
                return;
            }
        }
        if ((v4 | v13) != 0 || (v12->f0xd0_32 & 0x7ff) != 120) {
            sub_144ecf9b0();
            return;
        }
        if ((uint8_t)sub_1438b2c50(v12->f0x118_32) == 0) {
            sub_144ecf9b0();
            return;
        }
        if (*(uint64_u *)(a1->f0x700_64 + 64) == 0) {
            sub_1438b2e70(v12->f0x118_32, &local_34);
            v14 = local_34;
            v15 = (struct s_1438aad80_32 *)a1->f0x700_64;
            v16 = a1->f0x708_32;
            if (v14 == 0) {
                sub_1409ecff0(v15, v16);
            } else {
                sub_1424d3ea0(v15, v16, v14);
            }
        } else {
            a1->f0xc4_8 = a1->f0xc4_8 | 1;
        }
    } else {
        sub_141459430(((struct class_1463ca1c0 *)(a1)), 0);
    }
    sub_144ecf9b0();
    return;
}
