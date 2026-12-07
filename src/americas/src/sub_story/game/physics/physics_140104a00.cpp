#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e380.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/scene/scene_140038eb0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/physics/physics_140066ad0.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/script/script_140193d70.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/vfx/vfx_14051ab40.h"
#include "americas/src/sub_story/game/task/ai_140554af0.h"
#include "americas/src/sub_story/game/task/ai_14069a000.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/scene/scene_14101e730.h"
#include "americas/src/sub_story/game/physics/physics_142117140.h"
#include "americas/src/sub_story/game/vfx/vfx_1424e9b50.h"
#include "americas/src/sub_story/game/physics/physics_1438e1f40.h"
#include "americas/src/sub_story/game/physics/physics_1447c2a60.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/scene/scene_144db7b20.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/physics/physics_144f856c0.h"
#include "americas/src/sub_story/game/physics/physics_144f856e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/renderer/renderer_144fad540.h"
#include "americas/src/sub_story/game/renderer/renderer_144fad5f0.h"
#include "americas/src/sub_story/game/peds/peds_145031140.h"
#include "americas/src/sub_story/game/peds/peds_145031160.h"
#include "americas/src/sub_story/game/network/network_145083020.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/task/ai_1451ea930.h"
#include "americas/src/sub_story/game/peds/peds_14526c340.h"
#include "americas/src/sub_story/game/renderer/renderer_145274e70.h"
#include "americas/src/sub_story/game/task/ai_1452eb880.h"
#include "americas/src/sub_story/game/task/ai_1453d8250.h"
#include "americas/src/sub_story/game/network/network_145490140.h"
#include "americas/src/sub_story/game/network/network_14553f3b0.h"
#include "americas/src/sub_story/game/physics/physics_14555faa0.h"
#include "americas/src/sub_story/game/physics/physics_1455841e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1455ad5e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/physics/physics_145723b00.h"

int8_t sub_140104a00(uint32_t a1, uint32_t a2)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_144dc3fc0(a1);
    if (__builtin_expect(!!(((uint8_t)((a2 >> 17) & 1) | (uint8_t)v1) == 0), 0)) {
        v2 = !((a2 >> 18) & 1);
    } else {
        v2 = 0;
    }
    return v2;
}

int8_t sub_140104a30(struct s_140104a30_0 *a1)
{
    struct s_140104a30_33 *v1;

    if (__builtin_expect(!!((uint8_t)sub_144dc3fc0(*(uint32_u *)(a1->f0x1160_64 + 156)) != 0), 0)) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_1409d3e70(0x7d371dcc, (__clobbered_rdx & 0xffffffffffffff00) | 1) != 0), 1)) {
        if ((uint8_t)sub_14526c780(*(uint32_u *)(a1->f0x1160_64 + 156)) != 0) {
            return 0;
        }
    }
    if ((a1->f0x1192_8 & 6) == 0) {
        v1 = (struct s_140104a30_33 *)a1->f0x1170_64;
        return v1->f0x168_f32 > 0.0f;
    }
    return 0;
}

int8_t class_1465431d0::vf60()
{
    uint128_t v1, v2, v3;
    uint128_t local_38;

    if (__builtin_expect(!!((uint8_t)sub_144facb70(((struct class_14653e240 *)(this))) != 0), 0)) {
        if (this->f0x55c_f32 > this->f0x588_f32 + 0.05f) {
            v1 = *(uint128_t *)((this->f0x8_64 & 0xfffffffffffffff0) + 80);
            sub_144e409c0(((struct class_14653e240 *)(this)), &local_38);
            v2 = v_shuffle32x4(v_fmul32x4(v1, local_38), 0, 0, 1, 2, 7);
            v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                return 1;
            }
        }
    }
    return 0;
}

uint64_t class_146535930__vf78(struct class_146535930 *self, uint64_t a2)
{
    int32_t v1;
    struct s_140104b60_32 *v2;

    v1 = (uint32_t)self->f0x155_8 - 3;
    if (v1 < 2 || (self->f0x154_8 & 1) == 0) {
        v2 = (struct s_140104b60_32 *)(uint64_t)v1;
    } else {
        v2 = (struct s_140104b60_32 *)self->f0x48_64;
        if (v2 != NULL) {
            v2 = (struct s_140104b60_32 *)sub_1450bb780(v2->f0x9c_32);
            if (v2 != NULL) {
                return VCALL(v2, 13)(v2, self, a2);
            }
        }
    }
    return (uint64_t)v2;
}

float sub_140104bc0(struct s_140104bc0_0 *a1, struct s_140104bc0_1 *a2, void *a3, uint16_t a4)
{
    uint128_t v1, v6, v7, v8, v10, v11, v12, v13, v14, v15, v16, v17, v19, v20, v21, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v36, v38, v39, v40, v41, v42, v47, v49, v51, v55, v57, v59,
        v60, v61, v62, v63, v64, v65, v67, v68, v69, v70, v71, v72, v73, v74, v75, v77, v80, v81, v87,
        v88, v89, v93, v94, v95, v96, v97, v98;
    float v2;
    uint8_t v3;
    struct s_140104bc0_38 *v4;
    struct s_140104bc0_37 *v5, *v22, *v56, *v85;
    struct s_140104bc0_39 *v9;
    uint64_t v18, v35, v54, v66, v76, v84, v86;
    void *v23, *v46, *v48, *v50, *v92;
    uint32_t v37, v43, v78;
    struct s_140104bc0_33 *v44;
    struct s_140104bc0_34 *v45;
    uint16_t v52, v53, v58, v83;
    struct s_140104bc0_40 *v79;
    struct s_140104bc0_43 *v82;
    struct s_1453d8250_0 *v90;
    bool v91;
    uint8_t local_148[24];
    uint8_t local_12c[4];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    if (a1 == NULL) {
        v1 = 0;
        v2 = 0.0f;
    } else {
        v3 = a1->f0x30_8;
        if (v3 == 2) {
            v4 = (struct s_140104bc0_38 *)sub_14515d910(a1->f0x9c_32);
            if (v4 == NULL || (int32_t)v4->f0x94_32 < 1) {
                v5 = ((struct s_14002eb40_35 *)(*(ptr_u *)(a2->f0x8_64 + 32)));
                v6 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v5)) + 32), *(uint128_u *)(((char *)((void *)v5)) + 48));
                v7 = (uint32_t)v6;
                v8 = v_fmin_x86_32x4(v_fmin_x86_32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_shuffle32x4(v6, v6, 1, 1, 5, 5)), v_shuffle32x4(v6, v6, 2, 2, 6, 6));
                v1 = 0;
                v2 = as_f32((uint32_t)v_fmin_x86_32x4(v_fmul32x4(v8, u128(0x3eb333333eb33333, 0x3eb333333eb33333)), v_fmax_x86_32x4(v_fadd32x4(v8, u128(0xbda3d70abda3d70a, 0xbda3d70abda3d70a)), 0)));
            } else {
                if (a4 == 0xffff) {
                    if (a3 == NULL) goto L_b34;
                    v9 = (struct s_140104bc0_39 *)sub_14069ac90(v4, ((void *)(*(uint64_u *)a3)));
                } else if ((uint8_t)sub_1452756b0(a4, local_148, local_12c) == 0) {
                    v9 = NULL;
                } else {
                    v9 = (struct s_140104bc0_39 *)sub_1452eb880(v4, *(uint32_u *)local_148);
                    if (v9 == NULL) {
                        v9 = ((struct s_140104bc0_39 *)(*(ptr_u *)v4->f0x98_64));
                    }
                }
                if (v9 != NULL) {
                    v10 = sub_144f856c0(v4);
                    v11 = (uint128_t)as_u32(as_f32((uint32_t)v10) + v9->f0x90c_f32);
                    sub_14051b850(((struct s_14002cd70_0 *)(v9)), local_148);
                    v12 = *(uint128_t *)local_148;
                    v13 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
                    goto L_b35;
                }
            L_b34:
                v14 = sub_144f856e0(v4);
                v15 = *(uint128_t *)(((char *)((void *)a1)) + 112);
                v16 = (uint32_t)v14;
                v17 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v15, v15, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v12 = v_fmuladd32x4(v_shuffle64x2(v17, v17, 1, 3), 0x4200000042000000, v15);
                v13 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
            L_b35:
                v18 = ((uint64_t)(sub_145031140(0)));
                if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v12, *(uint128_u *)(v18 + 16))) & 3) != 0) {
                    v1 = 0;
                } else if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(*(uint128_t *)v18, v12)) & 3) != 0) {
                    v1 = 0;
                } else {
                    local_f8 = v12;
                    v19 = (uint32_t)sub_145031160(&local_f8);
                    v1 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
                }
                v20 = v4->f0x110_32;
                v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
                if (as_f32((uint32_t)v21) >= 0.0f) {
                    v1 = v_fmul32x4(v21, v1);
                }
                v2 = as_f32((uint32_t)v_fmax_x86_32x4(v1, v13));
            }
        } else if (v3 == 4) {
            v22 = ((struct s_14002eb40_35 *)(*(ptr_u *)(a2->f0x8_64 + 32)));
            if ((uint8_t)sub_144f40600(a1->f0x9c_32) == 0) {
                v23 = ((char *)((void *)v22)) + 32;
            } else {
                v22 = (struct s_140104bc0_37 *)a1->f0x20_64;
                v23 = ((char *)((void *)v22)) + 64;
            }
            v24 = *(uint128_t *)(((char *)((void *)v22)) + 48);
            v25 = *(uint128_t *)v23;
            if ((a1->f0x100_8 & 0x20) != 0) {
                v2 = 0.0f;
            } else {
                v26 = v_fsub32x4(v25, v24);
                v27 = (uint32_t)v26;
                v28 = v_fmin_x86_32x4(v_fmin_x86_32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_shuffle32x4(v26, v26, 1, 1, 5, 5)), v_shuffle32x4(v26, v26, 2, 2, 6, 6));
                v2 = as_f32((uint32_t)v_fmin_x86_32x4(v_fmul32x4(v28, u128(0x3eb333333eb33333, 0x3eb333333eb33333)), v_fmax_x86_32x4(v_fadd32x4(v28, u128(0xbda3d70abda3d70a, 0xbda3d70abda3d70a)), 0)));
            }
            v29 = *(uint128_t *)(((char *)((void *)a2)) + 128);
            v30 = *(uint128_t *)(((char *)((void *)a2)) + 80);
            v31 = *(uint128_t *)(((char *)((void *)a2)) + 96);
            v32 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            v33 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v29, v29, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v34 = v_fmuladd32x4(v_shuffle64x2(v33, v33, 1, 3), 0x4200000042000000, v29);
            v35 = ((uint64_t)(sub_145031140(0)));
            v36 = *(uint128_t *)v35;
            if (!(as_f32((uint32_t)v34) >= as_f32((uint32_t)v36))) {
                v1 = 0;
            } else {
                v37 = movemask32x4(v_fcmp_ugt32x4(v34, *(uint128_u *)(v35 + 16)));
                if ((((uint8_t)((uint32_t)(v_fcmp_ugt32x4(v36, v34) >> 32) | v37) | ((uint8_t)v37 >> 1)) & 1) != 0) {
                    v1 = 0;
                } else {
                    local_108 = v34;
                    v38 = sub_145031160(&local_108);
                    v39 = (uint32_t)v25;
                    local_118 = v_fmuladd32x4(v32, v_shuffle32x4(v25, v25, 2, 2, 6, 6), v_fmuladd32x4(v31, v_shuffle32x4(v25, v25, 1, 1, 5, 5), v_fmuladd32x4(v30, v_shuffle32x4(v39, v39, 0, 0, 0, 0), v34)));
                    v40 = sub_145031160(&local_118);
                    v41 = (uint32_t)v24;
                    local_128 = v_fmuladd32x4(v32, v_shuffle32x4(v24, v24, 2, 2, 6, 6), v_fmuladd32x4(v31, v_shuffle32x4(v24, v24, 1, 1, 5, 5), v_fmuladd32x4(v30, v_shuffle32x4(v41, v41, 0, 0, 0, 0), v34)));
                    v42 = (uint128_t)as_u32((as_f32((uint32_t)v40) + as_f32((uint32_t)v38) + as_f32((uint32_t)sub_145031160(&local_128))) * 0.33333334f);
                    v1 = v_shuffle32x4(v42, v42, 0, 0, 0, 0);
                }
            }
        } else {
            if (v3 != 3) {
                v1 = 0;
                v2 = 0.0f;
                return f32_max_x86(as_f32((uint32_t)v1), v2);
            }
            v43 = a1->f0x9c_32;
            if ((uint8_t)sub_1455841e0(v43) != 0) {
                return 0.0f;
            }
            v44 = ((struct class_146208640 *)(*(ptr_u *)(((char *)(sub_144e25990(v43))) + 24)));
            v45 = (struct s_140104bc0_34 *)v44->f0x1a8_64;
            v46 = ((char *)((void *)v44)) + 96;
            v47 = *(uint128_t *)v46;
            v48 = ((char *)((void *)v44)) + 112;
            v49 = v_shuffle32x4(v47, *(uint128_u *)v48, 3, 0, 7, 4);
            *(ptr_u *)&local_148[16] = v45;
            v50 = *(ptr_u *)(v45->f0x10_64 + 32);
            v51 = v_fsub32x4(*(uint128_t *)(((char *)(v50)) + 32), *(uint128_u *)(((char *)(v50)) + 48));
            if (a3 == NULL || *(uint32_u *)a3 == 0) {
                if (__builtin_expect(!!(a2 == NULL), 0)) {
                    v52 = 0xffff;
                    v53 = 0xffff;
                    v54 = 0;
                    v55 = *(uint128_t *)(((char *)((void *)v44)) + 128);
                    goto L_b50;
                }
                sub_1451986d0(a2, ((struct s_1402c5990_0 *)(local_148)));
                v54 = *(uint64_u *)local_148;
                v52 = v54 >> 32;
                v53 = v54 >> 48;
            } else {
                v54 = *(uint64_u *)a3;
                v52 = v54 >> 32;
                v53 = v54 >> 48;
                if (__builtin_expect(!!(a2 == NULL), 1)) {
                    v55 = *(uint128_t *)(((char *)((void *)v44)) + 128);
                    goto L_b50;
                }
            }
            if ((void *)v44 == a2) {
                v56 = ((struct s_14002eb40_35 *)(*(ptr_u *)(a2->f0x8_64 + 32)));
                if (__builtin_expect(!!(v56 == NULL), 0)) {
                    v57 = 0;
                } else if (v56->f0x10_8 != 6 || v52 == 0xfffe) {
                    v57 = 0;
                } else {
                    v58 = (uint16_t)sub_1403dc2f0(a2, v52);
                    if (__builtin_expect(!!(v58 == 0xffff || v58 >= v56->f0x9a_16), 0)) {
                        v57 = 0;
                    } else {
                        v57 = *(uint128_t *)(v56->f0x78_64 + ((uint32_t)v58 << 6) + 48);
                    }
                }
                v59 = *(uint128_t *)(((char *)((void *)a2)) + 128);
                v60 = (uint32_t)v57;
                v61 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v59, v59, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v62 = v_fmuladd32x4(v_shuffle64x2(v61, v61, 1, 3), 0x4200000042000000, v59);
                v63 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v64 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v63), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v63, v63);
                v65 = v_fround_rtz32x4(v_fmul32x4(v62, v64));
                v66 = v_truncsats32to16x4(v_ftosi_rtz32x4(v65));
                v67 = ((uint128_t)v66 << 64) | v66;
                v68 = v_shuffle32x4(v_shuffle32x4(v62, v_fmuladd32x4(v_fneg32x4(v65), u128(0x4200000042000000, 0x4200000042000000), v62), 4, 5, 2, 3), v67, 0, 1, 2, 4);
                v69 = v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)a2)) + 112), 4, 5, 6, 3), v_shuffle32x4(v57, v57, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)a2)) + 96), 4, 5, 6, 3), v_shuffle32x4(v57, v57, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v60, v60, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a2)) + 80), v68)));
                v70 = v_shuffle32x4(v69, v67, 0, 1, 2, 4);
                v71 = v_fround_rtz32x4(v_fmul32x4(v70, v64));
                v72 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v71));
                v55 = v_shuffle32x4(v_shuffle32x4(v69, v_fmuladd32x4(v_fneg32x4(v71), u128(0x4200000042000000, 0x4200000042000000), v70), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v72, v72, 0, 0, 0, 0), v68), 0, 1, 2, 7);
            } else {
                v55 = *(uint128_t *)(((char *)((void *)a2)) + 128);
            }
        L_b50:
            v73 = v_fmul32x4(v51, v_fadd32x4(v_shuffle32x4(v47, v49, 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)));
            v74 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v55, v55, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v75 = v_fmuladd32x4(v_shuffle64x2(v74, v74, 1, 3), 0x4200000042000000, v55);
            v76 = ((uint64_t)(sub_145031140(0)));
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v75, *(uint128_u *)(v76 + 16))) & 3) != 0 || (~(uint8_t)movemask32x4(v_fcmp_ole32x4(*(uint128_t *)v76, v75)) & 3) != 0) {
                v1 = 0;
            } else {
                local_d8 = v75;
                v77 = (uint32_t)sub_145031160(&local_d8);
                v1 = v_shuffle32x4(v77, v77, 0, 0, 0, 0);
            }
            v78 = a1->f0x9c_32;
            v79 = (struct s_140104bc0_40 *)sub_144e63d10(v78);
            v80 = *(uint32_u *)(g_146174728 + ((uint64_t)(*(uint8_t *)(((char *)(sub_144e63d60(((struct class_1463e5de0 *)(a1->f0x20_64)), ((struct class_14653e240 *)(v79))))) + 12) == 4) << 2));
            v81 = v_fmul32x4(v_shuffle32x4(v80, v80, 0, 0, 0, 0), v_shuffle32x4(v73, v73, 2, 2, 6, 6));
            if ((void *)v44 == a2) {
                v82 = (struct s_140104bc0_43 *)sub_1450f21c0(v78);
                v83 = (uint16_t)sub_140193d70(v44, (uint32_t)v54 | (((uint64_t)v52 << 32) | ((uint64_t)v53 << 48)), 1);
                if (__builtin_expect(!!(v83 == 0xffff), 0)) {
                    v84 = 0xffffffffffffffff;
                } else {
                    v84 = *(int16_u *)(*(uint64_u *)(v44->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)v83 * 5) << 4) + 72);
                }
                if ((v82->f0x56e_8 & 4) != 0) {
                    v2 = as_f32((uint32_t)v81);
                    return f32_max_x86(as_f32((uint32_t)v1), v2);
                }
                if (*(uint16_u *)(*(uint64_u *)(*(uint64_u *)&local_148[16] + 32) + v84 * 112 + 24) == 0) {
                    v85 = ((struct s_14002eb40_35 *)(*(ptr_u *)(a2->f0x8_64 + 32)));
                    if (v85->f0x10_8 == 6 && v52 != 0xfffe) {
                        v86 = ((uint64_t)(sub_1403dc2f0(a2, v52)));
                        v85 = ((struct s_14002eb40_35 *)(*(ptr_u *)(v85->f0x70_64 + ((uint64_t)(uint16_t)v86 << 3))));
                    }
                    v87 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v85)) + 32), *(uint128_u *)(((char *)((void *)v85)) + 48));
                    v88 = (uint32_t)v87;
                    v89 = v_fmul32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v_shuffle32x4(v88, v88, 0, 0, 0, 0), v_shuffle32x4(v87, v87, 1, 1, 5, 5)), v_shuffle32x4(v87, v87, 2, 2, 6, 6)), u128(0x3f4000003f400000, 0x3f4000003f400000));
                } else {
                    sub_1438e1f40(local_148, v44);
                    v89 = *(uint128_t *)local_148;
                }
                v2 = as_f32((uint32_t)v_fadd32x4(v89, v1));
            } else {
                v90 = (struct s_1453d8250_0 *)sub_144eda820(v78);
                if (v44->f0x10_32 == 0) {
                    v2 = as_f32((uint32_t)v81);
                    return f32_max_x86(as_f32((uint32_t)v1), v2);
                }
                if (__builtin_expect(!!((uint8_t)sub_144db7b20(v78) == 0), 0)) {
                    v91 = v79 == NULL;
                    if (v91 || (v79->f0x238_8 & 4) == 0) {
                        if (v90 != NULL) {
                            if ((uint8_t)sub_1453d8250(v90, 0, 0, 1) != 0) goto L_b63;
                        }
                        if ((a1->f0xed_8 & 1) == 0 && (v91 || (v79->f0x238_8 & 8) == 0)) {
                            v2 = as_f32((uint32_t)v81);
                            return f32_max_x86(as_f32((uint32_t)v1), v2);
                        }
                    }
                }
            L_b63:
                v92 = *(ptr_u *)(v44->f0x8_64 + 32);
                v93 = v_fsub32x4(*(uint128_t *)(((char *)(v92)) + 32), *(uint128_u *)(((char *)(v92)) + 48));
                v94 = (uint32_t)v93;
                v95 = rcpps(v73);
                v96 = v_select32x4(v_fcmp_oeq32x4(v73, 0), u128(0xbeb33333beb33333, 0xbeb33333beb33333), v_fmuladd32x4(v_fmuladd32x4(v93, *(uint128_u *)v48 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmuladd32x4(*(uint128_u *)v46 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v93, v93, 1, 1, 5, 5), v_fmul32x4(*(uint128_u *)(((char *)((void *)v44)) + 80) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v94, v94, 0, 0, 0, 0)))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v73, v95, u128(0xbf800000bf800000, 0xbf800000bf800000))), v95, v95), u128(0xbeb33333beb33333, 0xbeb33333beb33333)));
                v97 = rcpps(u128(0x3ee666673ee66667, 0x3ee666673ee66667));
                sub_1438e1f40(&local_e8, v44);
                v98 = local_e8;
                v2 = as_f32((uint32_t)v_fadd32x4(v_fmuladd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_shuffle32x4(v96, v96, 2, 2, 6, 6), v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v97), u128(0x3ee666673ee66667, 0x3ee666673ee66667), u128(0x3f8000003f800000, 0x3f8000003f800000)), v97, v97)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fsub32x4(v81, v98), v98), v1));
            }
        }
    }
    return f32_max_x86(as_f32((uint32_t)v1), v2);
}

void class_146530210__vf9(uint64_t a1, uint64_t a2, struct s_1401054a0_2 *a3)
{
    a3->f0x0_64 = a3->f0x0_64 + 112;
    a3->f0x8_32 = a3->f0x8_32 + 4;
    return;
}

struct class_14667b950 *class_14667b950::ctor(uint128_t a2)
{
    void *v1;

    ((struct class_146209118 *)((struct class_146209118 *)this))->ctor_14();
    this->vt = ((struct class_14667b950_vtbl *)((void *)&g_14667af70));
    this->f0x10_32 = 511;
    this->f0x14_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 48) = v256(0, 0, 0, 0);
    v1 = ((char *)((void *)this)) + 64;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)this)) + 96) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 104) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 32) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 40) = 0x3d23d70a00000000;
    this->f0x3c_32 = 1;
    this->vt = ((struct class_14667b950_vtbl *)((void *)&g_14667b950));
    this->f0x10_8 = 0;
    this->f0x5c_32 = 0;
    this->f0x4c_32 = 0;
    *(uint128_t *)v1 = v_shuffle32x4(0, *(uint128_u *)v1, 0, 1, 2, 7);
    sub_144fad540(this, a2);
    return this;
}

void sub_140105560(struct s_140105560_0 *a1, struct s_140105560_1 *a2, void *a3)
{
    struct s_140105560_33 *v1;
    struct s_140105560_34 *v2;
    uint32_t v3, v7, v9, v12, v15, v30, v31, v40, v41, v44, v46, v48, v60, v140, v286, v287, v288, v289,
        v291, v292, v300, v309, v310;
    struct s_140105560_36 *v4, *v6, *v8, *v11;
    uint8_t v5, v18, v277, v281, v307, v308, v314, v315;
    int16_t v10, v13, v16, v19, v32, v35, v59, v64, v65, v70, v71, v311, v316, v319, v320;
    uint64_t v14, v20, v21, v22, v23, v25, v26, v27, v28, v34, v37, v38, v43, v56, v61, v94, v95, v138,
        v230, v231, v236, v237, v241, v242, v274, v275, v276, v282, v283, v284, v285, v295, v299, v302,
        v313, v318, v321, v322, v323, v324, v325;
    bool v17, v24, v29, v33, v36, v42, v45, v50, v54, v290, v297, v301, v303, v306, v312, v317, v326;
    void *v39, *v66, *v77, *v79, *v113, *v148, *v153, *v177, *v243, *v269, *v293, *v298;
    int64_t v47, v49, v51, v52, v53, v294, v296, v304, v305;
    struct s_140105560_35 *v55;
    struct s_140105560_38 *v57;
    struct s_140105560_39 *v58;
    struct s_140105560_43 *v62;
    float v63, v83, v84, v85, v86, v88, v89, v90, v212, v213, v220, v221, v223, v278;
    uint128_t v67, v73, v75, v76, v78, v80, v81, v82, v87, v91, v92, v93, v96, v97, v98, v99, v100, v101,
        v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v114, v115, v116, v117, v118,
        v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134,
        v135, v136, v137, v142, v143, v144, v145, v146, v147, v149, v150, v151, v152, v154, v155, v156,
        v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168, v169, v171, v172, v173,
        v174, v175, v176, v178, v179, v180, v181, v182, v183, v184, v185, v186, v187, v188, v189, v190,
        v191, v192, v193, v194, v195, v196, v197, v198, v199, v200, v201, v202, v203, v204, v205, v206,
        v207, v208, v209, v210, v211, v214, v215, v216, v217, v218, v219, v222, v224, v225, v226, v227,
        v228, v229, v232, v233, v234, v235, v238, v239, v244, v245, v246, v247, v248, v249, v250, v251,
        v252, v253, v254, v255, v256, v257, v258, v259, v260, v261, v262, v263, v264, v265, v266, v267,
        v268, v270, v271, v272, v273, v280;
    uint16_t v68;
    struct s_140105560_45 *v69;
    struct s_140105560_48 *v72, *v141;
    struct s_140105560_49 *v74;
    struct s_145083e10_2 *v139;
    struct s_140105560_50 *v170;
    struct s_140105560_52 *v240;
    struct s_140105560_51 *v279;
    uint32_t local_2b8;
    uint8_t local_2b4[16];
    uint32_t local_2a4;
    uint64_t local_2a0;
    uint8_t local_298[16];
    uint8_t local_288[112];
    uint8_t local_218[64];
    uint8_t local_1d8[80];
    uint32_t local_184;
    uint8_t local_180[4];
    uint32_t local_17c;
    uint8_t local_178[80];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    if ((uint8_t)sub_144faca00(a1) == 0) {
        return;
    }
    v1 = (struct s_140105560_33 *)a1->f0x1160_64;
    v2 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    if (v2->f0x8_8 == 0) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(  &v2);
    }
    *(ptr_u *)&local_2b4[4] = a2;
    if (v1 == NULL) {
        v3 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
        v4 = NULL;
        local_2b8 = v3;
    } else {
        v5 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
        v4 = (struct s_140105560_36 *)sub_144e25990(v1->f0x9c_32);
        if (v4 == NULL) {
            v6 = v4;
            v7 = ((uint64_t)v6 & 0xffffffffffffff00) | 1;
            local_2b8 = v7;
        } else if (v5 == 0) {
            v8 = v4;
            v9 = ((uint64_t)v8 & 0xffffffffffffff00) | 1;
            local_2b8 = v9;
        } else {
            v10 = v4->f0x14_16;
            v11 = (struct s_140105560_36 *)((uint64_t)v10 & 0xff);
            if ((uint64_t)v11 != 255) {
                if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)(uint64_t)v11 >> 6) << 3) + 5016) >> ((uint64_t)v10 & 0x3f)) & 1) {
                    v12 = ((uint64_t)v11 & 0xffffffffffffff00) | 1;
                    local_2b8 = v12;
                    goto L_b44;
                }
            }
            v13 = ((uint32_t)v10 & 0xffffff00) + (uint64_t)v11 + 256;
            v14 = v10;
            v15 = v10;
            for (;;) {
                v16 = atomic_cas16((uint64_t)&v4->f0x14_8, (uint16_t)v14, v13);
                v17 = (uint16_t)v14 == v16;
                v14 = v17 ? v14 : (v14 & 0xffffffffffff0000) | v16;
                if (v17) break;
                v13 = (uint32_t)v14 + 256;
                v15 = v14;
            }
            *(ptr_u *)&local_1d8[72] = a3;
            if ((uint16_t)v15 > 255) {
                if (__builtin_expect(!!((uint8_t)v15 != 255), 0)) {
                    v18 = v15;
                } else {
                    do {
                        v19 = v4->f0x14_16;
                    } while ((uint8_t)v19 == 255);
                    v18 = v19;
                }
            } else {
                for (;;) {
                continue_1401056cf:
                    v20 = *(uint64_u *)&g_14a9b3da8;
                    v18 = v20 >> 32;
                    if ((uint16_t)(v20 >> 32) == 64) continue;
                    v21 = v20 >> 48;
                    v22 = (uint32_t)(v20 + 1) | ((v21 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v21 << 1)) << 48));
                    v23 = atomic_cas64((uint64_t)&g_14a9b3da8, v20, v22);
                    v24 = v20 == v23;
                    if (!v24) {
                        v25 = v24 ? v20 : v23;
                        for (;;) {
                            v18 = v25 >> 32;
                            if ((uint16_t)(v25 >> 32) == 64) goto continue_1401056cf;
                            v26 = v25 >> 48;
                            v27 = (uint32_t)(v25 + 1) | ((v26 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v26 << 1)) << 48));
                            v28 = atomic_cas64((uint64_t)&g_14a9b3da8, v25, v27);
                            v29 = v25 == v28;
                            if (v25 != v28) {
                                v25 = v29 ? v25 : v28;
                            } else {
                                break;
                            }
                        }
                    }
                    if (v18 <= 63) break;
                }
                v30 = v18;
                v31 = v15 | 0x100;
                v32 = atomic_cas16((uint64_t)&v4->f0x14_8, (uint16_t)v31, (uint16_t)(v30 | 0x100));
                v33 = (uint16_t)v31 == v32;
                if (!v33) {
                    v34 = v33 ? (uint64_t)v31 : ((uint64_t)v31 & 0xffffffffffff0000) | v32;
                    for (;;) {
                        v35 = atomic_cas16((uint64_t)&v4->f0x14_8, (uint16_t)v34, (uint16_t)(((uint32_t)v34 & 0xffffff00) | v30));
                        v36 = (uint16_t)v34 == v35;
                        if ((uint16_t)v34 != v35) {
                            v34 = v36 ? v34 : (v34 & 0xffffffffffff0000) | v35;
                        } else {
                            break;
                        }
                    }
                }
            }
            v37 = (uint64_t)v18 * 24;
            v38 = v37 + (uint64_t)g_14a9b3708;
            v39 = ((char *)((void *)g_14a9b3710)) + v37;
            v40 = *(uint32_u *)v38;
            for (;;) {
            continue_b27:
                if (__builtin_expect(!!((v40 & 0x1ff0000) == 0), 1)) {
                    v41 = atomic_cas32(v38, v40, v40 + 1);
                    v42 = v40 == v41;
                    if (v40 == v41) break;
                    v40 = v42 ? (uint64_t)v40 : (uint64_t)v41;
                } else {
                    v43 = v40;
                    v44 = atomic_cas32(v38, v40, v40 + 256);
                    v45 = v40 == v44;
                    if (v40 != v44) {
                        v40 = v45 ? v43 : (uint64_t)v44;
                        continue;
                    }
                    v46 = ((uint32_t)*(uint64_u *)v39 >> 7) & 0xffffff;
                    v47 = *(uint64_u *)v39;
                    v48 = v46;
                    while (v48 != 0) {
                        if (__builtin_expect(!!(v47 < 4294967296), 0)) {
                            pause();
                            v47 = *(uint64_u *)v39;
                        } else {
                            v49 = atomic_cas64((uint64_t)v39, (uint64_t)v47, (uint64_t)(v47 + -4294967296));
                            v50 = v47 == v49;
                            v51 = v50 ? v47 : v49;
                            if (v47 == v51) {
                                v40 = v43;
                                goto continue_b27;
                            }
                            v47 = v51;
                        }
                        v48 = v48 - 1;
                    }
                    v52 = *(uint64_u *)v39;
                    do {
                        *(uint64_u *)local_288 = v52;
                        for (; v52 <= 4294967295; v52 = *(uint64_u *)local_288) {
                            if (__builtin_expect(!!((uint8_t)sub_140006180(v39, 1, local_288) != 0), 1)) {
                                v40 = v43;
                                goto continue_b27;
                            }
                        }
                        v53 = atomic_cas64((uint64_t)v39, (uint64_t)v52, (uint64_t)(v52 + -4294967296));
                        v54 = v52 == v53;
                        v52 = v54 ? v52 : v53;
                    } while (*(uint64_u *)local_288 != (uint64_t)v52);
                    v40 = v43;
                }
            }
            a3 = *(ptr_u *)&local_1d8[72];
            v55 = ((struct s_140038eb0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
            local_2b8 = 0;
            v56 = (uint64_t)v55 + ((uint64_t)((uint32_t)v18 >> 6) << 3) + 5016;
            *(uint64_u *)v56 = *(uint64_u *)v56 | ((uint64_t)1 << (v18 & 0x3f));
            a2 = ((struct s_140105560_1 *)(*(ptr_u *)&local_2b4[4]));
        }
    }
L_b44:
    v57 = ((struct class_146208640 *)(*(ptr_u *)(((char *)(sub_144e25990(*(uint32_u *)(a1->f0x1160_64 + 156)))) + 24)));
    *(uint64_u *)local_298 = 0x2000000;
    local_2a0 = (v57->f0x100_64 & 0x1002015eb35e0) + 0xc0000000;
    sub_145490140(a1, local_218, local_1d8);
    v58 = (struct s_140105560_39 *)a1->f0x980_64;
    if (v58 == NULL) {
        v59 = (uint16_t)sub_140554af0(v57, a1->f0x11ae_16);
        if (v59 == 0xffff || (a1->f0x1190_64 & 0x100000000) != 0) {
            sub_14553f3b0(*(uint32_u *)(a1->f0x1160_64 + 156), a1->f0x11b0_16, ((struct s_1402c5990_0 *)(local_288)));
            v60 = *(uint32_u *)local_288;
            v61 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v60 << 4);
            if (*(uint16_u *)(v61 + 8) == (uint16_t)(v60 >> 16)) {
                v62 = ((struct s_140105560_43 *)(*(ptr_u *)v61));
                if (v62 != NULL) {
                    v58 = ((struct s_14002eb40_35 *)(*(ptr_u *)(v62->f0x8_64 + 32)));
                    if (v58 != NULL) {
                        if (v58->f0x10_8 != 6) {
                            v63 = 0.0f;
                            goto L_b64;
                        }
                        v64 = *(uint16_u *)&local_288[4];
                        if (v64 == 0xfffe) {
                            v63 = 0.0f;
                            goto L_b64;
                        }
                        v65 = (uint16_t)sub_1403dc2f0(v62, v64);
                        if (v65 != 0xffff && v65 < v58->f0x9a_16) {
                            v58 = ((struct s_14002eb40_35 *)(*(ptr_u *)(v58->f0x70_64 + ((uint64_t)v65 << 3))));
                            if (v58 != NULL) {
                                v63 = 0.0f;
                                goto L_b64;
                            }
                        }
                    }
                }
            }
            if (__builtin_expect(!!((a1->f0x1190_64 & 0x100000000) != 0), 0)) {
                if (__builtin_expect(!!(sub_145723b00(a1) == 0), 1)) {
                    v58 = (struct s_140105560_39 *)((a2->f0x28_64 + 15) & 0xfffffffffffffff0);
                    v66 = ((char *)((void *)v58)) + 128;
                    if ((uint64_t)v66 > a2->f0x38_64) {
                        v58 = NULL;
                    } else {
                        a2->f0x28_64 = (uint64_t)v66;
                        if (v58 != NULL) {
                            ((struct class_14667b440 *)((struct class_14667b440 *)v58))->ctor_2();
                        }
                    }
                    local_f8 = u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd);
                    sub_142117140(((struct class_14667b440 *)(v58)), &local_f8);
                    v67 = (uint128_t)as_u32(a1->f0x1290_f32 + -0.05f);
                    local_108 = v_shuffle32x4(v67, v67, 0, 0, 0, 0);
                    sub_14101e730(((struct class_14667b440 *)(v58)), &local_108);
                    v63 = 0.0f;
                    goto L_b64;
                }
            }
            v68 = a1->f0x11ae_16;
            if (v68 == -1) {
                v58 = NULL;
                v63 = 0.0f;
            } else {
                v69 = (struct s_140105560_45 *)v57->f0x1a8_64;
                v70 = *(uint16_u *)(v69->f0x20_64 + (int64_t)v68 * 112 + 26);
                if (v70 == 0xffff) {
                    v58 = NULL;
                    v63 = 0.0f;
                } else {
                    v71 = *(uint16_u *)(v69->f0x28_64 + ((uint32_t)((uint64_t)v70 * 5) << 4) + 74);
                    if (v71 == 0xffff) {
                        v58 = NULL;
                        v63 = 0.0f;
                    } else {
                        v58 = ((struct s_14002eb40_35 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)(v69->f0x10_64 + 32) + 112) + ((uint64_t)v71 << 3))));
                        v63 = 0.0f;
                    }
                }
            }
        } else {
            v58 = ((struct s_14002eb40_35 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)(v57->f0x8_64 + 32) + 112) + ((uint64_t)v59 << 3))));
            v63 = 0.0f;
        }
    } else {
        v63 = a1->f0x1280_f32;
    }
L_b64:
    *(ptr_u *)&local_288[104] = v58;
    v72 = (struct s_140105560_48 *)a1->f0x1180_64;
    v73 = *(uint128_t *)&local_218[32];
    v74 = (struct s_140105560_49 *)a2->f0x10_64;
    v75 = *(uint128_t *)&v72->f0x10_32;
    v76 = *(uint128_t *)v74;
    v77 = ((char *)((void *)v74)) + 16;
    v78 = *(uint128_t *)v77;
    v79 = ((char *)((void *)v74)) + 32;
    v80 = *(uint128_t *)v79;
    v81 = v_shuffle32x4(v_fmul32x4(v75, v73), 0, 0, 1, 2, 7);
    v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
    v83 = f32_fma(a1->f0x388_f32, v74->f0x8_f32, f32_fma(a1->f0x384_f32, v74->f0x4_f32, as_f32((uint32_t)v76) * a1->f0x380_f32));
    *(uint32_u *)local_2b4 = (uint32_t)sub_14518e0c0(a1);
    *(uint128_t *)&local_288[80] = v73;
    v84 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7)));
    v85 = *(float_u *)(((char *)((void *)a1)) + ((uint64_t)(as_f32(as_u32(v83) & 0x7fffffff) > 0.95f) << 2) + 2684);
    local_2a4 = as_u32(v85);
    if (__builtin_expect(!!(!(v84 > 0.0f)), 0)) {
        *(uint32_u *)&local_2b4[12] = 0;
        v86 = a1->f0x904_f32;
        v87 = 0;
    } else {
        v88 = 1.0f / v84;
        v89 = f32_max_x86(0.0f, v85 - a1->f0x1290_f32) * v88;
        v90 = (v85 + v72->f0x6c_f32 - v72->f0x30_f32) * v88;
        *(float_u *)&local_2b4[12] = v89;
        v91 = (uint128_t)as_u32(f32_max_x86(0.0f, v90));
        v86 = v89 + a1->f0x904_f32;
        v87 = v_fmul32x4(v75, v_shuffle32x4(v91, v91, 0, 0, 0, 0));
    }
    v92 = *(uint128_t *)&local_1d8[16];
    v93 = *(uint128_t *)&local_1d8[32];
    v94 = local_2a0;
    v95 = *(uint64_u *)local_298;
    v96 = *(uint32_u *)&local_1d8[8];
    v97 = (uint128_t)as_u32(v63 * 0.63661975f);
    v98 = v_shuffle32x4(v97, v97, 0, 0, 0, 0);
    v99 = v_ftosi_rtz32x4(v_fadd32x4(v98, (v98 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v100 = v_sitof32x4(v99);
    v101 = v_fmuladd32x4(v100, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v100, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v63), (uint128_t)as_u32(v63), 0, 0, 0, 0)));
    v102 = v_fmul32x4(v101, v101);
    v103 = v_fmuladd32x4(v102, v_fmuladd32x4(v102, v_fmuladd32x4(v102, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v104 = v_fmul32x4(v102, v101);
    v105 = v_fmuladd32x4(v104, v_fmuladd32x4(v102, v_fmuladd32x4(v102, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v101);
    v106 = v99 & u128(0x100000001, 0x100000001);
    v107 = v_select32x4(v_eq32x4(v106, 0), v105, v103);
    v108 = v_select32x4(v_sub32x4(0, v106), v105, v103);
    v109 = *(uint32_u *)&local_1d8[48];
    v110 = v_select32x4(v_eq32x4(v_sub32x4(v99, v_eq32x4(v104, v104)) & u128(0x200000002, 0x200000002), 0), v108, v108 ^ u128(0x8000000080000000, 0x8000000080000000));
    v111 = v_select32x4(v_eq32x4(v99 & u128(0x200000002, 0x200000002), 0), v107, v107 ^ u128(0x8000000080000000, 0x8000000080000000));
    v112 = *(uint32_u *)&local_1d8[4];
    v113 = ((char *)((void *)v74)) + 48;
    v114 = v_fmuladd32x4(v76, v_shuffle32x4(v109, v109, 0, 0, 0, 0), *(uint128_u *)v113);
    v115 = v_fmuladd32x4(v93, v111, v_fmul32x4(v110, v92));
    v116 = v_fneg32x4(v111);
    v117 = v_fmuladd32x4(v116, v92, v_fmul32x4(v110, v93));
    v118 = *(uint32_u *)local_1d8;
    v119 = (uint32_t)v115;
    v120 = (uint32_t)v117;
    v121 = *(uint32_u *)&local_1d8[52];
    v122 = *(uint128_t *)&local_218[16];
    v123 = *(uint128_t *)&local_288[80];
    *(uint128_t *)&local_288[80] = v87;
    v124 = *(uint32_u *)&local_218[4];
    v125 = v_fadd32x4(v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v86), (uint128_t)as_u32(v86), 0, 0, 0, 0), v75, v87), *(uint128_u *)&local_218[48]);
    v126 = *(uint32_u *)&local_1d8[56];
    *(uint128_t *)local_288 = v_fmuladd32x4(v80, v_shuffle32x4(v96, v96, 0, 0, 0, 0), v_fmuladd32x4(v78, v_shuffle32x4(v112, v112, 0, 0, 0, 0), v_fmul32x4(v76, v_shuffle32x4(v118, v118, 0, 0, 0, 0))));
    v127 = v_fmuladd32x4(v123, v111, v_fmul32x4(v110, v122));
    *(uint128_t *)&local_288[16] = v_fmuladd32x4(v80, v_shuffle32x4(v115, v115, 2, 2, 6, 6), v_fmuladd32x4(v78, v_shuffle32x4(v115, v115, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v119, v119, 0, 0, 0, 0), v76)));
    *(uint128_t *)&local_288[32] = v_fmuladd32x4(v80, v_shuffle32x4(v117, v117, 2, 2, 6, 6), v_fmuladd32x4(v78, v_shuffle32x4(v117, v117, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v120, v120, 0, 0, 0, 0), v76)));
    v128 = v_fmuladd32x4(v116, v122, v_fmul32x4(v110, v123));
    v129 = *(uint32_u *)local_218;
    *(uint128_t *)&local_288[48] = v_fmuladd32x4(v80, v_shuffle32x4(v126, v126, 0, 0, 0, 0), v_fmuladd32x4(v78, v_shuffle32x4(v121, v121, 0, 0, 0, 0), v114));
    v130 = (uint32_t)v125;
    v131 = *(uint128_t *)v74;
    v132 = *(uint128_t *)v77;
    v133 = (uint32_t)v127;
    v134 = (uint32_t)v128;
    v135 = *(uint32_u *)&local_218[8];
    v136 = *(uint128_t *)v79;
    v137 = v_fmuladd32x4(v136, v_shuffle32x4(v125, v125, 2, 2, 6, 6), v_fmuladd32x4(v132, v_shuffle32x4(v125, v125, 1, 1, 5, 5), v_fmuladd32x4(v131, v_shuffle32x4(v130, v130, 0, 0, 0, 0), *(uint128_u *)v113)));
    *(uint128_t *)local_178 = v_fmuladd32x4(v136, v_shuffle32x4(v135, v135, 0, 0, 0, 0), v_fmuladd32x4(v132, v_shuffle32x4(v124, v124, 0, 0, 0, 0), v_fmul32x4(v131, v_shuffle32x4(v129, v129, 0, 0, 0, 0))));
    *(uint128_t *)&local_178[16] = v_fmuladd32x4(v136, v_shuffle32x4(v127, v127, 2, 2, 6, 6), v_fmuladd32x4(v132, v_shuffle32x4(v127, v127, 1, 1, 5, 5), v_fmul32x4(v131, v_shuffle32x4(v133, v133, 0, 0, 0, 0))));
    *(uint128_t *)&local_178[32] = v_fmuladd32x4(v136, v_shuffle32x4(v128, v128, 2, 2, 6, 6), v_fmuladd32x4(v132, v_shuffle32x4(v128, v128, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v134, v134, 0, 0, 0, 0), v131)));
    *(uint128_t *)&local_178[48] = v137;
    v138 = sub_1455ad5e0((uint8_t)a1->f0x11a0_16, 0);
    v139 = ((struct s_14002eb40_35 *)(*(ptr_u *)&local_288[104]));
    sub_144fad5f0(((struct s_144fad5f0_0 *)(*(uint64_u *)&local_2b4[4])), (uint16_t)v138, v139, ((struct s_140118050_0 *)(local_288)), ((uint64_t)(local_178)), v95, v94, 1);
    local_118 = *(uint128_t *)&local_178[48];
    sub_14555faa0(a1, &local_118, ((struct s_1401ec2b0_35 *)(local_288)), ((char *)((void *)a1)) + 2512);
    v140 = a1->f0x908_32;
    if (((a3 == NULL) | ((uint8_t)sub_140104a30(a1) ^ 1)) == 0) {
        v141 = (struct s_140105560_48 *)a1->f0x1180_64;
        v142 = *(uint128_t *)&local_218[16];
        v143 = *(uint128_t *)&local_218[32];
        v144 = *(uint128_t *)&local_1d8[16];
        v145 = *(uint128_t *)&local_1d8[32];
        v146 = *(uint32_u *)local_1d8;
        *(uint32_u *)&local_298[12] = v140;
        v147 = *(uint32_u *)&local_1d8[4];
        v148 = ((char *)(a3)) + 16;
        v149 = *(uint128_t *)v148;
        v150 = *(uint32_u *)&local_1d8[8];
        v151 = *(uint32_u *)&local_218[8];
        *(uint128_t *)&local_178[64] = v111;
        v152 = v_fmuladd32x4(v145, v111, v_fmul32x4(v110, v144));
        v153 = ((char *)(a3)) + 32;
        v154 = *(uint128_t *)v153;
        v155 = v_fmuladd32x4(v116, v144, v_fmul32x4(v110, v145));
        v156 = *(uint32_u *)&local_1d8[48];
        v157 = v_shuffle32x4(v156, v156, 0, 0, 0, 0);
        v158 = (uint128_t)as_u32(v141->f0x6c_f32 - v141->f0x30_f32);
        v159 = v_fmuladd32x4(*(uint128_t *)&v141->f0x10_32, v_shuffle32x4(v158, v158, 0, 0, 0, 0), *(uint128_u *)&local_218[48]);
        v160 = v_fmuladd32x4(v143, v111, v_fmul32x4(v110, v142));
        v161 = v_fmuladd32x4(v116, v142, v_fmul32x4(v110, v143));
        v162 = *(uint128_t *)a3;
        v163 = (uint32_t)v152;
        v164 = (uint32_t)v155;
        v165 = *(uint32_u *)&local_1d8[52];
        v166 = v_shuffle32x4(v165, v165, 0, 0, 0, 0);
        v167 = *(uint128_t *)(((char *)(a3)) + 48);
        *(uint128_t *)local_288 = v_fmuladd32x4(v154, v_shuffle32x4(v150, v150, 0, 0, 0, 0), v_fmuladd32x4(v149, v_shuffle32x4(v147, v147, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v146, v146, 0, 0, 0, 0), v162)));
        v168 = *(uint32_u *)local_218;
        *(uint128_t *)&local_288[16] = v_fmuladd32x4(v154, v_shuffle32x4(v152, v152, 2, 2, 6, 6), v_fmuladd32x4(v149, v_shuffle32x4(v152, v152, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v163, v163, 0, 0, 0, 0), v162)));
        v169 = *(uint32_u *)&local_218[4];
        v170 = ((struct s_1400065c0_32 *)(*(ptr_u *)&local_2b4[4]));
        *(uint128_t *)&local_288[32] = v_fmuladd32x4(v154, v_shuffle32x4(v155, v155, 2, 2, 6, 6), v_fmuladd32x4(v149, v_shuffle32x4(v155, v155, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v164, v164, 0, 0, 0, 0), v162)));
        v171 = (uint32_t)v160;
        v172 = (uint32_t)v161;
        *(uint128_t *)local_178 = v_fmuladd32x4(v154, v_shuffle32x4(v151, v151, 0, 0, 0, 0), v_fmuladd32x4(v149, v_shuffle32x4(v169, v169, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v168, v168, 0, 0, 0, 0), v162)));
        v173 = v_shuffle32x4(v159, v159, 1, 1, 5, 5);
        *(uint128_t *)&local_178[16] = v_fmuladd32x4(v154, v_shuffle32x4(v160, v160, 2, 2, 6, 6), v_fmuladd32x4(v149, v_shuffle32x4(v160, v160, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v171, v171, 0, 0, 0, 0), v162)));
        v174 = (uint32_t)v159;
        v175 = v_shuffle32x4(v174, v174, 0, 0, 0, 0);
        v176 = v_shuffle32x4(v159, v159, 2, 2, 6, 6);
        *(uint128_t *)&local_178[32] = v_fmuladd32x4(v154, v_shuffle32x4(v161, v161, 2, 2, 6, 6), v_fmuladd32x4(v149, v_shuffle32x4(v161, v161, 1, 1, 5, 5), v_fmul32x4(v162, v_shuffle32x4(v172, v172, 0, 0, 0, 0))));
        v177 = (void *)v170->f0x10_64;
        v178 = *(uint32_u *)&local_1d8[56];
        v179 = v_shuffle32x4(v178, v178, 0, 0, 0, 0);
        v180 = *(uint128_t *)v177;
        v181 = *(uint128_t *)(((char *)(v177)) + 48);
        v182 = *(uint128_t *)(((char *)(v177)) + 16);
        v183 = *(uint128_t *)(((char *)(v177)) + 32);
        v184 = v_fmuladd32x4(v183, v176, v_fmuladd32x4(v173, v182, v_fmuladd32x4(v175, v180, v181)));
        v185 = v_fmuladd32x4(v183, v179, v_fmuladd32x4(v182, v166, v_fmuladd32x4(v180, v157, v181)));
        v186 = v_fsub32x4(v_fmuladd32x4(v176, v154, v_fmuladd32x4(v173, v149, v_fmuladd32x4(v175, v162, v167))), v184);
        v187 = v_fsub32x4(v_fmuladd32x4(v179, v154, v_fmuladd32x4(v166, v149, v_fmuladd32x4(v157, v162, v167))), v185);
        v188 = v_shuffle32x4(v_fmul32x4(v186, v183), 0, 0, 1, 2, 7);
        v189 = v_fadd32x4(v_shuffle32x4(v188, v188, 0, 2, 4, 6), v_shuffle32x4(v188, v188, 1, 3, 5, 7));
        v190 = v_fadd32x4(v_shuffle32x4(v189, v189, 0, 2, 4, 6), v_shuffle32x4(v189, v189, 1, 3, 5, 7));
        v191 = v_fmuladd32x4(v_fneg32x4(v190), v183, v186);
        v192 = v_shuffle32x4(v_fmul32x4(v191, v191), 0, 0, 1, 2, 7);
        v193 = v_fadd32x4(v_shuffle32x4(v192, v192, 0, 2, 4, 6), v_shuffle32x4(v192, v192, 1, 3, 5, 7));
        v194 = v_fadd32x4(v_shuffle32x4(v193, v193, 0, 2, 4, 6), v_shuffle32x4(v193, v193, 1, 3, 5, 7));
        v195 = rsqrtps(v194);
        v196 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v194) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v195, v195), v194), u128(0x3f0000003f000000, 0x3f0000003f000000)), v195, v195), v194);
        v197 = rcpps(v196);
        v198 = (uint128_t)as_u32(*(float_u *)(a1->f0x1170_64 + 360) * *(float_u *)local_2b4);
        v199 = v_shuffle32x4(v198, v198, 0, 0, 0, 0);
        v200 = v_shuffle32x4(v_fmul32x4(v187, v183), 0, 0, 1, 2, 7);
        v201 = v_fadd32x4(v_shuffle32x4(v200, v200, 0, 2, 4, 6), v_shuffle32x4(v200, v200, 1, 3, 5, 7));
        v202 = v_fadd32x4(v_shuffle32x4(v201, v201, 0, 2, 4, 6), v_shuffle32x4(v201, v201, 1, 3, 5, 7));
        v203 = v_fmuladd32x4(v_fneg32x4(v202), v183, v187);
        v204 = v_shuffle32x4(v_fmul32x4(v203, v203), 0, 0, 1, 2, 7);
        v205 = v_fadd32x4(v_shuffle32x4(v204, v204, 0, 2, 4, 6), v_shuffle32x4(v204, v204, 1, 3, 5, 7));
        v206 = v_fadd32x4(v_shuffle32x4(v205, v205, 0, 2, 4, 6), v_shuffle32x4(v205, v205, 1, 3, 5, 7));
        v207 = rsqrtps(v206);
        v208 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v207, v207), v206), u128(0x3f0000003f000000, 0x3f0000003f000000)), v207, v207), v206) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v206);
        v209 = rcpps(v208);
        v210 = v_shuffle32x4(v_fmul32x4(v186, v186), 0, 0, 1, 2, 7);
        v211 = v_fadd32x4(v_shuffle32x4(v210, v210, 0, 2, 4, 6), v_shuffle32x4(v210, v210, 1, 3, 5, 7));
        v212 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v211, v211, 0, 2, 4, 6), v_shuffle32x4(v211, v211, 1, 3, 5, 7)));
        v213 = as_f32(rsqrtss(as_u32(v212)));
        v214 = (uint128_t)as_u32(f32_min_x86(0.0f, as_f32((uint32_t)v202)));
        v215 = (uint128_t)as_u32(f32_max_x86(0.0f, as_f32((uint32_t)v190)));
        v216 = v_fadd32x4(v_select32x4(v_fcmp_olt32x4(v199, v196), v_fmul32x4(v_fmul32x4(v199, v191), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v196, v197, u128(0xbf800000bf800000, 0xbf800000bf800000))), v197, v197)), v191), v_fmuladd32x4(v183, v_shuffle32x4(v215, v215, 0, 0, 0, 0), v184));
        v217 = v_fsub32x4(v216, v184);
        v218 = v_shuffle32x4(v_fmul32x4(v217, v217), 0, 0, 1, 2, 7);
        v111 = *(uint128_t *)&local_178[64];
        v219 = v_fadd32x4(v_shuffle32x4(v218, v218, 0, 2, 4, 6), v_shuffle32x4(v218, v218, 1, 3, 5, 7));
        v220 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v219, v219, 0, 2, 4, 6), v_shuffle32x4(v219, v219, 1, 3, 5, 7)));
        v221 = as_f32(rsqrtss(as_u32(v220)));
        v222 = (uint128_t)as_u32(*(float_u *)&local_298[12] + *(float_u *)&local_2b4[12]);
        v223 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v212) & as_u32(f32_fma(f32_fma(-0.5f, v212 * (v213 * v213), 0.5f), v213, v213) * v212));
        a1->f0x970_32 = (uint32_t)-(int32_t)(0.0f < v223) & as_u32(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v220) & as_u32(f32_fma(f32_fma(-0.5f, v221 * v221 * v220, 0.5f), v221, v221) * v220)) / v223);
        v224 = *(uint128_t *)a3;
        v225 = v141->f0x10_32;
        v226 = *(uint128_t *)v148;
        v227 = v141->f0x14_32;
        v228 = *(uint128_t *)v153;
        v229 = v141->f0x18_32;
        v231 = *(uint64_u *)local_298;
        v230 = local_2a0;
        *(uint128_t *)&local_178[48] = v_fmuladd32x4(v_fmuladd32x4(v228, v_shuffle32x4(v229, v229, 0, 0, 0, 0), v_fmuladd32x4(v226, v_shuffle32x4(v227, v227, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v225, v225, 0, 0, 0, 0), v224))), v_shuffle32x4(v222, v222, 0, 0, 0, 0), v216);
        v232 = v141->f0x10_32;
        v233 = a1->f0x1290_32;
        v234 = v141->f0x14_32;
        v235 = v141->f0x18_32;
        *(uint128_t *)&local_288[48] = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v228), v_shuffle32x4(v235, v235, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v226, v_shuffle32x4(v234, v234, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v232, v232, 0, 0, 0, 0), v224)))), v_shuffle32x4(v233, v233, 0, 0, 0, 0), v_fadd32x4(v_fmuladd32x4(v183, v_shuffle32x4(v214, v214, 0, 0, 0, 0), v185), v_select32x4(v_fcmp_olt32x4(v199, v208), v_fmul32x4(v_fmul32x4(v199, v203), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v208, v209, u128(0xbf800000bf800000, 0xbf800000bf800000))), v209, v209)), v203)));
        v236 = sub_1455ad5e0((uint8_t)a1->f0x11a0_16, 4);
        v139 = ((struct s_14002eb40_35 *)(*(ptr_u *)&local_288[104]));
        sub_144fad5f0(((struct s_144fad5f0_0 *)(v170)), (uint16_t)v236, v139, ((struct s_140118050_0 *)(local_288)), ((uint64_t)(local_178)), v231, v230, 1);
        local_128 = *(uint128_t *)&local_178[48];
        sub_14555faa0(a1, &local_128, ((struct s_1401ec2b0_35 *)(local_288)), ((char *)((void *)a1)) + 2592);
    }
    v237 = a1->f0x1190_64;
    if ((uint8_t)sub_140104a00(*(uint32_u *)(a1->f0x1160_64 + 156), v237) != 0) {
        v238 = *(uint128_t *)&local_218[16];
        v239 = *(uint128_t *)&local_218[32];
        v240 = ((struct s_14005c700_37 *)(*(ptr_u *)&local_2b4[4]));
        v241 = local_2a0;
        v242 = *(uint64_u *)local_298;
        v243 = (void *)v240->f0x10_64;
        v244 = *(uint128_t *)v243;
        v245 = *(uint128_t *)(((char *)(v243)) + 16);
        v246 = v_fmuladd32x4(v_fneg32x4(v238), v111, v_fmul32x4(v110, v239));
        v247 = v_fmuladd32x4(v239, v111, v_fmul32x4(v110, v238));
        v248 = *(uint32_u *)local_218;
        v249 = v_shuffle32x4(v248, v248, 0, 0, 0, 0);
        v250 = v_fadd32x4(*(uint128_t *)&local_288[80], *(uint128_u *)&local_218[48]);
        v251 = *(uint32_u *)&local_218[4];
        v252 = v_shuffle32x4(v251, v251, 0, 0, 0, 0);
        v253 = (uint32_t)v247;
        v254 = v_shuffle32x4(v253, v253, 0, 0, 0, 0);
        v255 = (uint32_t)v246;
        v256 = v_shuffle32x4(v255, v255, 0, 0, 0, 0);
        v257 = v_shuffle32x4(v247, v247, 1, 1, 5, 5);
        v258 = v_shuffle32x4(v246, v246, 1, 1, 5, 5);
        v259 = v_shuffle32x4(v247, v247, 2, 2, 6, 6);
        v260 = v_shuffle32x4(v246, v246, 2, 2, 6, 6);
        *(uint128_t *)&local_288[80] = v252;
        v261 = (uint32_t)v250;
        v262 = v_shuffle32x4(v261, v261, 0, 0, 0, 0);
        v263 = v_shuffle32x4(v250, v250, 1, 1, 5, 5);
        v264 = *(uint128_t *)(((char *)(v243)) + 32);
        v265 = v_shuffle32x4(v250, v250, 2, 2, 6, 6);
        v266 = *(uint32_u *)&local_218[8];
        v267 = v_shuffle32x4(v266, v266, 0, 0, 0, 0);
        v268 = v_fmuladd32x4(v265, v264, v_fmuladd32x4(v263, v245, v_fmuladd32x4(v262, v244, *(uint128_u *)(((char *)(v243)) + 48))));
        *(uint128_t *)local_288 = v_fmuladd32x4(v267, v264, v_fmuladd32x4(v252, v245, v_fmul32x4(v244, v249)));
        *(uint128_t *)&local_288[16] = v_fmuladd32x4(v259, v264, v_fmuladd32x4(v257, v245, v_fmul32x4(v244, v254)));
        *(uint128_t *)&local_288[32] = v_fmuladd32x4(v260, v264, v_fmuladd32x4(v258, v245, v_fmul32x4(v244, v256)));
        *(uint128_t *)&local_288[48] = v268;
        v269 = (void *)v240->f0x18_64;
        v270 = *(uint128_t *)v269;
        v271 = *(uint128_t *)(((char *)(v269)) + 16);
        v272 = *(uint128_t *)(((char *)(v269)) + 32);
        v273 = v_fmuladd32x4(v265, v272, v_fmuladd32x4(v263, v271, v_fmuladd32x4(v262, v270, *(uint128_u *)(((char *)(v269)) + 48))));
        *(uint128_t *)local_178 = v_fmuladd32x4(v272, v267, v_fmuladd32x4(v271, *(uint128_u *)&local_288[80], v_fmul32x4(v270, v249)));
        *(uint128_t *)&local_178[16] = v_fmuladd32x4(v272, v259, v_fmuladd32x4(v271, v257, v_fmul32x4(v270, v254)));
        *(uint128_t *)&local_178[32] = v_fmuladd32x4(v272, v260, v_fmuladd32x4(v271, v258, v_fmul32x4(v270, v256)));
        *(uint128_t *)&local_178[48] = v273;
        v274 = sub_1455ad5e0((uint8_t)a1->f0x11a0_16, 1);
        sub_144fad5f0(((struct s_144fad5f0_0 *)(*(uint64_u *)&local_2b4[4])), (uint16_t)v274, v139, ((struct s_140118050_0 *)(local_288)), ((uint64_t)(local_178)), v242, v241, 1);
        v237 = a1->f0x1190_64;
    }
    v275 = *(uint64_u *)&local_2b4[4];
    *(uint32_u *)local_178 = 0x3d4ccccd;
    local_17c = 0x3f800000;
    *(uint64_u *)local_288 = v275;
    *(ptr_u *)&local_288[8] = a1;
    *(ptr_u *)&local_288[16] = local_178;
    *(ptr_u *)&local_288[24] = &local_2a4;
    *(ptr_u *)&local_288[32] = local_2b4;
    *(ptr_u *)&local_288[40] = local_1d8;
    *(ptr_u *)&local_288[48] = &local_17c;
    *(ptr_u *)&local_288[56] = local_298;
    *(ptr_u *)&local_288[64] = &local_2a0;
    if ((uint8_t)sub_144facab0(v237, a1->f0x1198_64) != 0) {
        sub_1424f4450(((struct s_1424f4450_0 *)(local_288)), 2);
    }
    v276 = sub_144faca30(a1);
    v277 = local_2b8;
    if ((uint8_t)v276 != 0) {
        v278 = *(float_u *)local_2b4;
        v279 = (struct s_140105560_51 *)a1->f0x1170_64;
        sub_1451ea930(v278 + v278, v279, a1->f0x13c_8, local_180, ((uint64_t)(&local_184)));
        v280 = sub_144facaf0(*(uint32_u *)(a1->f0x1180_64 + 24), v278, v279->f0x164_32);
        local_2a4 = as_u32(f32_max_x86(0.0f, as_f32(local_184) - as_f32((uint32_t)v280)));
        sub_1424f4450(((struct s_1424f4450_0 *)(local_288)), 3);
    }
    if (((v4 == NULL) | v277) != 0) {
        return;
    }
    v281 = v4->f0x14_16;
    v282 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v281 >> 6) << 3) + 5016;
    *(uint64_u *)v282 = *(uint64_u *)v282 & rol64(0xfffffffffffffffe, v281 & 0x3f);
    v283 = (uint8_t)v4->f0x14_16;
    v284 = v283 * 24;
    v285 = v284 + (uint64_t)g_14a9b3708;
    v286 = atomic_add32(v285, 0xffffffff);
    v287 = v286 - 1;
    if ((uint8_t)v287 == 0) {
        if ((v287 & 0xff0000) == 0) {
            if ((v287 & 0xff00) != 0) {
                v288 = *(uint32_u *)v285;
                for (;;) {
                    v289 = atomic_cas32(v285, v288, v288 & 0xffff00ff);
                    v290 = v288 == v289;
                    v291 = v290 ? (uint64_t)v288 : (uint64_t)v289;
                    if (v288 != v289) {
                        v288 = v291;
                    } else {
                        break;
                    }
                }
                v292 = (v291 >> 8) & 0xff;
                if (v292 != 0) {
                    v293 = ((char *)((void *)g_14a9b3710)) + v284;
                    v294 = *(uint64_u *)v293;
                    v295 = (uint64_t)v292 << 32;
                    *(uint64_u *)local_288 = v294;
                    for (;;) {
                        if (v294 < 0) {
                            if ((uint8_t)sub_1400062d0(v293, v292, local_288) != 0) break;
                            v294 = *(uint64_u *)local_288;
                        } else {
                            v296 = atomic_cas64((uint64_t)v293, (uint64_t)v294, v294 + v295);
                            v297 = v294 == v296;
                            v294 = v297 ? v294 : v296;
                            if (*(uint64_u *)local_288 == (uint64_t)v294) break;
                            *(uint64_u *)local_288 = v294;
                        }
                    }
                }
            }
        } else {
            v298 = ((char *)((void *)g_14a9b3718)) + v284;
            v299 = v287;
            for (;;) {
                if (((uint32_t)v299 & 0xff0000) == 0) break;
                v300 = atomic_cas32(v285, (uint32_t)v299, (uint32_t)(v299 - 0x10000));
                v301 = (uint32_t)v299 == v300;
                v302 = v301 ? (uint64_t)(uint32_t)v299 : (uint64_t)v300;
                v303 = (uint32_t)v299 != v300;
                if (v303) {
                    v299 = v302;
                } else {
                    v304 = *(uint64_u *)v298;
                    for (;;) {
                        *(uint64_u *)local_288 = v304;
                        for (;;) {
                            if (v304 > -1) {
                                v305 = atomic_cas64((uint64_t)v298, (uint64_t)v304, (uint64_t)(v304 + 4294967296));
                                v306 = v304 == v305;
                                v304 = v306 ? v304 : v305;
                                if (*(uint64_u *)local_288 == (uint64_t)v304) goto break_b96;
                                break;
                            }
                            if ((uint8_t)sub_1400062d0(v298, 1, local_288) != 0) goto break_b96;
                            v304 = *(uint64_u *)local_288;
                        }
                    }
                }
            break_b96:
                if (!v303) break;
            }
        }
    }
    v307 = v4->f0x15_8;
    v308 = v4->f0x14_8;
    v309 = (uint64_t)v307 - 1;
    v310 = ((uint32_t)v307 << 8) | v308;
    v311 = atomic_cas16((uint64_t)&v4->f0x14_8, (uint16_t)v310, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v309 == 0) | v308) | ((uint32_t)(uint8_t)v309 << 8)));
    v312 = (uint16_t)v310 == v311;
    v313 = v312 ? (uint64_t)v310 : ((uint64_t)v310 & 0xffffffffffff0000) | v311;
    if (__builtin_expect(!!(v312), 0)) {
        v314 = v309;
    } else {
        for (;;) {
            v315 = (uint8_t)(v313 >> 8) - 1;
            v316 = atomic_cas16((uint64_t)&v4->f0x14_8, (uint16_t)v313, (uint16_t)(((uint8_t)(v313 >> 8) == 1 ? 255 : (uint32_t)v313 & 0xff) | ((uint32_t)v315 << 8)));
            v317 = (uint16_t)v313 == v316;
            if ((uint16_t)v313 != v316) {
                v313 = v317 ? v313 : (v313 & 0xffffffffffff0000) | v316;
            } else {
                v314 = v315;
                break;
            }
        }
    }
    if (v314 == 0) {
        v318 = v283 << 32;
        v319 = *(uint16_u *)&g_14a9b3dac;
        v320 = *(uint16_u *)&g_14a9b3dae;
        v321 = *(uint32_u *)&g_14a9b3da8;
        do {
            v322 = v319;
            *(uint16_u *)(g_14a9b3d20 + (v283 << 1)) = v319;
            v323 = (uint32_t)v321;
            v324 = (v322 << 32) | ((uint64_t)v320 << 48) | v323;
            v325 = atomic_cas64((uint64_t)&g_14a9b3da8, v324, (v322 << 48) | v318 | v323);
            v326 = v324 == v325;
            v321 = v326 ? v324 : v325;
            v319 = v321 >> 32;
            v320 = v321 >> 48;
        } while (v324 != v325);
    }
    return;
}
