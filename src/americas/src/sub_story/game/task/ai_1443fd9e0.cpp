#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1443fd9e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400686d0.h"
#include "americas/src/sub_story/game/peds/peds_14013d760.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/system/system_1443fd950.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/animation/animation_144ff9ee0.h"
#include "americas/src/sub_story/game/animation/animation_144ff9ef0.h"
#include "americas/src/sub_story/game/task/ai_145311e60.h"
#include "americas/src/sub_story/game/task/ai_145311e70.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"

int8_t class_1466171f0::vf4(struct s_14004dc20_0 *a2)
{
    uint128_t xmm9;
    struct s_1443fd9e0_32 *v1;
    struct s_1443fd9e0_33 *v2;
    struct s_1443fd9e0_34 *v3;
    int32_t v4, v22, v23, v32;
    uint128_t v5, v17, v18, v19, v26, v27, v28, v29, v30, v31, v35, v36, v37, v38;
    uint64_t v6, v8, v15, v20;
    void *v7, *v13, *v14;
    uint32_t v9, v11, v12;
    struct s_1443fd9e0_35 *v10;
    struct s_144ff9ef0_0 *v16;
    struct s_1443fd9e0_37 *v21;
    float v24, v25, v34;
    struct s_1443fd9e0_38 *v33;
    uint64_t local_d8;
    uint8_t local_d0[8];
    uint64_t local_c8;
    uint64_t local_c0;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = (struct s_1443fd9e0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1443fd9e0_33 *)sub_144edb7b0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1443fd9e0_34 *)v2->f0x1888_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0x1c98_32;
    if (v4 < 1) {
        return 0;
    }
    v5 = v_eq32x4(xmm9, xmm9);
    *(uint64_u *)local_d0 = 0;
    local_c8 = (uint64_t)this;
    local_d8 = 0;
    v6 = 0;
    v7 = ((char *)((void *)v3)) + 5336;
    v8 = (uint32_t)v4;
    do {
        if (v6 >= v3->f0x1c98_32) goto continue_b18;
        v9 = *(uint32_u *)v7;
        if (v9 == 0x1ffff) goto continue_b18;
        v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v11 = v9 & 0x1ffff;
        v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
        if ((~v12 & v10->f0x30_32) != 0) goto continue_b18;
        if ((v12 & 0x7fe0000) != (v9 & 0xfffe0000)) goto continue_b18;
        v13 = (void *)v10->f0x0_64;
        if (v13 == NULL) goto continue_b18;
        v14 = ((char *)(v13)) + v11 * v10->f0x8_32;
        v15 = ((uint64_t)(sub_145311f50(*(uint32_u *)(((char *)(v14)) + 156))));
        if (v15 == 0) goto continue_b18;
        local_c0 = v15;
        v16 = (struct s_144ff9ef0_0 *)sub_145311e70(((void *)(v15)));
        if ((uint8_t)sub_145311e60(v16) == 0) goto continue_b18;
        local_b8 = *(uint128_t *)(((char *)(v14)) + 112);
        sub_144dc3790(&local_b8, &local_98);
        sub_144ff9ee0(v16, &local_a8, 0);
        v17 = v_fsub32x4(local_a8, local_98);
        v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)), u128(0x451c4000451c4000, 0x451c4000451c4000)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b18;
        v20 = sub_144dc06c0(*(uint32_u *)(local_c0 + 280));
        v21 = (struct s_1443fd9e0_37 *)local_c8;
        v22 = v8 - 1;
        v23 = (uint32_t)*(uint64_u *)local_d0 + (v21->f0x1c_32 < (uint32_t)v20);
        v24 = 100.0f / (float)(int32_t)((uint32_t)local_d8 + (uint32_t)v8);
        *(uint64_u *)local_d0 = (uint32_t)v23;
        v25 = (float)v23;
        v26 = insert128(__clobbered_xmm3, as_u32(v25), 0, 32);
        v27 = v21->f0x18_32;
        v28 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v26, insert128(__clobbered_xmm3, as_u32(v25 + (float)v22), 0, 32), 0, 4, 2, 3), v26, 0, 1, 4, 4), v_shuffle32x4((uint128_t)as_u32(v24), (uint128_t)as_u32(v24), 0, 0, 0, 0));
        v29 = v21->f0x14_32;
        v30 = v_fcmp_ole32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v28);
        v31 = v_fcmp_ole32x4(v28, v_shuffle32x4(v27, v27, 0, 0, 0, 0));
        if ((~v30 & v5) == 0 && (~v31 & v5) == 0) {
            return 1;
        }
        if (v30 == 0 || v31 == 0) {
            return 0;
        }
        local_d8 = (uint32_t)local_d8 + 1;
    continue_b18:
        v6 = v6 + 1;
        v7 = ((char *)(v7)) + 40;
        v8 = (uint32_t)v8 - 1;
    } while ((uint64_t)v4 != v6);
    v32 = local_d8;
    if (v32 >= 1) {
        v33 = (struct s_1443fd9e0_38 *)local_c8;
        v34 = (float)*(int32_u *)local_d0 * 100.0f / (float)v32;
        v35 = v34 >= v33->f0x14_f32;
        v36 = v_shl32x4(v_shuffle8x16(v35, v35, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31);
        v37 = v_eq32x4(v36, v36);
        if ((~v_ashr32x4(v36, 31) & v37) == 0) {
            v38 = v33->f0x18_f32 >= v34;
            if ((~v_ashr32x4(v_shl32x4(v_shuffle8x16(v38, v38, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31), 31) & v37) == 0) {
                return 1;
            }
        }
    }
    return 0;
}
