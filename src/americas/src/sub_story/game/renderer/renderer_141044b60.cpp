#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141044b60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400678d0.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400686d0.h"
#include "americas/src/sub_story/game/audio/audio_1406602a0.h"
#include "americas/src/sub_story/game/task/ai_14072fa90.h"
#include "americas/src/sub_story/game/peds/peds_14072fac0.h"
#include "americas/src/sub_story/game/script/script_141044ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_141044f20.h"
#include "americas/src/sub_story/game/script/script_141044f30.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/task/ai_1453a7680.h"
#include "americas/src/sub_story/game/physics/physics_140067880.h"

void class_1463763a0::vf19(struct s_141044b60_1 *a2, struct s_1406604a0_0 *a3)
{
    float v1, v2, v9;
    struct s_141044b60_32 *v3, *v10;
    uint128_t v4, v11, v21, v22;
    uint32_t v5, v13, v18;
    struct s_144ef3e20_0 *v6;
    struct s_141044b60_33 *v7;
    int32_t v8, v15, v23;
    struct s_1453a7b60_0 *v12;
    struct s_141044b60_36 *v14;
    struct s_141044b60_34 *v16;
    struct s_141044b60_35 *v17;
    uint64_t v19;
    void *v20;
    uint8_t local_178[32];
    uint8_t local_158[48];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[96];

    if (this->f0x5a_8 != 1) {
        return;
    }
    v1 = *(float_u *)&g_147c32240 * 0.5f;
    v2 = this->f0x3c_f32;
    if (v2 > 0.0f) {
        v3 = (struct s_141044b60_32 *)a2->f0x0_64;
        v4 = (uint128_t)as_u32(f32_min_x86(v2, v1));
        *(uint128_t *)local_178 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
        sub_141044f30(((struct s_140082520_32 *)(local_f8)));
        if ((int32_t)sub_14072fa90(((void *)(v3->f0x2a070_64))) >= 1) {
            v5 = 0;
            for (;;) {
                v6 = (struct s_144ef3e20_0 *)sub_14072fc80(v3->f0x2a070_64, v5);
                if (v6 == NULL) goto continue_b7;
                v7 = (struct s_141044b60_33 *)sub_144ef3e20(v6);
                if (v7 != NULL) {
                    local_108 = *(uint128_t *)(((char *)((void *)v7)) + 112);
                    sub_144dc3790(&local_108, &local_128);
                    *(uint64_u *)local_158 = 0x3f800000;
                    *(uint64_u *)&local_158[8] = 0;
                    *(uint64_u *)&local_158[16] = 0x3f80000000000000;
                    *(uint64_u *)&local_158[24] = 0;
                    *(uint64_u *)&local_158[32] = 0;
                    *(uint64_u *)&local_158[40] = 0x3f800000;
                    sub_141044ef0(((struct s_140082520_32 *)(local_f8)), local_158, local_178, 1);
                    ((struct class_1463720d0 *)(this))->sub_141044f20(((struct s_140660330_0 *)(local_f8)), v7->f0x9c_32, a3);
                }
            continue_b7:
                v8 = v5 + 1;
                if (v8 < (int32_t)sub_14072fa90(((void *)(v3->f0x2a070_64)))) {
                    v5 = v8;
                } else {
                    break;
                }
            }
        }
    }
    v9 = this->f0x40_f32;
    if (v9 > 0.0f) {
        *(ptr_u *)&local_178[24] = a2;
        v10 = (struct s_141044b60_32 *)a2->f0x0_64;
        v11 = (uint128_t)as_u32(f32_min_x86(v9, v1));
        *(uint128_t *)local_178 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
        sub_141044f30(((struct s_140082520_32 *)(local_f8)));
        v12 = (struct s_1453a7b60_0 *)v10->f0x2a070_64;
        if ((int32_t)sub_1453a7b60(v12) >= 1) {
            v13 = 0;
            for (;;) {
                v14 = (struct s_141044b60_36 *)sub_1453a7bd0(v12, v13);
                if (v14 != NULL) {
                    local_118 = *(uint128_t *)(((char *)((void *)v14)) + 112);
                    sub_144dc3790(&local_118, &local_128);
                    *(uint64_u *)local_158 = 0x3f800000;
                    *(uint64_u *)&local_158[8] = 0;
                    *(uint64_u *)&local_158[16] = 0x3f80000000000000;
                    *(uint64_u *)&local_158[24] = 0;
                    *(uint64_u *)&local_158[32] = 0;
                    *(uint64_u *)&local_158[40] = 0x3f800000;
                    sub_141044ef0(((struct s_140082520_32 *)(local_f8)), local_158, local_178, 1);
                    ((struct class_1463720d0 *)(this))->sub_141044f20(((struct s_140660330_0 *)(local_f8)), v14->f0x9c_32, a3);
                    v12 = (struct s_1453a7b60_0 *)v10->f0x2a070_64;
                }
                v15 = v13 + 1;
                if (v15 < (int32_t)sub_1453a7b60(v12)) {
                    v13 = v15;
                } else {
                    break;
                }
            }
        }
        a2 = ((struct s_141044b60_1 *)(*(ptr_u *)&local_178[24]));
    }
    v16 = (struct s_141044b60_34 *)a2->f0x10_64;
    if (v16 == NULL || v16->f0x30_16 == 0) {
        return;
    }
    v17 = ((struct s_1400682f0_33 *)(((char *)((void *)v16)) + 32));
    v18 = 0;
    do {
        v19 = v17->f0x8_64 + ((uint64_t)v18 << 6);
        v20 = (void *)(v19 + 16);
        v21 = *(uint128_t *)v20;
        *(uint64_u *)local_158 = 0x3f800000;
        *(uint64_u *)&local_158[8] = 0;
        *(uint64_u *)&local_158[16] = 0x3f80000000000000;
        *(uint64_u *)&local_158[24] = 0;
        *(uint64_u *)&local_158[32] = 0;
        *(uint64_u *)&local_158[40] = 0x3f800000;
        local_128 = v21;
        v22 = (uint128_t)as_u32(f32_min_x86(*(float_u *)(v19 + 36), v1));
        *(uint128_t *)local_178 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
        sub_141044f30(((struct s_140082520_32 *)(local_f8)));
        sub_141044ef0(((struct s_140082520_32 *)(local_f8)), local_158, local_178, 1);
        ((struct class_1463720d0 *)(this))->sub_1406602a0(((struct s_140660330_0 *)(local_f8)), ((uint32_t)(v20)), a3);
        v23 = v18 + 1;
        if (v23 < v17->f0x10_16) {
            v18 = v23;
        } else {
            v18 = 0;
            v17 = NULL;
        }
    } while (v18 != 0 || v17 != NULL);
    return;
}
