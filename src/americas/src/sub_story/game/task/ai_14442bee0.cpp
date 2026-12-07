#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14442bee0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/task/ai_14442be30.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/task/ai_145042180.h"
#include "americas/src/sub_story/game/task/ai_1450422a0.h"

int8_t class_146600ef0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14442bee0_32 *v1;
    uint64_t v2, v11, v28;
    uint32_t v3, v14, v15, v16, v24, v27, v33;
    bool v4;
    struct s_14442bee0_33 *v5, *v13;
    float v6, v22, v32, v34, v35;
    int32_t v7;
    uint128_t v8, v19, v20, v21, v25, v29, v30, v31;
    struct s_14442bee0_34 *v9;
    void *v10, *v17, *v18, *v26;
    uint8_t v12;
    struct s_14442bee0_35 *v23;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[16];
    uint128_t local_88;

    v1 = (struct s_14442bee0_32 *)sub_144e6ea00(a2, this->f0x14_32);
    v2 = ((uint64_t)(sub_144e6ea00(a2, this->f0x10_32)));
    if (((v1 == NULL) | (v2 == 0)) != 0) {
        return 0;
    }
    local_88 = *(uint128_t *)(v2 + 112);
    sub_144dc3790(&local_88, &local_c8);
    v3 = this->f0x20_32;
    v4 = v3 != 0;
    v5 = (struct s_14442bee0_33 *)((v2 & 0xffffffffffffff00) | (uint8_t)v4);
    if ((v4 & (((uint8_t)v3 & 1) == 0)) != 0) {
        v6 = 3.4028235e38f;
    } else {
        v5 = (struct s_14442bee0_33 *)sub_144f02de0(v1->f0x9c_32);
        if (v5 == NULL) {
            v6 = 3.4028235e38f;
        } else {
            v5 = (struct s_14442bee0_33 *)sub_144f02e30(((struct s_140003730_35 *)(v5)), 0);
            if (v5 == NULL) {
                v6 = 3.4028235e38f;
            } else {
                v7 = v5->f0x1004_32;
                if (v7 < 1) {
                    v6 = 3.4028235e38f;
                } else {
                    v8 = local_c8;
                    v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                    v10 = ((char *)((void *)v5)) + 48;
                    v11 = 0;
                    v6 = 3.4028235e38f;
                    for (;;) {
                        v12 = *(uint8_t *)(((char *)((void *)v5)) + v11 + 4080);
                        if (v12 > 19) {
                            v5 = (struct s_14442bee0_33 *)(uint64_t)v12;
                            break;
                        }
                        v13 = (struct s_14442bee0_33 *)(uint64_t)((uint32_t)((uint64_t)v12 * 3) << 6);
                        v14 = *(uint32_u *)(((char *)(v10)) + (uint64_t)v13 + 16);
                        if (v14 == 0x1ffff) goto continue_b14;
                        v15 = v14 & 0x1ffff;
                        v16 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v15 << 2));
                        if ((~v16 & v9->f0x30_32) != 0 || (v16 & 0x7fe0000) != (v14 & 0xfffe0000)) {
                            v13 = (struct s_14442bee0_33 *)(uint64_t)v15;
                            goto continue_b14;
                        }
                        v17 = (void *)v9->f0x0_64;
                        if (v17 == NULL) {
                            v13 = (struct s_14442bee0_33 *)(uint64_t)v15;
                            goto continue_b14;
                        }
                        v13 = (struct s_14442bee0_33 *)(uint64_t)(v15 * v9->f0x8_32);
                        v18 = ((char *)(v17)) + (uint64_t)v13;
                        if (v1 == v18) goto continue_b14;
                        local_a8 = *(uint128_t *)(((char *)(v18)) + 112);
                        sub_144dc3790(&local_a8, &local_d8);
                        v19 = v_fsub32x4(local_d8, v8);
                        v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
                        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                        v22 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)));
                        if (v6 > v22) {
                            v6 = v22;
                        }
                    continue_b14:
                        v11 = v11 + 1;
                        if ((uint64_t)v7 == v11) {
                            v5 = v13;
                            break;
                        }
                    }
                }
            }
        }
        if (!v4) goto L_b19;
    }
    if (((uint8_t)v3 & 2) != 0) {
    L_b19:
        sub_144f92f10(((struct s_140d885d0_0 *)(local_98)), v1);
        v23 = (struct s_14442bee0_35 *)sub_145042180(((struct s_140d885d0_0 *)(local_98)));
        if (v23 != NULL) {
            v24 = v23->f0xc_32;
            v25 = local_c8;
            v26 = (void *)v23->f0x10_64;
            v27 = 0;
            while (v24 != v27) {
                v28 = ((uint64_t)(sub_144f92f40(v24, v26, v27)));
                if ((((uint64_t)v1 == v28) | (v28 == 0)) != 0) goto continue_b25;
                local_b8 = *(uint128_t *)(v28 + 112);
                sub_144dc3790(&local_b8, &local_d8);
                v29 = v_fsub32x4(local_d8, v25);
                v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
                v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                v32 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)));
                if (v6 > v32) {
                    v6 = v32;
                }
            continue_b25:
                v33 = v27 + 1;
                v27 = v33;
            }
        }
        ((void (*)(FD_ANYARGS))sub_1450422a0)(local_98,   &v5);
    }
    v34 = this->f0x1c_f32;
    if (0.0f > v34 || v34 * v34 >= v6) {
        v35 = this->f0x18_f32;
        if (!(0.0f > v35)) {
            if (!(v6 >= v35 * v35)) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}
