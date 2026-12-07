#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143721840.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/frontend/frontend_14061d090.h"
#include "americas/src/sub_story/game/audio/audio_140ae3280.h"
#include "americas/src/sub_story/game/peds/peds_140fb21f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141408600.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14144ee20.h"
#include "americas/src/sub_story/game/animation/animation_1437217d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_1464f4670::vf4(struct s_140096f50_37 *a2)
{
    uint64_t v1, v6, v9, v11, v19, v20;
    void *v2, *v5, *v12, *v18, *v22;
    struct s_143721840_32 *v3;
    uint32_t v4, v13, v15;
    uint16_t v7, v17;
    struct s_143721840_33 *v8, *v10;
    struct s_143721840_34 *v14;
    uint128_t v16, v24, v25, v26, v27, v29, v30, v31, v32, v33, v35;
    float v21, v28, v34;
    struct s_143721840_35 *v23;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = ((uint64_t)(sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0)));
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)a2->f0x98_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = ((struct s_140004ce0_1 *)(*(ptr_u *)v2));
    if (v3 == NULL) {
        return 0;
    }
    v4 = this->f0x10_32;
    if (v4 == 0) {
        return 0;
    }
    v5 = (void *)sub_140504440(((void *)(v3->f0x0_64)), v3->f0x8_32, v4);
    if (v5 == NULL) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 45))(v5, __noarg, v4)   == 0) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 50))(v5)   == 0) {
        return 0;
    }
    v6 = VCALL(v5, 21)(v5);
    v7 = *(uint16_u *)&g_14ab76988;
    if (v7 == 0) {
        return 0;
    }
    v8 = ((struct s_14061d090_53 *)(*(ptr_u *)&g_14ab76980));
    v9 = v7;
    v10 = v8;
    do {
        v11 = v9 >> 1;
        v12 = ((char *)((void *)v10)) + (v11 << 4);
        v13 = *(uint32_u *)v12;
        v9 = v13 >= (uint32_t)v6 ? v11 : ~v11 + v9;
        v10 = (struct s_143721840_33 *)(v13 < (uint32_t)v6 ? (uint64_t)v12 + 16 : (uint64_t)v10);
    } while ((int64_t)v9 > 0);
    if ((uint64_t)v10 == (uint64_t)v8 + ((uint32_t)v7 << 4) || v10->f0x0_32 != (uint32_t)v6) {
        return 0;
    }
    v14 = (struct s_143721840_34 *)v10->f0x8_64;
    if (v14 == NULL) {
        return 0;
    }
    local_a8 = *(uint128_t *)(v1 + 112);
    sub_144dc3790(&local_a8, &local_c8);
    if (0.0f >= this->f0x14_f32 && 0.0f >= this->f0x18_f32) {
        v15 = (uint32_t)sub_140fb21f0(v14, &local_c8);
        return v15;
    }
    local_d8 = 0;
    if (this->f0x1c_8 != 1) {
        v16 = 0;
    } else {
        v17 = v14->f0x118_16;
        if (v17 == 0) {
            v16 = 0;
        } else {
            v18 = (void *)v14->f0x110_64;
            v19 = (uint32_t)v17 << 3;
            v20 = 0;
            v21 = -1.0f;
            do {
                v22 = *(ptr_u *)(((char *)(v18)) + v20);
                if ((*(uint8_t *)VCALL(v22, 1)(v22)   & 8) == 0) goto continue_b28;
                v23 = (struct s_143721840_35 *)VCALL(v22, 0)(v22);
                if (v23 == NULL) goto continue_b28;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v23, 0))(v23, 5)   == 0) goto continue_b28;
                if ((uint32_t)sub_14144f0f0(v23) == 1) goto continue_b28;
                VCALL(v23, 15)(v23, &local_b8);
                v24 = v_fsub32x4(local_b8, local_c8);
                v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
                v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                if (0.0f > v21 || v21 > as_f32((uint32_t)v27)) {
                    VCALL(v23, 15)(v23, &local_d8);
                    v21 = as_f32((uint32_t)v27);
                }
            continue_b28:
                v20 = v20 + 8;
            } while (v19 != v20);
            v16 = local_d8;
        }
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v16, 0)) & 7) == 0) {
        if ((uint8_t)sub_141408820(((void *)(v14->f0x1d8_64))) == 0) {
            return 0;
        }
        v16 = local_d8;
    }
    v28 = this->f0x18_f32;
    v29 = v_fsub32x4(local_c8, v16);
    v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    if (0.0f > v28 || (v33 = (uint128_t)as_u32(v28 * v28), (v_fcmp_uge32x4(v32, v_shuffle32x4(v33, v33, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0)) {
        v34 = this->f0x14_f32;
        v15 = ((uint64_t)v14 & 0xffffffffffffff00) | 1;
        if (0.0f > v34) {
            return v15;
        }
        v35 = (uint128_t)as_u32(v34 * v34);
        if ((v_fcmp_uge32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v32) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            return v15;
        }
    }
    return 0;
}
