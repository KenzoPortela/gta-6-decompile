#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141583930.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_1403930b0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/physics/physics_14060a5a0.h"
#include "americas/src/sub_story/game/physics/physics_14060a8c0.h"
#include "americas/src/sub_story/game/physics/physics_14060a900.h"
#include "americas/src/sub_story/game/scene/scene_14060a940.h"
#include "americas/src/sub_story/game/physics/physics_14060a9e0.h"
#include "americas/src/sub_story/game/physics/physics_14060ab30.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"

int32_t sub_141583930(struct s_141583930_0 *a1, void *a2, int32_t a3, uint128_t a4, uint32_t a5, uint64_t a6)
{
    struct s_141583930_32 *v1;
    float v2, v6;
    int32_t v3, v11;
    uint32_t v4, v22, v38, v47;
    struct s_14060a860_0 *v5, *v8, *v12;
    uint128_t v7, v18, v29, v30, v31, v32, v33, v34, v35, v36, v37;
    int64_t v9;
    void *v10, *v17, *v21, *v23, *v27, *v41, *v42, *v43, *v44, *v46;
    uint64_t v13, v14, v15, v16, v24, v25, v39, v40, v45;
    struct s_14060a940_0 *v19, *v26, *v28;
    uint8_t v20;
    uint64_t local_b8;
    uint64_t local_b0;

    v1 = (struct s_141583930_32 *)a6;
    v2 = as_f32(a5);
    sub_14060a9e0(a1);
    a1->f0x2030_8 = a1->f0x2030_8 | 0x80;
    v3 = a1->f0x10_32;
    v4 = a3 < v3 ? a3 : v3;
    if ((int32_t)v4 < 1) {
        return 0;
    }
    v5 = (void *)a1 + 32;
    local_b8 = v4;
    v6 = f32_max_x86(as_f32((uint32_t)a4), v2);
    v7 = insert128(a4, as_u32(v6), 0, 32);
    v8 = v5;
    v9 = 0;
    v10 = a2;
    do {
        v11 = a1->f0x14_32;
        if (v9 < v11) {
            v12 = v8;
        } else {
            v12 = (void *)v5 + ((uint64_t)(uint32_t)v11 << 6);
            a1->f0x14_32 = v11 + 1;
            *(uint64_u *)((void *)v12 + 16) = 0;
            *(uint32_u *)((void *)v12 + 32) = 0xffffffff;
        }
        sub_14060a860(v12);
        *(uint128_t *)v12 = v_shuffle32x4(*(uint128_t *)v10, v7, 0, 1, 2, 4);
        sub_14060a900(v12, a4);
        sub_14060a8c0(v12, v2);
        v9 = v9 + 1;
        v8 = (void *)v8 + 64;
        v10 = v10 + 16;
    } while (v4 != (uint64_t)v9);
    if (v4 == 1) {
        return 0;
    }
    v13 = *(uint64_u *)atan2f;
    v14 = v4 - 1;
    v15 = v14 << 4;
    v16 = 0;
    do {
        v17 = a2 + v16;
        v18 = v_fsub32x4(*(uint128_t *)(v17 + 16), *(uint128_u *)v17);
        *(uint8_t *)((void *)a1 + (v16 << 2) + 81) = f32_to_i32_trunc(f32_fma(40.743664f, as_f32(((uint32_t (*)(FD_ANYARGS))((fn_t)v13))(v18 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v18, v18, 1, 1, 3, 3))), 256.5f));
        v16 = v16 + 16;
    } while (v15 != v16);
    v19 = (void *)v5 + (v14 << 6);
    v20 = f32_to_i32_trunc(f32_fma(*(float_u *)(g_1466dea9c + ((uint32_t)*(uint8_t *)((void *)v5 + ((uint64_t)(v4 - 2) << 6) + 49) << 4)), 40.743664f, 256.5f));
    v21 = (void *)v19 + 49;
    *(uint8_t *)v21 = v20;
    sub_14060a940(v5, insert128(0xbfc90fdb, as_u32(-1.5707964f + *(float_u *)(g_1466dea9c + ((uint32_t)a1->f0x51_8 << 4))), 0, 32));
    v22 = *(uint8_t *)v21;
    local_b0 = (uint64_t)v19;
    sub_14060a940(v19, insert128(0xbfc90fdb, as_u32(-1.5707964f + *(float_u *)(g_1466dea9c + (v22 << 4))), 0, 32));
    v23 = (void *)a1 + 96;
    v24 = ((uint64_t)((int32_t)v4 > 2 ? v4 : 2) << 6) - 64;
    v25 = 0;
    v26 = v19;
    do {
        v27 = (void *)a1 + v25;
        v28 = v23 + v25;
        v29 = *(uint128_t *)(g_1466dea90 + ((uint32_t)*(uint8_t *)(v27 + 81) << 4));
        v30 = v_fadd32x4(v29, *(uint128_u *)(g_1466dea90 + ((uint32_t)*(uint8_t *)(v27 + 145) << 4)));
        v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
        v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        v34 = rsqrtps(v33);
        v35 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v33);
        v36 = v_select32x4(v35, v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v34, v34), v33), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34), v30), v29);
        v37 = ((fn_t)v13)(v26, v_shuffle32x4(v36, v36, 1, 1, 3, 3), v35, v34);
        sub_14060a940(v28, insert128(v37, as_u32(as_f32((uint32_t)v37) + -1.5707964f), 0, 32));
        v25 = v25 + 64;
        v26 = v28;
    } while (v24 != v25);
    *(uint128_t *)((void *)a1 + 8224) = *(uint128_t *)v19;
    a1->f0x202c_f32 = v6;
    v38 = a1->f0x14_32;
    if (v38 >= v4) {
        if (v38 <= v4) {
            v39 = v38;
        } else {
            v39 = (uint64_t)v38 << 6;
            v40 = (uint64_t)v4 << 6;
            do {
                v41 = (void *)a1 + v40;
                v42 = v41 + 57;
                *(uint8_t *)v42 = *(uint8_t *)v42 & 0xed;
                v43 = v41 + 48;
                v44 = *(ptr_u *)v43;
                if (v44 != NULL) {
                    VCALL(v44, 0)(v44, 1);
                    *(uint64_u *)v43 = 0;
                }
                v40 = v40 + 64;
            } while (v39 != v40);
        }
    } else {
        v45 = (uint64_t)v4 << 6;
        v39 = (uint64_t)v38 << 6;
        do {
            v46 = (void *)a1 + v39;
            *(uint64_u *)(v46 + 48) = 0;
            *(uint32_u *)(v46 + 64) = 0xffffffff;
            v39 = v39 + 64;
        } while (v45 != v39);
    }
    a1->f0x14_32 = v4;
    a1->f0x2031_8 = a1->f0x2031_8 | 1;
    v47 = (v39 & 0xffffffffffffff00) | 1;
    if (v1 != NULL) {
        sub_14060ab30(a1, v1->f0x54_32);
    }
    return v47;
}
