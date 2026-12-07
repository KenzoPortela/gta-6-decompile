#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142093940.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/physics/physics_14006a390.h"
#include "americas/src/sub_story/game/peds/peds_144eb6c10.h"
#include "americas/src/sub_story/game/scene/scene_14509a740.h"

void sub_142093940(struct s_144eb6c10_0 *a1, uint32_t a2, struct s_142093940_2 *a3, void *a4, uint64_t a5)
{
    void *v1, *v2, *v8;
    uint16_t v3, v5, v9, v11;
    uint32_t v4, v21, v23;
    int32_t v6;
    int8_t v7, v10, v12, v14, v18, v22, v24;
    struct s_142093940_33 *v13;
    int8_t v15, v16, v19, v20;
    struct s_142093940_32 *v17;

    v1 = (void *)a5;
    v2 = (void *)a1 + ((uint64_t)a2 << 3);
    v3 = *(uint16_u *)v2;
    if (__builtin_expect(!!(v3 == 0xffff), 1)) {
        v4 = 0;
    } else {
        v4 = ((uint64_t)a1 & 0xffffffffffffff00) | *(uint8_t *)(v2 + 6);
    }
    v5 = *(uint16_u *)(v2 + 4);
    v6 = a2 + 1;
    if (__builtin_expect(!!(v6 >= (int32_t)sub_144eb6c10(a1)), 1)) {
        v7 = v4;
    } else {
        v8 = (void *)a1 + ((uint64_t)(uint32_t)v6 << 3);
        v9 = *(uint16_u *)v8;
        if (v9 == 0xffff) {
            v10 = 0;
        } else {
            v10 = *(uint8_t *)(v8 + 6);
        }
        v11 = *(uint16_u *)(v8 + 4);
        if ((a3->f0x645_8 & 1) == 0) {
            v7 = v4;
        } else {
            v12 = a3->f0x14_8;
            if ((((v12 >> 4) | ~v12) & 1) == 0) {
                if (v6 >= (int32_t)a3->f0xc_32) {
                    v13 = (struct s_142093940_33 *)sub_14509acd0(a1, a2);
                    if (v13 == NULL) {
                        v7 = v4;
                    } else {
                        v14 = v13->f0x1b_8;
                        v15 = (-(int32_t)(a3->f0x8_32 == 32) | 1) + (uint8_t)v4;
                        v16 = (uint8_t)(v14 + (uint32_t)(v14 == 0)) - 1;
                        v7 = v15 > -1 ? (v15 < v16 ? (uint32_t)(uint8_t)v15 : (uint32_t)(uint8_t)v16) : 0;
                    }
                } else {
                    v17 = (struct s_142093940_32 *)sub_14509acd0(a1, (uint32_t)v6);
                    if (v17 == NULL) {
                        v7 = v4;
                    } else {
                        v18 = v17->f0x1b_8;
                        v19 = (-(int32_t)(a3->f0x8_32 != 32) | 1) + v10;
                        v20 = (uint8_t)(v18 + (uint32_t)(v18 == 0)) - 1;
                        v10 = v19 > -1 ? (v19 < v20 ? (uint32_t)(uint8_t)v19 : (uint32_t)(uint8_t)v20) : 0;
                        v7 = v4;
                    }
                }
            } else {
                v7 = v4;
            }
        }
        if ((int16_t)v11 >= 0) {
            if (v9 > 4799 || v11 > 8191) {
                v21 = 0;
            } else {
                v22 = v10 + 8;
                if (v22 > 15) {
                    v21 = 0;
                } else {
                    v21 = ((uint32_t)v9 << 19) | (uint32_t)(((uint32_t)v11 << 5) + ((uint64_t)v22 << 1) + 1);
                }
            }
            *(uint32_u *)v1 = v21;
        }
    }
    if ((int16_t)v5 < 0) {
        return;
    }
    if (v3 > 4799 || v5 > 8191) {
        v23 = 0;
    } else {
        v24 = v7 + 8;
        if (v24 > 15) {
            v23 = 0;
        } else {
            v23 = ((uint32_t)v3 << 19) | (uint32_t)(((uint32_t)v5 << 5) + ((uint64_t)v24 << 1) + 1);
        }
    }
    *(uint32_u *)a4 = v23;
    return;
}
