#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14312fec0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/system/system_14006d100.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/network/network_142264170.h"
#include "americas/src/sub_story/game/task/ai_14312fdf0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1431302b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143130330.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143130390.h"
#include "americas/src/sub_story/game/audio/audio_143bfbd30.h"
#include "americas/src/sub_story/game/scene/scene_143bfbe10.h"
#include "americas/src/sub_story/game/script/script_1453d5d80.h"

uint64_t class_1463ce370::vf9()
{
    struct s_1402499a0_0 *v1;
    uint64_t v2, v9, v13, v15, v17;
    uint8_t v3;
    struct s_14312fec0_34 *v4;
    struct s_14312fec0_35 *v5;
    struct s_14312fec0_36 *v6;
    struct s_14312fec0_33 *v7;
    uint32_t v8, v16;
    uint128_t v10, v11, v12;
    void *v14;
    uint64_t local_118;
    uint32_t local_10c;
    uint8_t local_108[16];
    uint64_t local_f0;
    uint8_t local_e8[56];
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[32];

    local_118 = 0;
    v1 = ((struct class_1463cd830 *)(*(ptr_u *)(this->f0x18_64 + 72)));
    if (v1 == NULL) {
        v2 = 0;
        v3 = 0;
    } else {
        sub_1402499a0(v1, &local_f0, *(uint32_u *)(this->f0x8_64 + 56), 1, 0);
        v4 = (struct s_14312fec0_34 *)local_f0;
        if (v4 == NULL) {
            v3 = 0;
            v2 = local_118;
        } else if (((uint32_t (*)(FD_ANYARGS))VCALL(v4, 6))(v4)   != 4) {
            v3 = 0;
            v2 = local_118;
        } else {
            v5 = (struct s_14312fec0_35 *)sub_1453d5d80(v4->f0x110_32);
            v3 = 1;
            if (v5 == NULL) {
                v2 = local_118;
            } else {
                v6 = (struct s_14312fec0_36 *)sub_140d23460(v5->f0x9c_32);
                if (v6 == NULL) {
                    v2 = local_118;
                } else {
                    v7 = (struct s_14312fec0_33 *)this->f0x8_64;
                    v8 = v7->f0x40_32;
                    if (v8 > 1) {
                        v9 = *(uint64_u *)(*(uint64_u *)(this->f0x18_64 + 8) + 56);
                        this->vt->vf17(this, local_108);
                        local_10c = 0x7f7fffff;
                        v10 = this->vt->vf16(this);
                        v11 = this->vt->vf16(this);
                        v12 = *(uint128_t *)local_108;
                        *(ptr_u *)local_68 = local_e8;
                        *(ptr_u *)&local_68[8] = (void *)sub_1431302b0;
                        *(uint64_u *)local_e8 = v9;
                        *(ptr_u *)&local_68[16] = (void *)sub_14226c570;
                        *(ptr_u *)&local_68[24] = (void *)sub_140004380;
                        *(uint128_t *)&local_e8[16] = v12;
                        *(float_u *)&local_e8[32] = as_f32((uint32_t)v11) * as_f32((uint32_t)v10);
                        *(ptr_u *)&local_e8[40] = &local_118;
                        *(ptr_u *)&local_e8[48] = &local_10c;
                        v13 = v6->f0xc4_32;
                        v14 = (void *)v6->f0xc8_64;
                        v15 = (uint64_t)local_68;
                    } else {
                        if (v8 == 1) {
                            *(uint64_u *)local_108 = 0;
                            v16 = v7->f0x44_32;
                            *(ptr_u *)local_a8 = local_e8;
                            *(ptr_u *)&local_a8[8] = (void *)sub_143130390;
                            *(uint32_u *)local_e8 = v16;
                            *(ptr_u *)&local_e8[8] = local_108;
                            *(ptr_u *)&local_a8[16] = (void *)sub_1408d04c0;
                            *(ptr_u *)&local_a8[24] = (void *)sub_140004380;
                            sub_143bfbe10(v6->f0xc4_32, ((void *)(v6->f0xc8_64)), ((struct s_140007b80_0 *)(local_a8)));
                            v17 = *(uint64_u *)local_108;
                            if (v17 == 0) {
                                v2 = local_118;
                                goto L_b12;
                            }
                            local_118 = v17;
                            v2 = local_118;
                            goto L_b12;
                        }
                        *(uint32_u *)local_e8 = v7->f0x44_32;
                        *(ptr_u *)&local_e8[8] = &local_118;
                        *(ptr_u *)local_88 = local_e8;
                        *(ptr_u *)&local_88[8] = (void *)sub_143130330;
                        *(ptr_u *)&local_88[16] = (void *)sub_1408d04c0;
                        *(ptr_u *)&local_88[24] = (void *)sub_140004380;
                        v13 = v6->f0xc4_32;
                        v14 = (void *)v6->f0xc8_64;
                        v15 = (uint64_t)local_88;
                    }
                    sub_143bfbd30(v13, v14, ((struct s_140007b80_0 *)(v15)));
                    v2 = local_118;
                }
            }
        }
    }
L_b12:
    if (((v2 != 0) | v3) == 0) {
        this->f0x20_8 = this->f0x20_8 | 1;
    }
    return v2;
}
