#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141d40bf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/audio/audio_14000a6e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/scene/scene_1400fbb70.h"
#include "americas/src/sub_story/game/physics/physics_1409e4950.h"
#include "americas/src/sub_story/game/frontend/frontend_140da3d50.h"
#include "americas/src/sub_story/game/frontend/frontend_141058e20.h"
#include "americas/src/sub_story/game/task/ai_141627620.h"
#include "americas/src/sub_story/game/peds/peds_144633560.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b40.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"

int32_t class_146213c70::vf86(struct s_140001440_32 *a2)
{
    uint32_t v1, v2;
    uint64_t v3;
    struct s_141d40bf0_32 *v4;
    uint16_t v5;
    uint128_t v6, v7, v8, v9, v11;
    float v10;
    struct s_141d40d60_0 *v12;
    uint128_t local_48;
    uint128_t local_38;

    if (this->f0xd8_8 != 0) {
        v1 = 166;
    } else {
        v2 = a2->f0x9c_32;
        if ((uint8_t)sub_144db7b40(v2) != 0) {
            v1 = 9;
        } else {
            v3 = sub_144ef6280(v2);
            if (v3 != 0) {
                if ((*(uint8_t *)(v3 + 23) & 8) != 0 || (*(uint8_t *)(v3 + 163) & 8) != 0) {
                    return 167;
                }
            }
            v4 = (struct s_141d40bf0_32 *)sub_144dd7540(v2);
            if (v4 != NULL) {
                v5 = v4->f0x10_32;
                if (((uint8_t)v5 & 0x20) != 0 && v4->f0x898_64 != 0) {
                    return 169;
                }
                if ((v5 >> 11) & 1 && v4->f0x8e8_64 != 0) {
                    return 169;
                }
            }
            v6 = *(uint128_t *)(((char *)((void *)this)) + 192);
            local_48 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            sub_144dc3790(&local_48, &local_38);
            v7 = v_fsub32x4(local_38, v6);
            v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            v10 = *(float_u *)&g_1487633d4 + this->f0xd4_f32;
            v11 = (uint128_t)as_u32(v10 * v10);
            if ((v_fcmp_uge32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v1 = 170;
            } else {
                v12 = (struct s_141d40d60_0 *)sub_144eb7510(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v2) + 1616))), 398);
                if (v12 != NULL) {
                    sub_141d40d60(v12, ((struct class_14626b050 *)(this)));
                    v1 = 27;
                } else {
                    v1 = 1;
                }
            }
        }
    }
    return v1;
}

void sub_141d40d60(struct s_141d40d60_0 *a1, struct s_141d40d60_1 *a2)
{
    struct s_141d40d60_33 *v1;
    struct s_141d40d60_34 *v2;
    uint32_t v3;
    uint128_t v4, v10, v11, v13, v14;
    uint64_t v5, v8;
    float v6, v7, v12;
    struct s_141d40d60_32 *v9;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if ((uint8_t)sub_144edb730(((struct s_1403497a0_43 *)(sub_144fa1860(*(uint32_u *)(a1->f0x10_64 + 156)))), 101) != 0) {
        v1 = (struct s_141d40d60_33 *)((uint64_t (*)(FD_ANYARGS))sub_14526f780)(*(uint32_u *)(a1->f0x10_64 + 156), 101);
        if (v1 != NULL) {
            v2 = (struct s_141d40d60_34 *)v1->f0x1b80_64;
            if (v2 != NULL && (v2->f0x18_8 & 1) != 0) {
                local_38 = *(uint128_t *)(((char *)((void *)a2)) + 192);
                if ((uint8_t)sub_1409e4950(a1, &local_38, 0) != 0) {
                    sub_144633ed0(a1, 0);
                }
            }
        }
    }
    v3 = a1->f0x9f4_32;
    if (((uint8_t)v3 & 0x20) == 0) {
        v4 = *(uint128_t *)(((char *)((void *)a2)) + 192);
        *(uint128_t *)(((char *)((void *)a1)) + 2528) = v4;
        a1->f0x9f0_32 = a2->f0xd4_32;
        v5 = *(uint64_u *)&g_146df5b88;
        v6 = *(float_u *)&g_14a950944;
        v7 = *(float_u *)&g_14a9509b8;
        v8 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
        *(uint64_u *)&g_146df5b88 = v8;
        a1->f0x854_32 = (uint32_t)f32_to_i64_trunc(f32_fma((float)(int32_t)((uint32_t)v8 & 0x7fff), (v6 - v7) * 3.051851e-5f, v7) * 1000.0f) + *(uint32_u *)&g_14abbef40;
        a1->f0x9f4_32 = v3 | 0x20;
        v9 = (struct s_141d40d60_32 *)a1->f0x10_64;
        local_58 = *(uint128_t *)(((char *)((void *)v9)) + 112);
        sub_144dc3790(&local_58, &local_48);
        v10 = v_fsub32x4(local_48, v4);
        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v12 = *(float_u *)&g_14a950a8c;
        v13 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v14 = (uint128_t)as_u32(v12 * v12);
        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)), v_shuffle32x4(v14, v14, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            sub_140da3d50(v9, a2); return;
        }
    }
    return;
}
