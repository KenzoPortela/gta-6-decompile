#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1406b6110.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/system/system_144e2f530.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/physics/physics_144e6c270.h"

void sub_1406b6110(void *a1, struct s_1406b61d0_0 *a2)
{
    uint128_t v1, v2;
    uint64_t v3, v5;
    struct s_1406b61d0_2 *v4;
    uint128_t local_28;
    uint128_t local_18;

    if (__builtin_expect(!!(*(uint8_t *)(a1 + 1814) != 1), 0)) {
        v1 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v2 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v1), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v1, v1), 0));
        v3 = v_truncsats32to16x4(v_ftosi_rtz32x4(v2));
        local_28 = v_shuffle32x4(v_fmul32x4(v2, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v3 << 64) | v3, 0, 1, -1, 4);
        v4 = a1 + 64;
        v5 = (uint64_t)&local_28;
    } else {
        local_18 = *(uint128_t *)(a1 + 1024);
        v4 = a1 + 640;
        v5 = (uint64_t)&local_18;
        a1 = a1 + 576;
    }
    sub_1406b61b0(a2, a1, v4, v5);
    return;
}

void sub_1406b61b0(struct s_1406b61d0_0 *a1, void *a2, struct s_1406b61d0_2 *a3, void *a4)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a4;
    sub_1406b61d0(a1, a2, a3, &local_18);
    return;
}

void sub_1406b61d0(struct s_1406b61d0_0 *a1, void *a2, struct s_1406b61d0_2 *a3, void *a4)
{
    uint64_t v1, v3, v5, v8, v11, v13, v14, v16, v17, v22, v24, v76;
    uint128_t v2, v7, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48,
        v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67,
        v68, v69, v70, v71, v72;
    uint32_t v4, v6;
    uint8_t v9, v74;
    void *v10, *v25, *v26, *v30, *v31, *v73;
    v256_t v12, v15, v18, v19, v20, v23, v27, v28, v29, v32;
    uint16_t v21, v75;
    uint8_t local_338[672];

    v1 = (uint64_t)local_338 & 0xffffffffffffffe0;
    v4 = a1->f0x12194_32;
    v2 = *(uint128_t *)a4;
    v3 = (int32_t)a1->f0x12190_32;
    v5 = (v3 << 2) + (uint64_t)g_1475e8f34;
    v6 = *(uint32_u *)v5;
    *(uint32_u *)v5 = v4;
    v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v8 = v3 << 7;
    v10 = (void *)g_1475e8f80 + v8;
    v9 = (v4 == 0) | (v6 != v4);
    v11 = v1 + 63;
    *(uint8_t *)v11 = v9;
    v12 = *(v256_u *)(a2 + 32);
    v13 = v1 + 64;
    *(v256_t *)v13 = *(v256_u *)a2;
    v14 = v1 + 96;
    *(v256_t *)v14 = v12;
    v15 = *(v256_u *)((void *)a3 + 224);
    v16 = v1 + 128;
    *(v256_t *)v16 = *(v256_u *)((void *)a3 + 192);
    v17 = v1 + 160;
    *(v256_t *)v17 = v15;
    if (__builtin_expect(!!(v9 == 0), 0)) {
        if ((uint8_t)sub_144e3daf0(v10, v13, 128) != 0) goto L_b3;
    }
    v18 = *(v256_t *)v13;
    v19 = *(v256_t *)v14;
    v20 = *(v256_t *)v16;
    v21 = *(uint16_u *)&g_1475eacb8;
    *(v256_t *)(g_1475e8fe0 + v8) = *(v256_t *)v17;
    *(v256_t *)(g_1475e8fc0 + v8) = v20;
    *(v256_t *)(g_1475e8fa0 + v8) = v19;
    *(v256_t *)v10 = v18;
    if (v21 != 0) {
        v22 = (uint32_t)v21 >> 2;
        sub_144e2f870(a1, v21, 0);
        *(ptr_u *)((void *)a1 + (v22 << 3) + 64) = v10;
        *(uint16_u *)((void *)a1 + (v22 << 1) + 0x6200) = 128;
        a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v21 & 3));
    }
L_b3:
    v23 = *(v256_u *)a3;
    *(v256_t *)(v1 + 224) = *(v256_u *)&a3->f0x20_32;
    v24 = v1 + 192;
    *(v256_t *)v24 = v23;
    v25 = (void *)a3 + 64;
    v26 = (void *)a3 + 96;
    v27 = *(v256_u *)v26;
    *(v256_t *)(v1 + 256) = *(v256_u *)v25;
    *(v256_t *)(v1 + 288) = v27;
    v28 = *(v256_u *)((void *)a3 + 160);
    *(v256_t *)(v1 + 320) = *(v256_u *)((void *)a3 + 128);
    *(v256_t *)(v1 + 352) = v28;
    *(uint128_t *)(v1 + 384) = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v7, v7, 1, 3)), 0x4200000042000000, v_fneg32x4(v2)), 0x3f800000, 0, 1, 2, 4);
    *(uint128_t *)(v1 + 400) = *(uint128_t *)a4;
    v29 = *(v256_u *)&a3->f0x100_32;
    *(v256_t *)(v1 + 448) = *(v256_u *)&a3->f0x120_32;
    *(v256_t *)(v1 + 416) = v29;
    v30 = (void *)a3 + 320;
    v31 = (void *)a3 + 352;
    v32 = *(v256_u *)v31;
    *(v256_t *)(v1 + 480) = *(v256_u *)v30;
    *(v256_t *)(v1 + 512) = v32;
    v33 = a3->f0x0_32;
    v34 = *(uint128_t *)v25;
    v35 = a3->f0x8_32;
    v36 = *(uint128_t *)v26;
    v37 = a3->f0x4_32;
    v38 = *(uint128_t *)((void *)a3 + 80);
    v39 = *(uint128_t *)((void *)a3 + 112);
    v40 = a3->f0x1c_32;
    v41 = a3->f0xc_32;
    v42 = a3->f0x2c_32;
    v43 = a3->f0x3c_32;
    v44 = a3->f0x14_32;
    v45 = a3->f0x10_32;
    v46 = a3->f0x18_32;
    v47 = a3->f0x28_32;
    v48 = a3->f0x20_32;
    v49 = a3->f0x24_32;
    v50 = a3->f0x38_32;
    v51 = a3->f0x30_32;
    v52 = a3->f0x34_32;
    *(uint128_t *)(v1 + 544) = v_fmuladd32x4(v39, v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_fmuladd32x4(v38, v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_fmuladd32x4(v36, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v34))));
    *(uint128_t *)(v1 + 560) = v_fmuladd32x4(v36, v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_fmuladd32x4(v34, v_shuffle32x4(v45, v45, 0, 0, 0, 0), v_fmuladd32x4(v39, v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), v38))));
    *(uint128_t *)(v1 + 576) = v_fmuladd32x4(v36, v_shuffle32x4(v47, v47, 0, 0, 0, 0), v_fmuladd32x4(v34, v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_fmuladd32x4(v39, v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), v38))));
    *(uint128_t *)(v1 + 592) = v_fmuladd32x4(v36, v_shuffle32x4(v50, v50, 0, 0, 0, 0), v_fmuladd32x4(v34, v_shuffle32x4(v51, v51, 0, 0, 0, 0), v_fmuladd32x4(v39, v_shuffle32x4(v43, v43, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v52, v52, 0, 0, 0, 0), v38))));
    v53 = a3->f0x100_32;
    v54 = *(uint128_t *)v30;
    v55 = a3->f0x108_32;
    v56 = *(uint128_t *)v31;
    v57 = a3->f0x104_32;
    v58 = *(uint128_t *)((void *)a3 + 336);
    v59 = *(uint128_t *)((void *)a3 + 368);
    v60 = a3->f0x11c_32;
    v61 = a3->f0x10c_32;
    v62 = a3->f0x12c_32;
    v63 = a3->f0x13c_32;
    v64 = a3->f0x114_32;
    v65 = a3->f0x110_32;
    v66 = a3->f0x118_32;
    v67 = a3->f0x128_32;
    v68 = a3->f0x120_32;
    v69 = a3->f0x124_32;
    v70 = a3->f0x138_32;
    v71 = a3->f0x130_32;
    v72 = a3->f0x134_32;
    *(uint128_t *)(v1 + 608) = v_fmuladd32x4(v59, v_shuffle32x4(v61, v61, 0, 0, 0, 0), v_fmuladd32x4(v58, v_shuffle32x4(v57, v57, 0, 0, 0, 0), v_fmuladd32x4(v56, v_shuffle32x4(v55, v55, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v54))));
    *(uint128_t *)(v1 + 624) = v_fmuladd32x4(v56, v_shuffle32x4(v66, v66, 0, 0, 0, 0), v_fmuladd32x4(v54, v_shuffle32x4(v65, v65, 0, 0, 0, 0), v_fmuladd32x4(v59, v_shuffle32x4(v60, v60, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v64, v64, 0, 0, 0, 0), v58))));
    v73 = (void *)g_1475e9580 + v3 * 480;
    v74 = *(uint8_t *)v11;
    *(uint128_t *)(v1 + 640) = v_fmuladd32x4(v56, v_shuffle32x4(v67, v67, 0, 0, 0, 0), v_fmuladd32x4(v54, v_shuffle32x4(v68, v68, 0, 0, 0, 0), v_fmuladd32x4(v59, v_shuffle32x4(v62, v62, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v69, v69, 0, 0, 0, 0), v58))));
    *(uint128_t *)(v1 + 656) = v_fmuladd32x4(v56, v_shuffle32x4(v70, v70, 0, 0, 0, 0), v_fmuladd32x4(v54, v_shuffle32x4(v71, v71, 0, 0, 0, 0), v_fmuladd32x4(v59, v_shuffle32x4(v63, v63, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v72, v72, 0, 0, 0, 0), v58))));
    if (__builtin_expect(!!(v74 == 0), 0)) {
        if ((uint8_t)sub_144e3daf0(v73, v24, 480) != 0) {
            return;
        }
    }
    memcpy(v73, v24, 480);
    v75 = *(uint16_u *)&g_1475eacba;
    if (v75 == 0) {
        return;
    }
    v76 = (uint32_t)v75 >> 2;
    sub_144e6cda0(a1, v75, 0);
    *(ptr_u *)((void *)a1 + (v76 << 3) + 0x5540) = v73;
    *(uint16_u *)((void *)a1 + (v76 << 1) + 0x70c0) = 480;
    a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)4096 << ((uint8_t)v75 & 3));
    return;
}
