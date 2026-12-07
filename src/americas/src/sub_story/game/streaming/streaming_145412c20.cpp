#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145412c20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/physics/physics_140037f30.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403534f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14049bb10.h"
#include "americas/src/sub_story/game/peds/peds_1408d8f90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1408d8fa0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/physics/physics_144fcb040.h"
#include "americas/src/sub_story/game/system/system_145125140.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/peds/peds_14526d350.h"
#include "americas/src/sub_story/game/audio/audio_145335be0.h"

uint64_t class_1466818f0::vf5(struct s_145412c20_1 *a2, void *a3)
{
    struct s_145412c20_32 *v1, *v24;
    struct s_145412c20_33 *v2, *v14, *v29, *v43;
    uint64_t v3, v8, v10, v22, v23, v33, v34, v36, v39;
    uint32_t v4, v7, v30, v38, v41, v42, v44, v47, v48;
    struct s_145412c20_37 *v5;
    void *v6, *v12, *v13, *v31, *v32, *v37;
    struct s_144dd3550_0 *v9;
    struct s_145412c20_39 *v11;
    uint128_t v15, v16, v17, v18, v19, v20, v21, v26, v27, v28;
    float v25;
    struct s_145412c20_34 *v35;
    struct s_145412c20_35 *v40;
    uint8_t v45;
    struct s_145412c20_36 *v46;
    uint64_t local_158;
    uint64_t local_150;
    uint8_t local_148[84];
    uint8_t local_e8[44];

    v1 = (struct s_145412c20_32 *)a2->f0x0_64;
    v2 = (struct s_145412c20_33 *)a2->f0x8_64;
    if (v2 != NULL && v1 != NULL) {
        v3 = sub_144e258f0(v2);
        if (v3 != 0) {
            if ((v1->f0x4_32 & 0x3000) == 4096) {
                local_158 = v3;
                *(uint64_u *)&local_e8[32] = 0;
                *(uint32_u *)&local_e8[40] = 0;
                sub_145125140(((struct s_140260a80_0 *)(v1)), ((struct s_144f23810_1 *)(local_e8)));
                v4 = *(uint32_u *)&local_e8[40];
                if (v4 != 0) {
                    v5 = ((struct s_140037f30_1 *)(*(ptr_u *)&local_e8[32]));
                    v6 = ((char *)((void *)v5)) + ((uint64_t)v4 << 3);
                    do {
                        v7 = v5->f0x0_32;
                        v8 = v5->f0x4_16;
                        v9 = (struct s_144dd3550_0 *)sub_144ddb100(0);
                        sub_144dd3330(((void *)(v7)), local_148);
                        v10 = ((uint64_t)(sub_144dd3550(v9, *(uint32_u *)local_148, 230)));
                        if (v10 == 0) goto continue_b38;
                        if (((uint8_t (*)(FD_ANYARGS))this->vt->vf12__purecall)(this, a2->f0x8_64, v10)   != 0) {
                            v11 = ((struct s_14002ca80_1 *)(*(ptr_u *)(local_158 + 424)));
                            v12 = (void *)(v11->f0x28_64 + ((uint32_t)(v8 * 5) << 4));
                            v13 = *(ptr_u *)(((char *)(v12)) + 48);
                            sub_144fcb040(((struct s_144fcb040_0 *)(v12)), local_148, v11);
                            v14 = (struct s_145412c20_33 *)a2->f0x8_64;
                            v15 = *(uint32_u *)&local_148[52];
                            v16 = *(uint32_u *)&local_148[56];
                            v17 = *(uint128_t *)(((char *)((void *)v14)) + 112);
                            v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v17, v17, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v19 = *(uint32_u *)&local_148[48];
                            v20 = v_fmuladd32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v14)) + 96), v_fmuladd32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v14)) + 80), v_fmuladd32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v14)) + 64), v_fmuladd32x4(v_shuffle64x2(v18, v18, 1, 3), 0x4200000042000000, v17))));
                            *(uint64_u *)&local_148[48] = 0x7f7fffff7f7fffff;
                            *(uint64_u *)&local_148[56] = 0x7f7fffff7f7fffff;
                            *(uint64_u *)&local_148[64] = 0xff7fffffff7fffff;
                            *(uint64_u *)&local_148[72] = 0xff7fffffff7fffff;
                            *(uint32_u *)&local_148[80] = 0xffffffff;
                            *(uint128_t *)&local_148[32] = v20;
                            v21 = v_fadd32x4(v20, *(uint128_u *)(((char *)(v13)) + 32));
                            *(uint128_t *)&local_148[48] = v_fadd32x4(v20, *(uint128_u *)(((char *)(v13)) + 48));
                            *(uint128_t *)&local_148[64] = v21;
                            *(uint64_u *)&local_148[16] = a2->f0x10_64;
                            *(uint64_u *)local_148 = v10;
                            *(ptr_u *)&local_148[8] = v14;
                            this->vt->vf5(this, local_148, a3);
                        }
                    continue_b38:
                        v5 = ((struct s_140037f30_1 *)(((char *)((void *)v5)) + 8));
                    } while (v5 != v6);
                }
                v2 = (struct s_145412c20_33 *)a2->f0x8_64;
                v1 = (struct s_145412c20_32 *)a2->f0x0_64;
            }
        }
    }
    v22 = (uint64_t)this->vt->vf12__purecall;
    if (v22 != (uint64_t)class_146681bb0__vf12) {
        if (v22 != (uint64_t)class_146681d20__vf12) {
            v23 = ((fn_t)v22)(this, v2, v1);
        } else {
            v23 = class_146681d20__vf12(((uint64_t)((struct class_146681d20 *)(uint64_t)144)), __noarg, v1);
        }
    } else {
        v23 = class_146681bb0__vf12(((uint64_t)((struct class_146681bb0 *)(uint64_t)16)), v2, v1);
    }
    if ((uint8_t)v23 != 0) {
        v24 = (struct s_145412c20_32 *)a2->f0x0_64;
        if (v24 != NULL) {
            v25 = v24->f0xd8_f32;
            if (v25 > 0.0f) {
                v23 = sub_14520d2f0(local_e8);
                v26 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a2)) + 32), *(uint128_u *)local_e8);
                v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
                v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7))) > v25 * v25) {
                    return v23;
                }
            }
        }
        v23 = this->vt->vf10__purecall(this, a2, a3);
    }
    v29 = (struct s_145412c20_33 *)a2->f0x8_64;
    if (v29 == NULL || a2->f0x10_64 == 0) {
        return v23;
    }
    v23 = sub_14526d350(v29, 1);
    if ((uint8_t)v23 == 0) {
        return v23;
    }
    v23 = sub_145335be0(((struct s_14001b020_1 *)(local_e8)), ((struct s_1400016d0_33 *)(a2->f0x8_64)));
    v30 = *(uint32_u *)&local_e8[8];
    if (v30 == 0) {
        return v23;
    }
    v31 = *(ptr_u *)local_e8;
    v32 = ((char *)(a3)) + 784;
    local_158 = v30;
    local_150 = (uint64_t)v31;
    v33 = 0;
    v34 = v30;
    do {
        v35 = ((struct s_140006c10_32 *)(*(ptr_u *)(((char *)(v31)) + (v33 << 3))));
        if (v35->f0xc_32 != 1) goto continue_b20;
        v36 = 0;
        for (;;) {
            v37 = ((char *)(v32)) + v36;
            v38 = *(uint32_u *)v37;
            v39 = (uint64_t)v38 & 0x1ffff;
            if (v39 == 0x1ffff) break;
            v40 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v38 >> 17) & 0x1f) << 3))));
            if (v40 == NULL) break;
            v41 = *(uint32_u *)(v40->f0x28_64 + (v39 << 2));
            if (((v41 >> 17) & 0x3ff) != v38 >> 22) break;
            v42 = v40->f0x30_32;
            if ((v41 & v42) != v42 || v40->f0x0_64 == 0) break;
            if (v36 == 744) {
                v23 = v42;
                goto continue_b20;
            }
            v36 = v36 + 24;
        }
        v43 = (struct s_145412c20_33 *)a2->f0x8_64;
        if (v43 == NULL) {
            v44 = 0x1ffff;
        } else {
            v45 = v43->f0x30_8;
            v46 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v45 << 3))));
            v47 = (uint32_t)(((uint64_t)v43 - v46->f0x0_64) / v46->f0x8_32) & 0x1ffff;
            v44 = (((uint32_t)v45 & 0x1f) << 17) | v47 | ((*(uint32_u *)(v46->f0x28_64 + ((uint64_t)v47 << 2)) << 5) & 0xffc00000);
        }
        *(uint32_u *)v37 = v44;
        v34 = local_158;
        v31 = (void *)local_150;
        v48 = a2->f0x50_32;
        *(uint32_u *)(((char *)(v37)) + 4) = v48;
        *(ptr_u *)(((char *)(v37)) + 8) = v35;
        v23 = v48;
    continue_b20:
        v33 = v33 + 1;
    } while (v33 != v34);
    return v23;
}
