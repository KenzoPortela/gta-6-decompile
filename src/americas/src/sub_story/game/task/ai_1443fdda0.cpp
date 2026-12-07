#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1443fdda0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/renderer/renderer_1400686d0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/task/ai_142648bd0.h"
#include "americas/src/sub_story/game/system/system_1443fdd10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/animation/animation_144ff9ee0.h"
#include "americas/src/sub_story/game/task/ai_145311e60.h"
#include "americas/src/sub_story/game/task/ai_145311e70.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"
#include "americas/src/sub_story/game/physics/physics_145451d80.h"

int8_t class_146617190::vf4(struct s_14004dc20_0 *a2)
{
    uint128_t xmm8;
    struct s_1443fdda0_32 *v1;
    struct s_1443fdda0_33 *v2;
    struct s_1443fdda0_34 *v3;
    int32_t v4, v25, v36;
    uint128_t v5, v22, v23, v27, v29, v30, v31, v32, v33, v34, v39, v40, v41, v42;
    uint64_t v6, v8, v9, v20, v24;
    void *v7, *v14, *v15, *v18;
    uint32_t v10, v12, v13, v16, v35;
    struct s_1443fdda0_35 *v11;
    struct s_1443fdda0_36 *v17;
    struct s_142648bd0_0 *v19;
    struct s_1443fdda0_37 *v21;
    float v26, v38;
    struct s_1443fdda0_38 *v28;
    struct s_1443fdda0_39 *v37;
    uint64_t local_110;
    uint32_t local_104;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = (struct s_1443fdda0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1443fdda0_33 *)sub_144edb7b0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1443fdda0_34 *)v2->f0x1888_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0x1c98_32;
    if (v4 < 1) {
        return 0;
    }
    v5 = v_eq32x4(xmm8, xmm8);
    local_100 = 0;
    local_f8 = (uint64_t)this;
    local_104 = 0;
    local_110 = v4;
    v6 = 0;
    v7 = ((char *)((void *)v3)) + 5336;
    v8 = v4;
    v9 = (uint32_t)v4;
    do {
        if (v6 >= v3->f0x1c98_32) goto continue_b23;
        v10 = *(uint32_u *)v7;
        if (v10 == 0x1ffff) goto continue_b23;
        v11 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v12 = v10 & 0x1ffff;
        v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
        if ((~v13 & v11->f0x30_32) != 0) goto continue_b23;
        if ((v13 & 0x7fe0000) != (v10 & 0xfffe0000)) goto continue_b23;
        v14 = (void *)v11->f0x0_64;
        if (v14 == NULL) goto continue_b23;
        v15 = ((char *)(v14)) + v12 * v11->f0x8_32;
        v16 = *(uint32_u *)(((char *)(v15)) + 156);
        v17 = (struct s_1443fdda0_36 *)sub_145311f50(v16);
        if (v17 != NULL) {
            v18 = (void *)sub_145311e70(v17);
            local_f0 = (uint64_t)v18;
            if ((uint8_t)sub_145311e60(v18) != 0) {
                v19 = (struct s_142648bd0_0 *)v17->f0xe0_64;
                if (v19 != NULL) {
                    v20 = ((uint64_t)(sub_144edb7b0(v16)));
                    if (v20 != 0) {
                        v21 = (struct s_1443fdda0_37 *)sub_145451d80(((void *)(v20)));
                        if (v21 != NULL && (v21->f0x3d_8 & 0x40) == 0) {
                            local_c8 = *(uint128_t *)(((char *)(v15)) + 112);
                            sub_144dc3790(&local_c8, &local_d8);
                            sub_144ff9ee0(((struct class_1464029b0 *)(local_f0)), &local_e8, 0);
                            v22 = local_d8;
                            local_88 = local_e8;
                            local_98 = v22;
                            if ((uint8_t)sub_1405bb530(v19, &local_98, &local_88, 2.0f, 0x40000000) != 0) {
                                v23 = local_d8;
                                local_a8 = local_e8;
                                local_b8 = v23;
                                v24 = sub_142648bd0(v19, &local_b8, &local_a8);
                                v25 = local_104 + (uint8_t)v24;
                                v26 = (float)v25;
                                v27 = insert128(__clobbered_xmm4, as_u32(v26), 0, 32);
                                v28 = (struct s_1443fdda0_38 *)local_f8;
                                v29 = (uint128_t)as_u32(100.0f / (float)(int32_t)((uint32_t)local_100 + (uint32_t)v9));
                                v30 = v28->f0x18_32;
                                v31 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v27, insert128(__clobbered_xmm4, as_u32(v26 + (float)(int32_t)(v9 - 1)), 0, 32), 0, 4, 2, 3), v27, 0, 1, 4, 4), v_shuffle32x4(v29, v29, 0, 0, 0, 0));
                                v32 = v28->f0x14_32;
                                v33 = v_fcmp_ole32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v31);
                                v34 = v_fcmp_ole32x4(v31, v_shuffle32x4(v30, v30, 0, 0, 0, 0));
                                if ((~v33 & v5) == 0 && (~v34 & v5) == 0) {
                                    return 1;
                                }
                                if (v33 == 0 || v34 == 0) {
                                    return 0;
                                }
                                v35 = local_100;
                                local_104 = v25;
                                local_100 = v35 + 1;
                            }
                        }
                    }
                }
            }
        }
        v8 = local_110;
    continue_b23:
        v6 = v6 + 1;
        v7 = ((char *)(v7)) + 40;
        v9 = (uint32_t)v9 - 1;
    } while (v8 != v6);
    v36 = local_100;
    if (v36 >= 1) {
        v37 = (struct s_1443fdda0_39 *)local_f8;
        v38 = (float)(int32_t)local_104 * 100.0f / (float)v36;
        v39 = v38 >= v37->f0x14_f32;
        v40 = v_shl32x4(v_shuffle8x16(v39, v39, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31);
        v41 = v_eq32x4(v40, v40);
        if ((~v_ashr32x4(v40, 31) & v41) == 0) {
            v42 = v37->f0x18_f32 >= v38;
            if ((~v_ashr32x4(v_shl32x4(v_shuffle8x16(v42, v42, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31), 31) & v41) == 0) {
                return 1;
            }
        }
    }
    return 0;
}
