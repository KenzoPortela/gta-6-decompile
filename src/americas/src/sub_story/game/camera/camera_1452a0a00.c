#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1452a0a00.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/renderer/renderer_1406b6110.h"
#include "americas/src/sub_story/game/system/system_144e2f530.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/physics/physics_144e6c270.h"
#include "americas/src/sub_story/game/renderer/renderer_145cabec0.h"
#include "americas/src/sub_story/game/system/system_145eb2c30.h"

uint64_t sub_1452a0a00(void *a1, struct s_1452a0ac0_0 *a2)
{
    uint128_t v1, v2;
    uint64_t v3, v5;
    struct s_1452a0ac0_2 *v4;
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
    return sub_1452a0aa0(a2, a1, v4, v5);
}

uint64_t sub_1452a0aa0(struct s_1452a0ac0_0 *a1, void *a2, struct s_1452a0ac0_2 *a3, void *a4)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a4;
    return sub_1452a0ac0(a1, a2, a3, &local_18);
}

uint64_t sub_1452a0ac0(struct s_1452a0ac0_0 *a1, void *a2, struct s_1452a0ac0_2 *a3, void *a4)
{
    uint64_t v1, v4, v6, v9, v14, v15, v17, v18, v23, v24, v26, v27, v29, v79, v82;
    uint128_t v2, v8, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53,
        v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72,
        v73, v74, v75, v76, v77;
    struct s_1452a0ac0_32 *v3, *v25, *v81;
    uint32_t v5, v7;
    uint8_t v10, v11;
    void *v12, *v30, *v31, *v35, *v36, *v78;
    v256_t v13, v16, v19, v20, v21, v28, v32, v33, v34, v37;
    uint16_t v22, v80;
    uint8_t local_338[672];

    v1 = (uint64_t)local_338 & 0xffffffffffffffe0;
    v3 = (struct s_1452a0ac0_32 *)a1->f0x8_64;
    v2 = *(uint128_t *)a4;
    v4 = (int32_t)v3->f0x12190_32;
    v5 = v3->f0x12194_32;
    v6 = (v4 << 2) + (uint64_t)g_1475e8f34;
    *(uint32_u *)v6 = v5;
    v7 = *(uint32_u *)v6;
    v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v9 = v4 << 7;
    v10 = (v5 == 0) | (v7 != v5);
    v11 = v10;
    v12 = (void *)g_1475e8f80 + v9;
    v13 = *(v256_u *)(a2 + 32);
    v14 = v1 + 64;
    *(v256_t *)v14 = *(v256_u *)a2;
    v15 = v1 + 96;
    *(v256_t *)v15 = v13;
    v16 = *(v256_u *)((void *)a3 + 224);
    v17 = v1 + 128;
    *(v256_t *)v17 = *(v256_u *)((void *)a3 + 192);
    v18 = v1 + 160;
    *(v256_t *)v18 = v16;
    if (__builtin_expect(!!(v10 == 0), 1)) {
        if ((uint8_t)sub_144e3daf0(v12, v14, 128) != 0) goto L_b5;
    }
    v19 = *(v256_t *)v14;
    v20 = *(v256_t *)v15;
    v21 = *(v256_t *)v17;
    v22 = *(uint16_u *)&g_1475eacb8;
    *(v256_t *)(g_1475e8fe0 + v9) = *(v256_t *)v18;
    *(v256_t *)(g_1475e8fc0 + v9) = v21;
    *(v256_t *)(g_1475e8fa0 + v9) = v20;
    *(v256_t *)v12 = v19;
    v23 = *(uint64_u *)(a1->f0x0_64 + 304);
    if (__builtin_expect(!!(v23 != (uint64_t)sub_145eb2c30), 0)) {
        ((fn_t)v23)(a1, v22, v12, 128);
    } else if (v22 != 0) {
        v24 = v1 + 56;
        *(uint64_u *)v24 = v4;
        v25 = (struct s_1452a0ac0_32 *)a1->f0x8_64;
        v26 = v1 + 55;
        *(uint8_t *)v26 = v10;
        v27 = (uint32_t)v22 >> 2;
        sub_144e2f870(v25, v22, 0);
        *(ptr_u *)((void *)v25 + (v27 << 3) + 64) = v12;
        *(uint16_u *)((void *)v25 + (v27 << 1) + 0x6200) = 128;
        v11 = *(uint8_t *)v26;
        v25->f0x20_64 = v25->f0x20_64 | ((uint64_t)1 << ((uint8_t)v22 & 3));
        v4 = *(uint64_u *)v24;
    }
L_b5:
    v28 = *(v256_u *)a3;
    *(v256_t *)(v1 + 224) = *(v256_u *)&a3->f0x20_32;
    v29 = v1 + 192;
    *(v256_t *)v29 = v28;
    v30 = (void *)a3 + 64;
    v31 = (void *)a3 + 96;
    v32 = *(v256_u *)v31;
    *(v256_t *)(v1 + 256) = *(v256_u *)v30;
    *(v256_t *)(v1 + 288) = v32;
    v33 = *(v256_u *)((void *)a3 + 160);
    *(v256_t *)(v1 + 320) = *(v256_u *)((void *)a3 + 128);
    *(v256_t *)(v1 + 352) = v33;
    *(uint128_t *)(v1 + 384) = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v8, v8, 1, 3)), 0x4200000042000000, v_fneg32x4(v2)), 0x3f800000, 0, 1, 2, 4);
    *(uint128_t *)(v1 + 400) = *(uint128_t *)a4;
    v34 = *(v256_u *)&a3->f0x100_32;
    *(v256_t *)(v1 + 448) = *(v256_u *)&a3->f0x120_32;
    *(v256_t *)(v1 + 416) = v34;
    v35 = (void *)a3 + 320;
    v36 = (void *)a3 + 352;
    v37 = *(v256_u *)v36;
    *(v256_t *)(v1 + 480) = *(v256_u *)v35;
    *(v256_t *)(v1 + 512) = v37;
    v38 = a3->f0x0_32;
    v39 = *(uint128_t *)v30;
    v40 = a3->f0x8_32;
    v41 = *(uint128_t *)v31;
    v42 = a3->f0x4_32;
    v43 = *(uint128_t *)((void *)a3 + 80);
    v44 = *(uint128_t *)((void *)a3 + 112);
    v45 = a3->f0x1c_32;
    v46 = a3->f0xc_32;
    v47 = a3->f0x2c_32;
    v48 = a3->f0x3c_32;
    v49 = a3->f0x14_32;
    v50 = a3->f0x10_32;
    v51 = a3->f0x18_32;
    v52 = a3->f0x28_32;
    v53 = a3->f0x20_32;
    v54 = a3->f0x24_32;
    v55 = a3->f0x38_32;
    v56 = a3->f0x30_32;
    v57 = a3->f0x34_32;
    *(uint128_t *)(v1 + 544) = v_fmuladd32x4(v44, v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_fmuladd32x4(v43, v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_fmuladd32x4(v41, v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v39))));
    *(uint128_t *)(v1 + 560) = v_fmuladd32x4(v41, v_shuffle32x4(v51, v51, 0, 0, 0, 0), v_fmuladd32x4(v39, v_shuffle32x4(v50, v50, 0, 0, 0, 0), v_fmuladd32x4(v44, v_shuffle32x4(v45, v45, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), v43))));
    *(uint128_t *)(v1 + 576) = v_fmuladd32x4(v41, v_shuffle32x4(v52, v52, 0, 0, 0, 0), v_fmuladd32x4(v39, v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_fmuladd32x4(v44, v_shuffle32x4(v47, v47, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v54, v54, 0, 0, 0, 0), v43))));
    *(uint128_t *)(v1 + 592) = v_fmuladd32x4(v41, v_shuffle32x4(v55, v55, 0, 0, 0, 0), v_fmuladd32x4(v39, v_shuffle32x4(v56, v56, 0, 0, 0, 0), v_fmuladd32x4(v44, v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v57, v57, 0, 0, 0, 0), v43))));
    v58 = a3->f0x100_32;
    v59 = *(uint128_t *)v35;
    v60 = a3->f0x108_32;
    v61 = *(uint128_t *)v36;
    v62 = a3->f0x104_32;
    v63 = *(uint128_t *)((void *)a3 + 336);
    v64 = *(uint128_t *)((void *)a3 + 368);
    v65 = a3->f0x11c_32;
    v66 = a3->f0x10c_32;
    v67 = a3->f0x12c_32;
    v68 = a3->f0x13c_32;
    v69 = a3->f0x114_32;
    v70 = a3->f0x110_32;
    v71 = a3->f0x118_32;
    v72 = a3->f0x128_32;
    v73 = a3->f0x120_32;
    v74 = a3->f0x124_32;
    v75 = a3->f0x138_32;
    v76 = a3->f0x130_32;
    v77 = a3->f0x134_32;
    *(uint128_t *)(v1 + 608) = v_fmuladd32x4(v64, v_shuffle32x4(v66, v66, 0, 0, 0, 0), v_fmuladd32x4(v63, v_shuffle32x4(v62, v62, 0, 0, 0, 0), v_fmuladd32x4(v61, v_shuffle32x4(v60, v60, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v58, v58, 0, 0, 0, 0), v59))));
    *(uint128_t *)(v1 + 624) = v_fmuladd32x4(v61, v_shuffle32x4(v71, v71, 0, 0, 0, 0), v_fmuladd32x4(v59, v_shuffle32x4(v70, v70, 0, 0, 0, 0), v_fmuladd32x4(v64, v_shuffle32x4(v65, v65, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v69, v69, 0, 0, 0, 0), v63))));
    v78 = (void *)g_1475e9580 + v4 * 480;
    *(uint128_t *)(v1 + 640) = v_fmuladd32x4(v61, v_shuffle32x4(v72, v72, 0, 0, 0, 0), v_fmuladd32x4(v59, v_shuffle32x4(v73, v73, 0, 0, 0, 0), v_fmuladd32x4(v64, v_shuffle32x4(v67, v67, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v74, v74, 0, 0, 0, 0), v63))));
    *(uint128_t *)(v1 + 656) = v_fmuladd32x4(v61, v_shuffle32x4(v75, v75, 0, 0, 0, 0), v_fmuladd32x4(v59, v_shuffle32x4(v76, v76, 0, 0, 0, 0), v_fmuladd32x4(v64, v_shuffle32x4(v68, v68, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v77, v77, 0, 0, 0, 0), v63))));
    if (__builtin_expect(!!(v11 == 0), 1)) {
        v79 = sub_144e3daf0(v78, v29, 480);
        if (__builtin_expect(!!((uint8_t)v79 != 0), 0)) {
            return v79;
        }
    }
    memcpy(v78, v29, 480);
    v80 = *(uint16_u *)&g_1475eacba;
    v79 = *(uint64_u *)(a1->f0x0_64 + 296);
    if (__builtin_expect(!!(v79 != (uint64_t)sub_145cabec0), 0)) {
        v79 = ((fn_t)v79)(a1, v80, v78, 480);
        return v79;
    }
    if (v80 == 0) {
        return v79;
    }
    v81 = (struct s_1452a0ac0_32 *)a1->f0x8_64;
    v82 = (uint32_t)v80 >> 2;
    sub_144e6cda0(v81, v80, 0);
    *(ptr_u *)((void *)v81 + (v82 << 3) + 0x5540) = v78;
    *(uint16_u *)((void *)v81 + (v82 << 1) + 0x70c0) = 480;
    v79 = (uint64_t)4096 << ((uint8_t)v80 & 3);
    v81->f0x20_64 = v81->f0x20_64 | v79;
    return v79;
}
