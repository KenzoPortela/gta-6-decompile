#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1435dd490.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140056a20.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/renderer/renderer_140cd0da0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1435dd490(void)
{
    struct s_1435dd490_35 *v1;
    struct s_1435dd490_36 *v2;
    struct s_1435dd490_37 *v3;
    struct s_1435dd490_38 *v4;
    uint32_t v5;
    uint64_t v6, v9, v11, v18;
    struct s_1435dd490_40 *v7, *v8;
    void *v10, *v12, *v13, *v14, *v15, *v16, *v17, *v19, *v20;
    uint32_t local_24;
    uint8_t local_20[6];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    v2 = *(ptr_u *)&g_148d42248;
    if (v2 != NULL) {
        v3 = (struct s_1435dd490_37 *)v2->f0x8_64;
        if ((uint16_t)(v3->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_20[4] = v2->f0x16_16;
            *(uint32_u *)local_20 = v2->f0x12_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 0, v3, local_20, 261);
        }
    }
    v4 = *(ptr_u *)&g_148d41dc0;
    v5 = *(uint32_u *)(*(uint64_u *)&g_148d42240 + 8);
    v6 = v4->f0xc70_64 + (uint64_t)((*(uint32_u *)(v4->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_148d41ea4 << 2)) >> 15) & 0x1ff) * 24;
    v1->f0x12298_64 = v6;
    v7 = *(ptr_u *)(v4->f0xc60_64 + ((uint64_t)*(uint8_t *)(v6 + 5) << 3));
    v8 = (struct s_1435dd490_40 *)v1->f0x10_64;
    if (v8 != v7) {
        if (v7 == NULL || v8 == NULL) {
            v9 = 0x700002f0ff;
        } else {
            v10 = (void *)v8->f0xe8_64;
            if (v10 == NULL) {
                v11 = 4113;
            } else {
                v12 = (void *)v7->f0xe8_64;
                if (v12 == NULL) {
                    v11 = 4113;
                } else if (*(uint64_u *)v10 != *(uint64_u *)v12) {
                    v11 = 4113;
                } else if (v7->f0x108_8 != v8->f0x108_8) {
                    v11 = 4113;
                } else {
                    v11 = 0;
                }
            }
            v13 = (void *)v8->f0xf0_64;
            if (v13 == NULL) {
                v11 = v11 | 0x2022;
            } else {
                v14 = (void *)v7->f0xf0_64;
                if (v14 == NULL) {
                    v11 = v11 | 0x2022;
                } else if (*(uint64_u *)v13 != *(uint64_u *)v14) {
                    v11 = v11 | 0x2022;
                } else if (v7->f0x109_8 != v8->f0x109_8) {
                    v11 = v11 | 0x2022;
                }
            }
            v15 = (void *)v8->f0xf8_64;
            if (v15 == NULL) {
                v11 = v11 | 0x4044;
            } else {
                v16 = (void *)v7->f0xf8_64;
                if (v16 == NULL) {
                    v11 = v11 | 0x4044;
                } else if (*(uint64_u *)v15 != *(uint64_u *)v16) {
                    v11 = v11 | 0x4044;
                } else if (v7->f0x10a_8 != v8->f0x10a_8) {
                    v11 = v11 | 0x4044;
                }
            }
            v17 = (void *)v8->f0x100_64;
            if (v17 == NULL) {
                v18 = v11 | 0x8088;
                v9 = v18 | 0x20000;
            } else {
                v19 = (void *)v7->f0x100_64;
                if (v19 == NULL) {
                    v11 = v11 | 0x8088;
                } else if (*(uint64_u *)v17 != *(uint64_u *)v19) {
                    v11 = v11 | 0x8088;
                } else if (v7->f0x10b_8 != v8->f0x10b_8) {
                    v11 = v11 | 0x8088;
                }
                v9 = v11 | 0x20000;
            }
        }
        v1->f0x10_64 = (uint64_t)v7;
        v1->f0x20_64 = v1->f0x20_64 | v9;
    }
    local_24 = v5;
    sub_144e89080(v1, &local_24, 1, 0);
    v1->f0x121a4_8 = 1;
    sub_140056a20(v1, (v5 + 63) >> 6, 1, 1);
    if ((*(uint32_u *)v1->f0x12198_64 & 0xc000000) != 0) {
        return;
    }
    if ((uint8_t)sub_144e88f60(v1) == 0) {
        return;
    }
    v20 = (void *)v1->f0x12198_64;
    while ((*(uint32_u *)v20 & 0xe000000) != 0x2000000) {
        sub_140037a50(v20, 0, 1);
    }
    sub_140056cb0(v1, __noarg, __noarg); return;
}
