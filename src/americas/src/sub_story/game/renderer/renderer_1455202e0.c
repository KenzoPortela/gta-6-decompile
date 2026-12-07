#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1455202e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/task/ai_1402af490.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/animation/animation_1404b0ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14080b790.h"
#include "americas/src/sub_story/game/control/control_140c18ea0.h"
#include "americas/src/sub_story/game/scene/scene_140ec2bd0.h"
#include "americas/src/sub_story/game/audio/audio_141545950.h"
#include "americas/src/sub_story/game/audio/audio_141545b30.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144ee6e90.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4a090.h"

void sub_1455202e0(struct s_1455202e0_0 *a1)
{
    uint32_t v1, v4, v6, v9, v10, v16, v18, v21, v23, v24, v28, v39, v40, v41, v42, v43, v44;
    int32_t v2;
    int64_t v3;
    uint64_t v5, v7, v25;
    struct s_1455202e0_32 *v8;
    void *v11, *v12, *v13, *v14, *v32;
    struct s_1455202e0_33 *v15;
    struct s_1455202e0_34 *v17;
    bool v19, v29;
    uint8_t v20, v30;
    struct s_1455202e0_35 *v22;
    struct s_1455202e0_36 *v26;
    uint16_t v27;
    uint128_t v31, v33, v34, v36, v37, v38;
    float v35;
    uint64_t local_b0;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = a1->f0xb1c_32;
    v2 = v1 - 1;
    if (v2 < 0) {
        return;
    }
    v3 = (uint32_t)v2;
    v4 = v1;
    for (;;) {
        v5 = (uint64_t)a1 + (v3 << 2) + 2848;
        v6 = *(uint32_u *)v5;
        v7 = (uint64_t)v6 & 0x1ffff;
        if (v7 != 0x1ffff) {
            v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3));
            if (v8 != NULL) {
                v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
                if (((v9 >> 17) & 0x3ff) == v6 >> 22) {
                    v10 = v8->f0x30_32;
                    if ((v9 & v10) == v10) {
                        v11 = (void *)v8->f0x0_64;
                        if (v11 != NULL) {
                            v12 = v11 + (uint32_t)v7 * v8->f0x8_32;
                            v13 = v12 + 48;
                            v14 = v12 + 156;
                            v15 = (struct s_1455202e0_33 *)sub_144f4a2a0(*(uint8_t *)v13, *(uint32_u *)v14);
                            if (v15 != NULL) {
                                v16 = a1->f0xbe0_32;
                                v17 = (struct s_1455202e0_34 *)sub_144f4a270(v15, v16);
                                if (v17 != NULL) {
                                    v18 = v15->f0xec_32;
                                    v19 = v18 == v16;
                                    v20 = v15->f0x1bc_32 == v16;
                                    if ((int8_t)v17->f0xca_8 < 0) goto continue_b11;
                                    if ((v19 | v20) == 0) goto continue_b11;
                                    if (v18 == v16) {
                                        sub_141545950(v15, v12);
                                        if (*(uint8_t *)v13 == 2) {
                                            v21 = *(uint32_u *)v14;
                                            if ((uint8_t)sub_144ee7290(v21) != 0) {
                                                v22 = (struct s_1455202e0_35 *)sub_144da0df0(v21);
                                                if ((v22->f0x28_8 & 0x10) != 0) {
                                                    sub_140271460(v22, 0);
                                                }
                                            }
                                        }
                                    }
                                    v23 = a1->f0xbe0_32;
                                    if (v15->f0x1c_32 != v23) {
                                        if (v15->f0x1bc_32 == v23) goto continue_b11;
                                        goto L_b32;
                                    }
                                    v24 = v15->f0x60_32;
                                    v25 = (uint64_t)v24 & 0xffff;
                                    if (v25 == 0xffff) {
                                        sub_140ec32a0(v12);
                                    } else if ((uint32_t)v25 > 4799) {
                                        sub_140ec32a0(v12);
                                    } else {
                                        v26 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v25 << 3) + 3120);
                                        if (v26 == NULL) {
                                            sub_140ec32a0(v12);
                                        } else {
                                            v27 = v26->f0x8_16;
                                            v28 = v24 >> 16;
                                            v29 = v27 != 0;
                                            v30 = v26->f0x48_16 != 0;
                                            if (v28 >= v27) {
                                                sub_140ec32a0(v12);
                                            } else if ((v29 | v30) == 0) {
                                                sub_140ec32a0(v12);
                                            } else {
                                                local_b0 = v26->f0x0_64;
                                                ((uint128_t (*)(FD_ANYARGS))sub_140ec32a0)(v12,   &v31);
                                                v32 = (void *)local_b0;
                                                if (v32 != NULL) {
                                                    v33 = *(uint128_u *)(v32 + (uint64_t)v28 * 52);
                                                    local_a8 = *(uint128_t *)(v12 + 112);
                                                    sub_144dc3790(&local_a8, &local_98);
                                                    v34 = v_fsub32x4(v33, local_98);
                                                    v35 = 15.0f + as_f32((uint32_t)v31);
                                                    v36 = (uint128_t)as_u32(v35 * v35);
                                                    v37 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
                                                    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                                                    if (v_fcmp_ole32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7))) == 0) goto continue_b11;
                                                }
                                            }
                                        }
                                    }
                                    v39 = a1->f0xb1c_32;
                                    v40 = v39 - 1;
                                    if (v4 != v39) {
                                        *(uint32_u *)v5 = *(uint32_u *)((void *)a1 + ((uint64_t)v40 << 2) + 2848);
                                    }
                                    a1->f0xb1c_32 = v40;
                                    sub_14080b790(v15);
                                    goto continue_b11;
                                }
                            }
                            v41 = a1->f0xb1c_32;
                            v42 = v41 - 1;
                            if (v4 != v41) {
                                *(uint32_u *)v5 = *(uint32_u *)((void *)a1 + ((uint64_t)v42 << 2) + 2848);
                            }
                            a1->f0xb1c_32 = v42;
                            sub_140c18ea0(v12);
                            goto continue_b11;
                        }
                    }
                }
            }
        }
    L_b32:
        v43 = a1->f0xb1c_32;
        v44 = v43 - 1;
        if (v4 != v43) {
            *(uint32_u *)v5 = *(uint32_u *)((void *)a1 + ((uint64_t)v44 << 2) + 2848);
        }
        a1->f0xb1c_32 = v44;
    continue_b11:
        if (v3 > 0) {
            v3 = v3 - 1;
            v4 = v4 - 1;
        } else {
            break;
        }
    }
    return;
}
