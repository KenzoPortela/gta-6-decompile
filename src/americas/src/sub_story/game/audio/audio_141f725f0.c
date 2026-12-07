#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141f725f0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/task/ai_1406b8080.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"

int8_t sub_141f725f0(void *a1, struct s_141f725f0_1 *a2, struct s_141f725f0_2 *a3)
{
    void *v1, *v17;
    uint64_t v2, v9;
    bool v3, v8;
    uint8_t v4, v5, v12, v16;
    uint32_t v6, v7, v11;
    struct s_141f725f0_32 *v10;
    uint128_t v13, v14, v15, v19, v20, v21, v22;
    float v18, v23, v24;
    struct s_141f725f0_33 *v25;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a1 + 73;
    if (*(int8_t *)v1 >= 0) {
        return 1;
    }
    sub_1406b8080(a3, &local_78);
    v2 = a3->f0x160_16;
    v3 = a2 == NULL;
    if (v3) {
        v4 = 1;
        v5 = 0;
        v6 = 0;
    } else {
        v7 = a2->f0x9c_32;
        v8 = a2->f0x30_8 == 3;
        v5 = v8;
        if (v8) {
            v9 = sub_144e23920(v7);
            v4 = (uint8_t)v9 ^ 1;
        } else {
            v4 = 1;
        }
        v10 = (struct s_141f725f0_32 *)sub_144de6230(v7);
        if (v10 != NULL) {
            v6 = v10->f0x30_8 == 3;
        } else {
            v6 = 0;
        }
    }
    v11 = (v4 & v5) | v6;
    if ((uint8_t)v11 != 0) {
        v12 = v11;
    } else if ((*(uint8_t *)v1 & 0x20) != 0) {
        v13 = v_fsub32x4(*(uint128_t *)a1, local_78);
        v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v12 = *(float_u *)(g_149d27260 + ((uint64_t)*(uint8_t *)&g_149d2726c << 2)) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
    } else {
        v12 = 0;
    }
    if (!v3 && a2->f0x30_8 == 2) {
        if (v12 == 0 && *(uint64_u *)&g_14ab760c8 == (uint64_t)a2) {
            v12 = v12 | (v2 == *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 536));
        }
    }
    if (v12 != 0) {
        v16 = 0;
    } else {
        v17 = *(ptr_u *)&g_14ab56e38;
        if (v17 == NULL) {
            v18 = 100000000.0f;
        } else {
            v19 = local_78;
            local_68 = *(uint128_t *)(v17 + 112);
            sub_144dc3790(&local_68, &local_58);
            v20 = v_fsub32x4(local_58, v19);
            v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            v23 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)));
            v24 = as_f32(rsqrtss(as_u32(v23)));
            v18 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v23), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v24 * v24 * v23, -0.5f, 0.5f), v24, v24) * v23), 0, 32)));
        }
        if (*(uint8_t *)(a1 + 72) != 1) {
            v16 = 1;
        } else {
            v25 = *(ptr_u *)&g_14aab7e28;
            v16 = !(*(float_u *)((void *)v25 + ((uint64_t)v25->f0xb9a4_8 << 2) + 0xb998) > v18);
        }
    }
    return v16;
}
