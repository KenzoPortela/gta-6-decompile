#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14054c640.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/peds/peds_140005d30.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14008e720.h"
#include "americas/src/sub_story/game/renderer/renderer_14008e810.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/network/network_140283c10.h"
#include "americas/src/sub_story/game/peds/peds_14081e140.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140dc4760.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/peds/peds_144fde390.h"
#include "americas/src/sub_story/game/peds/peds_1451b7e20.h"
#include "americas/src/sub_story/game/task/ai_1452fce90.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fdb00.h"

void sub_14054c640(uint32_t a1)
{
    struct s_14054c640_32 *v1;
    struct s_14054ceb0_0 *v2;
    uint32_t local_2c;
    uint64_t local_28;
    uint8_t local_20[32];

    local_2c = a1;
    v1 = ((struct s_14054c640_32 *)(*(ptr_u *)&g_147f0a490));
    if (v1->f0x5d70_8 != 0) {
        local_28 = (uint64_t)&local_2c;
        *(ptr_u *)local_20 = &local_28;
        *(ptr_u *)&local_20[8] = (void *)sub_14054e290;
        *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_20[24] = (void *)sub_140004380;
        sub_1452fce90(((struct s_1452fce90_0 *)(v1)), ((struct s_140001550_33 *)(((char *)((void *)v1)) + 0x5160)), ((uint64_t)(local_20)));
        v2 = ((struct s_14054ceb0_0 *)(*(ptr_u *)&g_147f0a490));
        sub_14054ceb0(v2, ((struct s_140001550_33 *)(((char *)((void *)v2)) + 0x5160)));
        sub_140dc4760(0);
    }
    return;
}

uint64_t class_14670fb80__vf10(struct class_14670fb80 *self)
{
    void *v1;

    v1 = (void *)self->f0x1a0_64;
    if (v1 == NULL) {
        return 0;
    }
    return VCALL(v1, 7)(v1);
}

int8_t class_1463cc140::vf7()
{
    uint32_t v1, v4, v5, v8, v12, v13;
    uint64_t v2, v7, v9, v10;
    struct s_14054c6e0_32 *v3;
    void *v6;
    struct s_14054c6e0_33 *v11;

    v1 = this->f0x10_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
                v5 = v3->f0x30_32;
                if ((v4 & v5) == v5) {
                    v6 = (void *)v3->f0x0_64;
                    if (v6 != NULL) {
                        v7 = sub_144dd11b0(*(uint32_u *)(((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32 + 156));
                        if ((uint8_t)v7 != 0) {
                            return 1;
                        }
                    }
                }
            }
        }
    }
    v8 = this->f0x60_32;
    v9 = (uint64_t)v8 & 0x1ffff;
    if (__builtin_expect(!!(v9 == 0x1ffff), 1)) {
        v10 = this->vt->vf2__purecall(this);
        return (uint8_t)v10 ^ 1;
    }
    v11 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
    if (v11 == NULL) {
        v10 = this->vt->vf2__purecall(this);
        return (uint8_t)v10 ^ 1;
    }
    v12 = *(uint32_u *)(v11->f0x28_64 + (v9 << 2));
    if (((v12 >> 17) & 0x3ff) == v8 >> 22) {
        v13 = v11->f0x30_32;
        if ((v12 & v13) == v13) {
            if (v11->f0x0_64 != 0) {
                return 1;
            }
        }
    }
    v10 = this->vt->vf2__purecall(this);
    return (uint8_t)v10 ^ 1;
}

int8_t sub_14054c7d0(void *a1)
{
    uint8_t v1;

    v1 = ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 2))(a1)   ^ 1;
    return v1;
}

int8_t class_1463cc1a0::vf2()
{
    return this->f0x70_f32 > this->f0x74_f32;
}

uint64_t class_1463cc140::vf2()
{
    struct s_14054c800_32 *v1;
    struct s_14054c800_33 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v20, v22, v23,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65,
        v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84,
        v85, v86, v87, v88, v89;
    uint32_t v19, v26, v27, v90;
    uint64_t v21, v24;
    struct s_14054c800_34 *v25;
    uint128_t local_198;
    uint8_t local_17c[100];
    uint8_t local_118[48];
    uint8_t local_e8[48];

    *(uint32_u *)local_17c = 0x3f800000;
    v1 = (struct s_14054c800_32 *)this->f0xb0_64;
    v2 = (struct s_14054c800_33 *)v1->f0x8_64;
    sub_140005d30(((void *)(v1->f0x0_64)), ((void *)(v2->f0x0_64)), v2->f0x30_32, 0x2deefadd, 0x37fa9cfd, ((uint64_t)(local_17c)));
    if ((uint8_t)sub_14081f6c0(this, local_118, *(uint32_u *)local_17c) == 0) {
        return 0;
    }
    sub_144fde390(((struct s_140380920_0 *)(((char *)((void *)this)) + 32)), local_e8, 0);
    v3 = *(uint128_t *)&local_118[16];
    v4 = *(uint128_t *)&local_e8[32];
    v5 = *(uint128_t *)local_e8;
    v6 = *(uint128_t *)&local_e8[16];
    v7 = *(uint32_u *)&local_e8[12];
    v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    *(uint128_t *)&local_17c[84] = v6;
    v9 = *(uint32_u *)local_e8;
    v10 = *(uint32_u *)&local_e8[4];
    v11 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v12 = v_fmul32x4(v_fmuladd32x4(v_shuffle64x2(v11, v11, 1, 3), 0x4200000042000000, v3), v4);
    v13 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
    v14 = v_fneg32x4(v_shuffle32x4(v5, v5, 2, 0, 5, 7));
    v15 = v_fmuladd32x4(v14, v_shuffle32x4(v12, v12, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v12, v12, 2, 0, 5, 7), v13));
    v16 = v_fadd32x4(v15, v15);
    v17 = *(uint32_u *)&local_e8[8];
    v18 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v8, v16, v_fadd32x4(v12, v6)), v_fmuladd32x4(v14, v_shuffle32x4(v16, v16, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v16, v16, 2, 0, 5, 7), v13))), *(uint128_u *)&local_17c[84], 0, 1, 2, 7);
    v19 = this->f0x10_32;
    local_198 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
    *(uint128_t *)&local_17c[52] = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
    *(uint128_t *)&local_17c[36] = v8;
    *(uint128_t *)&local_17c[20] = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
    v20 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v21 = (uint64_t)v19 & 0x1ffff;
    v22 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v20), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v20, v20), v18));
    v23 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v22));
    if (__builtin_expect(!!(v21 == 0x1ffff), 1)) {
        v24 = 0;
    } else {
        v25 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v19 >> 17) & 0x1f) << 3))));
        if (v25 == NULL) {
            v24 = 0;
        } else {
            v26 = v25->f0x30_32;
            v27 = *(uint32_u *)(v25->f0x28_64 + (v21 << 2));
            v24 = (((v19 >> 22) ^ ((v27 >> 17) & 0x3ff)) | ((v27 & v26) ^ v26)) == 0 ? v25->f0x8_32 * (uint32_t)v21 + v25->f0x0_64 : 0;
        }
    }
    v28 = v_shuffle32x4(v_shuffle32x4(v18, v_fmuladd32x4(v_fneg32x4(v22), u128(0x4200000042000000, 0x4200000042000000), v18), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v18), 0, 1, 2, 7);
    v29 = *(uint128_t *)(v24 + 96);
    v30 = *(uint128_t *)(v24 + 80);
    *(uint64_u *)&local_17c[4] = 0x8000000080000000;
    *(uint64_u *)&local_17c[12] = 0x8000000080000000;
    v31 = v_shuffle32x4(v30, v30, 2, 0, 5, 7);
    v32 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    v35 = rsqrtps(v34);
    v36 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v34), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35), v29), u128(0x3f800000, 0x0));
    v37 = v_shuffle32x4(v30, v30, 1, 2, 4, 7);
    v38 = v_shuffle32x4(v36, v36, 2, 0, 5, 7);
    v39 = v_shuffle32x4(v36, v36, 1, 2, 4, 7);
    v40 = v_fmuladd32x4(v_fneg32x4(v39), v31, v_fmul32x4(v38, v37));
    v41 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
    v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
    v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v43) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v44 = v_fmuladd32x4(u128(0x3f800000, 0x0), v39 ^ *(uint128_u *)&local_17c[4], v_fmul32x4(v38, 0x3f800000));
        v45 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
        v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
        v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
        if (__builtin_expect(!!((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v47) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
            v48 = rsqrtps(v47);
            v49 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v48, v48), v47), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v48, v48);
            v50 = v_fmul32x4(v49, v44);
        } else {
            v51 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v31, v_fmul32x4(v37, 0x3f800000));
            v52 = v_shuffle32x4(v_fmul32x4(v51, v51), 0, 0, 1, 2, 7);
            v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
            v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
            v55 = rsqrtps(v54);
            v50 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v54), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v55, v55), v54), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v55, v55), v51), 0x3f800000);
        }
    } else {
        v56 = rsqrtps(v43);
        v57 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v43, v_fmul32x4(v56, v56)), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v56, v56);
        v50 = v_fmul32x4(v57, v40);
    }
    v58 = *(uint128_t *)(v24 + 112);
    v59 = *(uint128_t *)local_118;
    v60 = v_fmul32x4(v4, *(uint128_u *)&local_118[32]);
    *(uint128_t *)&local_17c[68] = v_sub16x8(v28, v58);
    v61 = v_shuffle32x4(v_fsub32x4(v28, v58), *(uint128_u *)&local_17c[68], 0, 1, 2, 7);
    v62 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v61, v61, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fmuladd32x4(v_shuffle64x2(v62, v62, 1, 3), 0x4200000042000000, v61) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a))) & 7) == 0) {
        v63 = v59 ^ *(uint128_u *)&local_17c[4];
        v64 = v_shuffle32x4(v63, v59, 0, 5, 2, 7);
        v65 = v_shuffle32x4(v63, v59, 4, 1, 2, 7);
        v66 = v_fmuladd32x4(v_shuffle32x4(v65, v65, 1, 0, 3, 2), local_198, v_fmuladd32x4(v_shuffle64x2(v59, v63, 1, 2), *(uint128_t *)&local_17c[52], v_fmuladd32x4(v_shuffle32x4(v64, v64, 3, 2, 1, 0), *(uint128_t *)&local_17c[20], v_fmul32x4(v59, *(uint128_u *)&local_17c[36]))));
        v67 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v50, v50, 1, 2, 4, 7)), v38, v_fmul32x4(v39, v_shuffle32x4(v50, v50, 2, 0, 5, 7)));
        v68 = v_shuffle32x4(v36, v_shuffle32x4(v50, v67, 0, 5, 2, 3), 4, 5, 2, 3);
        v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 2, 0, 5, 6), v_shuffle32x4(v68, v68, 1, 2, 4, 5));
        v70 = v_fadd32x4(v69, v_shuffle32x4(v68, v68, 0, 1, 6, 4));
        v71 = (uint32_t)v_fcmp_olt32x4(0, v70);
        local_198 = v_shuffle32x4(v71, v71, 0, 0, 0, 0);
        v72 = v_shuffle32x4(v_shuffle32x4(v67, v36, 4, 5, 2, 3), v50, 2, 0, 5, 4);
        v73 = (uint32_t)v50;
        v74 = v_shuffle32x4(v73, v73, 0, 0, 0, 0);
        v75 = v_shuffle32x4(v67, v67, 1, 1, 5, 5);
        v76 = v_shuffle32x4(v_shuffle32x4(v50, v67, 4, 5, 2, 3), v36, 0, 5, 2, 3);
        v77 = v_shuffle32x4(v36, v36, 2, 2, 6, 6);
        v78 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v68, v69), v70, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v79 = v_shuffle32x4(v76, v76, 1, 2, 4, 4);
        v80 = v_fsub32x4(v72, v79);
        v81 = v_fadd32x4(v72, v79);
        v82 = rsqrtps(v78);
        v83 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v82, v82), v78), u128(0x3f0000003f000000, 0x3f0000003f000000)), v82, v82), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v84 = v_shuffle32x4(v81, v80, 0, 5, 2, 3);
        v85 = v_shuffle32x4(v81, v80, 4, 1, 2, 3);
        v86 = (uint32_t)v83;
        v87 = v_select32x4(local_198, v_fmul32x4(v_shuffle32x4(v83, v83, 3, 3, 7, 7), v_shuffle32x4(v80, v78, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v75, v77) & v_fcmp_olt32x4(v74, v77), v_fmul32x4(v_shuffle32x4(v83, v83, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v81, v80, 1, 0, 6, 6), v78, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v74, v75), v_fmul32x4(v_shuffle32x4(v83, v83, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v84, v84, 1, 2), v78, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v86, v86, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v85, v85, 0, 2, 5, 4), v78, 4, 1, 2, 3)))));
        v88 = v_fcmp_ole32x4(v_fadd32x4(v66, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), v87);
        if ((~(v88 & v_fcmp_ole32x4(v87, v_fadd32x4(v66, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & v_eq32x4(v88, v88)) == 0) {
            v89 = v_fadd32x4(v_shuffle32x4(v30, v_shuffle32x4(v29, v30, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v90 = movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v60, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), v89) & v_fcmp_ole32x4(v89, v_fadd32x4(u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), v60)));
            return ((uint64_t)v90 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v90 & 7) == 0);
        }
    }
    return 0;
}

void sub_14054ceb0(struct s_14054ceb0_0 *a1, struct s_14054ceb0_1 *a2)
{
    uint32_t v1, v8, v10, v34, v39, v40, v41, v42, v44, v46, v47, v48, v51, v52, v53, v54, v55, v56, v57,
        v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v70, v71, v73, v79, v80, v81, v82, v85, v86,
        v89, v90, v91, v92, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108,
        v109, v110, v112, v113, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127,
        v128, v129, v130, v131, v132, v133, v134, v135, v138, v140, v141, v142, v143, v144, v146, v148,
        v149, v151, v154, v155, v156, v158, v164, v166, v167, v168, v169, v171, v173, v174, v177, v178,
        v179, v180, v181, v184, v185, v186, v187, v188, v189, v190, v191, v192, v193, v194, v195, v196,
        v197, v198, v199, v200, v201, v204, v205, v206, v207, v208, v209, v210, v211, v212, v213, v214,
        v215, v216, v217, v218, v219, v221, v224, v225, v226, v227, v228, v229, v230, v231, v232, v233,
        v234, v235, v236, v237, v238, v239, v240, v241, v242, v243, v244, v245, v246, v247, v248, v253,
        v254, v256;
    uint64_t v2, v3, v9, v12, v13, v14, v36, v68, v72, v75, v77, v78, v111, v136, v137, v139, v147, v157,
        v160, v162, v163, v220, v249, v250, v257;
    void *v4, *v5, *v6, *v7, *v11, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26,
        *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v35, *v37, *v49, *v74, *v76, *v87, *v93, *v114, *v153,
        *v159, *v161, *v175, *v182, *v202, *v222, *v251, *v252;
    uint8_t v38, v43, v83, v150, v170;
    bool v45, v145, v165, v255;
    uint128_t v50, v84, v88, v94, v115, v172, v176, v183, v203, v223;
    struct s_14054ceb0_32 *v69;
    struct s_14054ceb0_33 *v152;

    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 5);
        v3 = 0;
        do {
            *(uint64_u *)(((char *)((void *)a1)) + v3 + 8) = 32;
            v3 = v3 + 40;
        } while (v2 != v3);
    }
    a1->f0x4_32 = 0;
    if (__builtin_expect(!!(a1->f0x280c_32 == 0), 0)) {
        return;
    }
    v4 = ((char *)((void *)a1)) + 8;
    v5 = ((char *)((void *)a1)) + 0x2810;
    v6 = ((char *)((void *)a2)) + 8;
    v7 = ((char *)((void *)a1)) + 0x5020;
    v8 = a1->f0x5010_32;
    v9 = 0;
    do {
        v10 = a1->f0x4_32;
        a1->f0x4_32 = v10 + 1;
        v11 = ((char *)(v4)) + (uint64_t)v10 * 40;
        *(uint64_u *)v11 = 32;
        if (__builtin_expect(!!(v8 != 0), 1)) {
            v12 = v8;
            v13 = (v12 << 4) + (v12 << 5);
            v14 = 0;
            do {
                v15 = ((char *)((void *)a1)) + v14;
                v16 = ((char *)(v15)) + 0x5020;
                if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                    *(uint8_t *)v16 = 128;
                }
                v17 = ((char *)(v15)) + 0x5021;
                if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                    *(uint8_t *)v17 = 128;
                }
                v18 = ((char *)(v15)) + 0x5022;
                if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                    *(uint8_t *)v18 = 128;
                }
                v19 = ((char *)(v15)) + 0x5023;
                if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                    *(uint8_t *)v19 = 128;
                }
                v20 = ((char *)(v15)) + 0x5024;
                if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                    *(uint8_t *)v20 = 128;
                }
                v21 = ((char *)(v15)) + 0x5025;
                if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                    *(uint8_t *)v21 = 128;
                }
                v22 = ((char *)(v15)) + 0x5026;
                if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                    *(uint8_t *)v22 = 128;
                }
                v23 = ((char *)(v15)) + 0x5027;
                if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                    *(uint8_t *)v23 = 128;
                }
                v24 = ((char *)(v15)) + 0x5028;
                if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                    *(uint8_t *)v24 = 128;
                }
                v25 = ((char *)(v15)) + 0x5029;
                if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                    *(uint8_t *)v25 = 128;
                }
                v26 = ((char *)(v15)) + 0x502a;
                if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                    *(uint8_t *)v26 = 128;
                }
                v27 = ((char *)(v15)) + 0x502b;
                if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                    *(uint8_t *)v27 = 128;
                }
                v28 = ((char *)(v15)) + 0x502c;
                if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                    *(uint8_t *)v28 = 128;
                }
                v29 = ((char *)(v15)) + 0x502d;
                if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                    *(uint8_t *)v29 = 128;
                }
                v30 = ((char *)(v15)) + 0x502e;
                if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                    *(uint8_t *)v30 = 128;
                }
                v31 = ((char *)(v15)) + 0x502f;
                if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                    *(uint8_t *)v31 = 128;
                }
                v14 = v14 + 48;
            } while (v13 != v14);
        }
        a1->f0x5014_32 = 0;
        v32 = ((char *)(v5)) + v9 * 40;
        v33 = ((char *)(v32)) + 4;
        v34 = *(uint32_u *)v33;
        if (v34 != 0) {
            v35 = ((char *)(v32)) + 8;
            v36 = (uint64_t)v32 + v34 + 8;
            v37 = v35;
            do {
                v38 = *(uint8_t *)v37;
                v39 = (uint32_t)v38 * 0x85ebca6b;
                v40 = ((v39 >> 13) ^ v39) * 0xc2b2ae35;
                v41 = (v40 >> 16) ^ v40;
                v42 = v41 >> 7;
                v43 = (uint8_t)v41 & 0x7f;
                v44 = a1->f0x5010_32;
                v45 = v44 == 0;
                if (__builtin_expect(!!(v45), 1)) {
                    __trap("bp");
                }
                v46 = v44 - 1;
                v47 = v42;
                for (;;) {
                    v48 = v47 & v46;
                    v49 = ((char *)(v7)) + (uint64_t)v48 * 48;
                    v50 = *(uint128_t *)v49;
                    v51 = movemask8x16(v_eq8x16(v50, v_shuffle8x16((uint128_t)v43, (uint128_t)v43, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (__builtin_expect(!!(v51 != 0), 0)) {
                        v52 = (uint16_t)v51;
                        for (;;) {
                            v53 = ctz32(v52);
                            if (__builtin_expect(!!(*(uint8_t *)(((char *)(v49)) + ((uint64_t)v53 << 1) + 16) == v38), 1)) {
                                v54 = v44 << 4;
                                v55 = v53 | (v48 << 4);
                                if (__builtin_expect(!!(v55 == v54), 1)) {
                                    v56 = v54;
                                    goto continue_b59;
                                }
                                v57 = v55;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v7)) + (uint64_t)(v57 >> 4) * 48 + (v57 & 0xf)))) {
                                        v56 = v57;
                                        goto continue_b59;
                                    }
                                    v58 = v57 + 1;
                                    v57 = v58;
                                } while (v54 != v57);
                                v56 = v54;
                                goto continue_b59;
                            }
                            v59 = (v52 - 1) & v52;
                            if (v59 == 0) break;
                            v52 = v59;
                        }
                    }
                    v60 = movemask8x16(v_select8x16(v50, v_neg8x16(v50), v50) & v_ne8x16(v50, 0));
                    if (v60 == 0) goto continue_14054d17e;
                    v61 = a1->f0x5014_32;
                    if (v61 == v44 * 1392 / 100) break;
                    v62 = ctz32(v60);
                    v63 = v44 << 4;
                    v64 = (v48 << 4) | v62;
                    *(uint8_t *)(((char *)(v49)) + v62) = v43;
                    a1->f0x5014_32 = v61 + 1;
                    if (v64 == v63) {
                        v56 = v63;
                    } else {
                        v65 = v64;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v7)) + (uint64_t)(v65 >> 4) * 48 + (v65 & 0xf)))) {
                                v56 = v65;
                                goto L_b58;
                            }
                            v66 = v65 + 1;
                            v65 = v66;
                        } while (v63 != v65);
                        v56 = v63;
                    }
                L_b58:
                    *(uint8_t *)(((char *)(v7)) + (uint64_t)(v56 >> 4) * 48 + ((uint64_t)(v56 & 0xf) << 1) + 16) = v38;
                    goto continue_b59;
                continue_14054d17e:
                    v47 = v48 + 1;
                }
                __trap("bp");
            continue_b59:
                v37 = ((char *)(v37)) + 1;
                *(uint8_t *)(((char *)(v7)) + (uint64_t)(v56 >> 4) * 48 + ((uint64_t)(v56 & 0xf) << 1) + 17) = 0;
            } while ((uint64_t)v37 != v36);
            v67 = *(uint32_u *)v33;
            if (v67 != 0) {
                v68 = (uint64_t)v32 + v67 + 8;
                do {
                    v69 = ((struct s_140040480_32 *)(*(ptr_u *)(((char *)(v6)) + ((uint64_t)*(uint8_t *)v35 << 3))));
                    v70 = v69->f0x24_32;
                    if (v70 == 0) goto continue_b143;
                    v71 = a2->f0x4_32;
                    if (v71 == 0) goto continue_b143;
                    v72 = (uint64_t)v69 + ((uint64_t)v70 << 3) + 40;
                    v73 = v71;
                    v74 = ((char *)((void *)v69)) + 40;
                    for (;;) {
                        if (v73 != 0) {
                            v75 = *(uint64_u *)v74;
                            v76 = v6;
                            v77 = (uint64_t)v73 << 3;
                            while (*(uint64_u *)v76 != v75) {
                                if (v77 == 8) goto L_b130;
                                v76 = ((char *)(v76)) + 8;
                                v77 = v77 - 8;
                            }
                            v78 = (uint64_t)v76 - (uint64_t)v6;
                            if (__builtin_expect(!!((v78 & 0x400000000) == 0), 1)) {
                                v79 = (uint32_t)(uint8_t)(v78 >> 3) * 0x85ebca6b;
                                v80 = ((v79 >> 13) ^ v79) * 0xc2b2ae35;
                                v81 = (v80 >> 16) ^ v80;
                                v82 = v81 >> 7;
                                v83 = (uint8_t)v81 & 0x7f;
                                if (v45) {
                                    v84 = v_shuffle8x16((uint128_t)v83, (uint128_t)v83, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                                } else {
                                    v84 = v_shuffle8x16((uint128_t)v83, (uint128_t)v83, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                                    v85 = v82;
                                    for (;;) {
                                        v86 = v85 & v46;
                                        v87 = ((char *)(v7)) + (uint64_t)v86 * 48;
                                        v88 = *(uint128_t *)v87;
                                        v89 = movemask8x16(v_eq8x16(v88, v84));
                                        if (v89 != 0) {
                                            v90 = (uint16_t)v89;
                                            do {
                                                v91 = ctz32(v90);
                                                if (*(uint8_t *)(((char *)(v87)) + ((uint64_t)v91 << 1) + 16) != (uint8_t)(v78 >> 3)) goto continue_14054d3e2;
                                                if ((v91 | (v86 << 4)) == -1) goto break_b112;
                                                if (v45) {
                                                    __trap("bp");
                                                }
                                                for (;;) {
                                                    v92 = v82 & v46;
                                                    v93 = ((char *)(v7)) + (uint64_t)v92 * 48;
                                                    v94 = *(uint128_t *)v93;
                                                    v95 = movemask8x16(v_eq8x16(v94, v84));
                                                    if (v95 != 0) {
                                                        v96 = (uint16_t)v95;
                                                        for (;;) {
                                                            v97 = ctz32(v96);
                                                            if (__builtin_expect(!!(*(uint8_t *)(((char *)(v93)) + ((uint64_t)v97 << 1) + 16) == (uint8_t)(v78 >> 3)), 0)) {
                                                                v98 = v44 << 4;
                                                                v99 = v97 | (v92 << 4);
                                                                if (__builtin_expect(!!(v99 == v98), 1)) {
                                                                    v100 = v98;
                                                                    goto break_b103;
                                                                }
                                                                v101 = v99;
                                                                do {
                                                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v7)) + (uint64_t)(v101 >> 4) * 48 + (v101 & 0xf)))) {
                                                                        v100 = v101;
                                                                        goto break_b103;
                                                                    }
                                                                    v102 = v101 + 1;
                                                                    v101 = v102;
                                                                } while (v98 != v101);
                                                                v100 = v98;
                                                                goto break_b103;
                                                            }
                                                            v103 = (v96 - 1) & v96;
                                                            if (v103 == 0) break;
                                                            v96 = v103;
                                                        }
                                                    }
                                                    v104 = movemask8x16(v_select8x16(v94, v_neg8x16(v94), v94) & v_ne8x16(v94, 0));
                                                    if (v104 == 0) goto continue_14054d44e;
                                                    v105 = a1->f0x5014_32;
                                                    if (v105 == v44 * 1392 / 100) {
                                                        __trap("bp");
                                                    }
                                                    v106 = ctz32(v104);
                                                    v107 = v44 << 4;
                                                    v108 = (v92 << 4) | v106;
                                                    *(uint8_t *)(((char *)(v93)) + v106) = v83;
                                                    a1->f0x5014_32 = v105 + 1;
                                                    if (__builtin_expect(!!(v108 == v107), 1)) {
                                                        v100 = v107;
                                                    } else {
                                                        v109 = v108;
                                                        do {
                                                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v7)) + (uint64_t)(v109 >> 4) * 48 + (v109 & 0xf)))) {
                                                                v100 = v109;
                                                                goto L_b102;
                                                            }
                                                            v110 = v109 + 1;
                                                            v109 = v110;
                                                        } while (v107 != v109);
                                                        v100 = v107;
                                                    }
                                                L_b102:
                                                    *(uint8_t *)(((char *)(v7)) + (uint64_t)(v100 >> 4) * 48 + ((uint64_t)(v100 & 0xf) << 1) + 16) = (uint8_t)(v78 >> 3);
                                                    break;
                                                continue_14054d44e:
                                                    v82 = v92 + 1;
                                                }
                                            break_b103:
                                                v111 = (uint64_t)(v100 >> 4) * 48 + (uint64_t)v7 + ((uint64_t)(v100 & 0xf) << 1) + 17;
                                                *(uint8_t *)v111 = *(uint8_t *)v111 + 1;
                                                goto L_b130;
                                            continue_14054d3e2:
                                                v112 = (v90 - 1) & v90;
                                                v90 = v112;
                                            } while (v90 != 0);
                                        }
                                        if (movemask8x16(v_select8x16(v88, v_neg8x16(v88), v88) & v_ne8x16(v88, 0)) != 0) break;
                                        v85 = v86 + 1;
                                    }
                                }
                            break_b112:
                                if (v45) {
                                    __trap("bp");
                                }
                                for (;;) {
                                    v113 = v82 & v46;
                                    v114 = ((char *)(v7)) + (uint64_t)v113 * 48;
                                    v115 = *(uint128_t *)v114;
                                    v116 = movemask8x16(v_eq8x16(v115, v84));
                                    if (v116 != 0) {
                                        v117 = (uint16_t)v116;
                                        for (;;) {
                                            v118 = ctz32(v117);
                                            if (*(uint8_t *)(((char *)(v114)) + ((uint64_t)v118 << 1) + 16) == (uint8_t)(v78 >> 3)) {
                                                v119 = v44 << 4;
                                                v120 = v118 | (v113 << 4);
                                                if (v120 == v119) {
                                                    v121 = v119;
                                                    goto break_b129;
                                                }
                                                v122 = v120;
                                                do {
                                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v7)) + (uint64_t)(v122 >> 4) * 48 + (v122 & 0xf)))) {
                                                        v121 = v122;
                                                        goto break_b129;
                                                    }
                                                    v123 = v122 + 1;
                                                    v122 = v123;
                                                } while (v119 != v122);
                                                v121 = v119;
                                                goto break_b129;
                                            }
                                            v124 = (v117 - 1) & v117;
                                            if (v124 == 0) break;
                                            v117 = v124;
                                        }
                                    }
                                    v125 = movemask8x16(v_select8x16(v115, v_neg8x16(v115), v115) & v_ne8x16(v115, 0));
                                    if (v125 == 0) goto continue_14054d634;
                                    v126 = a1->f0x5014_32;
                                    if (__builtin_expect(!!(v126 == v44 * 1392 / 100), 1)) {
                                        __trap("bp");
                                    }
                                    v127 = ctz32(v125);
                                    v128 = v44 << 4;
                                    v129 = (v113 << 4) | v127;
                                    *(uint8_t *)(((char *)(v114)) + v127) = v83;
                                    a1->f0x5014_32 = v126 + 1;
                                    if (v129 == v128) {
                                        v121 = v128;
                                    } else {
                                        v130 = v129;
                                        do {
                                            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)(((char *)(v7)) + (uint64_t)(v130 >> 4) * 48 + (v130 & 0xf)))), 0)) {
                                                v121 = v130;
                                                goto L_b128;
                                            }
                                            v131 = v130 + 1;
                                            v130 = v131;
                                        } while (v128 != v130);
                                        v121 = v128;
                                    }
                                L_b128:
                                    *(uint8_t *)(((char *)(v7)) + (uint64_t)(v121 >> 4) * 48 + ((uint64_t)(v121 & 0xf) << 1) + 16) = (uint8_t)(v78 >> 3);
                                    break;
                                continue_14054d634:
                                    v82 = v113 + 1;
                                }
                            break_b129:
                                *(uint8_t *)(((char *)(v7)) + (uint64_t)(v121 >> 4) * 48 + ((uint64_t)(v121 & 0xf) << 1) + 17) = 1;
                            }
                        }
                    L_b130:
                        v74 = ((char *)(v74)) + 8;
                        if ((uint64_t)v74 == v72) break;
                        v73 = a2->f0x4_32;
                    }
                continue_b143:
                    v35 = ((char *)(v35)) + 1;
                } while ((uint64_t)v35 != v68);
            }
        }
        if (a1->f0x50e4_32 != 0) {
            a1->f0x50e4_32 = 0;
        }
        a1->f0x50e8_64 = 0;
        v132 = a1->f0x5010_32;
        v133 = v132 << 4;
        if (__builtin_expect(!!(v133 == 0), 0)) {
            v134 = 0;
        } else {
            v134 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v7)) + (uint64_t)(v134 >> 4) * 48 + (v134 & 0xf)))) break;
                v135 = v134 + 1;
                if (v133 == v135) {
                    v134 = v133;
                    break;
                }
                v134 = v135;
            }
        }
        v136 = (uint64_t)(v134 >> 4) * 48 + ((uint64_t)(v134 & 0xf) << 1);
        if (v136 == (uint64_t)v133 * 3) {
            v8 = v132;
        } else {
            v137 = v136 + 16;
            v138 = 0;
            v139 = 0;
            do {
                if (__builtin_expect(!!(*(uint8_t *)(((char *)(v7)) + v137 + 1) == 0), 0)) {
                    v140 = a1->f0x50e0_32;
                    if (v138 == v140) {
                        __trap("bp");
                    }
                    v141 = v140 + v139 - 1;
                    v142 = v138 + 1;
                    v143 = v141 - (v141 < v140 ? 0 : v140);
                    a1->f0x50e8_32 = v143;
                    *(uint8_t *)(((char *)((void *)a1)) + v143 + 0x50f0) = *(uint8_t *)(((char *)((void *)a1)) + v137 + 0x5020);
                    a1->f0x50e4_32 = v142;
                    v138 = v142;
                    v139 = v143;
                }
                if (v134 == v133) {
                    v144 = v133;
                    goto continue_b163;
                }
                v144 = v134 + 1;
                for (;;) {
                    v145 = v144 == v133;
                    if (v144 >= v133) {
                        if (v145) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v7)) + (uint64_t)(v144 >> 4) * 48 + (v144 & 0xf)))) goto continue_b163;
                    v144 = v144 + 1;
                }
                v144 = v133;
            continue_b163:
                v146 = a1->f0x5010_32;
                v147 = (uint64_t)(v144 >> 4) * 48 + ((uint64_t)(v144 & 0xf) << 1);
                v137 = v147 + 16;
                v134 = v144;
            } while (v147 != (uint64_t)(v146 << 4) * 3);
            if (v138 == 0) {
                v8 = v146;
            } else {
                do {
                    v148 = a1->f0x50e8_32;
                    v149 = a1->f0x50e0_32;
                    v150 = *(uint8_t *)(((char *)((void *)a1)) + v148 + 0x50f0);
                    v151 = v148 + 1;
                    v152 = ((struct s_140040480_32 *)(*(ptr_u *)(((char *)(v6)) + ((uint64_t)v150 << 3))));
                    a1->f0x50e8_32 = v151 - (v151 < v149 ? 0 : v149);
                    a1->f0x50e4_32 = v138 - 1;
                    v153 = ((char *)(v11)) + 4;
                    v154 = *(uint32_u *)v153;
                    *(uint32_u *)v153 = v154 + 1;
                    *(uint8_t *)(((char *)(v11)) + v154 + 8) = v150;
                    v155 = v152->f0x24_32;
                    if (v155 == 0) goto continue_b261;
                    v156 = a2->f0x4_32;
                    if (v156 == 0) goto continue_b261;
                    v157 = (uint64_t)v152 + ((uint64_t)v155 << 3) + 40;
                    v158 = v156;
                    v159 = ((char *)((void *)v152)) + 40;
                    for (;;) {
                        if (v158 != 0) {
                            v160 = *(uint64_u *)v159;
                            v161 = v6;
                            v162 = (uint64_t)v158 << 3;
                            while (*(uint64_u *)v161 != v160) {
                                if (v162 == 8) goto L_b239;
                                v161 = ((char *)(v161)) + 8;
                                v162 = v162 - 8;
                            }
                            v163 = (uint64_t)v161 - (uint64_t)v6;
                            if ((v163 & 0x400000000) == 0) {
                                v164 = a1->f0x5010_32;
                                v165 = v164 == 0;
                                if (!v165) {
                                    v166 = (uint32_t)(uint8_t)(v163 >> 3) * 0x85ebca6b;
                                    v168 = v164 - 1;
                                    v167 = ((v166 >> 13) ^ v166) * 0xc2b2ae35;
                                    v169 = (v167 >> 16) ^ v167;
                                    v170 = (uint8_t)v169 & 0x7f;
                                    v171 = v169 >> 7;
                                    v172 = v_shuffle8x16((uint128_t)v170, (uint128_t)v170, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                                    v173 = v171;
                                    for (;;) {
                                        v174 = v173 & v168;
                                        v175 = ((char *)(v7)) + (uint64_t)v174 * 48;
                                        v176 = *(uint128_t *)v175;
                                        v177 = movemask8x16(v_eq8x16(v176, v172));
                                        if (v177 != 0) {
                                            v178 = (uint16_t)v177;
                                            do {
                                                v179 = ctz32(v178);
                                                if (*(uint8_t *)(((char *)(v175)) + ((uint64_t)v179 << 1) + 16) != (uint8_t)(v163 >> 3)) goto continue_14054dafe;
                                                if ((v179 | (v174 << 4)) == -1) goto L_b239;
                                                if (v165) {
                                                    __trap("bp");
                                                }
                                                v180 = v171;
                                                for (;;) {
                                                    v181 = v180 & v168;
                                                    v182 = ((char *)(v7)) + (uint64_t)v181 * 48;
                                                    v183 = *(uint128_t *)v182;
                                                    v184 = movemask8x16(v_eq8x16(v183, v172));
                                                    if (__builtin_expect(!!(v184 != 0), 0)) {
                                                        v185 = (uint16_t)v184;
                                                        for (;;) {
                                                            v186 = ctz32(v185);
                                                            if (*(uint8_t *)(((char *)(v182)) + ((uint64_t)v186 << 1) + 16) == (uint8_t)(v163 >> 3)) {
                                                                v187 = v164 << 4;
                                                                v188 = v186 | (v181 << 4);
                                                                if (v188 == v187) {
                                                                    v189 = v187;
                                                                    goto break_b201;
                                                                }
                                                                v190 = v188;
                                                                do {
                                                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v7)) + (uint64_t)(v190 >> 4) * 48 + (v190 & 0xf)))) {
                                                                        v189 = v190;
                                                                        goto break_b201;
                                                                    }
                                                                    v191 = v190 + 1;
                                                                    v190 = v191;
                                                                } while (v187 != v190);
                                                                v189 = v187;
                                                                goto break_b201;
                                                            }
                                                            v192 = (v185 - 1) & v185;
                                                            if (v192 == 0) break;
                                                            v185 = v192;
                                                        }
                                                    }
                                                    v193 = movemask8x16(v_select8x16(v183, v_neg8x16(v183), v183) & v_ne8x16(v183, 0));
                                                    if (v193 == 0) goto continue_14054db74;
                                                    v194 = a1->f0x5014_32;
                                                    if (v194 == v164 * 1392 / 100) {
                                                        __trap("bp");
                                                    }
                                                    v195 = ctz32(v193);
                                                    v196 = v164 << 4;
                                                    v197 = (v181 << 4) | v195;
                                                    *(uint8_t *)(((char *)(v182)) + v195) = v170;
                                                    a1->f0x5014_32 = v194 + 1;
                                                    v198 = v197;
                                                    while (v196 != v198) {
                                                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v7)) + (uint64_t)(v198 >> 4) * 48 + (v198 & 0xf)))) {
                                                            v189 = v198;
                                                            goto L_b200;
                                                        }
                                                        v199 = v198 + 1;
                                                        v198 = v199;
                                                    }
                                                    v189 = v196;
                                                L_b200:
                                                    *(uint8_t *)(((char *)(v7)) + (uint64_t)(v189 >> 4) * 48 + ((uint64_t)(v189 & 0xf) << 1) + 16) = (uint8_t)(v163 >> 3);
                                                    break;
                                                continue_14054db74:
                                                    v180 = v181 + 1;
                                                }
                                            break_b201:
                                                if (*(uint8_t *)(((char *)(v7)) + (uint64_t)(v189 >> 4) * 48 + ((uint64_t)(v189 & 0xf) << 1) + 17) == 0) goto L_b239;
                                                if (v165) {
                                                    __trap("bp");
                                                }
                                                v200 = v171;
                                                for (;;) {
                                                    v201 = v200 & v168;
                                                    v202 = ((char *)(v7)) + (uint64_t)v201 * 48;
                                                    v203 = *(uint128_t *)v202;
                                                    v204 = movemask8x16(v_eq8x16(v203, v172));
                                                    if (v204 != 0) {
                                                        v205 = (uint16_t)v204;
                                                        for (;;) {
                                                            v206 = ctz32(v205);
                                                            if (*(uint8_t *)(((char *)(v202)) + ((uint64_t)v206 << 1) + 16) == (uint8_t)(v163 >> 3)) {
                                                                v207 = v164 << 4;
                                                                v208 = v206 | (v201 << 4);
                                                                if (v208 == v207) {
                                                                    v209 = v207;
                                                                    goto break_b219;
                                                                }
                                                                v210 = v208;
                                                                do {
                                                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v7)) + (uint64_t)(v210 >> 4) * 48 + (v210 & 0xf)))) {
                                                                        v209 = v210;
                                                                        goto break_b219;
                                                                    }
                                                                    v211 = v210 + 1;
                                                                    v210 = v211;
                                                                } while (v207 != v210);
                                                                v209 = v207;
                                                                goto break_b219;
                                                            }
                                                            v212 = (v205 - 1) & v205;
                                                            if (v212 == 0) break;
                                                            v205 = v212;
                                                        }
                                                    }
                                                    v213 = movemask8x16(v_select8x16(v203, v_neg8x16(v203), v203) & v_ne8x16(v203, 0));
                                                    if (v213 == 0) goto continue_14054dccd;
                                                    v214 = a1->f0x5014_32;
                                                    if (v214 == v164 * 1392 / 100) {
                                                        __trap("bp");
                                                    }
                                                    v215 = ctz32(v213);
                                                    v216 = v164 << 4;
                                                    v217 = (v201 << 4) | v215;
                                                    *(uint8_t *)(((char *)(v202)) + v215) = v170;
                                                    a1->f0x5014_32 = v214 + 1;
                                                    if (v217 == v216) {
                                                        v209 = v216;
                                                    } else {
                                                        v218 = v217;
                                                        do {
                                                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v7)) + (uint64_t)(v218 >> 4) * 48 + (v218 & 0xf)))) {
                                                                v209 = v218;
                                                                goto L_b218;
                                                            }
                                                            v219 = v218 + 1;
                                                            v218 = v219;
                                                        } while (v216 != v218);
                                                        v209 = v216;
                                                    }
                                                L_b218:
                                                    *(uint8_t *)(((char *)(v7)) + (uint64_t)(v209 >> 4) * 48 + ((uint64_t)(v209 & 0xf) << 1) + 16) = (uint8_t)(v163 >> 3);
                                                    break;
                                                continue_14054dccd:
                                                    v200 = v201 + 1;
                                                }
                                            break_b219:
                                                v220 = (uint64_t)(v209 >> 4) * 48 + (uint64_t)v7 + ((uint64_t)(v209 & 0xf) << 1) + 17;
                                                *(uint8_t *)v220 = *(uint8_t *)v220 - 1;
                                                if (v165) {
                                                    __trap("bp");
                                                }
                                                for (;;) {
                                                    v221 = v171 & v168;
                                                    v222 = ((char *)(v7)) + (uint64_t)v221 * 48;
                                                    v223 = *(uint128_t *)v222;
                                                    v224 = movemask8x16(v_eq8x16(v223, v172));
                                                    if (v224 != 0) {
                                                        v225 = (uint16_t)v224;
                                                        for (;;) {
                                                            v226 = ctz32(v225);
                                                            if (*(uint8_t *)(((char *)(v222)) + ((uint64_t)v226 << 1) + 16) == (uint8_t)(v163 >> 3)) {
                                                                v227 = v164 << 4;
                                                                v228 = v226 | (v221 << 4);
                                                                if (v228 == v227) {
                                                                    v229 = v227;
                                                                    goto break_b236;
                                                                }
                                                                v230 = v228;
                                                                do {
                                                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v7)) + (uint64_t)(v230 >> 4) * 48 + (v230 & 0xf)))) {
                                                                        v229 = v230;
                                                                        goto break_b236;
                                                                    }
                                                                    v231 = v230 + 1;
                                                                    v230 = v231;
                                                                } while (v227 != v230);
                                                                v229 = v227;
                                                                goto break_b236;
                                                            }
                                                            v232 = (v225 - 1) & v225;
                                                            if (v232 == 0) break;
                                                            v225 = v232;
                                                        }
                                                    }
                                                    v233 = movemask8x16(v_select8x16(v223, v_neg8x16(v223), v223) & v_ne8x16(v223, 0));
                                                    if (v233 == 0) goto continue_14054de15;
                                                    v234 = a1->f0x5014_32;
                                                    if (v234 == v164 * 1392 / 100) {
                                                        __trap("bp");
                                                    }
                                                    v235 = ctz32(v233);
                                                    v236 = v164 << 4;
                                                    v237 = (v221 << 4) | v235;
                                                    *(uint8_t *)(((char *)(v222)) + v235) = v170;
                                                    a1->f0x5014_32 = v234 + 1;
                                                    if (__builtin_expect(!!(v237 == v236), 1)) {
                                                        v229 = v236;
                                                    } else {
                                                        v238 = v237;
                                                        do {
                                                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v7)) + (uint64_t)(v238 >> 4) * 48 + (v238 & 0xf)))) {
                                                                v229 = v238;
                                                                goto L_b235;
                                                            }
                                                            v239 = v238 + 1;
                                                            v238 = v239;
                                                        } while (v236 != v238);
                                                        v229 = v236;
                                                    }
                                                L_b235:
                                                    *(uint8_t *)(((char *)(v7)) + (uint64_t)(v229 >> 4) * 48 + ((uint64_t)(v229 & 0xf) << 1) + 16) = (uint8_t)(v163 >> 3);
                                                    break;
                                                continue_14054de15:
                                                    v171 = v221 + 1;
                                                }
                                            break_b236:
                                                if (*(uint8_t *)(((char *)(v7)) + (uint64_t)(v229 >> 4) * 48 + ((uint64_t)(v229 & 0xf) << 1) + 17) != 0) goto L_b239;
                                                v240 = a1->f0x50e0_32;
                                                v241 = a1->f0x50e4_32;
                                                if (__builtin_expect(!!(v241 == v240), 1)) {
                                                    __trap("bp");
                                                }
                                                v242 = v240 + (uint64_t)a1->f0x50e8_32 - 1;
                                                v243 = v242 - (v242 < v240 ? 0 : v240);
                                                a1->f0x50e8_32 = v243;
                                                *(uint8_t *)(((char *)((void *)a1)) + v243 + 0x50f0) = (uint8_t)(v163 >> 3);
                                                a1->f0x50e4_32 = v241 + 1;
                                                goto L_b239;
                                            continue_14054dafe:
                                                v244 = (v178 - 1) & v178;
                                                v178 = v244;
                                            } while (v178 != 0);
                                        }
                                        if (movemask8x16(v_select8x16(v176, v_neg8x16(v176), v176) & v_ne8x16(v176, 0)) != 0) break;
                                        v173 = v174 + 1;
                                    }
                                }
                            }
                        }
                    L_b239:
                        v159 = ((char *)(v159)) + 8;
                        if ((uint64_t)v159 == v157) break;
                        v158 = a2->f0x4_32;
                    }
                continue_b261:
                    v245 = a1->f0x50e4_32;
                    v138 = v245;
                } while (v138 != 0);
                v8 = a1->f0x5010_32;
            }
        }
        v246 = v8 << 4;
        if (v246 == 0) {
            v247 = 0;
        } else {
            v247 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v7)) + (uint64_t)(v247 >> 4) * 48 + (v247 & 0xf)))) break;
                v248 = v247 + 1;
                if (v246 == v248) {
                    v247 = v246;
                    break;
                }
                v247 = v248;
            }
        }
        v249 = (uint64_t)(v247 >> 4) * 48 + ((uint64_t)(v247 & 0xf) << 1);
        if (v249 == (uint64_t)v246 * 3) goto continue_b282;
        v250 = v249 + 16;
        do {
            v251 = ((char *)(v7)) + v250;
            if (__builtin_expect(!!(*(uint8_t *)(((char *)(v251)) + 1) != 0), 0)) {
                v252 = ((char *)(v11)) + 4;
                v253 = *(uint32_u *)v252;
                *(uint32_u *)v252 = v253 + 1;
                *(uint8_t *)(((char *)(v11)) + v253 + 8) = *(uint8_t *)v251;
            }
            if (v247 == v246) {
                v254 = v246;
                goto continue_b281;
            }
            v254 = v247 + 1;
            for (;;) {
                v255 = v254 == v246;
                if (v254 >= v246) {
                    if (v255) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v7)) + (uint64_t)(v254 >> 4) * 48 + (v254 & 0xf)))) goto continue_b281;
                v254 = v254 + 1;
            }
            v254 = v246;
        continue_b281:
            v256 = a1->f0x5010_32;
            v257 = (uint64_t)(v254 >> 4) * 48 + ((uint64_t)(v254 & 0xf) << 1);
            v250 = v257 + 16;
            v247 = v254;
        } while (v257 != (uint64_t)(v256 << 4) * 3);
        v8 = v256;
    continue_b282:
        v9 = v9 + 1;
    } while (v9 < a1->f0x280c_32);
    return;
}

uint64_t sub_14054e290(void *a1, struct s_14054e290_1 *a2, uint8_t a3, struct s_14054e290_3 *a4)
{
    uint64_t v1;
    struct s_14054e290_33 *v2;
    uint32_t v3, v5, v6, v9;
    struct s_14054e290_32 *v4;
    void *v7;
    uint8_t v8;

    if (*(uint32_u *)*(uint64_u *)a1 == 3) {
        v1 = *(uint64_u *)(a4->f0x0_64 + 80);
        if (__builtin_expect(!!(v1 != (uint64_t)class_1463cbb20__vf10), 0)) {
            if (v1 != (uint64_t)class_14670fb80__vf10) {
                v2 = (struct s_14054e290_33 *)((fn_t)v1)(a4);
            } else {
                v2 = (struct s_14054e290_33 *)class_14670fb80__vf10((struct class_14670fb80 *)a4);
            }
        } else {
            v2 = (struct s_14054e290_33 *)class_1463cbb20__vf10((struct class_1463cbb20 *)a4);
        }
        if ((uint8_t)(uint64_t)v2 == 0) {
            return (uint64_t)v2;
        }
    }
    v3 = a4->f0x18_32;
    v2 = (struct s_14054e290_33 *)((uint64_t)v3 & 0x1ffff);
    if (__builtin_expect(!!((uint64_t)v2 == 0x1ffff), 1)) {
        return (uint64_t)v2;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
    if (v4 == NULL) {
        return (uint64_t)v2;
    }
    v5 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v2 << 2));
    if (((v5 >> 17) & 0x3ff) != v3 >> 22) {
        return (uint64_t)v2;
    }
    v6 = v4->f0x30_32;
    if ((v5 & v6) != v6) {
        return (uint64_t)v2;
    }
    v7 = (void *)v4->f0x0_64;
    if (v7 == NULL) {
        return (uint64_t)v2;
    }
    v2 = (struct s_14054e290_33 *)sub_1451b7e20(*(uint32_u *)(((char *)(v7)) + (uint32_t)(uint64_t)v2 * v4->f0x8_32 + 156));
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v8 = v2->f0x89_8;
    if ((v8 & 4) != 0) {
        return (uint64_t)v2;
    }
    v2->f0x89_8 = ((*(uint32_u *)*(uint64_u *)a1 - 3 < 2) << 2) | v8;
    v9 = a2->f0x4_32;
    a2->f0x4_32 = v9 + 1;
    *(uint8_t *)(((char *)((void *)a2)) + v9 + 8) = a3;
    return v9;
}
