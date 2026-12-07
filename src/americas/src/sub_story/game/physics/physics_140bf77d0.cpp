#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140bf77d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1400804c0.h"
#include "americas/src/sub_story/game/audio/audio_140080870.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb2880.h"
#include "americas/src/sub_story/game/task/ai_1410ed660.h"
#include "americas/src/sub_story/game/network/network_1419e6220.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144eb1320.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/audio/audio_1451dbca0.h"
#include "americas/src/sub_story/game/scene/scene_1451fccf0.h"
#include "americas/src/sub_story/game/physics/physics_14525f310.h"
#include "americas/src/sub_story/game/network/network_145268650.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"

int32_t class_1465f6400::class_1464029b0__vf1_off1()
{
    uint32_t v1;

    this->sub_140bf78c0();
    v1 = *(uint32_u *)sub_140bf7810(this->f0xf4_32, this->f0x19c_32);
    if (this->f0x190_32 != v1) {
        this->f0x190_32 = v1;
        this->f0x1bc_8 = this->f0x1bc_8 | 2;
    }
    return 0;
}

void *sub_140bf7810(uint32_t a1, int32_t a2)
{
    struct s_140bf7810_33 *v1;
    struct s_140bf7810_32 *v2;
    uint32_t v3, v4, v6, v8;
    struct s_140bf7810_34 *v5;
    uint64_t v7;

    if (a1 == 0x1ffff) {
        v1 = NULL;
    } else {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = a1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) != 0) {
            v1 = NULL;
        } else if ((v4 & 0x7fe0000) != (a1 & 0xfffe0000)) {
            v1 = NULL;
        } else {
            v1 = (struct s_140bf7810_33 *)(v3 * v2->f0x8_32 + v2->f0x0_64);
        }
    }
    v5 = (struct s_140bf7810_34 *)sub_14525f310(a1, (uint32_t)a2);
    v6 = v5->f0x14_32;
    if (((v6 != 0) & (v1 != NULL)) == 1) {
        v7 = ((uint64_t)(sub_1419e6220(v6)));
        if (v7 != 0) {
            v8 = *(uint32_u *)v7;
            if (v8 == (uint32_t)sub_1451dbca0(v1->f0x9c_32)) {
                return ((char *)((void *)v5)) + 20;
            }
        }
    }
    return sub_1410eda30(((struct s_1401513b0_33 *)(v5)), v1->f0x9c_32);
}

void class_1465f6400::sub_140bf78c0()
{
    uint32_t v1, v4, v5, v12, v47, v48, v49, v50;
    struct s_140bf78c0_33 *v2;
    struct s_140bf78c0_32 *v3;
    void *v6, *v8, *v18, *v32, *v41;
    uint8_t v7, v16;
    uint128_t v9, v19, v20, v21, v22, v24, v25, v26, v27, v28, v29, v30, v33, v35, v36, v37, v42, v43,
        v44;
    struct s_140bf78c0_35 *v10;
    float v11, v23, v38, v39, v40, v45, v46;
    struct s_140bf78c0_36 *v13;
    uint16_t v14, v34;
    struct s_140bf78c0_37 *v15;
    struct s_140bf78c0_38 *v17;
    uint64_t v31;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[16];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = this->f0xf4_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_140bf78c0_33 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    local_b8 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    sub_144dc3790(&local_b8, &local_e8);
    v6 = ((char *)((void *)this)) + 48;
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v6))) == 0) {
        v7 = 0;
    } else {
        v8 = *(ptr_u *)(sub_144e63d10(v2->f0x9c_32) + 2344);
        v9 = VCALL(v8, 8)(v8);
        local_f8 = 0;
        v10 = (struct s_140bf78c0_35 *)sub_144f200a0(this->f0x58_32);
        if (v10 == NULL) {
            sub_144fa06b0(((struct s_1401013c0_1 *)(v6)), ((uint64_t)(&local_f8)));
            v11 = 0.5f;
            v7 = 0;
        } else {
            local_c8 = *(uint128_t *)(((char *)((void *)v10)) + 112);
            sub_144dc3790(&local_c8, &local_f8);
            v12 = v10->f0x9c_32;
            v13 = (struct s_140bf78c0_36 *)sub_144dd7540(v12);
            if (v13 != NULL) {
                v14 = v13->f0x10_32;
                v15 = (struct s_140bf78c0_37 *)v13->f0x898_64;
                if (((v15 == NULL) | (((uint8_t)v14 & 0x20) == 0)) == 0) {
                    v16 = v15->f0xfa_8;
                    if ((uint8_t)((((uint64_t)v13 & 0xffffffffffffff00) | v16) - 9) < 3) {
                        v17 = (struct s_140bf78c0_38 *)v15->f0x20_64;
                        if (v17 == NULL || (int8_t)v17->f0x408_8 >= 0) {
                            v11 = 3.0f;
                            goto L_b11;
                        }
                    } else if (v16 != 2) {
                        v11 = *(float_u *)(g_146170b00 + ((uint64_t)((uint8_t)(v16 - 7) < 2) << 2));
                        goto L_b11;
                    }
                } else if (!((v14 >> 11) & 1) || v13->f0x8e8_64 == 0) goto L_b10;
                v11 = 1.0f;
                goto L_b11;
            }
        L_b10:
            v18 = (void *)sub_144e63cf0(((struct class_1463e5de0 *)(v10->f0x20_64)), v12);
            v11 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v18, 8))(v18)) + 0.2f;
        L_b11:
            if ((uint8_t)sub_144e72530(v2->f0x9c_32) != 0) {
                v7 = 0;
            } else if ((uint8_t)sub_144e52850(v10->f0x9c_32) == 0) {
                v7 = 0;
            } else {
                v19 = local_e8;
                v20 = v_fsub32x4(local_f8, v19);
                v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
                v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                v23 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)));
                if (!(900.0f > v23)) {
                    v7 = 0;
                } else if ((uint8_t)sub_145268800(v10) != 0) {
                    sub_144f2b0e0(&local_98);
                    v24 = v_fsub32x4(v19, local_98);
                    v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
                    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                    v28 = rsqrtps(v27);
                    sub_1451fccf0(local_d8);
                    v29 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v27), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v24), 0x3f800000), *(uint128_u *)local_d8), 0, 0, 1, 2, 7);
                    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7))) >= 0.9961947f)) {
                        v7 = 0;
                    } else {
                        v7 = 1;
                        if (!(9.0f > v23) && this->f0x1a8_32 == 0) {
                            v31 = ((uint64_t)(sub_144f20050(v2->f0x9c_32)));
                            if (v31 == 0) {
                                v7 = 0;
                            } else {
                                v32 = (void *)(v31 + 24);
                                *(uint16_u *)local_d8 = 0;
                                sub_140080650(((struct s_140080650_0 *)(local_d8)), v2, v10);
                                v33 = sub_144ef4340(v10);
                                v34 = *(uint16_u *)local_d8;
                                v35 = sub_140080870(((struct class_146376fd0 *)(v32)), v34, v33, 1, 1);
                                local_a8 = local_f8;
                                v7 = (uint8_t)sub_140cb3b40(((struct class_146376fd0 *)(v32)), &local_a8, v35, v35, v34);
                            }
                        }
                    }
                } else {
                    v7 = 0;
                }
            }
        }
        v36 = v_fsub32x4(local_f8, local_e8);
        v37 = v_fmul32x4(v36, v36);
        v38 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7)));
        v39 = as_f32(rsqrtss(as_u32(v38)));
        v40 = f32_max_x86(0.0f, -0.2f - (as_f32((uint32_t)v9) + v11) + as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v38) & as_u32(f32_fma(f32_fma(v39 * v39 * v38, -0.5f, 0.5f), v39, v39) * v38)));
        this->f0x160_f32 = v40;
        this->f0x164_f32 = f32_max_x86(v40, this->f0x164_f32);
    }
    v41 = ((char *)((void *)this)) + 304;
    v42 = *(uint128_t *)v41;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v42, 0)) & 7) == 0) {
        *(uint128_t *)v41 = local_e8;
        v42 = *(uint128_t *)v41;
    }
    v43 = v_fsub32x4(v42, local_e8);
    v44 = v_fmul32x4(v43, v43);
    v45 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7)));
    if (v45 > 1.0f) {
        v46 = f32_sqrt(v45);
        this->f0x154_f32 = v46 + this->f0x154_f32;
        if ((uint8_t)sub_144eb1320(v2->f0x9c_32) != 0) {
            this->f0x15c_f32 = v46 + this->f0x15c_f32;
        }
        *(uint128_t *)v41 = local_e8;
    }
    v47 = this->f0x1a4_32;
    if (v7 != 0) {
        this->f0x1a8_32 = this->f0x1a8_32 + v47;
    } else {
        v48 = this->f0x1a8_32;
        v49 = v47 << 1;
        v50 = v48 - v49;
        if (v48 > v49) {
            this->f0x1a8_32 = v50;
        } else {
            this->f0x1a8_32 = 0;
        }
    }
    return;
}
