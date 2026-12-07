#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143285420.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/network/network_140688af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/renderer/renderer_140f66a80.h"
#include "americas/src/sub_story/game/renderer/renderer_1415ccd00.h"
#include "americas/src/sub_story/game/renderer/renderer_1432840c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void class_1463def08::sub_143285420()
{
    struct s_143285420_35 *v1;
    struct s_143285420_36 *v2;
    struct s_143285420_37 *v3;
    uint16_t v4;
    uint64_t v5, v7, v10, v12, v19;
    struct s_143285420_38 *v6;
    struct s_143285420_39 *v8, *v9;
    void *v11, *v13, *v14, *v15, *v16, *v17, *v18, *v20;
    struct class_1461e0498 *v21, *v23;
    struct s_143285420_40 *v22, *v24;
    uint8_t local_20[6];
    uint8_t local_18[6];

    if (this->f0x2e8_64 == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
    v2 = (struct s_143285420_36 *)this->f0x2f0_64;
    if (v2 != NULL) {
        v3 = (struct s_143285420_37 *)v2->f0x8_64;
        if ((uint16_t)(v3->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_20[4] = v2->f0x16_16;
            *(uint32_u *)local_20 = v2->f0x12_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 1, v3, ((struct s_140037f30_1 *)(local_20)), 261);
            v2 = (struct s_143285420_36 *)this->f0x2f0_64;
        }
    }
    v4 = this->f0x332_16;
    if (v4 != 0) {
        v5 = (uint64_t)v1 + ((uint64_t)((uint32_t)v4 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v5 != (uint64_t)v2) {
            *(ptr_u *)v5 = v2;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v4 & 3));
        }
    }
    v6 = (struct s_143285420_38 *)this->f0x240_64;
    v7 = v6->f0xc70_64 + (((*(uint32_u *)(v6->f0xc68_64 + ((uint64_t)this->f0x308_8 << 2)) >> 15) & 0x1ff) + (uint64_t)this->f0xd_8 + 6) * 24;
    v1->f0x12298_64 = v7;
    v8 = ((struct s_140004430_0 *)(*(ptr_u *)(v6->f0xc60_64 + ((uint64_t)*(uint8_t *)(v7 + 5) << 3))));
    v9 = (struct s_143285420_39 *)v1->f0x10_64;
    if (v9 != v8) {
        if (v8 == NULL || v9 == NULL) {
            v10 = 0x700002f0ff;
        } else {
            v11 = (void *)v9->f0xe8_64;
            if (v11 == NULL) {
                v12 = 4113;
            } else {
                v13 = (void *)v8->f0xe8_64;
                if (v13 == NULL) {
                    v12 = 4113;
                } else if (*(uint64_u *)v11 != *(uint64_u *)v13) {
                    v12 = 4113;
                } else if (v8->f0x108_8 != v9->f0x108_8) {
                    v12 = 4113;
                } else {
                    v12 = 0;
                }
            }
            v14 = (void *)v9->f0xf0_64;
            if (v14 == NULL) {
                v12 = v12 | 0x2022;
            } else {
                v15 = (void *)v8->f0xf0_64;
                if (v15 == NULL) {
                    v12 = v12 | 0x2022;
                } else if (*(uint64_u *)v14 != *(uint64_u *)v15) {
                    v12 = v12 | 0x2022;
                } else if (v8->f0x109_8 != v9->f0x109_8) {
                    v12 = v12 | 0x2022;
                }
            }
            v16 = (void *)v9->f0xf8_64;
            if (v16 == NULL) {
                v12 = v12 | 0x4044;
            } else {
                v17 = (void *)v8->f0xf8_64;
                if (v17 == NULL) {
                    v12 = v12 | 0x4044;
                } else if (*(uint64_u *)v16 != *(uint64_u *)v17) {
                    v12 = v12 | 0x4044;
                } else if (v8->f0x10a_8 != v9->f0x10a_8) {
                    v12 = v12 | 0x4044;
                }
            }
            v18 = (void *)v9->f0x100_64;
            if (v18 == NULL) {
                v19 = v12 | 0x8088;
                v10 = v19 | 0x20000;
            } else {
                v20 = (void *)v8->f0x100_64;
                if (v20 == NULL) {
                    v12 = v12 | 0x8088;
                } else if (*(uint64_u *)v18 != *(uint64_u *)v20) {
                    v12 = v12 | 0x8088;
                } else if (v8->f0x10b_8 != v9->f0x10b_8) {
                    v12 = v12 | 0x8088;
                }
                v10 = v12 | 0x20000;
            }
        }
        v1->f0x10_64 = (uint64_t)v8;
        v1->f0x20_64 = v1->f0x20_64 | v10;
    }
    v21 = (struct class_1461e0498 *)this->f0x2e8_64;
    v22 = (struct s_143285420_40 *)v21->f0x8_64;
    sub_143284920(v1, v22->f0x38_16, v22->f0x3a_16, v21->f0x12_8, 0, 0, 1);
    v23 = (struct class_1461e0498 *)this->f0x2e8_64;
    if (v23 != NULL) {
        v24 = (struct s_143285420_40 *)v23->f0x8_64;
        if ((uint16_t)(v24->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_18[4] = v23->f0x1c_16;
            *(uint32_u *)local_18 = v23->f0x18_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 0, ((struct s_140032520_39 *)(v24)), ((struct s_140037f30_1 *)(local_18)), 259);
        }
    }
    return;
}
