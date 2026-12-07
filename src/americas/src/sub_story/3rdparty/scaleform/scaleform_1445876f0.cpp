#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445876f0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/network/network_140283d50.h"
#include "americas/src/sub_story/game/audio/audio_1403032c0.h"
#include "americas/src/sub_story/game/stats/stats_1404f1450.h"
#include "americas/src/sub_story/game/stats/stats_1404f1570.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/frontend/frontend_1420fe0c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144557d60.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144580770.h"
#include "americas/src/sub_story/game/physics/physics_145182060.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453a0810.h"
#include "americas/src/sub_story/game/peds/peds_1453a4b90.h"
#include "americas/src/sub_story/game/peds/peds_1453a4c80.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/renderer/renderer_1456d2580.h"

uint64_t sub_1445876f0(void *a1, void *a2, uint64_t a3, struct s_1445876f0_3 *a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t v1, v2, v3, v63, v64, v70, v71, v75, v76, v80, v81, v84;
    struct s_1445876f0_32 *v4;
    void *v5, *v55;
    struct s_1445876f0_33 *v6;
    uint128_t v7;
    struct s_1445876f0_34 *v8;
    float v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34;
    uint64_t v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52,
        v53, v54, v56, v57, v58, v59, v60, v61, v62, v65, v66, v67, v68, v69, v72, v73, v74, v77, v78,
        v79, v82, v83, v85, v86;
    uint64_t local_140;
    uint8_t local_138[32];
    uint8_t local_118[16];
    uint32_t local_108;
    uint64_t local_e0;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    local_140 = a3;
    *(uint32_u *)local_118 = v1;
    *(uint32_u *)&local_118[4] = v2;
    v4 = (struct s_1445876f0_32 *)VCALL(a1, 30)(a1);
    sub_140708420(((struct s_140708420_0 *)(v4)));
    v5 = ((char *)((void *)v4)) + 160;
    sub_1407083d0(((struct s_1407083d0_0 *)(v5)), 0);
    v6 = (struct s_1445876f0_33 *)((void * (*)(FD_ANYARGS))sub_145184310)(a1, 0);
    sub_140708400(((struct s_1407083d0_0 *)(v5)), v6->f0x0_32, v6->f0xc_32);
    if ((v3 & 3) == 1) {
        v7 = (uint128_t)as_u32(v6->f0x38_f32 * 0.5f);
    } else {
        v7 = 0;
    }
    sub_1407083e0(((struct class_146632400 *)(v5)), v7);
    v8 = (struct s_1445876f0_34 *)local_140;
    v9 = a4->f0x0_f32;
    v11 = a4->f0x4_f32;
    v10 = a4->f0x8_f32;
    v12 = a4->f0xc_f32;
    v13 = v8->f0x0_f32;
    v14 = v8->f0xc_f32;
    v15 = v8->f0x10_f32;
    v16 = v8->f0x1c_f32;
    v17 = v8->f0x4_f32;
    v18 = v8->f0x14_f32;
    v19 = f32_fma(v13, v9, v14);
    v20 = f32_fma(v10, v13, v14);
    v21 = f32_fma(v15, v9, v16);
    v22 = f32_fma(v15, v10, v16);
    v23 = v17 * v11;
    v24 = v18 * v11;
    v25 = v17 * v12;
    v27 = v19 + v23;
    v26 = v18 * v12;
    v28 = v20 + v23;
    v29 = v21 + v24;
    v30 = v22 + v24;
    v31 = v20 + v25;
    v32 = v22 + v26;
    v33 = v19 + v25;
    v34 = v21 + v26;
    if (v1 != 0) {
        v35 = v4->f0x118_64;
        v36 = v35 >> 4;
        if (v36 >= v4->f0x120_64) {
            sub_1456d2890(((struct s_14071deb0_0 *)(((char *)((void *)v4)) + 272)), v36);
            v35 = v4->f0x118_64;
        }
        v37 = *(uint64_u *)(v4->f0x130_64 + (v36 << 3)) + ((uint64_t)((uint32_t)v35 & 0xf) << 3);
        *(float_u *)v37 = v27;
        *(float_u *)(v37 + 4) = v29;
        v38 = v4->f0x118_64 + 1;
        v4->f0x118_64 = v38;
        v39 = v38 >> 4;
        if (v39 >= v4->f0x120_64) {
            sub_1456d2890(((struct s_14071deb0_0 *)(((char *)((void *)v4)) + 272)), v39);
            v38 = v4->f0x118_64;
        }
        v40 = *(uint64_u *)(v4->f0x130_64 + (v39 << 3)) + ((uint64_t)((uint32_t)v38 & 0xf) << 3);
        *(float_u *)v40 = v28;
        *(float_u *)(v40 + 4) = v30;
        v41 = v4->f0x118_64 + 1;
        v4->f0x118_64 = v41;
        v42 = v41 >> 4;
        if (v42 >= v4->f0x120_64) {
            sub_1456d2890(((struct s_14071deb0_0 *)(((char *)((void *)v4)) + 272)), v42);
            v41 = v4->f0x118_64;
        }
        v43 = *(uint64_u *)(v4->f0x130_64 + (v42 << 3)) + ((uint64_t)((uint32_t)v41 & 0xf) << 3);
        *(float_u *)v43 = v31;
        *(float_u *)(v43 + 4) = v32;
        v44 = v4->f0x118_64 + 1;
        v4->f0x118_64 = v44;
        v45 = v44 >> 4;
        if (v45 >= v4->f0x120_64) {
            sub_1456d2890(((struct s_14071deb0_0 *)(((char *)((void *)v4)) + 272)), v45);
            v44 = v4->f0x118_64;
        }
        v46 = *(uint64_u *)(v4->f0x130_64 + (v45 << 3)) + ((uint64_t)((uint32_t)v44 & 0xf) << 3);
        *(float_u *)v46 = v33;
        *(float_u *)(v46 + 4) = v34;
        v4->f0x118_64 = v4->f0x118_64 + 1;
        ((struct class_146632400 *)((struct class_146632400 *)v5))->vf5();
        ((struct class_146632400 *)((struct class_146632400 *)v5))->vf6(0, 1, 0, 0);
    }
    if (__builtin_expect(!!(v2 != 0), 1)) {
        v47 = v4->f0x118_64;
        v48 = v47 >> 4;
        if (v48 >= v4->f0x120_64) {
            sub_1456d2890(((struct s_14071deb0_0 *)(((char *)((void *)v4)) + 272)), v48);
            v47 = v4->f0x118_64;
        }
        v49 = *(uint64_u *)(v4->f0x130_64 + (v48 << 3)) + ((uint64_t)((uint32_t)v47 & 0xf) << 3);
        *(float_u *)v49 = v27;
        *(float_u *)(v49 + 4) = v29;
        v50 = v4->f0x118_64 + 1;
        v4->f0x118_64 = v50;
        v51 = v50 >> 4;
        if (v51 >= v4->f0x120_64) {
            sub_1456d2890(((struct s_14071deb0_0 *)(((char *)((void *)v4)) + 272)), v51);
            v50 = v4->f0x118_64;
        }
        v52 = *(uint64_u *)(v4->f0x130_64 + (v51 << 3)) + ((uint64_t)((uint32_t)v50 & 0xf) << 3);
        *(float_u *)v52 = v28;
        *(float_u *)(v52 + 4) = v30;
        v53 = v4->f0x118_64 + 1;
        v4->f0x118_64 = v53;
        v54 = v53 >> 4;
        if (v54 >= v4->f0x120_64) {
            sub_1456d2890(((struct s_14071deb0_0 *)(((char *)((void *)v4)) + 272)), v54);
            v53 = v4->f0x118_64;
        }
        v55 = (void *)v4->f0x130_64;
        *(ptr_u *)&local_118[8] = a2;
        v56 = *(uint64_u *)(((char *)(v55)) + (v54 << 3)) + ((uint64_t)((uint32_t)v53 & 0xf) << 3);
        *(float_u *)v56 = v31;
        *(float_u *)(v56 + 4) = v32;
        v57 = v4->f0x118_64 + 1;
        v4->f0x118_64 = v57;
        v58 = v57 >> 4;
        if (v58 >= v4->f0x120_64) {
            sub_1456d2890(((struct s_14071deb0_0 *)(((char *)((void *)v4)) + 272)), v58);
            v57 = v4->f0x118_64;
        }
        v59 = *(uint64_u *)(v4->f0x130_64 + (v58 << 3)) + ((uint64_t)((uint32_t)v57 & 0xf) << 3);
        *(float_u *)v59 = v33;
        *(float_u *)(v59 + 4) = v34;
        v4->f0x118_64 = v4->f0x118_64 + 1;
        ((struct class_146632400 *)((struct class_146632400 *)v5))->vf5();
        ((struct class_146632400 *)((struct class_146632400 *)v5))->vf6(0, 2, 0, 0);
        v60 = ((uint64_t)as_u32(v34) << 32) | as_u32(v33);
        v61 = ((uint64_t)as_u32(v29) << 32) | as_u32(v27);
        v62 = ((uint64_t)as_u32(v30) << 32) | as_u32(v28);
        sub_144589610(v62, v61, v60, &local_108, ((uint64_t)(local_138)));
        v63 = *(uint32_u *)local_138;
        v64 = local_108;
        v65 = v4->f0x118_64;
        v66 = v65 >> 4;
        if (v66 >= v4->f0x120_64) {
            sub_1456d2890(((struct s_14071deb0_0 *)(((char *)((void *)v4)) + 272)), v66);
            v65 = v4->f0x118_64;
        }
        v67 = *(uint64_u *)(v4->f0x130_64 + (v66 << 3)) + ((uint64_t)((uint32_t)v65 & 0xf) << 3);
        *(uint32_u *)v67 = v64;
        *(uint32_u *)(v67 + 4) = v63;
        v68 = ((uint64_t)as_u32(v32) << 32) | as_u32(v31);
        v69 = v4->f0x118_64 + 1;
        v4->f0x118_64 = v69;
        sub_144589610(v61, v60, v68, &local_108, ((uint64_t)(local_138)));
        v70 = local_108;
        v71 = *(uint32_u *)local_138;
        v72 = v69 >> 4;
        if (v72 >= v4->f0x120_64) {
            sub_1456d2890(((struct s_14071deb0_0 *)(((char *)((void *)v4)) + 272)), v72);
            v69 = v4->f0x118_64;
        }
        v73 = *(uint64_u *)(v4->f0x130_64 + (v72 << 3)) + ((uint64_t)((uint32_t)v69 & 0xf) << 3);
        *(uint32_u *)v73 = v70;
        *(uint32_u *)(v73 + 4) = v71;
        v74 = v4->f0x118_64 + 1;
        v4->f0x118_64 = v74;
        sub_144589610(v60, v68, v62, &local_108, ((uint64_t)(local_138)));
        v75 = local_108;
        v76 = *(uint32_u *)local_138;
        v77 = v74 >> 4;
        if (v77 >= v4->f0x120_64) {
            sub_1456d2890(((struct s_14071deb0_0 *)(((char *)((void *)v4)) + 272)), v77);
            v74 = v4->f0x118_64;
        }
        v78 = *(uint64_u *)(v4->f0x130_64 + (v77 << 3)) + ((uint64_t)((uint32_t)v74 & 0xf) << 3);
        *(uint32_u *)v78 = v75;
        *(uint32_u *)(v78 + 4) = v76;
        v79 = v4->f0x118_64 + 1;
        v4->f0x118_64 = v79;
        sub_144589610(v68, v62, v61, &local_108, ((uint64_t)(local_138)));
        v80 = *(uint32_u *)local_138;
        v81 = local_108;
        a2 = *(ptr_u *)&local_118[8];
        v82 = v79 >> 4;
        if (v82 >= v4->f0x120_64) {
            sub_1456d2890(((struct s_14071deb0_0 *)(((char *)((void *)v4)) + 272)), v82);
            v79 = v4->f0x118_64;
        }
        v83 = *(uint64_u *)(v4->f0x130_64 + (v82 << 3)) + ((uint64_t)((uint32_t)v79 & 0xf) << 3);
        *(uint32_u *)v83 = v81;
        *(uint32_u *)(v83 + 4) = v80;
        v4->f0x118_64 = v4->f0x118_64 + 1;
        ((struct class_146632400 *)((struct class_146632400 *)v5))->vf5();
        ((struct class_146632400 *)((struct class_146632400 *)v5))->vf6(0, 2, 0, 0);
    }
    sub_1453a0810(((struct s_1407083d0_0 *)(v5)));
    sub_14538eaf0(((struct s_140185980_3 *)(&local_108)));
    sub_140283d50(((struct s_140185980_3 *)(&local_108)), ((struct s_140283d50_1 *)(local_140)));
    ((struct class_146632400 *)((struct class_146632400 *)v5))->vf7(((struct s_144580910_1 *)(&local_108)));
    ((struct class_146632400 *)((struct class_146632400 *)v5))->vf8(((struct s_140185980_3 *)(&local_108)), -32764.0f, -32764.0f, 0x46fff800, 0x46fff800);
    v84 = *(uint32_u *)(*(uint64_u *)v4->f0x418_64 + 24);
    *(uint32_u *)local_138 = v84;
    *(uint32_u *)&local_138[4] = *(uint32_u *)v4->f0x428_64 * 3;
    *(ptr_u *)&local_138[8] = (void *)&g_149e30008;
    *(uint128_u *)&local_138[16] = 0;
    if (v84 == 0) {
        v85 = ((uint64_t (*)(FD_ANYARGS))sub_144558bf0)(a2, 8);
    } else {
        v86 = VCALL(a2, 1)(a2, local_138, 1, &local_108);
        if ((uint8_t)v86 != 0) {
            local_e0 = 0;
            sub_1445893e0(v5, a2, local_118, ((struct s_140005030_32 *)(&local_e0)));
            VCALL(a2, 2)(a2);
        }
        sub_140708420(((struct s_140708420_0 *)(v4)));
        v85 = (uint32_t)v86;
    }
    return v85;
}

int32_t class_1466324c0::sub_144587ee0(void *a2, void *a3, struct s_1400f9050_37 *a4, uint64_t a5, uint32_t a6)
{
    int32_t v1, v5, v6, v11, v52, v53, v54, v55;
    struct s_144587ee0_32 *v2;
    void *v3, *v44, *v56, *v58;
    struct s_144587ee0_33 *v4;
    uint64_t v7, v12, v20, v24, v25, v26, v30, v31, v32, v36, v37, v41, v42, v43, v46, v49, v51, v57,
        v59;
    uint128_t v8, v13, v14, v15, v16, v17, v18, v19, v21, v22, v23, v33, v34, v35;
    struct class_146632400 *v9;
    struct s_144587ee0_34 *v10;
    float v27, v28, v29, v38, v39, v40;
    struct class_14663bde0 *v45;
    struct class_14663bde0 *v47;
    struct class_14663bde0 *v48;
    v256_t v50;
    struct class_14663bde0 *v60;
    uint8_t local_188[72];
    uint8_t local_140[24];
    uint8_t local_128[72];
    uint64_t local_e0;
    uint8_t local_d8[32];
    uint8_t local_b8[32];

    v1 = a6;
    v2 = (struct s_144587ee0_32 *)VCALL(a2, 30)(a2);
    sub_140708420(((struct s_140708420_0 *)(v2)));
    v3 = ((char *)((void *)v2)) + 160;
    sub_1407083d0(((struct s_1407083d0_0 *)(v3)), 0);
    v4 = (struct s_144587ee0_33 *)((void * (*)(FD_ANYARGS))sub_145184310)(a2, 0);
    v5 = v4->f0x0_32;
    v6 = v4->f0xc_32;
    *(ptr_u *)&local_188[64] = v3;
    sub_140708400(((struct s_1407083d0_0 *)(v3)), v5, v6);
    v7 = *(uint64_u *)&g_14abcc310;
    *(ptr_u *)&local_188[56] = a3;
    *(uint64_u *)local_140 = v7;
    *(uint64_u *)&local_140[8] = 0;
    *(uint64_u *)&local_140[16] = 16;
    *(ptr_u *)&local_128[64] = local_128;
    if ((v1 & 3) == 1) {
        v8 = (uint128_t)as_u32(v4->f0x38_f32 * 0.5f);
    } else {
        v8 = 0;
    }
    v9 = ((struct class_146632400 *)(*(ptr_u *)&local_188[64]));
    v10 = (struct s_144587ee0_34 *)a5;
    sub_1407083e0(v9, v8);
    if (a4->f0x8_32 != 0) {
        *(ptr_u *)&local_188[48] = ((char *)((void *)v2)) + 272;
        v11 = 0;
        do {
            v12 = this->f0x48_64 + (uint64_t)(a4->f0x4_32 + v11) * 48;
            v13 = *(uint64_u *)(v12 + 16);
            v14 = *(uint64_u *)(v12 + 24);
            if ((this->f0x20_8 & 8) != 0) {
                v15 = this->f0xb8_64;
                v16 = this->f0xb0_64;
            } else {
                v15 = this->f0xd8_64;
                v16 = this->f0xd0_64;
            }
            if ((v_fcmp_ugt32x4(v_shuffle32x4(v16, v13, 1, 0, 5, 4), v_shuffle32x4(v14, v15, 1, 0, 5, 4)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v17 = v_fmax_x86_32x4(v13, v16);
                v18 = v_fmin_x86_32x4(v15, v14);
                v19 = v_fcmp_ole32x4(v18, v17);
                if ((v_shuffle32x4(v19, v19, 0, 0, 5, 5) & u128(0x8000000000000000, 0x8000000000000000)) == 0) {
                    v20 = v2->f0x118_64;
                    v21 = v_shuffle32x4(*(uint128_t *)&v10->f0x10_32, (uint128_t)v10->f0x4_32, 0, 4, 2, 3);
                    v22 = v_shuffle32x4(*(uint128_t *)v10, (uint128_t)v10->f0x14_32, 0, 4, 2, 3);
                    v23 = v_shuffle32x4(*(uint128_u *)&v10->f0xc_32, (uint128_t)v10->f0x1c_32, 0, 4, 2, 3);
                    v24 = v20 >> 4;
                    if (v24 >= v2->f0x120_64) {
                        sub_1456d2890(((struct s_14071deb0_0 *)(*(uint64_u *)&local_188[48])), v24);
                        v20 = v2->f0x118_64;
                    }
                    *(uint64_u *)(*(uint64_u *)(v2->f0x130_64 + (v24 << 3)) + ((uint64_t)((uint32_t)v20 & 0xf) << 3)) = v_fmuladd32x4(v17, v22, v_fmuladd32x4(v_shuffle32x4(v21, v21, 1, 0, 6, 7), v_shuffle32x4(v17, v17, 1, 0, 6, 7), v23));
                    v25 = v2->f0x118_64 + 1;
                    v2->f0x118_64 = v25;
                    v26 = v25 >> 4;
                    v27 = as_f32((uint32_t)v_shuffle32x4(v17, v17, 1, 1, 3, 3));
                    v28 = f32_fma(v27, v10->f0x4_f32, f32_fma(as_f32((uint32_t)v18), v10->f0x0_f32, v10->f0xc_f32));
                    v29 = f32_fma(v27, v10->f0x14_f32, f32_fma(as_f32((uint32_t)v18), v10->f0x10_f32, v10->f0x1c_f32));
                    if (v26 >= v2->f0x120_64) {
                        sub_1456d2890(((struct s_14071deb0_0 *)(*(uint64_u *)&local_188[48])), v26);
                        v25 = v2->f0x118_64;
                    }
                    v30 = *(uint64_u *)(v2->f0x130_64 + (v26 << 3)) + ((uint64_t)((uint32_t)v25 & 0xf) << 3);
                    *(float_u *)v30 = v28;
                    *(float_u *)(v30 + 4) = v29;
                    v31 = v2->f0x118_64 + 1;
                    v2->f0x118_64 = v31;
                    v32 = v31 >> 4;
                    v33 = v_shuffle32x4(*(uint128_t *)&v10->f0x10_32, (uint128_t)v10->f0x4_32, 0, 4, 2, 3);
                    v34 = v_shuffle32x4(*(uint128_t *)v10, (uint128_t)v10->f0x14_32, 0, 4, 2, 3);
                    v35 = v_shuffle32x4(*(uint128_u *)&v10->f0xc_32, (uint128_t)v10->f0x1c_32, 0, 4, 2, 3);
                    if (__builtin_expect(!!(v32 >= v2->f0x120_64), 0)) {
                        sub_1456d2890(((struct s_14071deb0_0 *)(*(uint64_u *)&local_188[48])), v32);
                        v31 = v2->f0x118_64;
                    }
                    *(uint64_u *)(*(uint64_u *)(v2->f0x130_64 + (v32 << 3)) + ((uint64_t)((uint32_t)v31 & 0xf) << 3)) = v_fmuladd32x4(v18, v34, v_fmuladd32x4(v_shuffle32x4(v33, v33, 1, 0, 6, 7), v_shuffle32x4(v18, v18, 1, 0, 6, 7), v35));
                    v36 = v2->f0x118_64 + 1;
                    v2->f0x118_64 = v36;
                    v37 = v36 >> 4;
                    v38 = as_f32((uint32_t)v_shuffle32x4(v18, v18, 1, 1, 3, 3));
                    v39 = f32_fma(v38, v10->f0x4_f32, f32_fma(as_f32((uint32_t)v17), v10->f0x0_f32, v10->f0xc_f32));
                    v40 = f32_fma(v38, v10->f0x14_f32, f32_fma(as_f32((uint32_t)v17), v10->f0x10_f32, v10->f0x1c_f32));
                    if (v37 >= v2->f0x120_64) {
                        sub_1456d2890(((struct s_14071deb0_0 *)(*(uint64_u *)&local_188[48])), v37);
                        v36 = v2->f0x118_64;
                    }
                    v9 = ((struct class_146632400 *)(*(ptr_u *)&local_188[64]));
                    v41 = *(uint64_u *)(v2->f0x130_64 + (v37 << 3)) + ((uint64_t)((uint32_t)v36 & 0xf) << 3);
                    *(float_u *)v41 = v39;
                    *(float_u *)(v41 + 4) = v40;
                    v2->f0x118_64 = v2->f0x118_64 + 1;
                }
            }
            v42 = *(uint64_u *)&local_140[8];
            if (__builtin_expect(!!(v42 > 15), 1)) {
                v43 = *(uint64_u *)&local_140[16];
                if (v42 != 16) {
                    v44 = *(ptr_u *)&local_128[64];
                    if (v42 >= v43) {
                        *(uint64_u *)&local_140[16] = v43 << 1;
                        v45 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                        v44 = (void *)v45->vt->vf11__purecall(v45, v44, v43 << 3);
                        *(ptr_u *)&local_128[64] = v44;
                    }
                } else {
                    *(uint64_u *)&local_140[16] = v43 << 1;
                    v46 = v43 << 3;
                    v47 = ((struct class_14663bde0 *)(*(ptr_u *)local_140));
                    if (v47 == NULL) {
                        v48 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                        v49 = v48->vt->vf14__purecall(v48, local_140, v46, 0);
                    } else {
                        v49 = v47->vt->vf10__purecall(v47, v46, 0);
                    }
                    *(uint64_u *)&local_128[64] = v49;
                    v50 = *(v256_u *)local_128;
                    *(v256_u *)(v49 + 32) = *(v256_u *)&local_128[32];
                    v44 = *(ptr_u *)&local_128[64];
                    *(v256_u *)v49 = v50;
                }
                v51 = *(uint64_u *)&local_140[8];
                v52 = *(uint32_u *)(v12 + 4);
                *(uint64_u *)&local_140[8] = v51 + 1;
                *(uint32_u *)(((char *)(v44)) + (v51 << 2)) = v52;
            } else {
                v53 = *(uint32_u *)(v12 + 4);
                *(uint64_u *)&local_140[8] = v42 + 1;
                *(uint32_u *)(local_188 + (v42 << 2) + 96) = v53;
            }
            ((struct class_146632400 *)(v9))->vf5();
            v54 = v11 + 1;
            ((struct class_146632400 *)(v9))->vf6(0, v54, 0, 0);
            v11 = v54;
        } while (v11 < a4->f0x8_32);
    }
    sub_1453a0810(((struct s_1407083d0_0 *)(v9)));
    if (v2->f0x400_32 == 0 || v2->f0x3c0_32 == 0) {
        v55 = (uint32_t)sub_144558bf0(((void *)(*(uint64_u *)&local_188[56])));
    } else {
        sub_14538eaf0(((struct s_140185980_3 *)(local_d8)));
        sub_140283d50(((struct s_140185980_3 *)(local_d8)), v10);
        ((struct class_146632400 *)(v9))->vf7(((struct s_144580910_1 *)(local_d8)));
        ((struct class_146632400 *)(v9))->vf8(((struct s_140185980_3 *)(local_d8)), -32764.0f, -32764.0f, 0x46fff800, 0x46fff800);
        v56 = *(ptr_u *)&local_188[56];
        *(uint32_u *)local_b8 = *(uint32_u *)(*(uint64_u *)v2->f0x418_64 + 24);
        *(uint32_u *)&local_b8[4] = *(uint32_u *)v2->f0x428_64 * 3;
        *(ptr_u *)&local_b8[8] = (void *)&g_149e30008;
        *(uint128_u *)&local_b8[16] = 0;
        v57 = VCALL(v56, 1)(v56, local_b8, 1, local_d8);
        v55 = v57;
        if ((uint8_t)v57 != 0) {
            v58 = *(ptr_u *)&local_128[64];
            local_e0 = 0;
            sub_1445893e0(v9, v56, v58, ((struct s_140005030_32 *)(&local_e0)));
            VCALL(v56, 2)(v56);
        }
    }
    sub_140708420(((struct s_140708420_0 *)(v2)));
    v59 = *(uint64_u *)&local_128[64];
    if (v59 != (uint64_t)local_128) {
        v60 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v60->vt->vf12__purecall(v60, v59);
    }
    return v55;
}

uint64_t class_1466324c0::sub_144588500(void *a2, struct s_1400f9050_37 *a3)
{
    uint32_t v1, v2, v3, v5, v7, v8, v11, v12, v13, v15, v19, v20, v29, v30;
    void *v4;
    uint64_t v6, v9, v10, v14, v16, v17, v18, v21, v22, v23, v24, v25, v26, v27, v28, v32;
    uint128_t v31;
    uint8_t local_2808[48];
    uint8_t local_27d8[32];
    uint8_t local_27b8[32];
    uint8_t local_2798[32];
    uint8_t local_2778[32];
    uint8_t local_2758[768];
    uint8_t local_2458[5120];
    uint8_t local_1058[4096];

    __chkstk();
    memset(local_2458, 0, 5120);
    v1 = a3->f0x8_32;
    *(ptr_u *)&local_27b8[24] = a3;
    v2 = v1 << 2;
    *(uint32_u *)local_2778 = v2;
    v3 = v1 * 6;
    *(uint32_u *)local_2798 = v2;
    *(uint32_u *)&local_2778[4] = v3;
    *(ptr_u *)&local_2778[8] = (void *)&g_149e2fff0;
    *(uint32_u *)&local_2798[4] = v3;
    *(ptr_u *)&local_2798[8] = (void *)&g_149e30340;
    *(uint128_u *)&local_2798[16] = 0;
    *(uint128_u *)&local_2778[16] = 0;
    v4 = *(ptr_u *)(*(uint64_u *)(this->f0x48_64 + (uint64_t)a3->f0x4_32 * 48 + 32) + 16);
    v5 = ((uint32_t (*)(FD_ANYARGS))VCALL(v4, 4))(v4, &g_149e2fff0);
    *(uint32_u *)&local_2808[44] = v5;
    v6 = VCALL(a2, 1)(a2, v5 == 9 ? (uint64_t)local_2778 : (uint64_t)local_2798, 1, &g_14abcc2f0);
    if ((uint8_t)v6 == 0) {
        return v6;
    }
    if (v1 == 0) {
        sub_144558bf0(a2);
        v7 = v6;
    } else {
        v8 = *(uint32_u *)&local_2808[44];
        *(uint8_t *)&local_2808[43] = v6;
        *(uint64_u *)&local_27d8[24] = v8 == 9 ? (uint64_t)local_2458 : (uint64_t)local_1058;
        *(uint64_u *)&local_27b8[16] = v1;
        v9 = 0;
        v10 = 0;
        v11 = 0;
        v12 = 0;
        do {
            if (__builtin_expect(!!((uint32_t)v9 >= 64), 1)) {
                VCALL(a2, 3)(a2, 0, (uint32_t)(v10 << 2), *(uint64_u *)&local_27d8[24], 256);
                VCALL(a2, 4)(a2, 0, (uint32_t)(v10 << 1) * 3, local_2758, 384);
                v9 = 0;
                v10 = (uint32_t)v10 + 64;
            }
            v13 = v9 << 2;
            v14 = this->f0x48_64 + (uint64_t)(*(uint32_u *)(*(uint64_u *)&local_27b8[24] + 4) + v11) * 48;
            *(uint128_t *)local_27d8 = *(uint128_t *)(*(uint64_u *)(v14 + 32) + 32);
            v15 = *(uint32_u *)(v14 + 4);
            *(uint128_t *)local_27b8 = *(uint128_u *)(v14 + 16);
            this->sub_140725550(local_27b8, ((struct s_140725550_2 *)(local_27d8)));
            v16 = *(uint64_u *)local_27d8;
            v17 = *(uint64_u *)local_27b8;
            if (*(uint32_u *)&local_2808[44] != 9) {
                v18 = *(uint64_u *)&local_27b8[8];
                v19 = *(uint32_u *)&local_27d8[12];
                *(uint64_u *)(local_2808 + ((uint64_t)v13 << 4) + 6064) = v17;
                *(uint64_u *)(local_2808 + ((uint64_t)v13 << 4) + 6072) = v16;
                v20 = *(uint32_u *)&local_27d8[8];
                v21 = (uint64_t)local_2808 + ((uint64_t)(v13 | 1) << 4);
                *(uint32_u *)(v21 + 6068) = (uint32_t)(v17 >> 32);
                *(uint32_u *)(v21 + 6072) = v20;
                *(uint32_u *)(v21 + 6076) = (uint32_t)(v16 >> 32);
                *(uint32_u *)(v21 + 6064) = v18;
                *(uint128_t *)(local_2808 + ((uint64_t)(v13 | 2) << 4) + 6064) = v_shuffle32x4(v_shuffle32x4((uint128_t)v18, (uint128_t)v20, 0, 1, 4, 3), (uint128_t)v19, 0, 1, 2, 4);
                v22 = (uint64_t)local_2808 + ((uint64_t)(v13 | 3) << 4);
                *(uint32_u *)(v22 + 6064) = v17;
                *(uint32_u *)(v22 + 6068) = (uint32_t)(v18 >> 32);
                *(uint32_u *)(v22 + 6072) = v16;
                *(uint32_u *)(v22 + 6076) = v19;
            } else {
                v23 = *(uint64_u *)&local_27b8[8];
                v24 = *(uint64_u *)&local_27d8[8];
                v25 = (uint64_t)local_2808 + (uint64_t)v13 * 20;
                *(uint64_u *)(v25 + 944) = v17;
                *(uint64_u *)(v25 + 956) = v16;
                *(uint32_u *)(v25 + 952) = v15;
                v26 = (uint64_t)local_2808 + (uint64_t)(v13 | 1) * 20;
                *(uint32_u *)(v26 + 948) = (uint32_t)(v17 >> 32);
                *(uint32_u *)(v26 + 960) = (uint32_t)(v16 >> 32);
                *(uint32_u *)(v26 + 952) = v15;
                *(uint32_u *)(v26 + 944) = v23;
                v27 = (uint64_t)local_2808 + (uint64_t)(v13 | 2) * 20;
                *(uint64_u *)(v27 + 944) = v23;
                *(uint32_u *)(v26 + 956) = v24;
                *(uint64_u *)(v27 + 956) = v24;
                *(uint32_u *)(v27 + 952) = v15;
                v28 = (uint64_t)local_2808 + (uint64_t)(v13 | 3) * 20;
                *(uint32_u *)(v28 + 944) = v17;
                *(uint32_u *)(v28 + 948) = (uint32_t)(v23 >> 32);
                *(uint32_u *)(v28 + 956) = v16;
                *(uint32_u *)(v28 + 960) = (uint32_t)(v24 >> 32);
                *(uint32_u *)(v28 + 952) = v15;
            }
            v29 = (uint32_t)v9 + 1;
            v30 = v11 + 1;
            v31 = (uint16_t)v12;
            v32 = (uint64_t)local_2808 + ((uint64_t)((uint32_t)(v9 << 1) * 3) << 1);
            *(uint16_u *)(v32 + 176) = v12;
            *(uint64_u *)(v32 + 178) = v_shuffle16x8(v31, v31, 0, 0, 0, 0, 0, 0, 0, 0) | 0x3000200020001;
            *(uint16_u *)(v32 + 186) = v12;
            v9 = v29;
            v11 = v30;
            v12 = v12 + 4;
        } while (*(uint32_u *)&local_27b8[16] != v11);
        VCALL(a2, 3)(a2, 0, (uint32_t)(v10 << 2), *(uint64_u *)&local_27d8[24], v29 << 2);
        VCALL(a2, 4)(a2, 0, (uint32_t)v10 * 6, local_2758, v29 * 6);
        v7 = ((uint64_t)this & 0xffffffffffffff00) | *(uint8_t *)&local_2808[43];
    }
    VCALL(a2, 2)(a2);
    return v7;
}

uint64_t class_1466324c0::sub_144588910(void *a2, uint32_t a3)
{
    v256_t v1, v16, v18, v19, v20, v21;
    uint64_t v2, v4, v14, v15, v26;
    void *v3;
    float v5, v6, v7, v8, v9, v10;
    uint128_t v11, v12, v13, v17, v22, v23, v24, v25;
    uint8_t local_128[12];
    uint8_t local_118[16];
    uint8_t local_108[16];
    uint8_t local_f8[64];
    uint8_t local_b8[32];
    uint8_t local_98[32];

    v1 = *(v256_u *)&g_146632530;
    *(uint32_u *)&local_128[8] = 0x30002;
    *(uint64_u *)local_128 = 0x200010000;
    v2 = this->f0x48_64 + (uint64_t)a3 * 48;
    *(v256_u *)local_98 = v1;
    v3 = *(ptr_u *)(v2 + 32);
    VCALL(v3, 23)(v3, local_b8, *(uint64_u *)(this->f0x18_64 + 112));
    v4 = *(uint64_u *)(v2 + 16);
    v5 = *(float_u *)local_b8;
    v6 = *(float_u *)&local_b8[4];
    v7 = *(float_u *)&local_b8[16];
    v8 = *(float_u *)&local_b8[20];
    v9 = *(float_u *)&local_b8[12];
    v10 = *(float_u *)&local_b8[28];
    v11 = v_fsub32x4((uint128_t)*(uint64_u *)(v2 + 24), (uint128_t)v4);
    v12 = v_shuffle32x4((uint128_t)as_u32(v7), (uint128_t)as_u32(v6), 0, 4, 2, 3);
    *(float_u *)local_118 = v9;
    *(float_u *)&local_118[4] = v10;
    *(float_u *)&local_118[8] = v6 + v5 + v9;
    *(float_u *)local_108 = as_f32((uint32_t)v4) + v9;
    *(float_u *)&local_108[4] = v10 + as_f32((uint32_t)(v4 >> 32));
    *(uint64_u *)&local_108[8] = v_fadd32x4((uint128_t)v4, v_fmuladd32x4(v11, v_shuffle32x4((uint128_t)as_u32(v5), (uint128_t)as_u32(v8), 0, 4, 2, 3), v_fmuladd32x4(v_shuffle32x4(v12, v12, 1, 0, 6, 7), v_shuffle32x4(v11, v11, 1, 0, 6, 7), v_shuffle32x4((uint128_t)as_u32(v9), (uint128_t)as_u32(v10), 0, 4, 2, 3))));
    *(float_u *)&local_118[12] = v8 + v7 + v10;
    this->sub_140725550(local_108, ((struct s_140725550_2 *)(local_118)));
    v13 = *(uint64_u *)&local_108[8];
    v14 = *(uint64_u *)&local_118[8];
    v15 = *(uint64_u *)local_118;
    v16 = *(v256_t *)&g_14617dfc0;
    v17 = *(uint64_u *)local_108;
    v18 = zext256_32((uint32_t)v14);
    v19 = v_shuffle64x4(concat256_128(v13, v17), zext256_64(v15), 0, 4, 2, 6);
    v20 = v_shuffle64x4(concat256_128(v17, v13), zext256_64(v14), 0, 4, 2, 6);
    v21 = zext256_32((uint32_t)v15);
    __unknown("unlifted vpermps",   trunc128_256(v19),   trunc128_256(v16),   extract128_256(v19, 128),   extract128_256(v16, 128),   &v22,   &v23);
    __unknown("unlifted vpermps",   trunc128_256(v20),   trunc128_256(v16),   extract128_256(v20, 128),   extract128_256(v16, 128),   &v24,   &v25);
    *(v256_u *)local_f8 = v_shuffle32x8(concat256_128(v22, v23), v_shuffle32x8(v18, v18, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 14, 7);
    *(v256_u *)&local_f8[32] = v_shuffle32x8(concat256_128(v24, v25), v_shuffle32x8(v21, v21, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 14, 7);
    v26 = VCALL(a2, 1)(a2, local_98, 1, &g_14abcc2f0);
    if ((uint8_t)v26 != 0) {
        VCALL(a2, 3)(a2, 0, 0, local_f8, 4);
        VCALL(a2, 4)(a2, 0, 0, local_128, 6);
        VCALL(a2, 2)(a2);
        v26 = (uint32_t)v26;
    }
    return v26;
}

uint64_t class_1466324c0::sub_144588b60(void *a2, void *a3, struct s_1400f9050_37 *a4, uint64_t a5, uint32_t a6)
{
    uint64_t v1, v11, v18, v19, v22, v25, v27, v52, v61, v62;
    struct s_144588b60_32 *v2;
    uint32_t v3, v5, v10, v13, v14, v15, v16, v17, v28, v29, v30;
    struct s_144588b60_33 *v4;
    void *v6, *v9, *v12, *v20, *v59, *v60;
    uint128_t v7, v8;
    struct class_14663bde0 *v21;
    struct class_14663bde0 *v23;
    struct class_14663bde0 *v24;
    v256_t v26;
    float v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49,
        v51, v53, v54, v55, v56, v57, v58;
    bool v50;
    struct class_14663bde0 *v63;
    uint8_t local_1e8[33];
    uint8_t local_1b8[72];
    uint8_t local_170[24];
    uint8_t local_158[72];
    uint64_t local_110;
    uint8_t local_108[32];

    v1 = *(uint64_u *)&g_14abcc310;
    *(ptr_u *)&local_1b8[64] = this;
    v2 = (struct s_144588b60_32 *)a5;
    v3 = a6;
    *(ptr_u *)&local_1b8[48] = a3;
    *(uint64_u *)local_170 = v1;
    *(uint64_u *)&local_170[8] = 0;
    *(uint64_u *)&local_170[16] = 16;
    *(ptr_u *)&local_158[64] = local_158;
    v4 = (struct s_144588b60_33 *)VCALL(a2, 30)(a2);
    sub_140708420(((struct s_140708420_0 *)(v4)));
    v5 = v3 & 3;
    v4->f0x9e0_32 = 0;
    v4->f0x9d8_64 = 0;
    v6 = ((char *)((void *)v4)) + 2512;
    *(uint32_u *)&local_1b8[44] = v5;
    v7 = v5 == 1;
    v8 = v_select32x4(v_shl32x4(v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31), 0x3f75c28f00000000, 0x3f000000);
    *(uint128_u *)&v4->f0x9f0_32 = v_shuffle32x4(v8, v8, 0, 0, 5, 5);
    if (a4->f0x8_32 != 0) {
        *(ptr_u *)&local_1b8[56] = a4;
        v9 = ((char *)((void *)v4)) + 2576;
        v10 = 0;
        do {
            v11 = *(uint64_u *)(*(uint64_u *)&local_1b8[64] + 72) + (uint64_t)(a4->f0x4_32 + v10) * 48;
            v12 = (void *)(v11 + 16);
            v13 = *(uint32_u *)v12;
            if (__builtin_expect(!!(*(uint32_u *)&local_1b8[44] != 1), 0)) {
                if ((v13 | 2) != 3) {
                    v4->f0x9f0_64 = 0x3f0000003f000000;
                    if (__builtin_expect(!!(v13 != 5), 0)) {
                        v14 = 0;
                        goto L_b8;
                    }
                    v15 = 0x3f400000;
                } else {
                    v15 = 0x3f800000;
                }
                v4->f0x9f4_32 = v15;
                v4->f0x9f0_32 = v15;
                v14 = 0;
            } else {
                if ((v13 | 2) != 3) {
                    v4->f0x9f0_64 = 0;
                    if (v13 == 4) {
                        v14 = 0x3f000000;
                        goto L_b8;
                    }
                    if (__builtin_expect(!!(v13 != 5), 0)) {
                        v14 = 0x3f75c28f;
                        goto L_b8;
                    }
                    v16 = 0x3e800000;
                } else {
                    v16 = 0x3f800000;
                }
                v4->f0x9f4_32 = v16;
                v4->f0x9f0_32 = v16;
                v14 = 0x3f75c28f;
            }
        L_b8:
            v17 = v10 + 1;
            v4->f0x9fc_32 = v14;
            v4->f0x9f8_32 = v14;
            v4->f0x9e8_32 = v17;
            v4->f0x9ec_32 = v17;
            v18 = *(uint64_u *)&local_170[8];
            if (__builtin_expect(!!(!(v18 > 15)), 0)) {
                v30 = *(uint32_u *)(v11 + 4);
                *(uint64_u *)&local_170[8] = v18 + 1;
                *(uint32_u *)(local_1e8 + (v18 << 2) + 144) = v30;
                v29 = v13;
            } else {
                v19 = *(uint64_u *)&local_170[16];
                if (v18 != 16) {
                    v20 = *(ptr_u *)&local_158[64];
                    if (v18 >= v19) {
                        *(uint64_u *)&local_170[16] = v19 << 1;
                        v21 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                        v20 = (void *)v21->vt->vf11__purecall(v21, v20, v19 << 3);
                        *(ptr_u *)&local_158[64] = v20;
                    }
                } else {
                    *(uint64_u *)&local_170[16] = v19 << 1;
                    v22 = v19 << 3;
                    v23 = ((struct class_14663bde0 *)(*(ptr_u *)local_170));
                    if (v23 == NULL) {
                        v24 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                        v25 = v24->vt->vf14__purecall(v24, local_170, v22, 0);
                    } else {
                        v25 = v23->vt->vf10__purecall(v23, v22, 0);
                    }
                    *(uint64_u *)&local_158[64] = v25;
                    v26 = *(v256_u *)local_158;
                    *(v256_u *)(v25 + 32) = *(v256_u *)&local_158[32];
                    *(v256_u *)v25 = v26;
                    v20 = *(ptr_u *)&local_158[64];
                }
                v27 = *(uint64_u *)&local_170[8];
                v28 = *(uint32_u *)(v11 + 4);
                *(uint64_u *)&local_170[8] = v27 + 1;
                *(uint32_u *)(((char *)(v20)) + (v27 << 2)) = v28;
                v29 = *(uint32_u *)v12;
            }
            v31 = *(float_u *)(v11 + 24);
            v32 = *(float_u *)(v11 + 20);
            v33 = v2->f0x0_f32;
            v34 = v2->f0x10_f32;
            v35 = f32_fma(v31, v2->f0x4_f32, v2->f0xc_f32);
            v36 = f32_fma(v31, v2->f0x14_f32, v2->f0x1c_f32);
            v37 = v32 + *(float_u *)(v11 + 28);
            v38 = f32_fma(v33, v32, v35);
            v39 = f32_fma(v34, v32, v36);
            v40 = f32_fma(v37, v33, v35);
            v41 = f32_fma(v34, v37, v36);
            if (v29 <= 1) {
                *(float_u *)local_1b8 = v38;
                *(float_u *)&local_1b8[4] = 0.5f + f32_round_floor(v39);
                *(uint32_u *)&local_1b8[8] = 0;
                sub_1404f1450(((struct s_1404f1450_0 *)(v9)), ((struct s_14001b020_1 *)(local_1b8)));
                *(float_u *)local_1b8 = v40;
                *(float_u *)&local_1b8[4] = 0.5f + f32_round_floor(v41);
                *(uint32_u *)&local_1b8[8] = 0;
                sub_1404f1450(((struct s_1404f1450_0 *)(v9)), ((struct s_14001b020_1 *)(local_1b8)));
                *(uint8_t *)&local_1e8[32] = 0;
                ((struct class_146632340 *)((struct class_146632340 *)v6))->vf6();
                v29 = *(uint32_u *)v12;
            }
            if ((v29 & 0xfffffffe) != 2) {
                v42 = v38;
            } else {
                v43 = f32_round_floor(v38) + -0.5f;
                v40 = 0.5f + f32_round_floor(v40);
                v39 = 0.5f + f32_round_floor(v39);
                v41 = 0.5f + f32_round_floor(v41);
                if (!(v40 >= v43)) {
                    v42 = v43;
                } else {
                    v44 = 0.5f + f32_round_floor(v39);
                    v45 = 0.5f + f32_round_floor(v41);
                    v46 = v43;
                    do {
                        *(float_u *)local_1b8 = v46;
                        *(float_u *)&local_1b8[4] = v44;
                        *(uint32_u *)&local_1b8[8] = 0;
                        sub_1404f1450(((struct s_1404f1450_0 *)(v9)), ((struct s_14001b020_1 *)(local_1b8)));
                        *(float_u *)local_1b8 = v46 + 2.0f;
                        *(float_u *)&local_1b8[4] = v45;
                        *(uint32_u *)&local_1b8[8] = 0;
                        sub_1404f1450(((struct s_1404f1450_0 *)(v9)), ((struct s_14001b020_1 *)(local_1b8)));
                        *(uint8_t *)&local_1e8[32] = 0;
                        ((struct class_146632340 *)((struct class_146632340 *)v6))->vf6();
                        v47 = v46 + 5.0f;
                        v46 = v47;
                    } while (v40 >= v46);
                    v29 = *(uint32_u *)v12;
                    v42 = v43;
                }
            }
            a4 = ((struct s_1400f9050_37 *)(*(ptr_u *)&local_1b8[56]));
            if ((v29 & 0xfffffffe) != 4) goto continue_b34;
            v48 = f32_round_floor(v42);
            v49 = v48;
            v50 = v29 == 5;
            v51 = f32_round_floor(v40) + 1.0f;
            if (v51 >= v48) {
                v52 = (uint64_t)v50 << 2;
                v53 = *(float_u *)(g_14617dff0 + v52);
                v54 = *(float_u *)(g_14617dff8 + v52);
                v55 = 0.5f * v53;
                v56 = v54 + f32_round_floor(0.5f + f32_round_floor(v39));
                v57 = f32_round_floor(0.5f + f32_round_floor(v41)) - v54;
                do {
                    *(float_u *)local_1b8 = v49;
                    *(float_u *)&local_1b8[4] = v56;
                    *(uint32_u *)&local_1b8[8] = 0;
                    sub_1404f1450(((struct s_1404f1450_0 *)(v9)), ((struct s_14001b020_1 *)(local_1b8)));
                    *(float_u *)local_1b8 = v49 + v55;
                    *(float_u *)&local_1b8[4] = v57;
                    *(uint32_u *)&local_1b8[8] = 0;
                    sub_1404f1450(((struct s_1404f1450_0 *)(v9)), ((struct s_14001b020_1 *)(local_1b8)));
                    v58 = v49 + v53;
                    v49 = v58;
                } while (v51 >= v49);
            }
            *(uint8_t *)&local_1e8[32] = 0;
            ((struct class_146632340 *)((struct class_146632340 *)v6))->vf6();
        continue_b34:
            v10 = v17;
        } while (v10 < a4->f0x8_32);
    }
    if (v4->f0xa40_32 == 0) {
        sub_144558bf0(((void *)(*(uint64_u *)&local_1b8[48])));
    } else {
        sub_14538eaf0(((struct s_140185980_3 *)(local_1b8)));
        sub_140283d50(((struct s_140185980_3 *)(local_1b8)), v2);
        ((struct class_146632340 *)((struct class_146632340 *)v6))->vf7(((struct s_144580910_1 *)(local_1b8)));
        ((struct class_146632340 *)((struct class_146632340 *)v6))->vf8(((struct s_140185980_3 *)(local_1b8)), -32764.0f, -32764.0f, 0x46fff800, 0x46fff800);
        v59 = *(ptr_u *)&local_1b8[48];
        *(uint32_u *)local_108 = v4->f0xa40_32;
        *(uint32_u *)&local_108[4] = v4->f0xa68_32 * 3;
        *(ptr_u *)&local_108[8] = (void *)&g_149e30008;
        *(uint128_u *)&local_108[16] = 0;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v59, 1))(v59, local_108, 1, local_1b8)   != 0) {
            v60 = *(ptr_u *)&local_158[64];
            local_110 = 0;
            sub_1445893e0(v6, v59, v60, ((struct s_140005030_32 *)(&local_110)));
            VCALL(v59, 2)(v59);
        }
    }
    v4->f0x9e8_64 = 0x100000001;
    sub_140708420(((struct s_140708420_0 *)(v4)));
    v61 = *(uint64_u *)&local_158[64];
    if (v61 == (uint64_t)local_158) {
        v62 = (uint64_t)local_158;
    } else {
        v63 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v62 = v63->vt->vf12__purecall(v63, v61);
    }
    return v62;
}

uint64_t sub_1445892b0(void *a1, void *a2, uint32_t a3)
{
    uint64_t v1, v4;
    void *v2;
    v256_t v3;
    uint8_t local_88[12];
    uint128_t local_78;
    uint8_t local_68[32];
    uint8_t local_48[40];

    v1 = (uint64_t)a3 * 48;
    sub_14538eaf0(((struct s_140185980_3 *)(local_48)));
    v2 = ((char *)(a1)) + v1;
    sub_14071f270(((struct s_140185980_3 *)(local_48)), -32764.0f, -32764.0f, 32764.0f, 0x46fff800, *(uint32_u *)(((char *)(v2)) + 16), *(uint32_u *)(((char *)(v2)) + 20), *(uint32_u *)(((char *)(v2)) + 24), *(uint32_u *)(((char *)(v2)) + 28));
    v3 = *(v256_u *)&g_146632550;
    *(uint32_u *)&local_88[8] = 0x30002;
    *(uint64_u *)local_88 = 0x200010000;
    local_78 = u128(0x7ffc80047ffc7ffc, 0x80047ffc80048004);
    *(v256_u *)local_68 = v3;
    v4 = VCALL(a2, 1)(a2, local_68, 1, local_48);
    if ((uint8_t)v4 != 0) {
        VCALL(a2, 3)(a2, 0, 0, &local_78, 4);
        VCALL(a2, 4)(a2, 0, 0, local_88, 6);
        VCALL(a2, 2)(a2);
        v4 = (uint32_t)v4;
    }
    return v4;
}

void sub_1445893e0(void *a1, void *a2, void *a3, struct s_1445893e0_3 *a4)
{
    uint32_t v1, v2, v11, v13, v14, v16, v18;
    uint64_t v3, v4, v5, v6, v10, v15, v17;
    uint128_t v7, v9;
    uint16_t v8;
    uint8_t v12;
    uint8_t local_a48[52];
    uint8_t local_a14[28];
    uint8_t local_9f8[768];
    uint8_t local_6f8[384];
    uint8_t local_578[12];
    uint8_t local_56c[1268];

    VCALL(a1, 13)(a1, 0, local_a14);
    v1 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 14))(a1, local_a14, local_578, 64);
    v2 = v1;
    while (v2 != 0) {
        v3 = v2;
        v4 = (v3 << 2) + (v3 << 3);
        v5 = (uint64_t)local_56c;
        v6 = 0;
        do {
            v7 = *(uint64_u *)(v5 - 12);
            v8 = *(uint16_u *)(v5 + 4);
            v9 = v_ftosi_rtz32x4(v_fround_rdn32x4(v_fadd32x4(v_select32x4(v_fcmp_olt32x4(v7, 0), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7)));
            v10 = (uint64_t)local_a48 + v6;
            *(uint32_u *)(v10 + 80) = v_shuffle16x8(v9, v9, 0, 2, 2, 3, 4, 5, 6, 7);
            if (((uint8_t)v8 & 0x10) != 0) {
                v11 = ((*(uint32_u *)(((char *)(a3)) + ((uint64_t)*(uint16_u *)(v5 + 2) << 2) - 4) | *(uint32_u *)(((char *)(a3)) + ((uint64_t)*(uint16_u *)v5 << 2) - 4)) >> 1) & 0x7f7f7f7f;
            } else {
                v11 = *(uint32_u *)(((char *)(a3)) + ((uint64_t)*(uint16_u *)(v5 + ((uint64_t)(((uint32_t)v8 >> 5) & 1) << 1)) << 2) - 4);
            }
            *(uint32_u *)(v10 + 84) = v11;
            v12 = *(uint8_t *)(g_146632190 + (((uint32_t)v8 >> 2) & 3));
            *(uint8_t *)(v10 + 88) = *(uint8_t *)(g_146632190 + ((uint32_t)v8 & 3));
            *(uint8_t *)(v10 + 89) = v12;
            v6 = v6 + 12;
            v5 = v5 + 20;
        } while (v4 != v6);
        VCALL(a2, 3)(a2, 0, a4->f0x0_32, local_9f8, v2);
        a4->f0x0_32 = a4->f0x0_32 + v2;
        v13 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 14))(a1, local_a14, local_578, 64);
        v2 = v13;
    }
    v14 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 12))(a1, 0);
    if (v14 == 0) {
        return;
    }
    v15 = 0;
    do {
        v16 = v15 + 64;
        if (__builtin_expect(!!(v16 <= v14), 0)) {
            v17 = 64;
            v18 = v16;
        } else {
            if (v14 == (uint32_t)v15) break;
            v17 = v14 - (uint32_t)v15;
            v18 = v14;
        }
        VCALL(a1, 15)(a1, 0, local_6f8, (uint32_t)v15, (uint32_t)v17);
        VCALL(a2, 4)(a2, 0, a4->f0x4_32 * 3, local_6f8, (uint32_t)(v17 * 3));
        a4->f0x4_32 = a4->f0x4_32 + (uint32_t)v17;
        v15 = v18;
    } while (v18 < v14);
    return;
}

void sub_144589610(uint64_t a1, uint64_t a2, uint64_t a3, void *a4, uint64_t a5)
{
    void *v1;
    uint128_t v2, v3, v4, v6, v9, v10, v13, v14, v15, v16;
    float v5, v7, v8, v11, v12, v17;

    v1 = (void *)a5;
    *(uint32_u *)a4 = a2;
    *(uint32_u *)v1 = (uint32_t)(a2 >> 32);
    v2 = v_fsub32x4(insert128((uint128_t)(uint32_t)(a3 >> 32), (uint32_t)a3, 32, 32), v_shuffle32x4((uint128_t)a2, (uint128_t)a2, 1, 0, 2, 3));
    v3 = v_fsub32x4((uint128_t)a2, (uint128_t)a1);
    v4 = v_fmul32x4(v3, v2);
    v5 = as_f32((uint32_t)v_fsub32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
    if (!(0.001f > as_f32(as_u32(v5) & 0x7fffffff))) {
        v6 = v_fmul32x4(v3, v3);
        v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
        v8 = as_f32(rsqrtss(as_u32(v7)));
        v9 = v_fmul32x4(v2, v2);
        v10 = (uint128_t)as_u32(-0.5f * v8 * f32_fma(v8, v7 * v8, -3.0f));
        v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
        v12 = as_f32(rsqrtss(as_u32(v11)));
        v13 = v_shuffle32x4(v3, v3, 1, 1, 3, 3);
        v14 = v_fmuladd32x4(v_shuffle32x4(v13, v_fsub32x4((uint128_t)a1, (uint128_t)a2), 0, 4, -1, -1), v_shuffle32x4(v10, v10, 0, 0, 0, 0), (uint128_t)a1);
        v15 = (uint128_t)as_u32(v12 * -0.5f * f32_fma(v12, v12 * v11, -3.0f));
        v16 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v_shuffle32x4(v2 ^ u128(0x8000000080000000, 0x8000000080000000), v2, 0, 5, 2, 3), v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fneg32x4((uint128_t)a2)), v14), v2);
        v17 = (as_f32((uint32_t)v_shuffle32x4(v16, v16, 1, 1, 3, 3)) - as_f32((uint32_t)v16)) / v5;
        *(float_u *)a4 = f32_fma(v17, as_f32((uint32_t)v3), as_f32((uint32_t)v14));
        *(float_u *)v1 = f32_fma(v17, as_f32((uint32_t)v13), as_f32((uint32_t)v_shuffle32x4(v14, v14, 1, 1, 3, 3)));
    }
    return;
}
