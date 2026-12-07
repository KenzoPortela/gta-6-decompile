#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144a4f8d0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_1400f1480.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/physics/physics_14300af80.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"
#include "americas/src/sub_story/game/text/text_14547cdc0.h"
#include "americas/src/sub_story/game/camera/camera_145a0cdd0.h"

void sub_144a4f8d0(struct s_144a4f8d0_0 *a1, uint32_t a2)
{
    struct s_144a4f8d0_32 *v1;
    struct s_144a4f8d0_33 *v2;
    uint128_t v3, v4;
    v256_t v5;
    uint64_t v6, v7;
    void *v8;
    uint8_t v9, v10, v11, v12, v13, v14, v15;
    struct s_14547cdc0_0 *v16;
    uint8_t local_40[40];

    *(v256_u *)a1 = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 32) = v256(0, 0, 0, 0);
    a1->f0x0_32 = 0x3f800000;
    a1->f0x14_32 = 0x3f800000;
    a1->f0x28_32 = 0x3f800000;
    v1 = (struct s_144a4f8d0_32 *)sub_1450ed6c0(a2);
    if (v1 == NULL) {
        sub_145a0cdd0(a2, a1); return;
    }
    v2 = (struct s_144a4f8d0_33 *)v1->f0x10_64;
    if (v2 == NULL) {
        sub_145a0cdd0(a2, a1); return;
    }
    if (v2->f0x30_8 != 3) {
        sub_145a0cdd0(a2, a1); return;
    }
    if ((int16_t)v1->f0x148_16 < 0) {
        v3 = *(uint128_t *)((void *)v2 + 112);
        v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v5 = *(v256_u *)((void *)v2 + 64);
        *(v256_u *)((void *)a1 + 16) = *(v256_u *)((void *)v2 + 80);
        *(v256_u *)a1 = v5;
        *(uint128_t *)((void *)a1 + 48) = v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v3);
    } else {
        v6 = sub_144d9fa40(v2->f0x9c_32);
        v7 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3ad8 << 1) * 3;
        v8 = (void *)(v6 + v7);
        v9 = *(uint8_t *)(v8 + 24);
        if (v9 != 30) {
            v10 = v9;
        } else {
            v11 = *(uint8_t *)(v8 + 25);
            if (v11 != 30) {
                v10 = v11;
            } else {
                v12 = *(uint8_t *)(v8 + 26);
                if (v12 != 30) {
                    v10 = v12;
                } else {
                    v13 = *(uint8_t *)(v8 + 27);
                    if (v13 != 30) {
                        v10 = v13;
                    } else {
                        v14 = *(uint8_t *)(v8 + 28);
                        if (v14 != 30) {
                            v10 = v14;
                        } else {
                            v15 = *(uint8_t *)(v8 + 29);
                            if (v15 == 30) {
                                return;
                            }
                            v10 = v15;
                        }
                    }
                }
            }
        }
        v16 = *(ptr_u *)(v6 + ((uint64_t)v10 << 3) + 160);
        if (v16 != NULL) {
            sub_14547cdc0(v16, local_40);
            sub_1405668f0(local_40, (uint32_t)(int16_t)v1->f0x148_16, a1);
            sub_144e2aa90(local_40);
        }
    }
    return;
}
