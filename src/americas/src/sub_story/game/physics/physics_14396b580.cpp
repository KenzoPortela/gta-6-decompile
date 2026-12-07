#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14396b580.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_14004b660.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/network/network_1400fabc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/network/network_1401184e0.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/physics/physics_14016a100.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c0010.h"
#include "americas/src/sub_story/game/task/ai_1402feac0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/physics/physics_140472c10.h"
#include "americas/src/sub_story/game/network/network_1406894d0.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c2730.h"
#include "americas/src/sub_story/game/network/network_1406d2230.h"
#include "americas/src/sub_story/game/audio/audio_1410d7ff0.h"
#include "americas/src/sub_story/game/physics/physics_141196c20.h"
#include "americas/src/sub_story/game/physics/physics_141235fd0.h"
#include "americas/src/sub_story/game/text/text_14153ded0.h"
#include "americas/src/sub_story/game/physics/physics_1421254d0.h"
#include "americas/src/sub_story/game/peds/peds_142d75890.h"
#include "americas/src/sub_story/game/audio/audio_143869da0.h"
#include "americas/src/sub_story/game/physics/physics_14396b4d0.h"
#include "americas/src/sub_story/game/physics/physics_1448982c0.h"
#include "americas/src/sub_story/game/physics/physics_14489d160.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/task/ai_144fe1540.h"
#include "americas/src/sub_story/game/scene/scene_145022f60.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/peds/peds_145167580.h"
#include "americas/src/sub_story/game/physics/physics_14517eba0.h"
#include "americas/src/sub_story/game/camera/camera_14597e660.h"

void sub_14396b580(struct s_14396b580_0 *a1)
{
    sub_14396b5d0(a1);
    a1->f0x174_64 = 2;
    a1->f0x168_64 = 1;
    a1->f0x158_64 = 2;
    a1->f0x140_64 = 4;
    a1->f0x30_64 = 4;
    return;
}

void sub_14396b5d0(struct s_14396b5d0_0 *a1)
{
    uint64_t v1, v2, v3, v4;

    sub_14396b4d0(((struct s_14037e570_0 *)(((char *)((void *)a1)) + 40)));
    sub_14396b4d0(((struct s_14037e570_0 *)(((char *)((void *)a1)) + 36)));
    sub_14396b4d0(((struct s_14037e570_0 *)(((char *)((void *)a1)) + 20)));
    sub_14396b4d0(((struct s_14037e570_0 *)(((char *)((void *)a1)) + 16)));
    sub_14396b4d0(((struct s_14037e570_0 *)(((char *)((void *)a1)) + 24)));
    sub_14396b4d0(((struct s_14037e570_0 *)(((char *)((void *)a1)) + 28)));
    sub_14396b6e0(((struct s_14396b6e0_0 *)(a1)), __noarg, __noarg);
    if (a1->f0x144_32 != 0) {
        v1 = 0;
        do {
            sub_144fe1540(((struct class_14668ad08 *)(*(uint64_u *)&g_14a95dee0 + 0x20ba0)), *(uint32_u *)(((char *)((void *)a1)) + (v1 << 2) + 328));
            v1 = v1 + 1;
        } while (v1 < a1->f0x144_32);
    }
    a1->f0x140_64 = 4;
    if (a1->f0x15c_32 != 0) {
        v2 = 0;
        do {
            v3 = (uint64_t)a1 + (v2 << 2) + 352;
            sub_144fe1540(((struct class_14668ad08 *)(*(uint64_u *)&g_14a95dee0 + 0x20ba0)), *(uint32_u *)v3);
            *(uint32_u *)v3 = 0;
            v2 = v2 + 1;
        } while (v2 < a1->f0x15c_32);
    }
    if (a1->f0x16c_32 != 0) {
        v4 = 0;
        do {
            sub_144fe1540(((struct class_14668ad08 *)(*(uint64_u *)&g_14a95dee0 + 0x20ba0)), *(uint32_u *)(((char *)((void *)a1)) + (v4 << 2) + 368));
            v4 = v4 + 1;
        } while (v4 < a1->f0x16c_32);
    }
    a1->f0x168_64 = 1;
    return;
}

void sub_14396b6e0(struct s_14396b6e0_0 *a1, uint64_t a2, uint64_t a3)
{
    if (__builtin_expect(!!(a1->f0x22_16 != 0), 0)) {
        ((struct class_14651e490 *)((struct class_14651e490 *)sub_144f12500(*(uint32_u *)(a1->f0x0_64 + 156))))->vf36(0, (a3 & 0xffffffffffffff00) | 255);
    }
    a1->f0x20_32 = 0;
    return;
}

void sub_14396b720(struct s_14396b720_0 *a1, uint8_t a2, uint8_t a3)
{
    struct s_14396b720_32 *v1;
    struct s_14396b720_33 *v2;
    void *v3, *v12, *v21, *v22;
    struct s_14396b720_34 *v4;
    struct s_14396b720_35 *v5;
    uint64_t v6, v7, v9, v16, v18;
    struct s_14396b720_43 *v8;
    uint32_t v10, v19;
    uint8_t v11, v20;
    uint128_t v13, v23;
    struct s_14396b720_38 *v14;
    struct s_14396b720_39 *v15;
    struct s_14396b720_45 *v17;
    uint8_t local_90[9];
    uint64_t local_78;
    uint64_t local_70;
    uint128_t local_68;
    uint128_t local_58;

    if (a3 != 0) {
        a1->f0x8_8 = a2;
    }
    v1 = (struct s_14396b720_32 *)a1->f0x0_64;
    v2 = (struct s_14396b720_33 *)sub_1450f21c0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    if ((int32_t)(v2->f0x4ac_32 << 28) < 536870913) {
        return;
    }
    v3 = ((char *)((void *)a1)) + 16;
    if (a2 == 0) {
        sub_14396b4d0(((struct s_14037e570_0 *)(v3))); return;
    }
    if (a1->f0x12_16 != 0) {
        return;
    }
    sub_14016a100(((struct s_14016a100_0 *)(&local_70)), v1, 0xa49bbd43);
    sub_1406a2ab0(((struct s_1406a2840_0 *)(local_90)), local_70);
    v4 = ((struct s_14396b720_34 *)(*(ptr_u *)local_90));
    v5 = (struct s_14396b720_35 *)v4->f0x20_64;
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        if ((v5->f0x26e_8 & 2) == 0) {
            v6 = (uint64_t)*(uint8_t *)&local_90[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_90 + 48) + 24);
        } else {
            v7 = sub_1401c0010(v4, *(uint16_u *)(*(uint64_u *)(v4->f0x30_64 + 24) + (uint64_t)*(uint8_t *)&local_90[8] * 432 + 386));
            v8 = ((struct s_140003340_34 *)(*(ptr_u *)local_90));
            if (v8 == NULL) {
                v9 = 0;
            } else {
                v10 = v8->f0x10_32;
                v9 = v10 + (v10 == 0);
            }
            v11 = (uint8_t)sub_145022f60(((struct class_14667ad00 *)(v5)), ((uint64_t)(uint16_t)v7 << 32) | v9 | 0xffff000000000000);
            if (v11 == 255) {
                v6 = (uint64_t)*(uint8_t *)&local_90[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_90 + 48) + 24);
            } else {
                v12 = *(ptr_u *)(((char *)((void *)v5)) + ((uint64_t)v11 << 3) + 1048);
                if (v12 == NULL) {
                    v6 = (uint64_t)*(uint8_t *)&local_90[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_90 + 48) + 24);
                } else {
                    v6 = (uint64_t)v12 + 16;
                }
            }
        }
    } else {
        v6 = (uint64_t)*(uint8_t *)&local_90[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_90 + 48) + 24);
    }
    v13 = *(uint128_t *)(v6 + 336);
    sub_1406a2840(((struct s_1406a2840_0 *)(local_90)));
    sub_14016a100(((struct s_14016a100_0 *)(&local_78)), ((struct s_1400016d0_33 *)(a1->f0x0_64)), 0xb35aba83);
    sub_1406a2ab0(((struct s_1406a2840_0 *)(local_90)), local_78);
    v14 = ((struct s_14396b720_38 *)(*(ptr_u *)local_90));
    v15 = (struct s_14396b720_39 *)v14->f0x20_64;
    if (__builtin_expect(!!(v15 != NULL && (v15->f0x26e_8 & 2) != 0), 0)) {
        v16 = sub_1401c0010(v14, *(uint16_u *)(*(uint64_u *)(v14->f0x30_64 + 24) + (uint64_t)*(uint8_t *)&local_90[8] * 432 + 386));
        v17 = ((struct s_140003340_34 *)(*(ptr_u *)local_90));
        if (v17 == NULL) {
            v18 = 0;
        } else {
            v19 = v17->f0x10_32;
            v18 = v19 + (v19 == 0);
        }
        v20 = (uint8_t)sub_145022f60(((struct class_14667ad00 *)(v15)), ((uint64_t)(uint16_t)v16 << 32) | v18 | 0xffff000000000000);
        if (v20 != 255) {
            v21 = *(ptr_u *)(((char *)((void *)v15)) + ((uint64_t)v20 << 3) + 1048);
            if (v21 != NULL) {
                v22 = ((char *)(v21)) + 16;
                goto L_b10;
            }
        }
    }
    v22 = (void *)((uint64_t)*(uint8_t *)&local_90[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_90 + 48) + 24));
L_b10:
    v23 = *(uint128_t *)(((char *)(v22)) + 336);
    sub_1406a2840(((struct s_1406a2840_0 *)(local_90)));
    local_58 = v23;
    local_68 = v13;
    sub_14396b9e0(a1, v3, 0xa49bbd43, 0xb35aba83, ((uint64_t)(&local_68)), ((uint64_t)(&local_58)));
    return;
}

void sub_14396b9e0(void *a1, void *a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2, *v5, *v6, *v52, *v109;
    uint32_t v3, v51;
    uint128_t v4, v7, v8, v9, v10, v14, v15, v16, v20, v21, v22, v23, v24, v25, v26, v27, v29, v30, v31,
        v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50,
        v53, v54, v55, v56, v60, v61, v62, v63, v67, v68, v69, v70, v71, v72, v73, v74, v76, v77, v78,
        v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97,
        v98, v101, v102, v103, v104, v105, v106;
    struct s_14396b9e0_33 *v11;
    struct s_14396b9e0_34 *v12;
    struct s_14396b9e0_35 *v13;
    int16_t v17, v18, v64, v65;
    uint64_t v19, v28, v66, v75, v99, v100;
    struct s_14396b9e0_37 *v57;
    struct s_14396b9e0_38 *v58;
    struct s_14396b9e0_39 *v59;
    float v107, v108;
    uint8_t local_1e8[8];
    uint8_t local_1e0[56];
    uint8_t local_19c[36];
    uint8_t local_178[149];

    v1 = (void *)a6;
    v2 = (void *)a5;
    sub_14016a100(((struct s_14016a100_0 *)(local_1e0)), ((struct s_1400016d0_33 *)(*(uint64_u *)a1)), a3);
    sub_14016a100(((struct s_14016a100_0 *)(local_1e8)), ((struct s_1400016d0_33 *)(*(uint64_u *)a1)), a4);
    v3 = *(uint32_u *)local_1e0;
    v4 = *(uint128_t *)v2;
    v5 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
    v6 = ((char *)(v5)) + ((uint32_t)(uint16_t)v3 << 4);
    if (*(uint16_u *)(((char *)(v6)) + 8) != (uint16_t)(v3 >> 16)) {
        v7 = u128(0x3f800000, 0x0);
        v8 = 0;
        v9 = 0x3f800000;
        v10 = 0x3f80000000000000;
    } else {
        v11 = ((struct s_14396b9e0_33 *)(*(ptr_u *)v6));
        if (v11 == NULL) {
            v7 = u128(0x3f800000, 0x0);
            v8 = 0;
            v9 = 0x3f800000;
            v10 = 0x3f80000000000000;
        } else {
            *(uint128_t *)&local_1e0[40] = v4;
            v12 = (struct s_14396b9e0_34 *)v11->f0x8_64;
            v13 = (struct s_14396b9e0_35 *)v12->f0x20_64;
            *(uint64_u *)&local_1e0[8] = 0;
            *(uint64_u *)&local_1e0[16] = 0x3f800000;
            if (v13 == NULL) {
                v14 = 0x3f80000000000000;
                v15 = 0x3f800000;
                v16 = 0;
            } else if (v13->f0x10_8 != 6) {
                v14 = 0x3f80000000000000;
                v15 = 0x3f800000;
                v16 = 0;
            } else {
                v17 = *(uint16_u *)&local_1e0[4];
                if (v17 == 0xfffe) {
                    v14 = 0x3f80000000000000;
                    v15 = 0x3f800000;
                    v16 = 0;
                } else {
                    v18 = (uint16_t)sub_1403dc2f0(v11, v17);
                    if (v18 == 0xffff) {
                        v14 = 0x3f80000000000000;
                        v15 = 0x3f800000;
                        v16 = 0;
                    } else if (v18 >= v13->f0x9a_16) {
                        v14 = 0x3f80000000000000;
                        v15 = 0x3f800000;
                        v16 = 0;
                    } else {
                        v19 = v13->f0x78_64 + ((uint32_t)v18 << 6);
                        v15 = *(uint128_t *)v19;
                        v14 = *(uint128_t *)(v19 + 16);
                        v16 = *(uint128_t *)(v19 + 48);
                        *(uint128_t *)&local_1e0[8] = *(uint128_t *)(v19 + 32);
                    }
                }
            }
            v20 = *(uint128_t *)(((char *)((void *)v11)) + 128);
            v21 = *(uint128_t *)(((char *)((void *)v11)) + 80);
            v22 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v11)) + 96), 4, 5, 6, 3);
            v5 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
            v23 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v20, v20, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v24 = v_fmuladd32x4(v_shuffle64x2(v23, v23, 1, 3), 0x4200000042000000, v20);
            v25 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v26 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v25), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v25, v25);
            v27 = v_fround_rtz32x4(v_fmul32x4(v24, v26));
            v28 = v_truncsats32to16x4(v_ftosi_rtz32x4(v27));
            v29 = ((uint128_t)v28 << 64) | v28;
            *(uint128_t *)&local_1e0[24] = v29;
            v30 = v_shuffle32x4(v_shuffle32x4(v24, v_fmuladd32x4(v_fneg32x4(v27), u128(0x4200000042000000, 0x4200000042000000), v24), 4, 5, 2, 3), v29, 0, 1, 2, 4);
            v31 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
            v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
            v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
            v34 = rsqrtps(v33);
            v35 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v33) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v34, v34), v33), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34), v33);
            v36 = rcpps(v35);
            v37 = v_select32x4(v_fcmp_oeq32x4(v35 ^ u128(0x8000000080000000, 0x8000000080000000), v35), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v35, v36, u128(0xbf800000bf800000, 0xbf800000bf800000))), v36, v36));
            v38 = v_fmul32x4(v15, v37);
            v39 = v_fmul32x4(v37, *(uint128_u *)&local_1e0[8]);
            v40 = v_fmul32x4(v37, v14);
            v41 = (uint32_t)v38;
            v42 = (uint32_t)v40;
            v43 = (uint32_t)v39;
            v44 = (uint32_t)v16;
            v45 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v11)) + 112), 4, 5, 6, 3);
            v46 = v_fmuladd32x4(v45, v_shuffle32x4(v16, v16, 2, 2, 6, 6), v_fmuladd32x4(v22, v_shuffle32x4(v16, v16, 1, 1, 5, 5), v_fmuladd32x4(v21, v_shuffle32x4(v44, v44, 0, 0, 0, 0), v30)));
            v47 = v_shuffle32x4(v46, (uint128_t)*(uint32_u *)&local_1e0[24], 0, 1, 2, 4);
            v48 = v_fround_rtz32x4(v_fmul32x4(v47, v26));
            v49 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v48));
            v7 = v_shuffle32x4(v_fmuladd32x4(v45, v_shuffle32x4(v39, v39, 2, 2, 6, 6), v_fmuladd32x4(v22, v_shuffle32x4(v39, v39, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), v21))), 0, 0, 1, 2, 7);
            v4 = *(uint128_t *)&local_1e0[40];
            v8 = v_shuffle32x4(v_shuffle32x4(v46, v_fmuladd32x4(v_fneg32x4(v48), u128(0x4200000042000000, 0x4200000042000000), v47), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v49, v49, 0, 0, 0, 0), v30), 0, 1, 2, 7);
            v9 = v_fmuladd32x4(v45, v_shuffle32x4(v38, v38, 2, 2, 6, 6), v_fmuladd32x4(v22, v_shuffle32x4(v38, v38, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v21)));
            v10 = v_shuffle32x4(v_fmuladd32x4(v45, v_shuffle32x4(v40, v40, 2, 2, 6, 6), v_fmuladd32x4(v22, v_shuffle32x4(v40, v40, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), v21))), 0, 0, 1, 2, 7);
        }
    }
    v50 = *(uint128_t *)v1;
    v51 = *(uint32_u *)local_1e8;
    v52 = ((char *)(v5)) + ((uint32_t)(uint16_t)v51 << 4);
    if (*(uint16_u *)(((char *)(v52)) + 8) != (uint16_t)(v51 >> 16)) {
        v53 = 0;
        v54 = 0x3f800000;
        v55 = 0x3f80000000000000;
        v56 = u128(0x3f800000, 0x0);
    } else {
        v57 = ((struct s_14396b9e0_37 *)(*(ptr_u *)v52));
        if (v57 == NULL) {
            v53 = 0;
            v54 = 0x3f800000;
            v55 = 0x3f80000000000000;
            v56 = u128(0x3f800000, 0x0);
        } else {
            v58 = (struct s_14396b9e0_38 *)v57->f0x8_64;
            *(uint128_t *)&local_1e0[24] = v7;
            *(uint128_t *)&local_1e0[40] = v4;
            *(uint128_t *)&local_1e0[8] = v8;
            v59 = (struct s_14396b9e0_39 *)v58->f0x20_64;
            if (v59 == NULL) {
                v60 = 0;
                v61 = 0x3f800000;
                v62 = 0x3f80000000000000;
                v63 = u128(0x3f800000, 0x0);
            } else if (v59->f0x10_8 != 6) {
                v60 = 0;
                v61 = 0x3f800000;
                v62 = 0x3f80000000000000;
                v63 = u128(0x3f800000, 0x0);
            } else {
                v64 = *(uint16_u *)&local_1e8[4];
                if (v64 == 0xfffe) {
                    v60 = 0;
                    v61 = 0x3f800000;
                    v62 = 0x3f80000000000000;
                    v63 = u128(0x3f800000, 0x0);
                } else {
                    v65 = (uint16_t)sub_1403dc2f0(v57, v64);
                    if (v65 == 0xffff) {
                        v60 = 0;
                        v61 = 0x3f800000;
                        v62 = 0x3f80000000000000;
                        v63 = u128(0x3f800000, 0x0);
                    } else if (v65 >= v59->f0x9a_16) {
                        v60 = 0;
                        v61 = 0x3f800000;
                        v62 = 0x3f80000000000000;
                        v63 = u128(0x3f800000, 0x0);
                    } else {
                        v66 = v59->f0x78_64 + ((uint32_t)v65 << 6);
                        v60 = *(uint128_t *)(v66 + 48);
                        v61 = *(uint128_t *)v66;
                        v62 = *(uint128_t *)(v66 + 16);
                        v63 = *(uint128_t *)(v66 + 32);
                    }
                }
            }
            *(uint128_t *)&local_19c[20] = v60;
            v67 = *(uint128_t *)(((char *)((void *)v57)) + 128);
            v68 = *(uint128_t *)(((char *)((void *)v57)) + 80);
            v69 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v57)) + 96), 4, 5, 6, 3);
            v70 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v67, v67, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v71 = v_fmuladd32x4(v_shuffle64x2(v70, v70, 1, 3), 0x4200000042000000, v67);
            v72 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v73 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v72), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v72, v72);
            v74 = v_fround_rtz32x4(v_fmul32x4(v71, v73));
            v75 = v_truncsats32to16x4(v_ftosi_rtz32x4(v74));
            v76 = ((uint128_t)v75 << 64) | v75;
            *(uint128_t *)&local_19c[4] = v76;
            v77 = v_shuffle32x4(v_shuffle32x4(v71, v_fmuladd32x4(v_fneg32x4(v74), u128(0x4200000042000000, 0x4200000042000000), v71), 4, 5, 2, 3), v76, 0, 1, 2, 4);
            v78 = v_shuffle32x4(v_fmul32x4(v61, v61), 0, 0, 1, 2, 7);
            v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
            v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
            v81 = rsqrtps(v80);
            v82 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v80) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v81, v81), v80), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v81, v81), v80);
            v83 = rcpps(v82);
            v84 = v_select32x4(v_fcmp_oeq32x4(v82, v82 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v82, v83, u128(0xbf800000bf800000, 0xbf800000bf800000))), v83, v83));
            v85 = v_fmul32x4(v61, v84);
            v86 = v_fmul32x4(v62, v84);
            v87 = v_fmul32x4(v63, v84);
            v88 = *(uint128_t *)&local_19c[20];
            v89 = (uint32_t)v85;
            v90 = (uint32_t)v86;
            v91 = (uint32_t)v87;
            v92 = (uint32_t)v88;
            v93 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v57)) + 112), 4, 5, 6, 3);
            v94 = v_fmuladd32x4(v93, v_shuffle32x4(v88, v88, 2, 2, 6, 6), v_fmuladd32x4(v69, v_shuffle32x4(v88, v88, 1, 1, 5, 5), v_fmuladd32x4(v68, v_shuffle32x4(v92, v92, 0, 0, 0, 0), v77)));
            v95 = v_shuffle32x4(v94, (uint128_t)*(uint32_u *)&local_19c[4], 0, 1, 2, 4);
            v96 = v_fround_rtz32x4(v_fmul32x4(v95, v73));
            v97 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v96));
            v4 = *(uint128_t *)&local_1e0[40];
            v8 = *(uint128_t *)&local_1e0[8];
            v7 = *(uint128_t *)&local_1e0[24];
            v53 = v_shuffle32x4(v_shuffle32x4(v94, v_fmuladd32x4(v_fneg32x4(v96), u128(0x4200000042000000, 0x4200000042000000), v95), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v97, v97, 0, 0, 0, 0), v77), 0, 1, 2, 7);
            v54 = v_fmuladd32x4(v93, v_shuffle32x4(v85, v85, 2, 2, 6, 6), v_fmuladd32x4(v69, v_shuffle32x4(v85, v85, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v89, v89, 0, 0, 0, 0), v68)));
            v55 = v_shuffle32x4(v_fmuladd32x4(v93, v_shuffle32x4(v86, v86, 2, 2, 6, 6), v_fmuladd32x4(v69, v_shuffle32x4(v86, v86, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v90, v90, 0, 0, 0, 0), v68))), 0, 0, 1, 2, 7);
            v56 = v_shuffle32x4(v_fmuladd32x4(v93, v_shuffle32x4(v87, v87, 2, 2, 6, 6), v_fmuladd32x4(v69, v_shuffle32x4(v87, v87, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v91, v91, 0, 0, 0, 0), v68))), 0, 0, 1, 2, 7);
        }
    }
    v98 = (uint32_t)v4;
    v99 = *(uint64_u *)local_1e0;
    v100 = *(uint64_u *)local_1e8;
    *(uint32_u *)local_178 = 4;
    *(uint16_u *)&local_178[4] = 257;
    *(uint8_t *)&local_178[6] = 0;
    *(uint8_t *)&local_178[42] = 0;
    *(uint16_u *)&local_178[40] = 256;
    v101 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v102 = (uint32_t)v50;
    v103 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v53, v53, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v104 = v_fadd32x4(v_fmuladd32x4(v_shuffle32x4(v4, v4, 2, 2, 2, 2), v7, v_fmuladd32x4(v_shuffle32x4(v4, v4, 1, 1, 1, 1), v10, v_fmuladd32x4(v_shuffle32x4(v98, v98, 0, 0, 0, 0), v9, v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v101, v101, 1, 3), v8)))), v_fmuladd32x4(v_fneg32x4(v56), v_shuffle32x4(v50, v50, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v55, v_shuffle32x4(v50, v50, 1, 1, 5, 5), v_fmuladd32x4(v54, v_shuffle32x4(v102, v102, 0, 0, 0, 0), v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v103, v103, 1, 3), v53))))));
    v105 = v_shuffle32x4(v_fmul32x4(v104, v104), 0, 0, 1, 2, 7);
    v106 = v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7));
    v107 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7)));
    v108 = as_f32(rsqrtss(as_u32(v107)));
    *(uint64_u *)&local_178[24] = 0x3f8000003f800000;
    *(uint64_u *)&local_178[32] = 0x3f80000000000000;
    *(uint8_t *)&local_178[44] = 0;
    *(uint64_u *)&local_178[48] = 0x461c4000;
    *(v256_u *)&local_178[64] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_178[140] = 0x3c23d70a;
    *(uint8_t *)&local_178[148] = 0;
    *(uint64_u *)&local_178[8] = v99;
    *(uint64_u *)&local_178[16] = v100;
    *(uint32_u *)&local_178[136] = (uint32_t)-(int32_t)(1.1754944e-38f <= v107) & as_u32(f32_fma(f32_fma(v108 * v108 * v107, -0.5f, 0.5f), v108, v108) * v107);
    *(uint32_u *)&local_178[132] = 0;
    v109 = (void *)(*(uint64_u *)&g_14a95dee0 + 0x20ba0);
    *(uint128_t *)&local_178[96] = *(uint128_t *)v2;
    *(uint128_t *)&local_178[112] = *(uint128_t *)v1;
    *(uint8_t *)&local_178[128] = 1;
    sub_141236280(((struct class_14668ad08 *)(v109)), ((struct s_14025a090_1 *)(local_19c)), ((struct s_14006aff0_33 *)(local_178)));
    *(uint32_u *)a2 = *(uint32_u *)local_19c;
    return;
}

void sub_14396c230(struct s_14396c230_0 *a1, uint8_t a2, uint8_t a3)
{
    struct s_14396c230_32 *v1;
    struct s_14396c230_33 *v2;
    void *v3, *v12, *v21, *v22;
    struct s_14396c230_34 *v4;
    struct s_14396c230_35 *v5;
    uint64_t v6, v7, v9, v16, v18;
    struct s_14396c230_43 *v8;
    uint32_t v10, v19;
    uint8_t v11, v20;
    uint128_t v13, v23;
    struct s_14396c230_38 *v14;
    struct s_14396c230_39 *v15;
    struct s_14396c230_45 *v17;
    uint8_t local_90[9];
    uint64_t local_78;
    uint64_t local_70;
    uint128_t local_68;
    uint128_t local_58;

    if (a3 != 0) {
        a1->f0x9_8 = a2;
    }
    v1 = (struct s_14396c230_32 *)a1->f0x0_64;
    v2 = (struct s_14396c230_33 *)sub_1450f21c0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    if ((int32_t)(v2->f0x4ac_32 << 28) < 536870913) {
        return;
    }
    v3 = ((char *)((void *)a1)) + 20;
    if (a2 == 0) {
        sub_14396b4d0(((struct s_14037e570_0 *)(v3))); return;
    }
    if (a1->f0x16_16 != 0) {
        return;
    }
    sub_14016a100(((struct s_14016a100_0 *)(&local_70)), v1, 0x3ec3bb37);
    sub_1406a2ab0(((struct s_1406a2840_0 *)(local_90)), local_70);
    v4 = ((struct s_14396c230_34 *)(*(ptr_u *)local_90));
    v5 = (struct s_14396c230_35 *)v4->f0x20_64;
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        if ((v5->f0x26e_8 & 2) == 0) {
            v6 = (uint64_t)*(uint8_t *)&local_90[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_90 + 48) + 24);
        } else {
            v7 = sub_1401c0010(v4, *(uint16_u *)(*(uint64_u *)(v4->f0x30_64 + 24) + (uint64_t)*(uint8_t *)&local_90[8] * 432 + 386));
            v8 = ((struct s_140003340_34 *)(*(ptr_u *)local_90));
            if (v8 == NULL) {
                v9 = 0;
            } else {
                v10 = v8->f0x10_32;
                v9 = v10 + (v10 == 0);
            }
            v11 = (uint8_t)sub_145022f60(((struct class_14667ad00 *)(v5)), ((uint64_t)(uint16_t)v7 << 32) | v9 | 0xffff000000000000);
            if (v11 == 255) {
                v6 = (uint64_t)*(uint8_t *)&local_90[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_90 + 48) + 24);
            } else {
                v12 = *(ptr_u *)(((char *)((void *)v5)) + ((uint64_t)v11 << 3) + 1048);
                if (v12 == NULL) {
                    v6 = (uint64_t)*(uint8_t *)&local_90[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_90 + 48) + 24);
                } else {
                    v6 = (uint64_t)v12 + 16;
                }
            }
        }
    } else {
        v6 = (uint64_t)*(uint8_t *)&local_90[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_90 + 48) + 24);
    }
    v13 = *(uint128_t *)(v6 + 336);
    sub_1406a2840(((struct s_1406a2840_0 *)(local_90)));
    sub_14016a100(((struct s_14016a100_0 *)(&local_78)), ((struct s_1400016d0_33 *)(a1->f0x0_64)), 0xafce3373);
    sub_1406a2ab0(((struct s_1406a2840_0 *)(local_90)), local_78);
    v14 = ((struct s_14396c230_38 *)(*(ptr_u *)local_90));
    v15 = (struct s_14396c230_39 *)v14->f0x20_64;
    if (__builtin_expect(!!(v15 != NULL && (v15->f0x26e_8 & 2) != 0), 0)) {
        v16 = sub_1401c0010(v14, *(uint16_u *)(*(uint64_u *)(v14->f0x30_64 + 24) + (uint64_t)*(uint8_t *)&local_90[8] * 432 + 386));
        v17 = ((struct s_140003340_34 *)(*(ptr_u *)local_90));
        if (v17 == NULL) {
            v18 = 0;
        } else {
            v19 = v17->f0x10_32;
            v18 = v19 + (v19 == 0);
        }
        v20 = (uint8_t)sub_145022f60(((struct class_14667ad00 *)(v15)), ((uint64_t)(uint16_t)v16 << 32) | v18 | 0xffff000000000000);
        if (v20 != 255) {
            v21 = *(ptr_u *)(((char *)((void *)v15)) + ((uint64_t)v20 << 3) + 1048);
            if (v21 != NULL) {
                v22 = ((char *)(v21)) + 16;
                goto L_b10;
            }
        }
    }
    v22 = (void *)((uint64_t)*(uint8_t *)&local_90[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_90 + 48) + 24));
L_b10:
    v23 = *(uint128_t *)(((char *)(v22)) + 336);
    sub_1406a2840(((struct s_1406a2840_0 *)(local_90)));
    local_58 = v23;
    local_68 = v13;
    sub_14396b9e0(a1, v3, 0x3ec3bb37, 0xafce3373, ((uint64_t)(&local_68)), ((uint64_t)(&local_58)));
    return;
}

int32_t sub_14396c4f0(uint32_t a1, uint32_t a2)
{
    uint64_t v1;
    struct s_14396c4f0_33 *v2;

    v1 = a1;
    v2 = (struct s_14396c4f0_33 *)sub_14517ef70(((void *)(*(uint64_u *)(*(uint64_u *)&g_14a95dee0 + 0x20bb0))), a2);
    if (v2 != NULL) {
        v1 = (v1 & 0xffffffffffffff00) | (uint8_t)((v2->f0x14_8 & 0x1f) == 7);
    }
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

void sub_14396c530(struct s_14396c530_0 *a1, uint8_t a2, uint8_t a3)
{
    struct s_14396c530_32 *v1;
    struct s_14396c530_33 *v2;
    struct s_14396c530_35 *v3;
    struct s_14396c530_37 *v4;
    uint16_t v5, v10;
    uint64_t v6, v11;
    float v7, v14;
    struct s_14396c530_39 *v8;
    struct s_14396c530_41 *v9;
    uint128_t v12, v13, v15, v16, v17, v19;
    void *v18, *v20;
    uint32_t local_f4;
    uint8_t local_f0[8];
    uint8_t local_e8[7];
    uint8_t local_e0[141];

    if (a3 != 0) {
        a1->f0xa_8 = a2;
    }
    a1->f0xb_8 = 0;
    v1 = (struct s_14396c530_32 *)a1->f0x0_64;
    v2 = (struct s_14396c530_33 *)sub_1450f21c0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    if ((int32_t)(v2->f0x4ac_32 << 28) < 536870913) {
        return;
    }
    if (a2 == 0) {
        sub_14396b4d0(((struct s_14037e570_0 *)(((char *)((void *)a1)) + 28)));
        sub_14396b4d0(((struct s_14037e570_0 *)(((char *)((void *)a1)) + 24))); return;
    }
    sub_14016a100(((struct s_14016a100_0 *)(local_e8)), v1, 0xe07293b0);
    v3 = ((struct s_14396c530_35 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)*(uint16_u *)local_e8 << 4))));
    v4 = ((struct s_143872110_49 *)(*(ptr_u *)(v3->f0x8_64 + 32)));
    if (v4->f0x10_8 == 6) {
        v5 = *(uint16_u *)&local_e8[4];
        if (v5 != 0xfffe) {
            v6 = ((uint64_t)(sub_1403dc2f0(v3, v5)));
            v4 = ((struct s_143872110_49 *)(*(ptr_u *)(v4->f0x70_64 + ((uint64_t)(uint16_t)v6 << 3))));
        }
    }
    v7 = (v4->f0x24_f32 - v4->f0x34_f32) * 0.5f;
    sub_14016a100(((struct s_14016a100_0 *)(local_e8)), ((struct s_1400016d0_33 *)(a1->f0x0_64)), 0x295d8f8);
    v8 = ((struct s_14396c530_39 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)*(uint16_u *)local_e8 << 4))));
    v9 = ((struct s_1406894d0_44 *)(*(ptr_u *)(v8->f0x8_64 + 32)));
    if (v9->f0x10_8 == 6) {
        v10 = *(uint16_u *)&local_e8[4];
        if (v10 != 0xfffe) {
            v11 = ((uint64_t)(sub_1403dc2f0(v8, v10)));
            v9 = ((struct s_1406894d0_44 *)(*(ptr_u *)(v9->f0x70_64 + ((uint64_t)(uint16_t)v11 << 3))));
        }
    }
    v12 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v9)) + 32), *(uint128_u *)(((char *)((void *)v9)) + 48));
    v13 = (uint128_t)as_u32(v7 + 0.02f);
    v14 = f32_fma(as_f32((uint32_t)v12), 0.5f, 0.02f);
    v15 = v_shuffle32x4(v12, v12, 1, 1, 3, 3);
    v16 = insert128(v15, as_u32(as_f32((uint32_t)v15) * -0.5f), 0, 32);
    if (a1->f0x1e_16 == 0) {
        *(uint32_u *)local_e8 = 4;
        *(uint16_u *)&local_e8[4] = 257;
        *(uint8_t *)&local_e8[6] = 0;
        *(uint64_u *)local_e0 = 0xffffffff00000000;
        *(uint64_u *)&local_e0[8] = 0xffffffff00000000;
        *(uint8_t *)&local_e0[34] = 0;
        *(uint16_u *)&local_e0[32] = 256;
        *(uint64_u *)&local_e0[16] = 0x3f8000003f800000;
        *(uint64_u *)&local_e0[24] = 0x3f80000000000000;
        *(uint8_t *)&local_e0[36] = 0;
        *(uint64_u *)&local_e0[40] = 0x461c4000;
        *(v256_u *)&local_e0[56] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_e0[132] = 0x3c23d70a;
        *(uint8_t *)&local_e0[140] = 0;
        sub_14016a100(((struct s_14016a100_0 *)(local_e0)), ((struct s_1400016d0_33 *)(a1->f0x0_64)), 0x295d8f8);
        ((void (*)(FD_ANYARGS))sub_14016a100)(&local_e0[8], a1->f0x0_64, 0xe07293b0,   &v17);
        *(uint8_t *)&local_e0[120] = 1;
        v18 = (void *)(*(uint64_u *)&g_14a95dee0 + 0x20ba0);
        *(uint128_t *)&local_e0[88] = v_shuffle32x4(v17, v16, -1, 4, -1, -1);
        *(uint128_t *)&local_e0[104] = v_shuffle32x4(u128(0xbd23d70a, 0x0), v13 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 2, 3);
        *(float_u *)&local_e0[128] = v14;
        *(uint32_u *)&local_e0[124] = 0x3ba3d70a;
        sub_1412362a0(((struct class_14668ad08 *)(v18)), ((struct s_14025a090_1 *)(&local_f4)), ((struct s_14006aff0_33 *)(local_e8)), local_f0);
        a1->f0x1c_32 = local_f4;
    }
    if (a1->f0x1a_16 == 0) {
        *(uint32_u *)local_e8 = 4;
        *(uint16_u *)&local_e8[4] = 257;
        *(uint8_t *)&local_e8[6] = 0;
        *(uint64_u *)local_e0 = 0xffffffff00000000;
        *(uint64_u *)&local_e0[8] = 0xffffffff00000000;
        *(uint8_t *)&local_e0[34] = 0;
        *(uint16_u *)&local_e0[32] = 256;
        *(uint64_u *)&local_e0[16] = 0x3f8000003f800000;
        *(uint64_u *)&local_e0[24] = 0x3f80000000000000;
        *(uint8_t *)&local_e0[36] = 0;
        *(uint64_u *)&local_e0[40] = 0x461c4000;
        *(v256_u *)&local_e0[56] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_e0[132] = 0x3c23d70a;
        *(uint8_t *)&local_e0[140] = 0;
        sub_14016a100(((struct s_14016a100_0 *)(local_e0)), ((struct s_1400016d0_33 *)(a1->f0x0_64)), 0x3363e579);
        ((void (*)(FD_ANYARGS))sub_14016a100)(&local_e0[8], a1->f0x0_64, 0xe07293b0,   &v19);
        *(uint8_t *)&local_e0[120] = 1;
        v20 = (void *)(*(uint64_u *)&g_14a95dee0 + 0x20ba0);
        *(uint128_t *)&local_e0[88] = v_shuffle32x4(v19, v16, -1, 4, -1, -1);
        *(uint128_t *)&local_e0[104] = v_shuffle32x4(u128(0xbd23d70a, 0x0), v13, 0, 4, 2, 3);
        *(float_u *)&local_e0[128] = v14;
        *(uint32_u *)&local_e0[124] = 0x3ba3d70a;
        sub_1412362a0(((struct class_14668ad08 *)(v20)), ((struct s_14025a090_1 *)(&local_f4)), ((struct s_14006aff0_33 *)(local_e8)), local_f0);
        a1->f0x18_32 = local_f4;
    }
    return;
}

void sub_14396c8c0(struct s_14396c8c0_0 *a1)
{
    if (a1->f0x8_8 == 1) {
        sub_14396b720(a1, 1, 0);
    }
    if (a1->f0x9_8 == 1) {
        sub_14396c230(a1, 1, 0);
    }
    if (a1->f0xa_8 != 1) {
        return;
    }
    sub_14396c530(a1, 1, 0); return;
}

int8_t sub_14396c910(struct s_14396c910_0 *a1, float a2)
{
    float v1;

    if ((a1->f0x14_8 & 0x1f) == 11) {
        v1 = f32_fma(a2, 0.08f, a1->f0x170_f32);
        if (__builtin_expect(!!(a1->f0x174_f32 > v1), 0)) {
            a1->f0x170_f32 = v1;
            return 1;
        }
    }
    return 0;
}

void sub_14396c950(struct s_14396c950_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3;

    if (a1->f0x184_32 == -1) {
        return;
    }
    v1 = a1->f0x178_32;
    if (v1 != 0) {
        v2 = (uint64_t)v1 << 2;
        v3 = 0;
        do {
            sub_144fe1540(((struct class_14668ad08 *)(*(uint64_u *)&g_14a95dee0 + 0x20ba0)), *(uint32_u *)(((char *)((void *)a1)) + v3 + 380));
            v3 = v3 + 4;
        } while (v2 != v3);
    }
    a1->f0x178_32 = 0;
    a1->f0x184_32 = 0xffffffff;
    return;
}

void sub_14396c9c0(struct s_14396c9c0_0 *a1, uint128_t a2)
{
    uint64_t v1;
    void *v2, *v4, *v9, *v13, *v31;
    struct s_14396c9c0_32 *v3;
    uint32_t v5, v7, v8, v10, v11, v14, v32, v33, v35;
    struct s_14396c9c0_33 *v6;
    struct s_14396c9c0_34 *v12;
    struct s_14396c9c0_35 *v15;
    struct s_14396c9c0_36 *v16;
    struct s_14396c9c0_37 *v17;
    float v18, v27;
    uint128_t v19, v20, v21, v22, v23, v24, v25, v26, v28, v29, v30;
    struct s_14396c9c0_38 *v34;
    struct s_14396c9c0_39 *v36;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    if (__builtin_expect(!!(a1->f0x15c_32 != 0), 1)) {
        v1 = 0;
        do {
            v2 = ((char *)((void *)a1)) + (v1 << 2);
            if (*(uint16_u *)(((char *)(v2)) + 354) == 0) goto continue_b8;
            v3 = ((struct s_1401184e0_32 *)(*(ptr_u *)&g_14a95dee0));
            v4 = ((char *)(v2)) + 352;
            v5 = *(uint32_u *)v4;
            v6 = (struct s_14396c9c0_33 *)sub_14517ef70(((void *)(v3->f0x20bb0_64)), v5);
            if (v6 == NULL) {
                v7 = v5;
            } else if ((v6->f0x15_8 & 0x40) != 0) {
                v7 = v5;
            } else {
                if ((uint8_t)sub_14396c910(((struct s_14396c910_0 *)(v6)), a2) != 0) goto continue_b8;
                v7 = *(uint32_u *)v4;
            }
            sub_144fe1540(((struct class_14668ad08 *)(((char *)((void *)v3)) + 0x20ba0)), v7);
            *(uint32_u *)v4 = 0;
        continue_b8:
            v1 = v1 + 1;
        } while (v1 < a1->f0x15c_32);
    }
    v8 = a1->f0x16c_32;
    if (v8 != 0) {
        v9 = ((char *)((void *)a1)) + 368;
        v10 = 0;
        v11 = v8;
        do {
            v12 = ((struct s_1401184e0_32 *)(*(ptr_u *)&g_14a95dee0));
            v13 = ((char *)(v9)) + ((uint64_t)v10 << 2);
            v14 = *(uint32_u *)v13;
            v15 = (struct s_14396c9c0_35 *)sub_14517ef70(((void *)(v12->f0x20bb0_64)), v14);
            if (__builtin_expect(!!(v15 != NULL), 1)) {
                if ((v15->f0x15_8 & 0x40) == 0) {
                    v16 = (struct s_14396c9c0_36 *)sub_140472c10(v15->f0x20_64);
                    if (v16 == NULL) goto continue_b19;
                    if ((v16->f0x154_8 & 1) == 0) goto continue_b19;
                    v17 = (struct s_14396c9c0_37 *)v16->f0x48_64;
                    if (v17 == NULL || !(((uint32_t)28 >> (v17->f0x30_32 & 0x1f)) & 1)) goto continue_b19;
                    v18 = a1->f0x188_f32;
                    v19 = (uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v18 + -2.0f), 0x3f800000, ~(uint128_t)(uint32_t)-(int32_t)(v18 <= 0.0f) & (uint128_t)as_u32(v18 * 0.5f));
                    v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
                    v21 = v_fmuladd32x4(v20, u128(0xc1700000c2480000, 0xc1700000c1700000), u128(0x4170000042480000, 0x4170000041700000));
                    v22 = v_fmuladd32x4(v20, u128(0xc2480000c2480000, 0xc0a00000c2480000), u128(0x4248000042480000, 0x40a0000042480000));
                    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v17->f0x9c_32))), &local_f8);
                    v23 = local_f8;
                    v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
                    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                    v27 = as_f32(rsqrtss((uint32_t)v26));
                    v28 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v26)), 0, 32) & insert128(v26, as_u32(f32_fma(f32_fma(v27 * v27 * as_f32((uint32_t)v26), -0.5f, 0.5f), v27, v27) * as_f32((uint32_t)v26)), 0, 32);
                    v29 = (uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= -6.0f + as_f32((uint32_t)v28)), 0x3f800000, ~insert128(v28, (uint32_t)-(int32_t)(as_f32((uint32_t)v28) <= 0.0f), 0, 32) & insert128(0x3e2aaaab, as_u32(0.16666667f * as_f32((uint32_t)v28)), 0, 32));
                    v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
                    local_108 = v_fmuladd32x4(v30, v_fsub32x4(v_fmuladd32x4(v20, u128(0xc4354000c428c000, 0xc1c80000c4354000), u128(0x443b8000443b8000, 0x41c80000443b8000)), v22), v22);
                    local_118 = v_fmuladd32x4(v30, v_fsub32x4(v_fmuladd32x4(v20, u128(0xc36b0000c428c000, 0xc42f0000c36b0000), u128(0x437a0000443b8000, 0x443b8000437a0000)), v21), v21);
                    sub_14489a190(v15, 1, ((struct s_14001b8c0_0 *)(&local_118)), ((struct s_14001b8c0_0 *)(&local_108)));
                    a1->f0x188_f32 = as_f32((uint32_t)a2) + a1->f0x188_f32;
                    v11 = a1->f0x16c_32;
                    goto continue_b19;
                }
            }
            sub_144fe1540(((struct class_14668ad08 *)(((char *)((void *)v12)) + 0x20ba0)), v14);
            v31 = ((char *)(v13)) + 4;
            memmove(v13, v31, ((uint64_t)(((char *)(v9)) + ((uint64_t)a1->f0x16c_32 << 2) - (uint64_t)v31)));
            v32 = a1->f0x16c_32 - 1;
            a1->f0x16c_32 = v32;
            v10 = v10 - 1;
            v11 = v32;
        continue_b19:
            v33 = v10 + 1;
            v10 = v33;
        } while (v10 < v11);
    }
    v34 = ((struct s_1401184e0_32 *)(*(ptr_u *)&g_14a95dee0));
    v35 = a1->f0x20_32;
    v36 = (struct s_14396c9c0_39 *)sub_14517ef70(((void *)(v34->f0x20bb0_64)), v35);
    if (v36 == NULL || (v36->f0x15_8 & 0x40) != 0) {
        sub_144fe1540(((struct class_14668ad08 *)(((char *)((void *)v34)) + 0x20ba0)), v35);
        sub_14396b6e0(a1, __noarg, __noarg);
    }
    sub_14396ce50(((char *)((void *)a1)) + 20, a2, 2.0f, 0.1f, 0x3d23d70a, 0);
    sub_14396ce50(((char *)((void *)a1)) + 16, a2, 1.0f, 0.06f, 0x3ca3d70a, 0);
    if (a1->f0xb_8 == 1) {
        sub_14396ce50(((char *)((void *)a1)) + 24, a2, 2.0f, a1->f0xc_32, 0, 1);
        sub_14396ce50(((char *)((void *)a1)) + 28, a2, 2.0f, a1->f0xc_32, 0, 1);
    }
    if (*(uint32_u *)&g_146d82780 > a1->f0x184_32) {
        sub_14396c950(a1);
    }
    return;
}

void sub_14396ce50(void *a1, float a2, float a3, uint128_t a4, uint32_t a5, uint8_t a6)
{
    uint32_t v1, v20;
    uint8_t v2, v33;
    struct s_14396ce50_33 *v3;
    bool v4;
    float v5, v9, v10, v11, v12, v13, v15, v16;
    uint128_t v6, v7, v8, v14, v35, v36, v37, v38, v45, v46, v47, v48, v54, v55, v56, v57, v58, v59, v60,
        v61, v62, v63, v64, v65, v66, v67, v68, v69, v70;
    uint64_t v17, v18, v22, v23, v27, v28, v31, v34, v42, v44, v52;
    void *v19;
    struct s_14396ce50_35 *v21;
    struct s_14396ce50_39 *v24;
    struct s_14396ce50_37 *v25;
    uint16_t v26, v41, v51;
    struct s_14396ce50_41 *v29;
    struct s_14396ce50_43 *v30;
    struct s_14396ce50_44 *v32;
    struct s_14396ce50_45 *v39;
    struct s_14396ce50_47 *v40;
    struct s_14396ce50_48 *v43;
    struct s_14396ce50_49 *v49;
    struct s_14396ce50_51 *v50;
    struct s_1421254d0_0 *v53;
    uint8_t local_2e8[16];
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint8_t local_2a8[12];
    uint8_t local_298[12];
    uint8_t local_288[169];
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint8_t local_1b8[137];
    uint8_t local_120[56];

    v1 = a5;
    v2 = a6;
    v3 = (struct s_14396ce50_33 *)sub_14517ef70(((void *)(*(uint64_u *)(*(uint64_u *)&g_14a95dee0 + 0x20bb0))), *(uint32_u *)a1);
    if (v3 == NULL) {
        return;
    }
    if ((v3->f0x14_8 & 0x1f) != 4) {
        return;
    }
    v4 = v2 == 0;
    if (__builtin_expect(!!(!v4), 1)) {
        v5 = v3->f0xb8_f32;
        if (!f32_lessgreater(v5, as_f32((uint32_t)a4)) && !f32_unordered(v5, as_f32((uint32_t)a4))) {
            return;
        }
    }
    sub_14153ded0(v3, &local_1c8);
    sub_14489d1a0(v3, &local_1d8);
    v6 = v_fsub32x4(local_1d8, local_1c8);
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
    v10 = as_f32(rsqrtss(as_u32(v9)));
    v11 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v9), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v10 * v10 * v9, -0.5f, 0.5f), v10, v10) * v9), 0, 32)));
    if (v2 != 0 || !(as_f32((uint32_t)a4) >= v11)) {
        v12 = f32_min_x86(v3->f0xb8_f32, v11);
        v13 = f32_max_x86(as_f32((uint32_t)a4) + -0.017f, 0.0f);
        v14 = insert128(a4, as_u32(v13), 0, 32);
        if (__builtin_expect(!!(!(v13 > v12)), 0)) {
            if (!(v12 > v13)) {
                v14 = (uint128_t)as_u32(v12);
                if (!v4) {
                    v14 = insert128(v14, as_u32(f32_max_x86(as_f32((uint32_t)v14), as_f32((uint32_t)a4))), 0, 32);
                }
                sub_141196c20(v3, v14); return;
            }
            v15 = f32_fma(-a3, a2, v12);
            if (!(v13 > v15)) {
                v14 = (uint128_t)as_u32(v15);
                if (!v4) {
                    v14 = insert128(v14, as_u32(f32_max_x86(as_f32((uint32_t)v14), as_f32((uint32_t)a4))), 0, 32);
                }
                sub_141196c20(v3, v14); return;
            }
        } else {
            v16 = f32_fma(a3, a2, v12);
            if (!(v16 > v13)) {
                v14 = (uint128_t)as_u32(v16);
                if (!v4) {
                    v14 = insert128(v14, as_u32(f32_max_x86(as_f32((uint32_t)v14), as_f32((uint32_t)a4))), 0, 32);
                }
                sub_141196c20(v3, v14); return;
            }
        }
        if (!v4) {
            v14 = insert128(v14, as_u32(f32_max_x86(as_f32((uint32_t)v14), as_f32((uint32_t)a4))), 0, 32);
        }
        sub_141196c20(v3, v14); return;
    }
    v17 = v3->f0x18_64;
    v18 = v3->f0x20_64;
    v19 = *(ptr_u *)&g_14a95dee0;
    *(uint32_u *)local_120 = 7;
    *(uint16_u *)&local_120[4] = 257;
    *(uint8_t *)&local_120[6] = 0;
    *(uint8_t *)&local_120[42] = 0;
    *(uint16_u *)&local_120[40] = 256;
    *(uint64_u *)&local_120[24] = 0x3f8000003f800000;
    *(uint64_u *)&local_120[32] = 0x3f80000000000000;
    *(uint8_t *)&local_120[44] = 0;
    *(uint64_u *)&local_120[48] = 0x461c4000;
    *(uint64_u *)&local_120[8] = v17;
    *(uint64_u *)&local_120[16] = v18;
    sub_144fe1540(((struct class_14668ad08 *)(((char *)(v19)) + 0x20ba0)), *(uint32_u *)a1);
    *(uint32_u *)a1 = 0;
    sub_141236280(((struct class_14668ad08 *)(*(uint64_u *)&g_14a95dee0 + 0x20ba0)), ((struct s_14025a090_1 *)(local_288)), ((struct s_14006aff0_33 *)(local_120)));
    v20 = *(uint32_u *)local_288;
    *(uint32_u *)a1 = v20;
    v21 = (struct s_14396ce50_35 *)sub_14517ef70(((void *)(*(uint64_u *)(*(uint64_u *)&g_14a95dee0 + 0x20bb0))), v20);
    if (v21 == NULL) {
        return;
    }
    v22 = (uint32_t)(uint16_t)v17 << 4;
    v23 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v22;
    if (*(uint16_u *)(v23 + 8) != (uint16_t)(v17 >> 16)) {
        v24 = NULL;
    } else {
        v25 = ((struct s_14396ce50_37 *)(*(ptr_u *)v23));
        if (v25 == NULL) {
            v24 = NULL;
        } else {
            v24 = ((struct s_1402feac0_42 *)(*(ptr_u *)(v25->f0x8_64 + 32)));
            if (v24 != NULL) {
                if (__builtin_expect(!!(v24->f0x10_8 == 6 && (uint16_t)(v17 >> 32) != 0xfffe), 0)) {
                    v26 = (uint16_t)sub_1403dc2f0(v25, (uint16_t)(uint32_t)(v17 >> 32));
                    if (v26 == 0xffff) {
                        v24 = NULL;
                    } else if (v26 >= v24->f0x9a_16) {
                        v24 = NULL;
                    } else {
                        v24 = ((struct s_1402feac0_42 *)(*(ptr_u *)(v24->f0x70_64 + ((uint64_t)v26 << 3))));
                    }
                }
            }
        }
    }
    v27 = (uint32_t)(uint16_t)v18 << 4;
    v28 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v27;
    if (*(uint16_u *)(v28 + 8) != (uint16_t)(v18 >> 16)) {
        return;
    }
    v29 = ((struct s_14396ce50_41 *)(*(ptr_u *)v28));
    if (v29 == NULL) {
        return;
    }
    v30 = ((struct s_1402feac0_42 *)(*(ptr_u *)(v29->f0x8_64 + 32)));
    if (v30 == NULL) {
        return;
    }
    if (v30->f0x10_8 == 6 && (uint16_t)(v18 >> 32) != 0xfffe) {
        *(ptr_u *)local_2e8 = v21;
        v31 = ((uint64_t)(sub_1403dc2f0(v29, (uint16_t)(uint32_t)(v18 >> 32))));
        v21 = ((struct s_14396ce50_35 *)(*(ptr_u *)local_2e8));
        if ((uint16_t)v31 == 0xffff || (uint16_t)v31 >= v30->f0x9a_16) {
            return;
        }
        v30 = ((struct s_1402feac0_42 *)(*(ptr_u *)(v30->f0x70_64 + ((uint64_t)(uint16_t)v31 << 3))));
    }
    if (v24 == NULL || v30 == NULL) {
        return;
    }
    v32 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
    *(uint64_u *)&local_288[128] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_288[136] = 0x7f7fffff7f7fffff;
    *(ptr_u *)&local_288[144] = v24;
    *(ptr_u *)&local_288[152] = v30;
    *(uint64_u *)&local_288[160] = 0;
    v33 = v30->f0x11_8 | v24->f0x11_8;
    *(uint32_u *)&local_1b8[80] = 0xffffffff;
    *(v256_u *)&local_1b8[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1b8[105] = v256(0, 0, 0, 0);
    *(uint8_t *)&local_288[168] = (v33 >> 2) & 1;
    v34 = v32->f0x28_64 + v22;
    if (*(uint16_u *)(v34 + 8) != (uint16_t)(v17 >> 16)) {
        v35 = 0x3f800000;
        v36 = 0x3f80000000000000;
        v37 = u128(0x3f800000, 0x0);
        v38 = 0;
    } else {
        v39 = ((struct s_14396ce50_45 *)(*(ptr_u *)v34));
        if (v39 == NULL) {
            v35 = 0x3f800000;
            v36 = 0x3f80000000000000;
            v37 = u128(0x3f800000, 0x0);
            v38 = 0;
        } else {
            v40 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v39->f0x8_64 + 32)));
            if (v40 == NULL || v40->f0x10_8 != 6 || (uint16_t)(v17 >> 32) == 0xfffe) {
                v35 = 0x3f800000;
                v36 = 0x3f80000000000000;
                v37 = u128(0x3f800000, 0x0);
                v38 = 0;
            } else {
                v41 = (uint16_t)sub_1403dc2f0(v39, (uint16_t)(uint32_t)(v17 >> 32));
                if (v41 == 0xffff || v41 >= v40->f0x9a_16) {
                    v35 = 0x3f800000;
                    v36 = 0x3f80000000000000;
                    v37 = u128(0x3f800000, 0x0);
                    v38 = 0;
                } else {
                    v42 = v40->f0x78_64 + ((uint32_t)v41 << 6);
                    v35 = *(uint128_t *)v42;
                    v36 = *(uint128_t *)(v42 + 16);
                    v37 = *(uint128_t *)(v42 + 32);
                    v38 = *(uint128_t *)(v42 + 48);
                }
            }
        }
    }
    v43 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
    *(uint128_t *)local_288 = v35;
    *(uint128_t *)&local_288[16] = v36;
    *(uint128_t *)&local_288[32] = v37;
    *(uint128_t *)&local_288[48] = v38;
    v44 = v43->f0x28_64 + v27;
    if (*(uint16_u *)(v44 + 8) != (uint16_t)(v18 >> 16)) {
        v45 = 0x3f800000;
        v46 = 0x3f80000000000000;
        v47 = u128(0x3f800000, 0x0);
        v48 = 0;
    } else {
        v49 = ((struct s_14396ce50_49 *)(*(ptr_u *)v44));
        if (v49 == NULL) {
            v45 = 0x3f800000;
            v46 = 0x3f80000000000000;
            v47 = u128(0x3f800000, 0x0);
            v48 = 0;
        } else {
            v50 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v49->f0x8_64 + 32)));
            if (v50 == NULL) {
                v45 = 0x3f800000;
                v46 = 0x3f80000000000000;
                v47 = u128(0x3f800000, 0x0);
                v48 = 0;
            } else if (v50->f0x10_8 != 6) {
                v45 = 0x3f800000;
                v46 = 0x3f80000000000000;
                v47 = u128(0x3f800000, 0x0);
                v48 = 0;
            } else if ((uint16_t)(v18 >> 32) == 0xfffe) {
                v45 = 0x3f800000;
                v46 = 0x3f80000000000000;
                v47 = u128(0x3f800000, 0x0);
                v48 = 0;
            } else {
                v51 = (uint16_t)sub_1403dc2f0(v49, (uint16_t)(uint32_t)(v18 >> 32));
                if (v51 == 0xffff || v51 >= v50->f0x9a_16) {
                    v45 = 0x3f800000;
                    v46 = 0x3f80000000000000;
                    v47 = u128(0x3f800000, 0x0);
                    v48 = 0;
                } else {
                    v52 = v50->f0x78_64 + ((uint32_t)v51 << 6);
                    v45 = *(uint128_t *)v52;
                    v46 = *(uint128_t *)(v52 + 16);
                    v47 = *(uint128_t *)(v52 + 32);
                    v48 = *(uint128_t *)(v52 + 48);
                }
            }
        }
    }
    *(uint128_t *)&local_288[64] = v45;
    *(uint128_t *)&local_288[80] = v46;
    *(uint128_t *)&local_288[96] = v47;
    *(uint128_t *)&local_288[112] = v48;
    sub_145167580(((struct s_140299470_1 *)(local_288)), ((struct s_144cfcb20_1 *)(local_1b8)));
    if ((*(uint8_t *)&local_1b8[136] & 1) != 0) {
        v53 = (struct s_1421254d0_0 *)v21->f0x60_64;
        v54 = *(uint128_t *)local_1b8;
        local_2d8 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4((uint128_t)v1, (uint128_t)v1, 0, 0, 0, 0), *(uint128_u *)&local_1b8[48]), u128(0xbe19999abe19999a, 0xbe19999abe19999a)), u128(0x3e19999a3e19999a, 0x3e19999a3e19999a));
        *(uint128_t *)local_2e8 = v54;
        sub_14489d290(v53, local_298);
        v55 = *(uint32_u *)local_298;
        v56 = *(uint32_u *)&local_298[4];
        v57 = *(uint32_u *)&local_298[8];
        sub_14489d2a0(v53, local_2a8);
        v58 = *(uint32_u *)local_2a8;
        v59 = *(uint32_u *)&local_2a8[4];
        v60 = *(uint32_u *)&local_2a8[8];
        v61 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), local_2d8);
        v62 = *(uint128_t *)local_2e8;
        v63 = v_shuffle32x4(v35, v37, 0, 4, 1, 5);
        v64 = v_fsub32x4(v_fmuladd32x4(v62, v61, v_fmuladd32x4(v37, v_shuffle32x4(v57, v57, 0, 0, 0, 0), v_fmuladd32x4(v36, v_shuffle32x4(v56, v56, 0, 0, 0, 0), v_fmuladd32x4(v35, v_shuffle32x4(v55, v55, 0, 0, 0, 0), v38)))), v38);
        v65 = v_shuffle32x4(v36, 0, 0, 4, 1, 5);
        v66 = (uint32_t)v64;
        local_2b8 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v35, v37, 2, 6, 3, 7), v_shuffle32x4(v36, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v64, v64, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v63, v65, 2, 6, 3, 7), v_shuffle32x4(v64, v64, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v63, v65, 0, 4, 1, 5), v_shuffle32x4(v66, v66, 0, 0, 0, 0))));
        sub_14489d250(v53, &local_2b8);
        v67 = v_fsub32x4(v_fmuladd32x4(v_fneg32x4(v62), v61, v_fmuladd32x4(v47, v_shuffle32x4(v60, v60, 0, 0, 0, 0), v_fmuladd32x4(v46, v_shuffle32x4(v59, v59, 0, 0, 0, 0), v_fmuladd32x4(v45, v_shuffle32x4(v58, v58, 0, 0, 0, 0), v48)))), v48);
        v68 = v_shuffle32x4(v45, v47, 0, 4, 1, 5);
        v69 = v_shuffle32x4(v46, 0, 0, 4, 1, 5);
        v70 = (uint32_t)v67;
        local_2c8 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v45, v47, 2, 6, 3, 7), v_shuffle32x4(v46, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v67, v67, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v68, v69, 2, 6, 3, 7), v_shuffle32x4(v67, v67, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v68, v69, 0, 4, 1, 5), v_shuffle32x4(v70, v70, 0, 0, 0, 0))));
        sub_14489d270(((struct s_1400095e0_35 *)(v21->f0x60_64)), &local_2c8);
    }
    return;
}
