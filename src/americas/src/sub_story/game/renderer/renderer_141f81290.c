#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141f81290.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140cba030.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/scene/scene_14506f020.h"
#include "americas/src/sub_story/game/audio/audio_1451332f0.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145274e70.h"

void sub_141f81290(struct s_141f81290_0 *a1, uint128_t a2, void *a3, void *a4, uint64_t a5, uint8_t a6)
{
    uint8_t v1, v33;
    struct s_141f81290_32 *v2;
    uint128_t v3, v4, v5, v6, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v24,
        v26, v28;
    void *v7, *v9;
    v256_t v23;
    uint64_t v25, v32;
    struct s_141f81290_33 *v27;
    float v29, v30;
    struct s_141f81290_34 *v31;
    uint8_t local_268[30];
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint8_t local_208[16];
    uint8_t local_1f8[64];
    uint8_t local_1b8[64];
    uint8_t local_178[112];

    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a4)) & 7) == 0) {
        return;
    }
    a1->f0x919_8 = 1;
    v1 = a6;
    v2 = (struct s_141f81290_32 *)a1->f0x1160_64;
    v3 = a1->f0x11d4_32;
    v4 = a1->f0x11d8_32;
    v5 = a1->f0x9a0_32;
    v6 = *(uint128_t *)((void *)v2 + 112);
    v7 = (void *)v2 + 64;
    v8 = *(uint128_t *)v7;
    v9 = (void *)v2 + 80;
    v10 = *(uint128_t *)v9;
    v11 = *(uint128_t *)((void *)v2 + 96);
    v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v13 = v_fmuladd32x4(v_shuffle64x2(v12, v12, 1, 3), 0x4200000042000000, v6);
    v14 = a1->f0x11d0_32;
    v15 = a1->f0x11e0_32;
    v16 = a1->f0x11e4_32;
    v17 = a1->f0x11f0_32;
    v18 = a1->f0x11e8_32;
    v19 = a1->f0x11f4_32;
    v20 = a1->f0x9a4_32;
    v21 = a1->f0x11f8_32;
    v22 = a1->f0x9a8_32;
    v23 = *(v256_u *)v7;
    v24 = *(uint128_t *)a4;
    *(v256_u *)&local_1b8[16] = *(v256_u *)v9;
    *(v256_u *)local_1b8 = v23;
    *(uint128_t *)&local_1b8[48] = v13;
    local_218 = v24;
    sub_14518e1d0(a1, local_208, 0.0f, local_1b8, &local_218, 0);
    v25 = *(uint64_u *)(v1 == 0 ? (uint64_t)a1 + 288 : *(uint64_u *)&g_14a9b33c0 + 560);
    *(uint64_u *)local_178 = 0xffffffff00000000;
    sub_14506f020(local_178);
    *(uint128_t *)local_1f8 = v_fmuladd32x4(v11, v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_fmuladd32x4(v10, v_shuffle32x4(v3, v3, 0, 0, 0, 0), v_fmul32x4(v8, v_shuffle32x4(v14, v14, 0, 0, 0, 0))));
    *(uint128_t *)&local_1f8[16] = v_fmuladd32x4(v11, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmuladd32x4(v10, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmul32x4(v8, v_shuffle32x4(v15, v15, 0, 0, 0, 0))));
    *(uint128_t *)&local_1f8[32] = v_fmuladd32x4(v11, v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fmuladd32x4(v10, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmul32x4(v8, v_shuffle32x4(v17, v17, 0, 0, 0, 0))));
    *(uint128_t *)&local_1f8[48] = v_fmuladd32x4(v11, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmuladd32x4(v10, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmuladd32x4(v8, v_shuffle32x4(v5, v5, 0, 0, 0, 0), v13)));
    sub_140cba030(local_178, a3, local_208, a4, &a5, v25, local_1f8, 0);
    *(uint32_u *)&local_268[12] = 0xbf800000;
    v26 = *(uint128_t *)&local_178[96];
    *(uint64_u *)&local_268[16] = 0;
    *(uint64_u *)&local_268[21] = 0;
    *(uint8_t *)&local_268[29] = 32;
    *(uint32_u *)local_268 = a2;
    v27 = (struct s_141f81290_33 *)a1->f0x1180_64;
    v28 = *(uint128_t *)((void *)a1 + 4624);
    local_238 = *(uint128_t *)((void *)v27 + 32);
    local_228 = v26;
    local_248 = v28;
    v29 = as_f32((uint32_t)sub_145139e50(a1, a2, &local_228, &local_238, &local_248));
    *(float_u *)&local_268[8] = v29;
    v30 = as_f32((uint32_t)a2) - v29;
    *(uint32_u *)&local_268[4] = ~insert128(a2, (uint32_t)-(int32_t)(v30 < 0.0f), 0, 32) & (uint128_t)as_u32(f32_min_x86(v27->f0x30_f32, v30));
    v31 = (struct s_141f81290_34 *)sub_144da0df0(*(uint32_u *)(a1->f0x1160_64 + 156));
    if (v31 == NULL) {
        v32 = 9;
    } else {
        v33 = v31->f0x28_32;
        if ((v33 & 4) == 0) {
            v32 = (uint64_t)((v33 & 2) == 0) * 3 + 6;
        } else {
            v32 = 7;
        }
    }
    sub_145276260(a1, local_178, local_268, v32);
    return;
}
