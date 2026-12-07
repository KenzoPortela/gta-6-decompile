#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143285160.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/renderer/renderer_1432840c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd18b0.h"
#include "americas/src/sub_story/game/physics/physics_14525c170.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void class_1463def08::sub_143285160(struct s_143285160_1 *a2, struct s_1401218b0_32 *a3)
{
    struct s_143285160_35 *v1;
    struct s_143285160_36 *v2;
    uint16_t v3, v6;
    uint64_t v4, v5, v7, v8, v9, v11, v14, v16, v23;
    struct s_143285160_37 *v10;
    struct s_143285160_38 *v12, *v13;
    void *v15, *v17, *v18, *v19, *v20, *v21, *v22, *v24;
    struct s_143285160_39 *v25;
    uint8_t local_28[6];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
    if (a3 != NULL) {
        v2 = (struct s_143285160_36 *)a3->f0x8_64;
        if ((uint16_t)(v2->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_28[4] = a3->f0x16_16;
            *(uint32_u *)local_28 = a3->f0x12_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 1, v2, ((struct s_140037f30_1 *)(local_28)), 261);
        }
    }
    v3 = this->f0x334_16;
    if (v3 != 0) {
        v4 = (uint64_t)v1 + ((uint64_t)((uint32_t)v3 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v4 != (uint64_t)a3) {
            *(ptr_u *)v4 = a3;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v3 & 3));
        }
    }
    v5 = ((uint64_t)(this->sub_14525c170()));
    v6 = this->f0x318_16;
    if (v6 != 0) {
        v7 = (uint32_t)v6 >> 2;
        v8 = (uint64_t)v1 + (v7 << 3) + 64;
        if (*(uint64_u *)v8 != v5) {
            *(uint64_u *)v8 = v5;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v6 & 3));
            sub_144d9dcb0(v1, v6, 0);
            *(uint16_u *)(((char *)((void *)v1)) + (v7 << 1) + 0x6200) = 0;
        }
    }
    v9 = sub_144fd1a30(this->f0x8_32, ((struct class_1461e0498 *)(this->f0x248_64)));
    v10 = (struct s_143285160_37 *)this->f0x240_64;
    v11 = v10->f0xc70_64 + (((*(uint32_u *)(v10->f0xc68_64 + ((uint64_t)this->f0x308_8 << 2)) >> 15) & 0x1ff) + (uint64_t)(uint8_t)v9 + 4) * 24;
    v1->f0x12298_64 = v11;
    v12 = ((struct s_140004430_0 *)(*(ptr_u *)(v10->f0xc60_64 + ((uint64_t)*(uint8_t *)(v11 + 5) << 3))));
    v13 = (struct s_143285160_38 *)v1->f0x10_64;
    if (v13 != v12) {
        if (v12 == NULL || v13 == NULL) {
            v14 = 0x700002f0ff;
        } else {
            v15 = (void *)v13->f0xe8_64;
            if (v15 == NULL) {
                v16 = 4113;
            } else {
                v17 = (void *)v12->f0xe8_64;
                if (v17 == NULL) {
                    v16 = 4113;
                } else if (*(uint64_u *)v15 != *(uint64_u *)v17) {
                    v16 = 4113;
                } else if (v12->f0x108_8 != v13->f0x108_8) {
                    v16 = 4113;
                } else {
                    v16 = 0;
                }
            }
            v18 = (void *)v13->f0xf0_64;
            if (v18 == NULL) {
                v16 = v16 | 0x2022;
            } else {
                v19 = (void *)v12->f0xf0_64;
                if (v19 == NULL) {
                    v16 = v16 | 0x2022;
                } else if (*(uint64_u *)v18 != *(uint64_u *)v19) {
                    v16 = v16 | 0x2022;
                } else if (v12->f0x109_8 != v13->f0x109_8) {
                    v16 = v16 | 0x2022;
                }
            }
            v20 = (void *)v13->f0xf8_64;
            if (v20 == NULL) {
                v16 = v16 | 0x4044;
            } else {
                v21 = (void *)v12->f0xf8_64;
                if (v21 == NULL) {
                    v16 = v16 | 0x4044;
                } else if (*(uint64_u *)v20 != *(uint64_u *)v21) {
                    v16 = v16 | 0x4044;
                } else if (v12->f0x10a_8 != v13->f0x10a_8) {
                    v16 = v16 | 0x4044;
                }
            }
            v22 = (void *)v13->f0x100_64;
            if (v22 == NULL) {
                v23 = v16 | 0x8088;
                v14 = v23 | 0x20000;
            } else {
                v24 = (void *)v12->f0x100_64;
                if (v24 == NULL) {
                    v16 = v16 | 0x8088;
                } else if (*(uint64_u *)v22 != *(uint64_u *)v24) {
                    v16 = v16 | 0x8088;
                } else if (v12->f0x10b_8 != v13->f0x10b_8) {
                    v16 = v16 | 0x8088;
                }
                v14 = v16 | 0x20000;
            }
        }
        v1->f0x10_64 = (uint64_t)v12;
        v1->f0x20_64 = v1->f0x20_64 | v14;
    }
    v25 = (struct s_143285160_39 *)a2->f0x8_64;
    sub_143284920(v1, v25->f0x38_16, v25->f0x3a_16, a2->f0x12_8, 0, 0, 1);
    return;
}
