#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140a300f0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/audio/audio_140a304f0.h"
#include "americas/src/sub_story/game/physics/physics_1424e5ad0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/scene/scene_14506f090.h"
#include "americas/src/sub_story/game/task/ai_14525aa60.h"
#include "americas/src/sub_story/game/physics/physics_1453816e0.h"

int8_t sub_140a300f0(struct s_140a300f0_0 *a1, float a2)
{
    void *v1, *v2, *v4, *v13;
    uint8_t v3, v8, v23, v36;
    uint32_t v5, v10, v21, v34, v35;
    struct s_140a300f0_32 *v6;
    float v7, v11, v12, v16, v17, v19, v20, v27, v29, v32, v33;
    uint128_t v9, v18, v24, v25, v28, v30, v31;
    uint64_t v14, v15;
    struct s_140a300f0_33 *v22;
    struct s_140a300f0_35 *v26;
    uint8_t local_135;
    uint8_t local_134[44];
    uint128_t local_108;
    uint8_t local_f8[16];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = v1 + 250;
    v3 = *(uint8_t *)v2 - 15;
    if (v3 > 252) {
        return v3 < 253;
    }
    v4 = v1 + 156;
    v5 = *(uint32_u *)v4;
    v6 = (struct s_140a300f0_32 *)sub_144ec34b0(v5);
    local_135 = v3;
    if (v6 == NULL) {
        v7 = 0.2f;
        v8 = 0;
    } else if ((v6->f0x19_8 & 0x10) != 0) {
        v7 = *(float_u *)(g_146178bc0 + ((uint64_t)((a1->f0x10_8 & 0x20) == 0) << 2));
        v8 = 1;
    } else {
        v7 = 0.2f;
        v8 = 0;
    }
    if ((uint8_t)sub_140a304f0(v5) != 0) {
        v7 = 0.0f;
    } else {
        ((uint128_t (*)(FD_ANYARGS))sub_14525aa60)(v1,   &v9);
        if (400.0f > as_f32((uint32_t)v9)) {
            v7 = v7 * 0.5f;
        }
    }
    v10 = a1->f0xec_32;
    if (v10 == 0) {
        v11 = as_f32(0x7fc00000);
    } else {
        v12 = v7 * a2 * 0.07f;
        v13 = (void *)a1->f0xf0_64;
        *(ptr_u *)&local_134[20] = a1;
        *(uint64_u *)&local_134[28] = 0x8000000080000000;
        *(uint64_u *)&local_134[36] = 0x8000000080000000;
        v14 = 0;
        v15 = ((uint64_t)v10 << 5) + ((uint64_t)v10 << 8);
        v16 = 0.0f;
        do {
            v17 = *(float_u *)(v13 + v14 + 104);
            local_108 = *(uint128_t *)(v1 + 112);
            sub_144dc3790(&local_108, local_f8);
            ((void (*)(FD_ANYARGS))sub_14506f480)(local_f8, 1,   &v18);
            v19 = f32_fma(v12, as_f32((uint32_t)v18) - v17, v17);
            v20 = v19;
            if ((a1->f0x10_8 & 4) == 0) goto continue_b17;
            *(ptr_u *)&local_134[4] = v13;
            v21 = *(uint32_u *)v4;
            *(uint64_u *)&local_134[12] = v15;
            v22 = (struct s_140a300f0_33 *)sub_145056860(v21);
            if (v22 == NULL) {
                v13 = *(ptr_u *)&local_134[4];
                v15 = *(uint64_u *)&local_134[12];
            } else {
                v23 = *(uint8_t *)(v1 + 48);
                if ((uint8_t)sub_144dd12a0(v23, v21, local_134) == 0) {
                    v24 = 0;
                } else {
                    v24 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v23 << 3)) + 8) + ((uint64_t)*(uint32_u *)local_134 << 4));
                }
                v25 = v_fmul32x4(v24, *(uint128_u *)(v1 + 80));
                v26 = (struct s_140a300f0_35 *)v22->f0x18_64;
                v13 = *(ptr_u *)&local_134[4];
                if (v26 == NULL) {
                    v27 = as_f32((uint32_t)sub_1424e5ad0((void *)v22 + 16));
                } else {
                    ((__regs_t (*)(FD_ANYARGS))sub_1453816e0)(v22->f0x8c_f32 * v26->f0x9c_f32,   &v28);
                    v27 = as_f32((uint32_t)v28);
                }
                v15 = *(uint64_u *)&local_134[12];
                if (((uint32_t)*(uint8_t *)v2 | 4) == 5) {
                    v29 = 0.0f;
                } else {
                    v30 = v_shuffle32x4(v25, 0, 0, 1, 2, 7);
                    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                    v32 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)));
                    v33 = f32_max_x86(as_f32(as_u32(v32) ^ (uint32_t)*(uint128_u *)&local_134[28]), v32) / v27;
                    v29 = as_f32((uint32_t)~(int32_t)-(int32_t)(v33 < 0.0f) & as_u32(f32_min_x86(1.0f, v33)));
                }
                v20 = f32_fma(a2, f32_fma(0.07f, f32_fma(v29, -60.0f, -v17), 8.4f), v19);
            }
        continue_b17:
            a1 = *(ptr_u *)&local_134[20];
            v16 = v20 + v16;
            *(float_u *)(v13 + v14 + 104) = v20;
            v14 = v14 + 288;
        } while (v15 != v14);
        v11 = v16 / (float)(int64_t)(uint64_t)a1->f0xec_32;
    }
    v34 = a1->f0x10_32;
    if (v8 != 0 && ((uint8_t)v34 & 0x20) == 0 && v11 > 107.0f) {
        v35 = v34 | 0x20;
        v36 = local_135;
    } else {
        v36 = local_135;
        if (((uint8_t)v34 & 0x20) == 0) {
            return v36 < 253;
        }
        if (!(80.1f > v11)) {
            return v36 < 253;
        }
        v35 = v34 & 0xffffffdf;
    }
    a1->f0x10_32 = v35;
    if ((a1->f0x28_64 | a1->f0x18_64) != 0) {
        ((fn_t)a1->f0x30_64)((void *)a1 + 24, 5);
    }
    return v36 < 253;
}
