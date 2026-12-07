#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14415f830.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/audio/audio_140073530.h"
#include "americas/src/sub_story/game/camera/camera_140092750.h"
#include "americas/src/sub_story/game/camera/camera_14013b300.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#include "americas/src/sub_story/game/peds/peds_1401ef860.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/camera/camera_1406b7620.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a88b20.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a88d60.h"
#include "americas/src/sub_story/game/camera/camera_142be1d80.h"
#include "americas/src/sub_story/game/network/network_143ddc830.h"
#include "americas/src/sub_story/game/camera/camera_1440aeb60.h"
#include "americas/src/sub_story/game/camera/camera_144395210.h"
#include "americas/src/sub_story/game/camera/camera_144395250.h"
#include "americas/src/sub_story/game/camera/camera_1443952d0.h"
#include "americas/src/sub_story/game/camera/camera_1443953d0.h"
#include "americas/src/sub_story/game/scene/scene_144a1e1b0.h"
#include "americas/src/sub_story/game/scene/scene_144a240b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"
#include "americas/src/sub_story/game/physics/physics_14525fbb0.h"
#include "americas/src/sub_story/game/camera/camera_14549f490.h"
#include "americas/src/sub_story/game/renderer/renderer_1454f86a0.h"

void sub_14415f830(struct s_144d9e2f0_0 *a1, void *a2)
{
    sub_144395210(a1, a2); return;
}

uint64_t sub_14415f840(uint128_t a1, uint128_t a2, uint128_t a3)
{
    uint64_t v1;
    uint32_t v2;

    if (!(as_f32((uint32_t)a2) > as_f32((uint32_t)a1))) {
        if (!(as_f32((uint32_t)a1) > as_f32((uint32_t)a2))) {
            v1 = as_f32((uint32_t)a1) == as_f32((uint32_t)a3);
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
        v2 = v_fcmp_ole32x4(a3, a2) | v_fcmp_ole32x4(a1, a3);
    } else {
        v2 = v_fcmp_ole32x4(a3, a2) & v_fcmp_ole32x4(a1, a3);
    }
    v1 = v2;
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

uint128_t sub_14415f880(struct s_14415f880_0 *a1, float a2)
{
    uint64_t v1, v2;
    uint128_t v3, v4, v5;
    float v6, v7;
    bool v8, v9;

    v1 = sub_144debca0(a1);
    v2 = sub_144debcd0(a1);
    ((void (*)(FD_ANYARGS))sub_144debdd0)(a1,   &v3);
    ((void (*)(FD_ANYARGS))sub_144debd00)(a1,   &v4);
    ((int8_t (*)(FD_ANYARGS))sub_144debda0)(a1,   &v5);
    if (a2 > 1.0f) {
        return 0;
    }
    if (0.0f > a2) {
        return 0;
    }
    v6 = a1->f0x48_f32;
    v7 = a1->f0x4c_f32;
    if (v6 == v7) {
        return v3;
    }
    v8 = f32_unordered(as_f32((uint32_t)v4), 0.0f);
    if (__builtin_expect(!!(!f32_lessgreater(as_f32((uint32_t)v4), 0.0f) && !v8), 0)) {
        v9 = f32_unordered(as_f32((uint32_t)v5), 0.0f);
        if (!f32_lessgreater(as_f32((uint32_t)v5), 0.0f) && !v9) {
            return v3;
        }
    }
    if (__builtin_expect(!!(!(as_f32((uint32_t)v5) > a2)), 1)) {
        if (a2 > 1.0f - as_f32((uint32_t)v4) && (uint8_t)v1 == 0) {
            v3 = insert128(v3, as_u32(as_f32((uint32_t)v3) * (1.0f - a2) / as_f32((uint32_t)v4)), 0, 32);
        }
    } else if ((uint8_t)v2 == 0) {
        v3 = insert128(v3, as_u32(as_f32((uint32_t)v3) * a2 / as_f32((uint32_t)v5)), 0, 32);
    }
    return v3;
}

void sub_14415f970(struct s_144d9e2f0_0 *a1, void *a2, uint128_t a3)
{
    sub_1443953d0(a1, a2, a3); return;
}

int8_t sub_14415f980(struct s_144d9e2f0_0 *a1, struct s_14415f9b0_0 *a2, void *a3)
{
    uint32_t local_1c;

    sub_144395250(a1, &local_1c);
    return sub_14415f9b0(a2, local_1c, a3);
}

int8_t sub_14415f9b0(struct s_14415f9b0_0 *a1, uint32_t a2, void *a3)
{
    uint8_t v1;
    uint8_t local_58[64];

    v1 = a1->f0x30_8;
    if (v1 == 3) {
        *(uint128_t *)&local_58[48] = 0;
        sub_144a1e1b0(((struct s_1400016d0_33 *)(a1)), a2, local_58);
        *(uint128_t *)a3 = *(uint128_t *)&local_58[48];
    }
    return v1 == 3;
}

void sub_14415f9f0(struct s_144d9e2f0_0 *a1, void *a2)
{
    sub_1443952d0(a1, a2); return;
}

int32_t sub_14415fa00(struct s_144d9e2f0_0 *a1, struct s_1401ef860_0 *a2, uint64_t a3)
{
    return sub_142be1fb0(a1, a2, a3);
}

struct class_1465adbf0 *class_1465adbf0::ctor(struct s_140007de0_32 *a2)
{
    uint64_t local_18;

    ((struct class_146187b70 *)((struct class_146187b70 *)this))->ctor_13();
    this->vt = ((struct class_1465adbf0_vtbl *)((void *)&g_1465adbf0));
    sub_14525fbb0(((char *)((void *)this)) + 8);
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    sub_1454f86a0(((struct s_140005030_32 *)(&local_18)), a2->f0x60_32, 0);
    this->f0x8_64 = local_18;
    return this;
}

struct class_1465adbf0 *class_1465adbf0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    v1 = this->f0x18_64;
    this->f0x14_32 = 0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

void class_1465adbf0::vf1(struct s_14000b810_32 *a2, uint128_t a3, uint64_t a4)
{
    uint32_t v1, v2, v4, v11, v14, v15, v22, v27, v29, v33, v35, v36, v47, v49, v50, v53, v56, v58, v60,
        v91;
    struct s_14415fac0_32 *v3;
    struct s_14415fac0_33 *v5;
    int32_t v6, v7, v8, v9, v20, v21;
    uint64_t v10, v12, v13, v17, v18, v24, v26, v34, v61, v66, v90;
    void *v16, *v19, *v25, *v28, *v30, *v48, *v51, *v59, *v69;
    struct s_14415fac0_34 *v23;
    struct s_14415fac0_35 *v31;
    struct s_14415f9b0_0 *v32;
    struct s_14415fac0_36 *v37;
    uint128_t v38, v39, v40, v41, v42, v43, v44, v45, v52, v54, v55, v57, v63, v64, v65, v67, v68, v70,
        v71, v72, v73, v74, v75, v76, v77, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89;
    float v46, v78;
    struct s_144a241e0_0 *v62;
    uint32_t local_1c0;
    uint32_t local_1bc;
    uint8_t local_1b8[16];
    uint8_t local_1a8[40];
    uint32_t local_17c;
    uint8_t local_178[16];
    uint8_t local_168[40];
    uint8_t local_13c[52];
    uint128_t local_108;
    uint8_t local_f8[44];
    uint8_t local_c8[16];

    v1 = this->f0x8_32;
    v2 = this->f0xc_32;
    *(uint64_u *)&local_1a8[32] = a4;
    sub_140073530(((struct class_14670d520 *)(local_c8)), v1, v2);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_c8[8]) == 0) {
        return;
    }
    this->f0x14_32 = 0;
    v3 = (struct s_14415fac0_32 *)sub_140a88d60(((struct s_140014c20_0 *)(local_c8)));
    if (v3 != NULL) {
        v4 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
    }
    *(ptr_u *)&local_1a8[16] = v3;
    *(uint64_u *)local_f8 = a2->f0x40_64;
    *(uint64_u *)&local_f8[8] = 0xffffffff;
    *(uint64_u *)&local_f8[16] = 0xffffffffffffffff;
    *(uint64_u *)&local_f8[24] = 0;
    *(uint32_u *)&local_f8[32] = a3;
    *(uint32_u *)&local_f8[36] = a3;
    *(uint32_u *)&local_f8[40] = 0xff123881;
    sub_144dd6e40(((struct s_144dd6e40_0 *)(local_f8)));
    v5 = ((struct s_140014650_34 *)(*(ptr_u *)local_f8));
    v6 = *(uint32_u *)&local_f8[8];
    v7 = v5->f0x1c_32 & 0x7fffffff;
    if (((v6 >= v7) | (v6 < *(int32_u *)&local_f8[16])) == 0) {
        v8 = v6;
        v9 = v7;
        do {
            v10 = v5->f0x20_64;
            if (v10 == 1) break;
            if (v10 == 0xffffffffffffffe0 - (uint64_t)v5) break;
            sub_140092750(local_1a8, ((uint64_t)(((char *)((void *)v5)) + 32 + v10 + (uint64_t)(uint32_t)((int32_t)(v8 + *(uint32_u *)&local_f8[12]) % v9) * 80)));
            v11 = this->f0x14_32;
            if (v11 != this->f0x10_32) {
                v12 = v11;
                v13 = this->f0x18_64;
            } else {
                v14 = (v11 < 2 ? 1 : v11 >> 1) + v11;
                v13 = sub_144d9c140(8, (uint64_t)v14 << 3);
                v15 = this->f0x14_32;
                v16 = (void *)this->f0x18_64;
                if (v15 != 0) {
                    v17 = (uint64_t)v15 << 3;
                    v18 = 0;
                    do {
                        v19 = (void *)(v13 + v18);
                        if (v19 != NULL) {
                            *(uint64_u *)v19 = *(uint64_u *)(((char *)(v16)) + v18);
                        }
                        v18 = v18 + 8;
                    } while (v17 != v18);
                    v16 = (void *)this->f0x18_64;
                }
                if (v16 == NULL) {
                    v12 = v15;
                } else {
                    sub_144d9c130(((uint64_t)(v16)));
                    v12 = this->f0x14_32;
                }
                this->f0x18_64 = v13;
                this->f0x10_32 = v14;
            }
            this->f0x14_32 = v12 + 1;
            if (v13 != 0) {
                *(uint64_u *)(v13 + ((uint64_t)(uint32_t)v12 << 3)) = *(uint64_u *)local_1a8;
            }
            sub_14549f490(((struct s_14549f490_0 *)(local_f8)));
            v20 = *(uint32_u *)&local_f8[8];
            if (v20 < *(int32_u *)&local_f8[16]) break;
            v5 = ((struct s_140014650_34 *)(*(ptr_u *)local_f8));
            v21 = v5->f0x1c_32 & 0x7fffffff;
            v8 = v20;
            v9 = v21;
        } while (v8 < v9);
    }
    v22 = this->f0x14_32;
    if (__builtin_expect(!!(v22 == 0), 0)) {
        v23 = ((struct s_1400189b0_35 *)(*(ptr_u *)&local_1a8[16]));
    } else {
        v24 = (uint64_t)v22 << 3;
        *(uint64_u *)&local_1a8[24] = 0;
        *(uint64_u *)&local_168[24] = 0;
        local_1c0 = 0;
        *(uint128_t *)local_1a8 = 0;
        *(uint128_t *)local_1b8 = 0;
        *(uint64_u *)&local_168[32] = v24;
        v25 = (void *)this->f0x18_64;
        v26 = 0;
        v27 = 0;
        v28 = NULL;
        v29 = 0;
        do {
            v30 = ((char *)(v25)) + v26;
            v31 = ((struct s_1400525e0_35 *)(*(ptr_u *)v30));
            if ((uint8_t)sub_14415f840(v31->f0x48_32, v31->f0x4c_32, a3) == 0) goto continue_b49;
            sub_14415f830(v31, &local_17c);
            v32 = (struct s_14415f9b0_0 *)sub_1441602e0(this->f0x8_32, this->f0xc_32, local_17c);
            if (v32 == NULL) goto continue_b49;
            sub_14415f9f0(((struct s_1400525e0_35 *)(*(uint64_u *)v30)), &local_1bc);
            v33 = local_1bc;
            if (v33 == 0xb33942be || v33 == 0x2d87846e) {
                v34 = sub_14415fa00(((struct s_1400525e0_35 *)(*(uint64_u *)v30)), ((struct s_1401ef860_0 *)(*(uint64_u *)&local_1a8[16])), ((uint64_t)(local_168)));
            } else {
                if (__builtin_expect(!!(v33 != 0x6720592), 1)) {
                    v35 = v27;
                    v24 = *(uint64_u *)&local_168[32];
                    v27 = v35;
                    goto continue_b49;
                }
                v34 = sub_14415f980(((struct s_1400525e0_35 *)(*(uint64_u *)v30)), v32, local_168);
            }
            if ((uint8_t)v34 == 0) {
                v36 = v27;
                v24 = *(uint64_u *)&local_168[32];
                v27 = v36;
            } else {
                sub_14415f970(((struct s_1400525e0_35 *)(*(uint64_u *)v30)), local_178, a3);
                v37 = ((struct s_1403b85a0_0 *)(*(ptr_u *)&local_1a8[32]));
                v38 = *(uint128_t *)(((char *)((void *)v37)) + 48);
                v39 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v38, v38, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v40 = *(uint128_t *)local_168;
                v41 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v40, v40, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v42 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v39, v39, 1, 3), v38), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v41, v41, 1, 3), v_fneg32x4(v40)));
                v43 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
                v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
                v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
                v46 = as_f32(rsqrtss((uint32_t)v45));
                *(float_u *)&local_178[8] = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v45)), 0, 32) & insert128(v45, as_u32(f32_fma(f32_fma(-0.5f, v46 * v46 * as_f32((uint32_t)v45), 0.5f), v46, v46) * as_f32((uint32_t)v45)), 0, 32))) - v37->f0x54_f32;
                if (local_1c0 != v27) {
                    v47 = local_1c0;
                    v48 = *(ptr_u *)&local_1a8[24];
                    v49 = v27;
                } else {
                    v50 = (v27 < 2 ? 1 : v27 >> 1) + v27;
                    v48 = (void *)sub_144d9c140(16, (uint64_t)v50 << 4);
                    v51 = *(ptr_u *)&local_168[24];
                    if (v27 != 0) {
                        memcpy(v48, v51, (uint64_t)v27 << 4);
                    }
                    if (v51 != NULL) {
                        sub_144d9c130(((uint64_t)(v51)));
                    }
                    *(ptr_u *)&local_1a8[8] = v48;
                    *(uint32_u *)local_1a8 = v50;
                    v47 = *(uint32_u *)&local_1a8[4];
                    v49 = v50;
                }
                v52 = *(uint128_t *)local_178;
                v53 = v47 + 1;
                *(ptr_u *)&local_1a8[24] = v48;
                *(uint32_u *)&local_1a8[4] = v53;
                local_1c0 = v53;
                *(uint128_t *)(((char *)(v48)) + ((uint64_t)v47 << 4)) = v52;
                local_108 = *(uint128_t *)local_178;
                v54 = sub_14415f880(((struct s_1400525e0_35 *)(*(uint64_u *)v30)), a3);
                sub_144160320(((void *)(*(uint64_u *)&local_1a8[32])), v54, ((struct s_140014c20_0 *)(&local_108)), local_168);
                v55 = *(uint128_t *)local_168;
                v56 = *(uint32_u *)&local_1b8[4];
                v57 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v55, v55, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                if (v56 != *(uint32_u *)local_1b8) {
                    v28 = *(ptr_u *)&local_1b8[8];
                } else {
                    v58 = (v56 < 2 ? 1 : v56 >> 1) + v56;
                    v28 = (void *)sub_144d9c140(16, (uint64_t)v58 << 4);
                    v59 = *(ptr_u *)&local_1b8[8];
                    if (__builtin_expect(!!(v56 != 0), 1)) {
                        memcpy(v28, v59, (uint64_t)v56 << 4);
                    }
                    if (__builtin_expect(!!(v59 != NULL), 0)) {
                        sub_144d9c130(((uint64_t)(v59)));
                    }
                    *(ptr_u *)&local_1b8[8] = v28;
                    *(uint32_u *)local_1b8 = v58;
                }
                v60 = v56 + 1;
                *(uint32_u *)&local_1b8[4] = v60;
                v61 = *(uint64_u *)&local_1a8[24];
                *(uint128_t *)(((char *)(v28)) + ((uint64_t)v56 << 4)) = v_fmuladd32x4(v_shuffle64x2(v57, v57, 1, 3), 0x4200000042000000, v55);
                *(uint64_u *)&local_168[24] = v61;
                v29 = v60;
                v24 = *(uint64_u *)&local_168[32];
                v27 = v49;
            }
        continue_b49:
            v26 = v26 + 8;
        } while (v24 != v26);
        if (*(uint32_u *)&local_1a8[4] == v29) {
            v62 = ((struct s_14013b300_32 *)(*(ptr_u *)&local_1a8[32]));
            v63 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v64 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v63), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v63, v63);
            v65 = v_fround_rtz32x4(v_fmul32x4(v64, 0));
            v66 = v_truncsats32to16x4(v_ftosi_rtz32x4(v65));
            v67 = v_shuffle32x4(v_fmul32x4(v65, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v66 << 64) | v66, 0, 1, -1, 4);
            *(uint128_t *)local_168 = v67;
            *(uint128_t *)local_178 = v67;
            sub_144a246a0(((struct s_1400095e0_32 *)(local_1a8)), v62, &local_1bc, ((uint64_t)(local_168)));
            sub_144a240b0(((struct s_1400095e0_32 *)(local_1b8)), v62, 0.0, local_13c, ((uint64_t)(local_178)));
            v68 = *(uint128_t *)local_168;
            v69 = ((char *)((void *)v62)) + 48;
            v70 = *(uint128_t *)v69;
            v71 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v68, v68, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v72 = *(uint128_t *)(((char *)((void *)v62)) + 16);
            v73 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v70, v70, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v74 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v71, v71, 1, 3), v_fneg32x4(v68)), v72), 0, 0, 1, 2, 7);
            v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
            v76 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v73, v73, 1, 3), v_fneg32x4(v70)), v72), 0, 0, 1, 2, 7);
            v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
            v78 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7))) - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7))) + *(float_u *)local_13c;
            *(uint128_t *)&local_13c[36] = v_sub16x8(v70, v68);
            v79 = v_shuffle32x4(v_fsub32x4(v70, v68), *(uint128_u *)&local_13c[36], 0, 1, 2, 7);
            v80 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v79, v79, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v81 = *(uint128_t *)local_178;
            v82 = (uint128_t)as_u32(f32_max_x86(v78, 0.0f));
            *(uint128_t *)&local_13c[20] = v81;
            v83 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v80, v80, 1, 3), v79), v81), *(uint128_u *)&local_13c[20], 0, 1, 2, 7);
            v84 = v_fround_rtz32x4(v_fmul32x4(v64, v83));
            v85 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v84));
            v86 = v_shuffle32x4(v_shuffle32x4(v83, v_fmuladd32x4(v_fneg32x4(v84), u128(0x4200000042000000, 0x4200000042000000), v83), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v85, v85, 0, 0, 0, 0), v83), 0, 1, 2, 7);
            *(uint128_t *)&local_13c[4] = v86;
            v87 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v72), v_shuffle32x4(v82, v82, 0, 0, 0, 0), v86), *(uint128_u *)&local_13c[4], 0, 1, 2, 7);
            v88 = v_fround_rtz32x4(v_fmul32x4(v64, v87));
            v89 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v88));
            *(uint128_t *)v69 = v_shuffle32x4(v_shuffle32x4(v87, v_fmuladd32x4(v_fneg32x4(v88), u128(0x4200000042000000, 0x4200000042000000), v87), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v89, v89, 0, 0, 0, 0), v87), 0, 1, 2, 7);
            v28 = *(ptr_u *)&local_1b8[8];
        }
        v23 = ((struct s_1400189b0_35 *)(*(ptr_u *)&local_1a8[16]));
        *(uint32_u *)&local_1b8[4] = 0;
        if (v28 != NULL) {
            sub_144d9c130(((uint64_t)(v28)));
        }
        v90 = *(uint64_u *)&local_1a8[8];
        if (v90 != 0) {
            sub_144d9c130(v90);
        }
    }
    if (v23 != NULL) {
        v91 = atomic_add32((uint64_t)&v23->f0x10_32, 0xffffffff);
        if (v91 == 1) {
            VCALL(v23, 0)(v23, 1);
        }
    }
    return;
}

void *sub_1441602e0(uint32_t a1, uint32_t a2, uint32_t a3)
{
    void *v1;
    uint8_t local_20[16];

    sub_140073530(((struct class_14670d520 *)(local_20)), a1, a2);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_20[8]) == 0) {
        v1 = NULL;
    } else {
        v1 = (void *)sub_140a88b20(((struct class_14670d520 *)(local_20)), a3);
    }
    return v1;
}

void sub_144160320(void *a1, uint128_t a2, struct s_144160320_2 *a3, void *a4)
{
    uint128_t v1, v2;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    local_48 = *(uint128_t *)a3;
    v1 = a3->f0x8_32;
    sub_143ddc9c0(&local_38, a1, &local_48, v1);
    v2 = local_38;
    local_68 = v2;
    local_78 = *(uint128_t *)a4;
    sub_1406b76f0(&local_58, a2, &local_68, &local_78);
    *(uint128_t *)a4 = local_58;
    return;
}
