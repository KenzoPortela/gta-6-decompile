#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141209640.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/system/system_14011d5f0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/weapons/weapons_1403099a0.h"
#include "americas/src/sub_story/game/network/network_1404d49a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c758a0.h"
#include "americas/src/sub_story/game/audio/audio_1411d0d30.h"
#include "americas/src/sub_story/game/frontend/frontend_141209ea0.h"
#include "americas/src/sub_story/game/weapons/weapons_1442192d0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2e0.h"
#include "americas/src/sub_story/game/peds/peds_144ed0ab0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96b80.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"
#include "americas/src/sub_story/game/scene/scene_145148900.h"
#include "americas/src/sub_story/game/vfx/vfx_14515d9e0.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/peds/peds_1453159d0.h"
#include "americas/src/sub_story/game/animation/animation_145742c30.h"

uint64_t class_1465b7840::vf5()
{
    void *v1, *v2, *v25, *v26, *v31, *v44, *v68;
    struct s_141209640_32 *v3;
    struct s_141209640_33 *v4, *v14, *v16, *v18;
    uint32_t v5, v6, v10, v11, v12, v21, v24, v61, v62, v63, v66, v67;
    uint64_t v7, v8, v64;
    struct s_141209640_34 *v9;
    struct s_141209640_35 *v13;
    struct s_141209640_36 *v15;
    struct s_141209640_37 *v17;
    uint8_t v19, v22, v59;
    struct s_141209640_38 *v20;
    struct s_141209640_41 *v23;
    float v27, v35, v36, v37, v40, v48, v49, v50;
    uint128_t v28, v29, v30, v32, v33, v34, v38, v39, v41, v42, v43, v45, v46, v47, v51, v52, v53, v54,
        v55, v56, v57, v58;
    struct s_141209640_42 *v60;
    struct s_141209640_43 *v65;
    struct s_141209640_40 *v69;
    struct s_140c795b0_0 *v70;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = ((char *)((void *)this)) + 176;
    local_98 = *(uint128_t *)v1;
    v2 = ((char *)((void *)this)) + 192;
    local_a8 = *(uint128_t *)v2;
    v3 = (struct s_141209640_32 *)sub_14520d610();
    v4 = (struct s_141209640_33 *)sub_144f96b80();
    if (v3 == NULL) {
        v5 = 0x1ffff;
    } else {
        v6 = this->f0x19c_32;
        v7 = (uint64_t)v6 & 0x1ffff;
        if (v7 == 0x1ffff) {
            v8 = 0;
        } else {
            v9 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
            if (v9 == NULL) {
                v8 = 0;
            } else {
                v10 = v9->f0x30_32;
                v11 = *(uint32_u *)(v9->f0x28_64 + (v7 << 2));
                v8 = (((v6 >> 22) ^ ((v11 >> 17) & 0x3ff)) | ((v11 & v10) ^ v10)) == 0 ? v9->f0x8_32 * (uint32_t)v7 + v9->f0x0_64 : 0;
            }
        }
        if (v8 != (uint64_t)v3) {
            sub_145742c70(v3, ((struct s_1400044d0_16 *)(&local_98)), ((struct s_1400044d0_16 *)(&local_a8)));
            *(uint128_t *)v1 = local_98;
            *(uint128_t *)v2 = local_a8;
        }
        v12 = v3->f0x9c_32;
        v13 = (struct s_141209640_35 *)sub_144dd7540(v12);
        if (v13 != NULL) {
            v14 = (struct s_141209640_33 *)v13->f0x578_64;
            if (__builtin_expect(!!(v14 != NULL), 0)) {
                if ((v13->f0x564_32 & 0x200) != 0) {
                    v4 = v14->f0x30_8 == 2 ? v14 : v4;
                }
            }
        }
        v15 = (struct s_141209640_36 *)sub_145148900(v12);
        if (__builtin_expect(!!(v15 != NULL), 0)) {
            v16 = (struct s_141209640_33 *)sub_1411d14d0(v15->f0x140_32);
            v4 = v16 != NULL ? v16 : v4;
        }
        v17 = (struct s_141209640_37 *)sub_141209df0(v12);
        if (__builtin_expect(!!(v17 != NULL), 0)) {
            v18 = (struct s_141209640_33 *)sub_1411d14d0(v17->f0x140_32);
            v4 = v18 != NULL ? v18 : v4;
        }
        v19 = v3->f0x30_8;
        v20 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v19 << 3))));
        v21 = (uint32_t)(((uint64_t)v3 - v20->f0x0_64) / v20->f0x8_32) & 0x1ffff;
        v5 = (((uint32_t)v19 & 0x1f) << 17) | v21 | ((*(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2)) << 5) & 0xffc00000);
    }
    this->f0x19c_32 = v5;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        this->sub_141209e60(v4);
        v22 = v4->f0x30_8;
        v23 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v22 << 3))));
        v24 = (uint32_t)(((uint64_t)v4 - v23->f0x0_64) / v23->f0x8_32) & 0x1ffff;
        if (this->f0x1a0_32 != ((((uint32_t)v22 & 0x1f) << 17) | v24 | ((*(uint32_u *)(v23->f0x28_64 + ((uint64_t)v24 << 2)) << 5) & 0xffc00000))) {
            this->f0x1a4_8 = 0;
            sub_145742c30(v4->f0x9c_32, ((struct s_1400044d0_16 *)(&local_98)), ((struct s_1400044d0_16 *)(&local_a8)));
            *(uint128_t *)(((char *)((void *)this)) + 304) = local_98;
            *(uint128_t *)(((char *)((void *)this)) + 320) = local_a8;
            sub_141209ea0(v4, &local_98, &local_a8, 0);
            *(uint128_t *)(((char *)((void *)this)) + 208) = local_98;
            *(uint128_t *)(((char *)((void *)this)) + 224) = local_a8;
            if ((uint8_t)sub_14515d9e0(v4->f0x30_8, v4->f0x9c_32) != 0) {
                this->sub_1442193b0(v4, &local_98, &local_a8);
                *(uint128_t *)(((char *)((void *)this)) + 240) = local_98;
                *(uint128_t *)(((char *)((void *)this)) + 256) = local_a8;
            }
        }
        if (__builtin_expect(!!((uint8_t)this->sub_141209e20() != 0), 0)) {
            v25 = ((char *)((void *)this)) + 240;
            local_98 = *(uint128_t *)v25;
            v26 = ((char *)((void *)this)) + 256;
            local_a8 = *(uint128_t *)v26;
            this->sub_1442193b0(v4, &local_98, &local_a8);
            *(uint128_t *)v26 = local_a8;
            *(uint128_t *)v25 = local_98;
        }
        if ((uint8_t)this->sub_141209e40() != 0) {
            sub_141209ea0(v4, &local_98, &local_a8, 0);
            *(uint128_t *)(((char *)((void *)this)) + 208) = local_98;
            *(uint128_t *)(((char *)((void *)this)) + 224) = local_a8;
            if ((uint8_t)sub_14515d9e0(v4->f0x30_8, v4->f0x9c_32) != 0) {
                this->sub_1442193b0(v4, &local_98, &local_a8);
                *(uint128_t *)(((char *)((void *)this)) + 240) = local_98;
                *(uint128_t *)(((char *)((void *)this)) + 256) = local_a8;
            }
        }
        if (__builtin_expect(!!(this->f0x1a4_8 == 1), 0)) {
            v27 = this->f0x50_f32;
            if (1e-6f >= f32_max_x86(as_f32(as_u32(v27) ^ 0x80000000), v27)) {
                v28 = *(uint128_t *)(((char *)((void *)this)) + 48);
                *(uint128_t *)(((char *)((void *)this)) + 32) = *(uint128_t *)(((char *)((void *)this)) + 64);
            } else {
                v29 = *(uint32_u *)&g_14a958364;
                v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
                v31 = ((char *)((void *)this)) + 32;
                v32 = *(uint128_t *)v31;
                v33 = *(uint128_t *)(((char *)((void *)this)) + 48);
                v34 = *(uint128_t *)(((char *)((void *)this)) + 16);
                v35 = f32_fma(v27 * (as_f32((uint32_t)v30) + as_f32((uint32_t)v30)), this->f0x54_f32, 1.0f);
                v36 = v27 * v27 * as_f32((uint32_t)v30);
                v37 = v36 * as_f32((uint32_t)v30);
                v38 = (uint128_t)as_u32(1.0f / (v37 + v35));
                v39 = v_shuffle32x4(v38, v38, 0, 0, 0, 0);
                *(uint128_t *)v31 = v_fmul32x4(v39, v_fmuladd32x4(v_fsub32x4(v33, v34), v_shuffle32x4((uint128_t)as_u32(v36), (uint128_t)as_u32(v36), 0, 0, 0, 0), v32));
                v28 = v_fmul32x4(v_fmuladd32x4(v34, v_shuffle32x4((uint128_t)as_u32(v35), (uint128_t)as_u32(v35), 0, 0, 0, 0), v_fmuladd32x4(v33, v_shuffle32x4((uint128_t)as_u32(v37), (uint128_t)as_u32(v37), 0, 0, 0, 0), v_fmul32x4(v32, v30))), v39);
            }
            *(uint128_t *)(((char *)((void *)this)) + 16) = v28;
            local_98 = v28;
            v40 = this->f0xa0_f32;
            if (1e-6f >= f32_max_x86(as_f32(as_u32(v40) ^ 0x80000000), v40)) {
                v41 = *(uint128_t *)(((char *)((void *)this)) + 128);
                *(uint128_t *)(((char *)((void *)this)) + 112) = *(uint128_t *)(((char *)((void *)this)) + 144);
            } else {
                v42 = *(uint32_u *)&g_14a958364;
                v43 = v_shuffle32x4(v42, v42, 0, 0, 0, 0);
                v44 = ((char *)((void *)this)) + 112;
                v45 = *(uint128_t *)v44;
                v46 = *(uint128_t *)(((char *)((void *)this)) + 128);
                v47 = *(uint128_t *)(((char *)((void *)this)) + 96);
                v48 = f32_fma(v40 * (as_f32((uint32_t)v43) + as_f32((uint32_t)v43)), this->f0xa4_f32, 1.0f);
                v49 = v40 * v40 * as_f32((uint32_t)v43);
                v50 = v49 * as_f32((uint32_t)v43);
                v51 = (uint128_t)as_u32(1.0f / (v50 + v48));
                v52 = v_shuffle32x4(v51, v51, 0, 0, 0, 0);
                *(uint128_t *)v44 = v_fmul32x4(v52, v_fmuladd32x4(v_fsub32x4(v46, v47), v_shuffle32x4((uint128_t)as_u32(v49), (uint128_t)as_u32(v49), 0, 0, 0, 0), v45));
                v41 = v_fmul32x4(v_fmuladd32x4(v47, v_shuffle32x4((uint128_t)as_u32(v48), (uint128_t)as_u32(v48), 0, 0, 0, 0), v_fmuladd32x4(v46, v_shuffle32x4((uint128_t)as_u32(v50), (uint128_t)as_u32(v50), 0, 0, 0, 0), v_fmul32x4(v45, v43))), v52);
            }
            *(uint128_t *)(((char *)((void *)this)) + 96) = v41;
            local_a8 = v41;
            *(uint128_t *)(((char *)((void *)this)) + 208) = v28;
            *(uint128_t *)(((char *)((void *)this)) + 224) = v41;
            if ((uint8_t)sub_14515d9e0(v4->f0x30_8, v4->f0x9c_32) != 0) {
                this->sub_1442193b0(v4, &local_98, &local_a8);
                *(uint128_t *)(((char *)((void *)this)) + 240) = local_98;
                *(uint128_t *)(((char *)((void *)this)) + 256) = local_a8;
            }
            v53 = *(uint128_t *)(((char *)((void *)this)) + 32);
            v54 = v_shuffle32x4(v_fmul32x4(v53, v53), 0, 0, 1, 2, 7);
            v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
            if (1e-12f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7)))) {
                v56 = *(uint128_t *)(((char *)((void *)this)) + 112);
                v57 = v_shuffle32x4(v_fmul32x4(v56, v56), 0, 0, 1, 2, 7);
                v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
                if (1e-12f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7)))) {
                    this->f0x1a4_8 = 0;
                }
            }
        }
        v59 = v4->f0x30_8;
        v60 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v59 << 3))));
        v61 = (uint32_t)(((uint64_t)v4 - v60->f0x0_64) / v60->f0x8_32) & 0x1ffff;
        v62 = (((uint32_t)v59 & 0x1f) << 17) | v61 | ((*(uint32_u *)(v60->f0x28_64 + ((uint64_t)v61 << 2)) << 5) & 0xffc00000);
    } else {
        this->f0x194_64 = 0;
        this->f0x1a4_8 = 0;
        v62 = 0x1ffff;
    }
    this->f0x1a0_32 = v62;
    v63 = *(uint32_u *)(sub_1453159d0() + 64);
    v64 = (uint64_t)v63 & 0x1ffff;
    if (__builtin_expect(!!(v64 != 0x1ffff), 0)) {
        v65 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v63 >> 17) & 0x1f) << 3))));
        if (v65 != NULL) {
            v66 = *(uint32_u *)(v65->f0x28_64 + (v64 << 2));
            if (((v66 >> 17) & 0x3ff) == v63 >> 22) {
                v67 = v65->f0x30_32;
                if ((v66 & v67) == v67) {
                    v68 = (void *)v65->f0x0_64;
                    if (v68 != NULL) {
                        sub_140c795b0(((struct s_1400016d0_33 *)(((char *)(v68)) + (uint32_t)v64 * v65->f0x8_32)), &local_98, &local_a8);
                        *(uint128_t *)(((char *)((void *)this)) + 336) = local_98;
                        *(uint128_t *)(((char *)((void *)this)) + 352) = local_a8;
                    }
                }
            }
        }
    }
    v69 = (struct s_141209640_40 *)sub_14510c5f0();
    v70 = (struct s_140c795b0_0 *)v69->f0x28_64;
    if (__builtin_expect(!!(v70 != NULL), 0)) {
        v69 = (struct s_141209640_40 *)sub_140c795b0(v70, &local_98, &local_a8);
        *(uint128_t *)(((char *)((void *)this)) + 368) = local_98;
        *(uint128_t *)(((char *)((void *)this)) + 384) = local_a8;
    }
    return (uint64_t)v69;
}

uint64_t sub_141209df0(uint32_t a1)
{
    struct s_141209df0_32 *v1;

    v1 = (struct s_141209df0_32 *)sub_144da10f0(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_144f3ea40(((struct class_146628a10 *)(v1->f0x650_64)), 157);
}

int8_t class_1465b7840::sub_141209e20()
{
    uint64_t v1;

    ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(0,   &v1);
    return this->f0x194_32 == (uint32_t)v1;
}

int8_t class_1465b7840::sub_141209e40()
{
    uint64_t v1;

    ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(0,   &v1);
    return this->f0x198_32 == (uint32_t)v1;
}

void class_1465b7840::sub_141209e60(struct s_1400016d0_33 *a2)
{
    struct s_141209e60_32 *v1;

    this->f0x194_32 = 0;
    v1 = (struct s_141209e60_32 *)sub_144e4f2e0(a2->f0x9c_32);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        this->f0x194_32 = v1->f0x124_32;
    }
    return;
}
