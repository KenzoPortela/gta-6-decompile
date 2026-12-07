#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14119d610.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_14014b7c0.h"
#include "americas/src/sub_story/game/network/network_140283d30.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"
#include "americas/src/sub_story/game/streaming/streaming_14031ef90.h"
#include "americas/src/sub_story/game/network/network_1407a39b0.h"
#include "americas/src/sub_story/game/audio/audio_1407a3da0.h"
#include "americas/src/sub_story/game/peds/peds_1408de4b0.h"
#include "americas/src/sub_story/game/camera/camera_140a54c40.h"
#include "americas/src/sub_story/game/physics/physics_14123ecb0.h"
#include "americas/src/sub_story/game/network/network_14123ece0.h"
#include "americas/src/sub_story/game/streaming/streaming_14123ed60.h"
#include "americas/src/sub_story/game/network/network_1441fa9c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144201b70.h"
#include "americas/src/sub_story/game/scene/scene_144a26060.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/camera/camera_145747270.h"
#include "americas/src/sub_story/game/audio/audio_1457472d0.h"

void class_1465c0ba0::sub_14119d610(uint8_t a2)
{
    void *v1, *v2, *v3, *v5, *v13;
    uint64_t v4;
    uint128_t v6, v7, v8, v9, v10, v11, v14;
    struct s_14119d610_32 *v12;
    uint32_t v15;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (void *)this->f0x50_64;
    v2 = (void *)this->f0x58_64;
    v3 = ((char *)((void *)this)) + 112;
    v4 = this->f0x60_64 + 16;
    v5 = ((char *)(v1)) + 16;
    sub_14119d800(((struct class_1465b66c0 *)(v3)));
    this->sub_14119d780();
    v6 = *(uint32_u *)this->f0x38_64;
    local_58 = *(uint128_t *)v4;
    sub_14119d8a0(((struct class_1465b66c0 *)(v3)), v5, &local_58, v6);
    if (this->f0x160_8 == 1) {
        v7 = *(uint128_t *)(((char *)(v1)) + 32);
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = rsqrtps(v10);
        local_68 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v7);
        sub_1442023d0(((struct class_1465b66c0 *)(v3)), &local_68);
    }
    v12 = (struct s_14119d610_32 *)this->f0x48_64;
    v13 = ((char *)((void *)v12)) + 2672;
    v14 = sub_140a54c40(((void *)(v12->f0x20_64)), v12->f0x1c94_32);
    v15 = *(uint32_u *)this->f0x38_64;
    local_78 = *(uint128_t *)v4;
    local_88 = *(uint128_t *)(((char *)(v2)) + 16);
    local_98 = *(uint128_t *)this->f0x40_64;
    sub_14119ddf0(((struct class_1465b66c0 *)(v3)), a2, ((uint64_t)(&local_98)), ((uint64_t)(&local_88)), ((uint64_t)(&local_78)), ((uint64_t)(v5)), v15, (uint32_t)v14, ((uint64_t)(v13)));
    sub_1407a39d0(((struct class_1465b66c0 *)(v3)));
    this->f0x160_8 = 0;
    return;
}

void class_1465c0ba0::sub_14119d780()
{
    uint32_t v1, v4, v8;
    int32_t v2;
    int64_t v3, v9;
    uint64_t v5;
    void *v6, *v7;

    v1 = this->f0xc_32;
    v2 = v1 - 1;
    if (v2 <= -1) {
        return;
    }
    v3 = (uint64_t)(uint32_t)v2 + 1;
    v4 = v1;
    v5 = ~(uint64_t)(uint32_t)v2 << 3;
    for (;;) {
        v6 = (void *)(this->f0x10_64 + (v3 << 3));
        v7 = ((char *)(v6)) - 8;
        if ((uint8_t)sub_1441fd780(this->f0xa4_32, ((void *)(this->f0xa8_64)), ((void *)(*(uint64_u *)v7))) == 0) {
            memmove(v7, v6, v5 + ((uint64_t)v4 << 3));
            v8 = this->f0xc_32 - 1;
            this->f0xc_32 = v8;
            v4 = v8;
        }
        v5 = v5 + 8;
        v9 = v3 - 1;
        if (v3 < 2) break;
        v3 = v9;
    }
    return;
}

void sub_14119d800(struct s_14119d800_0 *a1)
{
    int32_t v1;
    void *v2, *v6;
    uint64_t v3, v5, v7;
    int64_t v4, v8;

    v1 = a1->f0x64_32 - 1;
    if (v1 <= -1) {
        return;
    }
    v2 = ((char *)((void *)a1)) + 96;
    v3 = (uint64_t)(uint32_t)v1 << 8;
    v4 = (uint64_t)(uint32_t)v1 + 1;
    for (;;) {
        v5 = a1->f0x68_64 + v3;
        v6 = *(ptr_u *)(v5 + 240);
        if ((uint8_t)sub_1441fd780(a1->f0x34_32, ((void *)(a1->f0x38_64)), v6) == 0) {
            VCALL(v6, 0)(v6, 1);
            v7 = *(uint64_u *)(v5 + 16);
            if (v7 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 16);
            }
            sub_144203960(((struct s_140003fc0_0 *)(v2)), ((void *)(a1->f0x68_64 + v3)));
        }
        v3 = v3 - 256;
        v8 = v4 - 1;
        if (v4 < 2) break;
        v4 = v8;
    }
    return;
}

uint64_t sub_14119d8a0(struct s_14119d8a0_0 *a1, void *a2, void *a3, float a4)
{
    uint32_t v1;
    struct s_14119d8a0_32 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v55, v56, v57, v58, v59, v60, v61, v62, v63,
        v64, v65, v66, v67, v68, v69, v70, v71, v72, v73;
    struct s_14123ed60_0 *v18;
    void *v19;
    uint64_t v32, v54;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[64];
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = a1->f0x34_32;
    v2 = (struct s_14119d8a0_32 *)sub_140006170(v1);
    if ((uint8_t)(uint64_t)v2 == 0) {
        return (uint64_t)v2;
    }
    v3 = ((float (*)(FD_ANYARGS))sub_144202440)(a1->f0x38_64, a1->f0x68_64, v1 - 1,   &v2);
    if (!(0.999999f >= as_f32((uint32_t)v3))) {
        return (uint64_t)v2;
    }
    if (a1->f0xe0_8 == 0) {
        v2 = ((struct s_140283d30_16 *)(*(ptr_u *)(a1->f0x68_64 + ((uint64_t)(a1->f0x64_32 - 1) << 8) + 248)));
        if ((v2->f0xe4_8 & 0x10) == 0) {
            return (uint64_t)v2;
        }
    }
    v4 = *(uint128_t *)(((char *)(a2)) + 16);
    v5 = *(uint128_t *)(((char *)(a2)) + 48);
    v6 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = rsqrtps(v8);
    v10 = (uint128_t)as_u32(a4);
    v11 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9);
    v12 = *(uint128_t *)a3;
    local_108 = v12;
    v13 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v14 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v11), v_fmul32x4(v4, v_shuffle32x4(v10, v10, 0, 0, 0, 0)), v12), local_108, 0, 1, 2, 7);
    v15 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v13), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v13, v13);
    v16 = v_fround_rtz32x4(v_fmul32x4(v15, v14));
    v17 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v16));
    local_a8 = v_shuffle32x4(v_shuffle32x4(v14, v_fmuladd32x4(v_fneg32x4(v16), u128(0x4200000042000000, 0x4200000042000000), v14), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v14), 0, 1, 2, 7);
    v18 = (struct s_14123ed60_0 *)sub_145073c10();
    *(uint128_t *)local_f8 = v_fmul32x4(v11, v4);
    sub_14123ed60(v18, ((struct s_1400044d0_16 *)(local_f8)), &local_a8, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0);
    sub_145747490(((struct class_1465b6020 *)(sub_145073c10())), &local_b8);
    v19 = ((char *)((void *)a1)) + 112;
    sub_145747270(v19);
    v20 = local_b8;
    sub_14123ecb0(((struct s_140001550_32 *)(v19)), local_f8);
    v21 = *(uint128_t *)&local_f8[48];
    v22 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v20, v20, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v23 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v21, v21, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v24 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v22, v22, 1, 3), v20), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v23, v23, 1, 3), v_fneg32x4(v21)));
    v25 = v_shuffle32x4(v_fmul32x4(v24, *(uint128_u *)local_f8), 0, 0, 1, 2, 7);
    v26 = v_shuffle32x4(v_fmul32x4(v24, *(uint128_u *)&local_f8[16]), 0, 0, 1, 2, 7);
    v27 = v_shuffle32x4(v_fmul32x4(v24, *(uint128_u *)&local_f8[32]), 0, 0, 1, 2, 7);
    v28 = v_fadd32x4(v_shuffle32x4(v27, v26, 0, 2, 4, 6), v_shuffle32x4(v27, v26, 1, 3, 5, 7));
    v29 = v_fadd32x4(v_shuffle32x4(v25, v26, 0, 2, 4, 6), v_shuffle32x4(v25, v26, 1, 3, 5, 7));
    v30 = v_fadd32x4(v_shuffle32x4(v29, v28, 0, 2, 4, 6), v_shuffle32x4(v29, v28, 1, 3, 5, 7));
    v31 = v_fround_rtz32x4(v_fmul32x4(v15, v30));
    v32 = v_truncsats32to16x4(v_ftosi_rtz32x4(v31));
    *(uint128_t *)v19 = v_shuffle32x4(v_shuffle32x4(v30, v_fmuladd32x4(v_fneg32x4(v31), u128(0x4200000042000000, 0x4200000042000000), v30), 4, 5, 2, 3), ((uint128_t)v32 << 64) | v32, 0, 1, 2, 4);
    sub_14123ecb0(((struct s_140001550_32 *)(v19)), local_f8);
    v33 = *(uint128_t *)v19;
    v34 = *(uint128_t *)&local_f8[48];
    v35 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v33, v33, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v36 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v35, v35, 1, 3), v33);
    v37 = (uint32_t)v36;
    v38 = v_fmuladd32x4(v_shuffle32x4(v36, v36, 2, 2, 6, 6), *(uint128_u *)&local_f8[32], v_fmuladd32x4(v_shuffle32x4(v36, v36, 1, 1, 5, 5), *(uint128_u *)&local_f8[16], v_fmuladd32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), *(uint128_u *)local_f8, v34)));
    v39 = v_shuffle32x4(v38, v34, 0, 1, 2, 7);
    v40 = v_fround_rtz32x4(v_fmul32x4(v15, v39));
    v41 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v40));
    v42 = v_shuffle32x4(v_shuffle32x4(v38, v_fmuladd32x4(v_fneg32x4(v40), u128(0x4200000042000000, 0x4200000042000000), v39), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v34), 0, 1, 2, 7);
    *(uint64_u *)(((char *)((void *)a1)) + 128) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 136) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 144) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 152) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 160) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 168) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)a1)) + 176) = v5;
    sub_14123ecb0(((struct s_140001550_32 *)(v19)), local_f8);
    v43 = *(uint128_t *)&local_f8[48];
    v44 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v42, v42, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v45 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v43, v43, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v46 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v44, v44, 1, 3), v42), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v45, v45, 1, 3), v_fneg32x4(v43)));
    v47 = v_shuffle32x4(v_fmul32x4(v46, *(uint128_u *)local_f8), 0, 0, 1, 2, 7);
    v48 = v_shuffle32x4(v_fmul32x4(v46, *(uint128_u *)&local_f8[16]), 0, 0, 1, 2, 7);
    v49 = v_shuffle32x4(v_fmul32x4(v46, *(uint128_u *)&local_f8[32]), 0, 0, 1, 2, 7);
    v50 = v_fadd32x4(v_shuffle32x4(v49, v48, 0, 2, 4, 6), v_shuffle32x4(v49, v48, 1, 3, 5, 7));
    v51 = v_fadd32x4(v_shuffle32x4(v47, v48, 0, 2, 4, 6), v_shuffle32x4(v47, v48, 1, 3, 5, 7));
    v52 = v_fadd32x4(v_shuffle32x4(v51, v50, 0, 2, 4, 6), v_shuffle32x4(v51, v50, 1, 3, 5, 7));
    v53 = v_fround_rtz32x4(v_fmul32x4(v15, v52));
    v54 = v_truncsats32to16x4(v_ftosi_rtz32x4(v53));
    *(uint128_t *)v19 = v_shuffle32x4(v_shuffle32x4(v52, v_fmuladd32x4(v_fneg32x4(v53), u128(0x4200000042000000, 0x4200000042000000), v52), 4, 5, 2, 3), ((uint128_t)v54 << 64) | v54, 0, 1, 2, 4);
    a1->f0xe0_8 = 0;
    sub_14123ecb0(((struct s_140001550_32 *)(v19)), local_f8);
    v55 = *(uint128_t *)v19;
    v56 = *(uint128_t *)&local_f8[48];
    v57 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v55, v55, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v58 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v57, v57, 1, 3), v55);
    v59 = (uint32_t)v58;
    v60 = v_fmuladd32x4(v_shuffle32x4(v58, v58, 2, 2, 6, 6), *(uint128_u *)&local_f8[32], v_fmuladd32x4(v_shuffle32x4(v58, v58, 1, 1, 5, 5), *(uint128_u *)&local_f8[16], v_fmuladd32x4(v_shuffle32x4(v59, v59, 0, 0, 0, 0), *(uint128_u *)local_f8, v56)));
    v61 = v_shuffle32x4(v60, v56, 0, 1, 2, 7);
    v62 = v_fround_rtz32x4(v_fmul32x4(v15, v61));
    v63 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v62));
    v64 = v_shuffle32x4(v_shuffle32x4(v60, v_fmuladd32x4(v_fneg32x4(v62), u128(0x4200000042000000, 0x4200000042000000), v61), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v63, v63, 0, 0, 0, 0), v56), 0, 1, 2, 7);
    v65 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v64, v64, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)local_f8 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v65, v65, 1, 3), v64);
    v2 = (struct s_14119d8a0_32 *)sub_14123ece0(local_f8);
    if ((uint8_t)(uint64_t)v2 != 0) {
        v66 = *(uint128_t *)a3;
        local_118 = v_sub16x8(v64, v66);
        v67 = v_shuffle32x4(v_fsub32x4(v64, v66), local_118, 0, 1, 2, 7);
        v68 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v67, v67, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v69 = v_fmuladd32x4(v_shuffle64x2(v68, v68, 1, 3), 0x4200000042000000, v67);
        v70 = v_shuffle32x4(v_fmul32x4(v69, v69), 0, 0, 1, 2, 7);
        v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
        v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
        v73 = rsqrtps(v72);
        *(uint128_t *)(((char *)((void *)a1)) + 80) = v_fcmp_olt32x4(0, v72) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v73, v73), v72), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v73, v73), v69);
    }
    return (uint64_t)v2;
}

void sub_14119ddf0(struct s_14119ddf0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint32_t a7, uint64_t a8, uint64_t a9)
{
    struct s_14119ddf0_32 *v1;
    void *v2, *v12, *v20, *v24, *v27, *v31, *v36, *v57, *v63, *v64, *v65, *v70, *v72, *v85, *v97, *v114,
        *v122, *v218, *v221, *v229, *v244;
    uint128_t v3, v9, v10, v21, v22, v28, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49,
        v50, v51, v52, v53, v54, v55, v60, v61, v66, v67, v73, v77, v78, v80, v81, v82, v83, v84, v86,
        v87, v88, v89, v90, v91, v92, v93, v94, v95, v100, v101, v102, v103, v104, v105, v106, v107, v108,
        v109, v110, v111, v112, v113, v115, v116, v117, v118, v119, v120, v121, v123, v124, v128, v131,
        v132, v133, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150,
        v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162, v164, v165, v166, v167,
        v168, v169, v170, v171, v172, v173, v174, v175, v176, v177, v178, v181, v182, v183, v184, v185,
        v186, v187, v188, v189, v190, v191, v192, v193, v194, v195, v196, v197, v198, v199, v200, v201,
        v202, v204, v205, v206, v207, v208, v209, v210, v214, v223, v224, v228, v236, v237, v238, v239,
        v240, v241, v242;
    uint32_t v4, v5, v68, v74, v230, v231, v232;
    uint64_t v6, v7, v8, v11, v14, v16, v18, v25, v32, v56, v59, v62, v76, v96, v98, v127, v129, v179;
    uint8_t v13, v26, v29, v34, v58, v69, v71, v75, v134, v217, v219, v220, v222, v225, v227, v233;
    struct s_14119ddf0_33 *v15;
    struct s_14119ddf0_34 *v17;
    struct s_14119ddf0_35 *v19;
    struct s_14119ddf0_37 *v23;
    struct s_14119ddf0_41 *v30;
    int8_t v33, v203;
    struct s_14119ddf0_43 *v35;
    struct s_14119ddf0_44 *v37;
    float v79, v125, v126, v130, v135, v136, v163, v211, v212, v213, v215, v216, v235;
    v256_t v99;
    struct s_14119ddf0_46 *v180;
    struct s_144a261f0_0 *v226;
    struct s_1442025e0_0 *v234;
    struct s_14119ddf0_45 *v243;
    uint8_t local_303;
    uint8_t local_302;
    uint8_t local_301;
    uint64_t local_300;
    uint64_t local_2f8;
    uint8_t local_2f0[4];
    uint32_t local_2ec;
    uint8_t local_2e8[64];
    uint8_t local_2a8[32];
    uint8_t local_288[144];
    uint128_t local_1f8;
    uint8_t local_1e8[80];
    uint128_t local_198;
    uint8_t local_188[32];
    uint8_t local_168[32];
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[16];

    v1 = (struct s_14119ddf0_32 *)a6;
    v2 = ((char *)((void *)v1)) + 48;
    v3 = *(uint128_t *)v2;
    *(uint64_u *)(((char *)((void *)a1)) + 128) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 136) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 144) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 152) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 160) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 168) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)a1)) + 176) = v3;
    v4 = a1->f0x64_32;
    if (v4 == 0) {
        a1->f0xe2_8 = 0;
        return;
    }
    v5 = a7;
    v6 = a1->f0x68_64;
    v7 = (uint64_t)v4 << 8;
    local_2ec = 0;
    *(ptr_u *)&local_2a8[24] = ((char *)((void *)a1)) + 112;
    v8 = v6 + 32;
    local_300 = v6 + 248;
    v9 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    *(uint128_t *)&local_288[80] = v_shuffle32x4((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0);
    v10 = v_fmuladd32x4(v_fneg32x4(v9), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000));
    *(uint128_t *)&local_288[96] = v9;
    *(uint128_t *)&local_288[64] = v10;
    *(uint128_t *)&local_288[128] = v_fmuladd32x4(v10, v9, v9);
    v11 = 0;
    for (;;) {
        v12 = (void *)local_300;
        v13 = a1->f0xe2_8;
        local_302 = a2;
        v14 = v8 + v11;
        *(uint64_u *)&local_2e8[24] = a4;
        *(uint64_u *)&local_2e8[56] = a3;
        local_2f8 = (uint64_t)a1;
        *(uint64_u *)&local_2e8[48] = v14;
        *(uint64_u *)&local_2e8[16] = *(uint64_u *)(((char *)(v12)) + v11 - 8);
        if (v13 != 1) {
            v15 = (struct s_14119ddf0_33 *)local_2f8;
            v16 = local_2ec;
            v17 = ((struct s_14119ddf0_34 *)(*(ptr_u *)(local_300 + v11)));
            v18 = v16 << 3;
            v19 = ((struct s_14004cb50_0 *)(*(ptr_u *)(v15->f0x38_64 + v18)));
            v20 = *(ptr_u *)(*(uint64_u *)(v19->f0x10_64 + ((uint64_t)(v19->f0xc_32 - 1) << 3)) + 8);
            v21 = VCALL(v20, 7)(v20, v14);
            v22 = sub_144202440(((void *)(v15->f0x38_64)), ((void *)(v15->f0x68_64)), v16);
            local_303 = v17->f0xe4_8;
            v23 = ((struct s_14004cb50_0 *)(*(ptr_u *)(v15->f0x38_64 + v18)));
            v24 = *(ptr_u *)(*(uint64_u *)(v23->f0x10_64 + ((uint64_t)(v23->f0xc_32 - 1) << 3)) + 8);
            v25 = VCALL(v24, 11)(v24);
            if ((uint8_t)v25 != 0) {
                v26 = 1;
            } else {
                v27 = *(ptr_u *)(*(uint64_u *)(v23->f0x10_64 + ((uint64_t)(v23->f0xc_32 - 1) << 3)) + 8);
                v28 = VCALL(v27, 7)(v27,   &v25);
                v26 = as_f32((uint32_t)v28) > 1e-6f;
            }
            *(uint32_u *)local_2f0 = 0;
            if (0.999999f >= as_f32((uint32_t)v22) && v26 != 0) {
                v29 = (local_303 & 0x10) >> 4;
                v16 = (v16 & 0xffffffffffffff00) | v29;
                v30 = ((struct s_14004cb50_0 *)(*(ptr_u *)(*(uint64_u *)(local_2f8 + 56) + v18)));
                v31 = *(ptr_u *)(*(uint64_u *)(v30->f0x10_64 + ((uint64_t)(v30->f0xc_32 - 1) << 3)) + 8);
                v32 = VCALL(v31, 15)(v31);
                v25 = (v32 & 0xffffffffffffff00) | (((uint8_t)v32 ^ 1) | v29);
                *(uint32_u *)local_2f0 = v25;
            }
            if (!(1e-6f > as_f32((uint32_t)v21))) {
                v33 = v17->f0xe4_8;
                if ((((uint8_t)*(uint32_u *)local_2f0 ^ 1) | (v33 > -1)) != 0) {
                    v34 = v33;
                    goto L_b16;
                }
            }
            v35 = (struct s_14119ddf0_43 *)local_2f8;
            v36 = (void *)a5;
            v37 = ((struct s_14003d350_38 *)(*(ptr_u *)&local_2e8[16]));
            *(uint128_t *)(((char *)((void *)v37)) + 32) = *(uint128_t *)v35->f0x10_64;
            v37->f0x30_8 = 1;
            v38 = *(uint128_t *)v36;
            v39 = v_fadd32x4(v38, *(uint128_u *)v35->f0x10_64);
            *(uint128_t *)&local_168[16] = v38;
            v40 = v_shuffle32x4(v39, *(uint128_u *)&local_168[16], 0, 1, 2, 7);
            v41 = *(uint128_t *)&local_288[128];
            v42 = v_fround_rtz32x4(v_fmul32x4(v41, v40));
            v43 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v42));
            v44 = v_shuffle32x4(v_shuffle32x4(v40, v_fmuladd32x4(v_fneg32x4(v42), u128(0x4200000042000000, 0x4200000042000000), v40), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v43, v43, 0, 0, 0, 0), v40), 0, 1, 2, 7);
            sub_14123ecb0(((struct s_140001550_32 *)(*(uint64_u *)&local_2a8[24])), local_288);
            v45 = *(uint128_t *)&local_288[48];
            v46 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v44, v44, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v47 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v45, v45, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v48 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v46, v46, 1, 3), v44), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v47, v47, 1, 3), v_fneg32x4(v45)));
            v49 = v_shuffle32x4(v_fmul32x4(v48, *(uint128_u *)local_288), 0, 0, 1, 2, 7);
            v50 = v_shuffle32x4(v_fmul32x4(v48, *(uint128_u *)&local_288[16]), 0, 0, 1, 2, 7);
            v51 = v_shuffle32x4(v_fmul32x4(v48, *(uint128_u *)&local_288[32]), 0, 0, 1, 2, 7);
            v52 = v_fadd32x4(v_shuffle32x4(v51, v50, 0, 2, 4, 6), v_shuffle32x4(v51, v50, 1, 3, 5, 7));
            v53 = v_fadd32x4(v_shuffle32x4(v49, v50, 0, 2, 4, 6), v_shuffle32x4(v49, v50, 1, 3, 5, 7));
            v54 = v_fadd32x4(v_shuffle32x4(v53, v52, 0, 2, 4, 6), v_shuffle32x4(v53, v52, 1, 3, 5, 7));
            v55 = v_fround_rtz32x4(v_fmul32x4(v41, v54));
            v56 = v_truncsats32to16x4(v_ftosi_rtz32x4(v55));
            *(uint128_t *)(((char *)((void *)v35)) + 112) = v_shuffle32x4(v_shuffle32x4(v54, v_fmuladd32x4(v_fneg32x4(v55), u128(0x4200000042000000, 0x4200000042000000), v54), 4, 5, 2, 3), ((uint128_t)v56 << 64) | v56, 0, 1, 2, 4);
            v57 = (void *)v35->f0x10_64;
            *(uint128_t *)(((char *)((void *)v35)) + 80) = *(uint128_t *)v57;
            v58 = v17->f0xe4_8;
            v34 = v58;
            if (1e-6f > as_f32((uint32_t)v21) && (v58 & 0x10) == 0) {
                v59 = (uint64_t)local_288;
                goto L_b5;
            }
        L_b16:
            local_301 = 1;
            if ((*(uint8_t *)local_2f0 & ((v34 & 4) >> 2)) == 0) {
                local_301 = *(uint32_u *)(local_300 + v11 - 24) < v17->f0xa0_32;
            }
            v60 = *(uint128_t *)(((char *)((void *)v17)) + 48);
            v61 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)(((char *)((void *)v17)) + 64));
            v62 = local_300 + v11;
            v63 = (void *)(v62 - 248);
            v64 = (void *)(v62 - 200);
            *(uint128_t *)v64 = v_fsub32x4(v60, v61);
            v65 = (void *)(v62 - 184);
            *(uint128_t *)v65 = v_fadd32x4(v60, v61);
            v66 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)(((char *)((void *)v17)) + 96));
            v67 = *(uint128_t *)(((char *)((void *)v17)) + 80);
            *(uint128_t *)(v62 - 168) = v_fsub32x4(v67, v66);
            *(uint128_t *)(v62 - 152) = v_fadd32x4(v67, v66);
            v68 = v17->f0xb4_32;
            *(uint128_u *)(v62 - 52) = *(uint128_u *)(((char *)((void *)v17)) + 164);
            *(uint32_u *)(v62 - 36) = v68;
            v69 = (v17->f0xe4_8 >> 1) & 1;
            *(uint64_u *)(v62 - 32) = v17->f0xb8_64;
            v70 = (void *)(v62 - 20);
            v71 = (*(uint8_t *)v70 & 0xfe) | v69;
            *(uint8_t *)v70 = v71;
            *(uint8_t *)v70 = ((v17->f0xe4_8 >> 1) & 0x30) | (v71 & 0xcf);
            v72 = *(ptr_u *)&local_2e8[24];
            *(uint128_t *)local_2a8 = *(uint128_t *)(((char *)((void *)v17)) + 32);
            v73 = *(uint128_t *)v72;
            v74 = v17->f0xc0_32;
            v75 = v17->f0xe4_8;
            v76 = ((uint64_t)v23 & 0xffffffffffffff00) | v75;
            v77 = v_fmul32x4(v73, v73);
            v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
            v79 = as_f32(rsqrtss((uint32_t)v78));
            *(uint128_t *)local_168 = *(uint128_t *)v2;
            sub_144202490(local_168, ((struct s_140014c20_0 *)(local_2a8)), insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v78)), 0, 32) & insert128(v78, as_u32(f32_fma(f32_fma(v79 * v79 * as_f32((uint32_t)v78), -0.5f, 0.5f), v79, v79) * as_f32((uint32_t)v78)), 0, 32), v74, v75 & 1);
            v80 = *(uint128_t *)local_2a8;
            v81 = *(uint128_t *)a5;
            *(uint128_t *)&local_188[16] = v_sub16x8(v80, v81);
            v82 = v_shuffle32x4(v_fsub32x4(v80, v81), *(uint128_u *)&local_188[16], 0, 1, 2, 7);
            v83 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v82, v82, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v84 = v_fmuladd32x4(v_shuffle64x2(v83, v83, 1, 3), 0x4200000042000000, v82);
            v85 = ((char *)((void *)v1)) + 16;
            v86 = *(uint128_t *)v85;
            v87 = v_shuffle32x4(v_fmul32x4(v86, v86), 0, 0, 1, 2, 7);
            v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
            v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
            v90 = rsqrtps(v89);
            v91 = v_shuffle32x4(v_fmul32x4(v84, v84), 0, 0, 1, 2, 7);
            v92 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
            v93 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
            v94 = rsqrtps(v93);
            *(uint128_t *)local_2e8 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v93), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v94, v94), v93), u128(0x3f0000003f000000, 0x3f0000003f000000)), v94, v94), v84), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v90, v90), v89), u128(0x3f0000003f000000, 0x3f0000003f000000)), v90, v90), v86));
            v95 = *(uint128_t *)v64;
            local_198 = *(uint128_t *)v65;
            *(uint128_t *)local_188 = v95;
            if ((uint8_t)sub_144a260a0(local_188, &local_198) != 0) {
                if ((local_303 & 0x10) != 0) {
                    v96 = local_300 + v11;
                    v97 = (void *)(v96 - 20);
                    *(uint8_t *)v97 = *(uint8_t *)v97 | 8;
                    *(uint32_u *)(v96 - 44) = 0;
                    v98 = v17->f0xb0_64;
                    *(uint64_u *)(v96 - 52) = 0;
                    *(uint64_u *)(v96 - 40) = v98;
                    v76 = ((uint64_t)v23 & 0xffffffffffffff00) | v17->f0xe4_8;
                }
                v99 = *(v256_u *)v1;
                *(v256_u *)&local_288[32] = *(v256_u *)(((char *)((void *)v1)) + 32);
                *(v256_u *)local_288 = v99;
                if ((int8_t)v76 < 0) {
                    v100 = *(uint128_t *)v85;
                    v101 = v_shuffle32x4(v_fmul32x4(v100, v100), 0, 0, 1, 2, 7);
                    v102 = v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7));
                    v103 = v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7));
                    v104 = rsqrtps(v103);
                    v105 = *(uint128_t *)&local_288[80];
                    v106 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v104, v104), v103), u128(0x3f0000003f000000, 0x3f0000003f000000)), v104, v104), v100);
                    v107 = *(uint128_t *)a5;
                    *(uint128_t *)&local_1e8[64] = v107;
                    v108 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v106), v105, v107), *(uint128_u *)&local_1e8[64], 0, 1, 2, 7);
                    v109 = *(uint128_t *)&local_288[96];
                    v110 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v109, *(uint128_u *)&local_288[64], v109), v108));
                    v111 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v110));
                    v112 = v_shuffle32x4(v_shuffle32x4(v108, v_fmuladd32x4(v_fneg32x4(v110), u128(0x4200000042000000, 0x4200000042000000), v108), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v111, v111, 0, 0, 0, 0), v108), 0, 1, 2, 7);
                    *(uint128_t *)&local_2e8[32] = v112;
                    *(uint128_t *)&local_1e8[48] = v_sub16x8(v80, v112);
                    v113 = v_shuffle32x4(v_fsub32x4(v80, v112), *(uint128_u *)&local_1e8[48], 0, 1, 2, 7);
                    v114 = (void *)local_300;
                    v115 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v113, v113, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v116 = v_fmuladd32x4(v_shuffle64x2(v115, v115, 1, 3), 0x4200000042000000, v113);
                    v117 = v_shuffle32x4(v_fmul32x4(v116, v116), 0, 0, 1, 2, 7);
                    v118 = v_fadd32x4(v_shuffle32x4(v117, v117, 0, 2, 4, 6), v_shuffle32x4(v117, v117, 1, 3, 5, 7));
                    v119 = v_fadd32x4(v_shuffle32x4(v118, v118, 0, 2, 4, 6), v_shuffle32x4(v118, v118, 1, 3, 5, 7));
                    v120 = rsqrtps(v119);
                    v121 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v119), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v120, v120), v119), u128(0x3f0000003f000000, 0x3f0000003f000000)), v120, v120), v116), v106);
                    *(uint128_t *)local_2e8 = v121;
                    v122 = ((char *)(v114)) + v11;
                    v123 = *(uint32_u *)(((char *)(v122)) - 248);
                    v124 = *(uint32_u *)(((char *)(v122)) - 244);
                    v125 = *(float_u *)(((char *)(v122)) - 240);
                    v126 = as_f32((uint32_t)v_shuffle64x2(v121, v121, 1, 2));
                } else {
                    v127 = *(uint64_u *)atan2f;
                    v128 = ((fn_t)v127)((uint128_t)v1->f0x8_32 ^ u128(0x8000000080000000, 0x8000000080000000), &local_198);
                    v129 = local_300 + v11;
                    v130 = *(float_u *)(v129 - 240);
                    v131 = v_shuffle32x4((uint128_t)as_u32(v130), (uint128_t)v1->f0x18_32, 0, 4, 2, 3);
                    v132 = ((fn_t)v127)((uint128_t)*(uint32_u *)(v129 - 248) ^ u128(0x8000000080000000, 0x8000000080000000), *(uint32_u *)(v129 - 244));
                    v133 = v_fcmp_ole32x4(0, v_fadd32x4(v_fmax_x86_32x4(v131 ^ u128(0x8000000080000000, 0x8000000080000000), v131), u128(0xbf800000bf800000, 0xbf800000bf800000)));
                    *(uint128_t *)&local_2e8[32] = 0;
                    v134 = movemask64x2(v_shuffle32x4(v133, v133, 0, 0, 5, 5));
                    if ((v134 & 2) == 0) {
                        *(uint128_t *)&local_2e8[32] = v128;
                    }
                    if ((v134 & 1) != 0) {
                        v135 = 0.0f;
                    } else {
                        v135 = as_f32((uint32_t)v132);
                    }
                    if (!(v130 > -1.0f)) {
                        v136 = -1.5707964f;
                    } else if (!(1.0f > v130)) {
                        v136 = 1.5707964f;
                    } else {
                        v136 = as_f32((uint32_t)as_u128(asinf(v130)));
                    }
                    v16 = (v16 & 0xffffffffffffff00) | 1;
                    v137 = (uint128_t)as_u32(v135 * 0.63661975f);
                    v138 = v_shuffle32x4(v137, v137, 0, 0, 0, 0);
                    v139 = v_fadd32x4(v138, (v138 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000));
                    v140 = v_ftosi_rtz32x4(v139);
                    v141 = v_sitof32x4(v140);
                    v142 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v141, v_fmuladd32x4(v141, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v135), (uint128_t)as_u32(v135), 0, 0, 0, 0)));
                    v143 = v_fmul32x4(v142, v142);
                    v144 = v_fmuladd32x4(v_fmul32x4(v143, v142), v_fmuladd32x4(v143, v_fmuladd32x4(v143, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v142);
                    v145 = v140 & u128(0x100000001, 0x100000001);
                    v146 = v_fmuladd32x4(v143, v_fmuladd32x4(v143, v_fmuladd32x4(v143, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v147 = v_select32x4(v_sub32x4(0, v145), v144, v146);
                    v148 = v_select32x4(v_eq32x4(v145, 0), v144, v146);
                    v149 = v_select32x4(v_eq32x4(v_sub32x4(v140, v_eq32x4(v139, v139)) & u128(0x200000002, 0x200000002), 0), v147, v147 ^ u128(0x8000000080000000, 0x8000000080000000));
                    *(uint128_t *)&local_288[112] = v_select32x4(v_eq32x4(v140 & u128(0x200000002, 0x200000002), 0), v148, v148 ^ u128(0x8000000080000000, 0x8000000080000000));
                    v150 = (uint128_t)as_u32(v136 * 0.63661975f);
                    v151 = v_shuffle32x4(v150, v150, 0, 0, 0, 0);
                    v152 = v_ftosi_rtz32x4(v_fadd32x4(v151, (v151 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                    v153 = v_sitof32x4(v152);
                    v154 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v153, v_fmuladd32x4(v153, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v136), (uint128_t)as_u32(v136), 0, 0, 0, 0)));
                    v155 = v_fmul32x4(v154, v154);
                    v156 = v_fmuladd32x4(v155, v_fmuladd32x4(v155, v_fmuladd32x4(v155, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v157 = v_fmuladd32x4(v_fmul32x4(v155, v154), v_fmuladd32x4(v155, v_fmuladd32x4(v155, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v154);
                    v158 = v152 & u128(0x100000001, 0x100000001);
                    v159 = v_select32x4(v_eq32x4(v158, 0), v157, v156);
                    v160 = v_select32x4(v_sub32x4(0, v158), v157, v156);
                    v161 = v_select32x4(v_eq32x4(v152 & u128(0x200000002, 0x200000002), 0), v159, v159 ^ u128(0x8000000080000000, 0x8000000080000000));
                    v162 = v_select32x4(v_eq32x4(v_sub32x4(v152, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v160, v160 ^ u128(0x8000000080000000, 0x8000000080000000));
                    v163 = as_f32((uint32_t)*(uint128_t *)&local_2e8[32]);
                    v164 = (uint128_t)as_u32(v163 * 0.63661975f);
                    v165 = v_shuffle32x4(v164, v164, 0, 0, 0, 0);
                    v166 = v_ftosi_rtz32x4(v_fadd32x4(v165, (v165 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                    v167 = v_sitof32x4(v166);
                    v168 = v166 & u128(0x100000001, 0x100000001);
                    v169 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v167, v_fmuladd32x4(v167, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v163), (uint128_t)as_u32(v163), 0, 0, 0, 0)));
                    v170 = v_fmul32x4(v169, v169);
                    v171 = *(uint128_t *)&local_288[112];
                    v172 = v_fmuladd32x4(v_fmul32x4(v170, v169), v_fmuladd32x4(v170, v_fmuladd32x4(v170, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v169);
                    v173 = v_fmuladd32x4(v170, v_fmuladd32x4(v170, v_fmuladd32x4(v170, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v174 = v_select32x4(v_eq32x4(v168, 0), v172, v173);
                    v175 = v_select32x4(v_sub32x4(0, v168), v172, v173);
                    v176 = v_fmuladd32x4(u128(0x8000000080000000, 0x80000000bf800000), v171, v_fmul32x4(0x3f80000000000000, v149));
                    v177 = v_fmuladd32x4(v171, 0x3f80000000000000, v_fmul32x4(0x3f800000, v149));
                    v178 = v_fmuladd32x4(v_fneg32x4(v161), v176, v_fmul32x4(u128(0x3f800000, 0x0), v162));
                    v179 = *(uint64_u *)&local_2e8[56];
                    v180 = ((struct s_140005a50_0 *)(*(ptr_u *)&local_2e8[24]));
                    v181 = v_select32x4(v_eq32x4(v166 & u128(0x200000002, 0x200000002), 0), v174, v174 ^ u128(0x8000000080000000, 0x8000000080000000));
                    v182 = v_select32x4(v_eq32x4(v_sub32x4(v166, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v175, v175 ^ u128(0x8000000080000000, 0x8000000080000000));
                    v183 = v_fmuladd32x4(v_fneg32x4(v178), v181, v_fmul32x4(v177, v182));
                    *(uint128_t *)local_288 = v183;
                    v184 = v_shuffle32x4(v_fmuladd32x4(v161, u128(0x3f800000, 0x0), v_fmul32x4(v176, v162)), *(uint128_u *)&local_288[16], 0, 1, 2, 7);
                    *(uint128_t *)&local_288[16] = v184;
                    v185 = v_shuffle32x4(v_fmuladd32x4(v181, v177, v_fmul32x4(v178, v182)), *(uint128_u *)&local_288[32], 0, 1, 2, 7);
                    *(uint128_t *)&local_288[32] = v185;
                    v186 = *(uint128_t *)v179;
                    v187 = v180->f0x0_32;
                    v188 = v180->f0x4_32;
                    v189 = v180->f0x8_32;
                    v125 = *(float_u *)(v62 - 240);
                    v190 = *(uint128_t *)&local_288[96];
                    v191 = v_fmuladd32x4(v190, *(uint128_u *)&local_288[64], v190);
                    v192 = v_fmuladd32x4(v185, v_shuffle32x4(v189, v189, 0, 0, 0, 0), v_fmuladd32x4(v184, v_shuffle32x4(v188, v188, 0, 0, 0, 0), v_fmuladd32x4(v183, v_shuffle32x4(v187, v187, 0, 0, 0, 0), v186)));
                    v193 = v_shuffle32x4(v192, v186, 0, 1, 2, 7);
                    v194 = v_fround_rtz32x4(v_fmul32x4(v193, v191));
                    v195 = *(uint128_t *)&local_288[80];
                    v196 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v194));
                    v197 = v_shuffle32x4(v_shuffle32x4(v192, v_fmuladd32x4(v_fneg32x4(v194), u128(0x4200000042000000, 0x4200000042000000), v193), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v196, v196, 0, 0, 0, 0), v186), 0, 1, 2, 7);
                    v123 = *(uint128_t *)v63;
                    v124 = *(uint32_u *)(v62 - 244);
                    *(uint128_t *)&local_1e8[32] = v197;
                    v198 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v123), v195, v197), *(uint128_u *)&local_1e8[32], 0, 1, 2, 7);
                    v80 = *(uint128_t *)local_2a8;
                    v199 = v_fround_rtz32x4(v_fmul32x4(v198, v191));
                    v200 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v199));
                    v201 = v_shuffle32x4(v_shuffle32x4(v198, v_fmuladd32x4(v_fneg32x4(v199), u128(0x4200000042000000, 0x4200000042000000), v198), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v200, v200, 0, 0, 0, 0), v198), 0, 1, 2, 7);
                    *(uint128_t *)&local_2e8[32] = v201;
                    *(uint128_t *)&local_1e8[16] = v_sub16x8(v80, v201);
                    v202 = v_shuffle32x4(v_fsub32x4(v80, v201), *(uint128_u *)&local_1e8[16], 0, 1, 2, 7);
                    v203 = v17->f0xe4_8;
                    v76 = (v127 & 0xffffffffffffff00) | (uint8_t)v203;
                    v204 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v202, v202, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v205 = v_fmuladd32x4(v_shuffle64x2(v204, v204, 1, 3), 0x4200000042000000, v202);
                    v206 = v_shuffle32x4(v_fmul32x4(v205, v205), 0, 0, 1, 2, 7);
                    v207 = v_fadd32x4(v_shuffle32x4(v206, v206, 0, 2, 4, 6), v_shuffle32x4(v206, v206, 1, 3, 5, 7));
                    v208 = v_fadd32x4(v_shuffle32x4(v207, v207, 0, 2, 4, 6), v_shuffle32x4(v207, v207, 1, 3, 5, 7));
                    v209 = rsqrtps(v208);
                    v121 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v208), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v209, v209), v208), u128(0x3f0000003f000000, 0x3f0000003f000000)), v209, v209), v205), v123);
                    *(uint128_t *)local_2e8 = v121;
                    if (v203 > -1) goto L_b50;
                    v126 = as_f32((uint32_t)v_shuffle64x2(v121, v121, 1, 2));
                }
                v210 = atan2f(v123 ^ u128(0x8000000080000000, 0x8000000080000000), v124);
                v211 = v17->f0xc8_f32;
                if (*(uint8_t *)(local_2f8 + 227) == 0) {
                    v211 = as_f32(as_u32(v211) ^ 0x80000000);
                }
                v212 = as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v125) ^ 0x80000000), v125) + -1.0f) & v210));
                v213 = f32_max_x86(as_f32(as_u32(v126) ^ 0x80000000), v126) + -1.0f;
                v214 = ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= v213) & as_u128(atan2f(v121 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v121, v121, 1, 1, 3, 3)));
                v215 = as_f32((uint32_t)v214) - v212;
                v216 = as_f32((uint32_t)v_select32x4(insert128(v214, (uint32_t)-(int32_t)(v215 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v215 + 3.1415927f), insert128(v214, as_u32(v215), 0, 32), insert128(v214, as_u32(v215 + 6.2831855f), 0, 32)), insert128(v214, as_u32(v215 + -6.2831855f), 0, 32)));
                v179 = __clobbered_rax;
                v16 = (v16 & 0xffffffffffffff00) | (uint8_t)(v211 + 1.5707964f >= f32_max_x86(as_f32(as_u32(v216) ^ 0x80000000), v216));
            L_b50:
                if ((local_303 & 0x10) != 0) {
                    v217 = 1;
                } else {
                    v217 = ((uint8_t)v76 >> 2) & local_302;
                }
                v218 = (void *)local_2f8;
                v219 = *(uint32_u *)local_2f0;
                *(uint128_t *)&local_288[48] = *(uint128_t *)&local_2e8[32];
                v220 = v219 & (*(uint8_t *)(((char *)(v218)) + 225) ^ 1);
                v221 = (void *)a5;
                v222 = (v17->f0xe5_8 & 4) >> 2;
                local_108 = *(uint128_t *)(((char *)((void *)v17)) + 144);
                v223 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v80, v80, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                local_118 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v223, v223, 1, 3), v80);
                v224 = *(uint128_t *)v221;
                v225 = local_301;
                v226 = ((struct s_144a26060_0 *)(*(ptr_u *)&local_2e8[48]));
                v227 = local_302;
                v228 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v224, v224, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                local_128 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v228, v228, 1, 3), v224);
                sub_144a261f0(v226, v227, &local_128, &local_118, ((uint64_t)(local_288)), ((uint64_t)(&local_108)), v220, v225, v217, v222, (uint8_t)v16, ((uint64_t)(v17)), ((uint64_t)(local_2e8)));
                *(uint8_t *)(((char *)(v218)) + 227) = v16;
            }
            v229 = (void *)local_300;
            *(uint128_t *)v63 = *(uint128_t *)local_2e8;
            v59 = *(uint64_u *)(((char *)(v229)) + v11 - 232);
            if (v59 == 0) {
                v59 = sub_144f97130(16);
                if (v59 != 0) {
                    *(uint64_u *)v59 = 0;
                    *(uint64_u *)(((char *)((void *)v59)) + 8) = 0x3f80000000000000;
                }
                *(uint64_u *)(local_300 + v11 - 232) = v59;
            } else if ((local_303 & 0x10) != 0) {
                *(uint64_u *)v59 = 0;
                *(uint64_u *)(((char *)((void *)v59)) + 8) = 0x3f80000000000000;
            }
            if ((v17->f0xe4_8 & 8) != 0) {
                v230 = v17->f0xe0_32;
                v231 = v17->f0xdc_32;
                v232 = v17->f0xd8_32;
                v233 = (v17->f0xe5_8 & 8) >> 3;
                local_138 = *(uint128_t *)(((char *)((void *)v17)) + 128);
                v234 = (struct s_1442025e0_0 *)a9;
                local_148 = *(uint128_t *)(((char *)((void *)v17)) + 112);
                sub_1442025e0(v234, ((struct s_140006c10_32 *)(v59)), local_2e8, ((struct s_140001550_33 *)(&local_148)), ((uint64_t)(&local_138)), v232, v233, v231, v230);
                v59 = __clobbered_rdx;
            }
            if ((local_303 & 0x10) == 0) {
                *(uint128_t *)(local_2f8 + 208) = 0;
            } else {
                v235 = v17->f0xc4_f32;
                if (!(1e-6f >= v235)) {
                    v236 = *(uint128_t *)(local_2f8 + 208);
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v236, 0)) & 7) != 0) goto L_b40;
                }
                v237 = *(uint128_t *)v85;
                v238 = v_shuffle32x4(v_fmul32x4(v237, v237), 0, 0, 1, 2, 7);
                v239 = v_fadd32x4(v_shuffle32x4(v238, v238, 0, 2, 4, 6), v_shuffle32x4(v238, v238, 1, 3, 5, 7));
                v240 = v_fadd32x4(v_shuffle32x4(v239, v239, 0, 2, 4, 6), v_shuffle32x4(v239, v239, 1, 3, 5, 7));
                v241 = rsqrtps(v240);
                v236 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v241, v241), v240), u128(0x3f0000003f000000, 0x3f0000003f000000)), v241, v241), v237);
                *(uint128_t *)(local_2f8 + 208) = v236;
            L_b40:
                local_1f8 = *(uint128_t *)local_2e8;
                *(uint128_t *)local_1e8 = v236;
                sub_1407a3da0(local_2e8, v235, local_1e8, &local_1f8, 0, 0);
                v59 = __clobbered_rdx;
            }
            v242 = *(uint128_t *)local_2e8;
            v243 = ((struct s_14003d350_38 *)(*(ptr_u *)&local_2e8[16]));
            local_2ec = local_2ec + 1;
            *(uint128_t *)(((char *)((void *)v243)) + 32) = v242;
            v243->f0x30_8 = 1;
        } else {
            v244 = *(ptr_u *)&local_2e8[16];
            VCALL(v244, 3)(v244, local_f8);
            sub_144a26110(((void *)(*(uint64_u *)&local_2e8[48])), ((struct s_1401a1ca0_37 *)(local_f8)));
            v59 = __clobbered_rdx;
        }
    L_b5:
        a4 = *(uint64_u *)&local_2e8[24];
        a3 = *(uint64_u *)&local_2e8[56];
        a1 = (struct s_14119ddf0_0 *)local_2f8;
        a2 = (v59 & 0xffffffffffffff00) | local_302;
        v11 = v11 + 256;
        if (v7 == v11) break;
    }
    a1->f0xe2_8 = 0;
    return;
}
