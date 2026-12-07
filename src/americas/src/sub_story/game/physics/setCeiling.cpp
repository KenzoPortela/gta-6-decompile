#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/setCeiling.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140035d60.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/network/network_14011a0f0.h"
#include "americas/src/sub_story/game/peds/peds_140435530.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/scene/scene_14052f920.h"
#include "americas/src/sub_story/game/scene/scene_14052fa20.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/peds/peds_1407f3ff0.h"
#include "americas/src/sub_story/game/camera/camera_14080b820.h"
#include "americas/src/sub_story/game/physics/physics_1409e4390.h"
#include "americas/src/sub_story/game/audio/audio_1409e44d0.h"
#include "americas/src/sub_story/game/physics/physics_1409e4590.h"
#include "americas/src/sub_story/game/audio/audio_1409e4610.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"
#include "americas/src/sub_story/game/control/control_140d1a020.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1411fcf00.h"
#include "americas/src/sub_story/game/frontend/frontend_141208cd0.h"
#include "americas/src/sub_story/game/audio/audio_1420b5230.h"
#include "americas/src/sub_story/game/streaming/streaming_1422c59c0.h"
#include "americas/src/sub_story/game/streaming/letterSpacing.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"
#include "americas/src/sub_story/game/system/system_1456f3170.h"

void sub_142a7d5d0(void *a1, void *a2, void *a3)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a2;
    sub_1420b5230(((struct s_140031a00_35 *)(((char *)(a1)) + 0x1a4e0)), ((struct s_140005a50_0 *)(&local_18)), a3, ((char *)(a3)) + 4);
    return;
}

void sub_142a7d600(struct s_142a7d600_0 *a1, void *a2, void *a3)
{
    uint64_t v1;
    bool v2;
    uint128_t local_28;

    v1 = a1->f0x19a44_64;
    v2 = f32_unordered(as_f32((uint32_t)v1), 0.0f);
    if (!f32_lessgreater(as_f32((uint32_t)v1), 0.0f) && !v2) {
        if (!f32_lessgreater(as_f32((uint32_t)(v1 >> 32)), 0.0f) && !f32_unordered(as_f32((uint32_t)(v1 >> 32)), 0.0f)) {
            return;
        }
    }
    local_28 = *(uint128_t *)a2;
    sub_142a7d5d0(a1, &local_28, a3);
    *(uint64_u *)a3 = v_fdiv32x4((uint128_t)*(uint64_u *)a3, (uint128_t)v1);
    return;
}

void sub_142a7d660(struct s_142a7d660_0 *a1, void *a2, uint128_t a3, uint64_t a4)
{
    uint128_t v1;

    v1 = v_fmul32x4((uint128_t)a1->f0x19a44_64, *(uint128_u *)a2);
    sub_142a7d690(((struct s_142a7d690_0 *)(a1)), v1, v_shuffle32x4(v1, v1, 1, 1, 3, 3), a3, a4);
    return;
}

void sub_142a7d690(struct s_142a7d690_0 *a1, uint128_t a2, uint128_t a3, uint128_t a4, uint64_t a5)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59,
        v60, v61, v62, v63, v64, v65, v66, v67, v68;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = (void *)a5;
    if (a1->f0x1abf4_8 != 1) {
        v2 = *(uint128_t *)(((char *)((void *)a1)) + 0x1a560);
        v3 = a1->f0x1a520_32;
        v4 = *(uint128_t *)(((char *)((void *)a1)) + 0x1a580);
        v5 = a1->f0x1a528_32;
        v6 = *(uint128_t *)(((char *)((void *)a1)) + 0x1a570);
        v7 = a1->f0x1a524_32;
        v8 = *(uint128_t *)(((char *)((void *)a1)) + 0x1a590);
        v9 = a1->f0x1a52c_32;
        v10 = a1->f0x1a53c_32;
        v11 = a1->f0x1a54c_32;
        v12 = a1->f0x1a534_32;
        v13 = a1->f0x1a530_32;
        v14 = (uint128_t)as_u32((as_f32((uint32_t)a2) + as_f32((uint32_t)a2)) / a1->f0x19a44_f32 + -1.0f);
        v15 = v_fmuladd32x4(v8, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_fmul32x4(v2, v_shuffle32x4(v3, v3, 0, 0, 0, 0)))));
        v16 = a1->f0x1a538_32;
        v17 = a1->f0x1a544_32;
        v18 = a1->f0x1a540_32;
        v19 = v_fmuladd32x4(v8, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v2))));
        v20 = a1->f0x1a548_32;
        v21 = a1->f0x1a550_32;
        v22 = a1->f0x1a558_32;
        v23 = v_shuffle32x4(v15, v19, 0, 2, 4, 6);
        v24 = a1->f0x1a554_32;
        v25 = v_shuffle32x4(v15, v19, 1, 3, 5, 7);
        v26 = v_fmuladd32x4(v8, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v2))));
        v27 = a1->f0x1a55c_32;
        v28 = v_fmuladd32x4(v8, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v2))));
        v29 = v_shuffle32x4(v26, v28, 1, 3, 5, 7);
        v30 = v_shuffle32x4(v26, v28, 0, 2, 4, 6);
        v31 = v_shuffle32x4(v23, v30, 1, 3, 5, 7);
        v32 = v_shuffle32x4(v29, v25, 1, 3, 5, 7);
        v33 = v_shuffle32x4(v23, v30, 0, 2, 4, 6);
        v34 = v_shuffle32x4(v29, v25, 0, 2, 4, 6);
        v35 = v_fmul32x4(v31, v32);
        v36 = v_shuffle32x4(v35, v35, 1, 0, 7, 6);
        v37 = v_shuffle64x2(v36, v36, 1, 2);
        v38 = v_fmuladd32x4(v33, v37, v_fneg32x4(v_fmul32x4(v33, v36)));
        v39 = v_fmul32x4(v31, v34);
        v40 = v_shuffle64x2(v31, v31, 1, 2);
        v41 = v_shuffle32x4(v39, v39, 1, 0, 7, 6);
        v42 = v_fneg32x4(v32);
        v43 = v_shuffle64x2(v41, v41, 1, 2);
        v44 = v_fneg32x4(v33);
        v45 = v_fmuladd32x4(v44, v43, v_fmul32x4(v41, v33));
        v46 = v_fmul32x4(v_shuffle32x4(v25, v29, 2, 0, 6, 4), v_shuffle32x4(v29, v25, 3, 1, 7, 5));
        v47 = v_shuffle64x2(v46, v46, 1, 2);
        v48 = v_fmuladd32x4(v44, v47, v_fmul32x4(v46, v33));
        v49 = v_fmuladd32x4(v_fneg32x4(v47), v40, v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v40), v46, v_fmuladd32x4(v43, v32, v_fmuladd32x4(v42, v41, v_fmuladd32x4(v_fneg32x4(v34), v37, v_fmul32x4(v34, v36)))))));
        v50 = v_fmul32x4(v33, v34);
        v51 = v_shuffle32x4(v50, v50, 1, 0, 7, 6);
        v52 = v_shuffle64x2(v51, v51, 1, 2);
        v53 = v_fmul32x4(v32, v33);
        v54 = v_fmul32x4(v49, v33);
        v55 = v_shuffle32x4(v53, v53, 1, 0, 7, 6);
        v56 = v_shuffle64x2(v55, v55, 1, 2);
        v57 = v_fmul32x4(v_shuffle32x4(v30, v23, 3, 1, 7, 5), v_shuffle32x4(v23, v30, 2, 0, 6, 4));
        v58 = v_shuffle64x2(v57, v57, 1, 2);
        v59 = (uint32_t)v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
        v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v54, v54, 3, 3, 7, 7), v_shuffle32x4(v54, v54, 2, 2, 6, 6)));
        v61 = rcpps(v60);
        v62 = (uint128_t)as_u32(1.0f - (as_f32((uint32_t)a3) + as_f32((uint32_t)a3)) / a1->f0x19a48_f32);
        v63 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v61, v60, u128(0xbf800000bf800000, 0xbf800000bf800000))), v61, v61);
        *(uint128_t *)v1 = v_shuffle32x4(v_shuffle32x4(v_fmuladd32x4(v63, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v58), v32, v_fneg32x4(v_fmuladd32x4(v42, v57, v_fmuladd32x4(v_fneg32x4(v56), v40, v_fmuladd32x4(v55, v40, v_fneg32x4(v_shuffle64x2(v38, v38, 1, 2))))))), v_shuffle32x4(v62, v62, 0, 0, 0, 0), v_fmuladd32x4(v34, v58, v_fneg32x4(v_fmuladd32x4(v57, v34, v_fmuladd32x4(v40, v52, v_fneg32x4(v_fmuladd32x4(v40, v51, v_shuffle64x2(v45, v45, 1, 2)))))))), v_fmuladd32x4(v_fneg32x4(v_fmul32x4(v63, v_fmuladd32x4(v34, v56, v_fmuladd32x4(v_fneg32x4(v55), v34, v_fmuladd32x4(v42, v52, v_fmuladd32x4(v51, v32, v_fneg32x4(v_shuffle64x2(v48, v48, 1, 2)))))))), 0, v_fmul32x4(v63, v_fmul32x4(v49, v_shuffle32x4(v14, v14, 0, 0, 0, 0))))), *(uint128_u *)v1, 0, 1, 6, 7), a4, 0, 1, 4, 3);
    } else {
        sub_1411fcf00(((struct s_140031a00_35 *)(((char *)((void *)a1)) + 0x1a4e0)), a2, a3, &local_b8, ((uint64_t)(&local_c8)));
        v64 = v_fsub32x4(local_c8, local_b8);
        v65 = v_shuffle32x4(v_fmul32x4(v64, v64), 0, 0, 1, 2, 7);
        v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
        v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
        v68 = rsqrtps(v67);
        local_f8 = v_fcmp_olt32x4(0, v67) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v68, v68), v67), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v68, v68), v64);
        local_d8 = v_shuffle32x4(u128(0x3f800000, 0x0), a4, 0, 1, 2, 4);
        sub_1407f3ff0(&local_d8, &local_e8, &local_b8, &local_f8, ((uint64_t)(&local_108)));
        if (local_e8 != 0) {
            *(uint128_t *)v1 = local_108;
        }
    }
    return;
}

void sub_142a7dae0(void *a1, struct s_142a7dae0_1 *a2, uint128_t a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7;
    uint64_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(uint128_t *)a1;
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    v6 = v_fcmp_olt32x4(0, v4) & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))), v5, v_fneg32x4(v5)), v1);
    v7 = v_shuffle32x4(u128(0x3f800000, 0x0), a3, 0, 1, 2, 4);
    if (__builtin_expect(!!(as_f32((uint32_t)a3) > a2->f0x8_f32), 0)) {
        v7 = v7 ^ u128(0x8000000080000000, 0x8000000080000000);
        v6 = v6 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    local_38 = v7;
    local_58 = v6;
    local_68 = *(uint128_t *)a2;
    sub_1407f3ff0(&local_38, &local_48, &local_68, &local_58, ((uint64_t)(&local_78)));
    if (local_48 != 0) {
        *(uint64_u *)a4 = local_78;
    }
    return;
}

int32_t sub_142a7dbd0(void *a1, void *a2)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a2;
    return sub_142a7dbf0(((struct s_142a7dbf0_0 *)(((char *)(a1)) + 16)), &local_18);
}

int32_t sub_142a7dbf0(struct s_142a7dbf0_0 *a1, void *a2)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_14a9437ac;
    a1->f0x199f0_8 = 0;
    a1->f0x199f4_32 = v1;
    a1->f0x199f8_32 = 0;
    a1->f0x199fc_64 = *(uint64_u *)a2;
    *(uint128_t *)(((char *)((void *)a1)) + 0x19a10) = 0;
    return v1;
}

void sub_142a7dc30(void *a1, void *a2)
{
    uint64_t local_8;

    local_8 = *(uint64_u *)a2;
    sub_142a7dc50(((struct s_142a7dc50_0 *)(((char *)(a1)) + 16)), &local_8);
    return;
}

void sub_142a7dc50(struct s_142a7dc50_0 *a1, void *a2)
{
    a1->f0x19a50_32 = 0x3f800000;
    a1->f0x19a48_64 = *(uint64_u *)a2;
    return;
}

int8_t sub_142a7dc70(void *a1, void *a2)
{
    return sub_142a7dc80(((struct s_142a7dc80_0 *)(((char *)(a1)) + 16)), a2);
}

int8_t sub_142a7dc80(struct s_142a7dc80_0 *a1, void *a2)
{
    uint8_t v1;

    v1 = a1->f0x199f0_8;
    if (v1 == 1) {
        *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)a1)) + 0x19a10);
    }
    return v1;
}

void sub_142a7dca0(struct s_142a7d690_0 *a1, void *a2, struct s_142a7dca0_2 *a3)
{
    uint128_t v1;
    uint128_t local_38;

    v1 = *(uint128_t *)(((char *)((void *)a1)) + 0x199e0);
    sub_142a7d690(a1, a3->f0x0_32, a3->f0x4_32, 0.0, ((uint64_t)(&local_38)));
    *(uint64_u *)a2 = v_fmul32x4(v1, local_38);
    return;
}

void sub_142a7dcf0(struct s_142a7dd10_0 *a1, void *a2, void *a3, void *a4)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a2;
    sub_142a7dd10(a1, &local_18, a3, a4);
    return;
}

void sub_142a7dd10(struct s_142a7dd10_0 *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1;

    v1 = v_fmul32x4(*(uint128_t *)(((char *)((void *)a1)) + 64), *(uint128_u *)a2);
    *(uint64_u *)a3 = v1;
    *(uint64_u *)a4 = v_fadd32x4((uint128_t)a1->f0x4_64, v1);
    return;
}

uint64_t sub_142a7dd30(void *a1)
{
    return sub_142a7dd50(((struct s_142a7dd50_0 *)(((char *)(a1)) + 0x1a4e0)), *(uint64_u *)&g_1474574c8);
}

uint64_t sub_142a7dd50(struct s_142a7dd50_0 *a1, uint64_t a2)
{
    uint32_t v1, v2, v4, v6, v7, v10, v12, v13, v14, v15, v18, v20, v22, v23, v26, v28, v29, v30, v34,
        v39, v46, v47, v50, v51, v52, v53, v54, v56, v57, v60, v62, v63, v64, v68, v69, v70, v71, v72,
        v74, v75, v78, v80, v81, v82, v88;
    void *v3, *v8, *v11, *v19, *v24, *v27, *v33, *v35, *v38, *v42, *v43, *v48, *v58, *v61, *v76, *v79;
    uint128_t v5, v9, v21, v25, v55, v59, v73, v77, v84, v86, v89, v90, v91, v92, v93, v94, v95, v96,
        v97, v98, v99, v100, v101;
    bool v16, v31, v49, v66, v87;
    uint64_t v17, v32, v37, v40, v45, v65, v67, v83, v85;
    struct s_142a7dd50_32 *v36, *v41;
    uint8_t v44;
    uint8_t local_f0[8];
    uint64_t local_e8;
    uint64_t local_e0;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    if (a2 == 0) {
        return 0;
    }
    if (__builtin_expect(!!(a1->f0x33e0_64 == a2), 0)) {
        return (uint64_t)a1 + 0x33f0;
    }
    v1 = a1->f0x7d0_32;
    if (v1 == 0) {
        v2 = 0xffffffff;
        v3 = (void *)a1->f0x7d8_64;
    } else {
        v3 = (void *)a1->f0x7d8_64;
        v4 = v1 - 1;
        v5 = (uint8_t)a2 & 0x7f;
        v6 = (uint32_t)a2 >> 7;
        for (;;) {
            v7 = v6 & v4;
            v8 = ((char *)(v3)) + (uint64_t)v7 * 1424;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v10 != 0) {
                v11 = ((char *)(v8)) + 16;
                v12 = (uint16_t)v10;
                do {
                    v13 = ctz32(v12);
                    if (*(uint64_u *)(((char *)(v11)) + (uint64_t)v13 * 88) == a2) {
                        v2 = v13 | (v7 << 4);
                        goto break_b13;
                    }
                    v14 = (v12 - 1) & v12;
                    v12 = v14;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
                v2 = 0xffffffff;
                break;
            }
            v6 = v7 + 1;
        }
    }
break_b13:
    v15 = a1->f0x7c0_32;
    v16 = v2 == -1;
    v17 = v16 ? 0 : (v16 ? 0 : (uint64_t)(v2 & 0xf) * 88 + ((uint64_t)(v2 >> 4) * 1424 + (uint64_t)v3) + 16) + 8;
    if (v15 == 0) {
        v18 = 0xffffffff;
        v19 = (void *)a1->f0x7c8_64;
    } else {
        v19 = (void *)a1->f0x7c8_64;
        v20 = v15 - 1;
        v21 = (uint8_t)a2 & 0x7f;
        v22 = (uint32_t)a2 >> 7;
        for (;;) {
            v23 = v22 & v20;
            v24 = ((char *)(v19)) + (uint64_t)v23 * 400;
            v25 = *(uint128_t *)v24;
            v26 = movemask8x16(v_eq8x16(v25, v_shuffle8x16(v21, v21, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v26 != 0) {
                v27 = ((char *)(v24)) + 16;
                v28 = (uint16_t)v26;
                do {
                    v29 = ctz32(v28);
                    if (*(uint64_u *)(((char *)(v27)) + (uint64_t)v29 * 24) == a2) {
                        v18 = v29 | (v23 << 4);
                        goto break_b23;
                    }
                    v30 = (v28 - 1) & v28;
                    v28 = v30;
                } while (v28 != 0);
            }
            if (movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0)) != 0) {
                v18 = 0xffffffff;
                break;
            }
            v22 = v23 + 1;
        }
    }
break_b23:
    v31 = v18 == -1;
    v32 = v31 ? 0 : (v31 ? 0 : (uint64_t)(v18 >> 4) * 400 + (uint64_t)v19 + (uint64_t)(v18 & 0xf) * 24 + 16) + 8;
    v33 = (void *)(v32 + 4);
    v34 = *(uint32_u *)v33;
    if (v34 == 0) {
        return 0;
    }
    v35 = (void *)(v32 + 8);
    v36 = ((struct s_140057c80_38 *)(*(ptr_u *)v35));
    local_e8 = (uint64_t)a1;
    v37 = ((uint64_t)v34 << 3) + ((uint64_t)v34 << 5);
    do {
        v38 = (void *)(v17 + 56);
        if (v36->f0x1c_32 == *(uint32_u *)v38) {
            if ((uint8_t)sub_14011a100(v36) == 0) {
                return 0;
            }
        }
        v36 = ((struct s_140057c80_38 *)(((char *)((void *)v36)) + 40));
        v37 = v37 - 40;
    } while (v37 != 0);
    v39 = *(uint32_u *)v33;
    if (v39 == 0) {
        return 0;
    }
    v40 = local_e8;
    v41 = ((struct s_140057c80_38 *)(*(ptr_u *)v35));
    *(uint64_u *)local_f0 = 0;
    v42 = (void *)(v40 + 0x33f0);
    v43 = ((char *)((void *)v41)) + (uint64_t)v39 * 40;
    local_e0 = (uint64_t)v42;
    do {
        v44 = v41->f0x1c_32 != *(uint32_u *)v38;
        v45 = ((uint64_t)(sub_142a7e380(((struct s_142a7e380_0 *)(v41)))));
        if (((v45 == 0) | v44) != 0) goto continue_b52;
        v46 = v41->f0x1c_32;
        v47 = *(uint32_u *)v17;
        v48 = *(ptr_u *)(v17 + 8);
        v49 = v47 == 0;
        if (v49) {
            v50 = 0xffffffff;
        } else {
            v51 = ((v46 >> 16) ^ v46) * 0x85ebca6b;
            v52 = ((v51 >> 13) ^ v51) * 0xc2b2ae35;
            v53 = (v52 >> 16) ^ v52;
            v54 = v47 - 1;
            v55 = (uint8_t)v53 & 0x7f;
            v56 = v53 >> 7;
            for (;;) {
                v57 = v56 & v54;
                v58 = ((char *)(v48)) + (uint64_t)v57 * 464;
                v59 = *(uint128_t *)v58;
                v60 = movemask8x16(v_eq8x16(v59, v_shuffle8x16(v55, v55, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v60 != 0) {
                    v61 = ((char *)(v58)) + 16;
                    v62 = (uint16_t)v60;
                    do {
                        v63 = ctz32(v62);
                        if (*(uint32_u *)(((char *)(v61)) + ((uint64_t)v63 * 9 + (uint64_t)v63 * 18 + v63)) == v46) {
                            v50 = v63 | (v57 << 4);
                            goto L_b40;
                        }
                        v64 = (v62 - 1) & v62;
                        v62 = v64;
                    } while (v62 != 0);
                }
                if (movemask8x16(v_select8x16(v59, v_neg8x16(v59), v59) & v_ne8x16(v59, 0)) != 0) break;
                v56 = v57 + 1;
            }
            v50 = 0xffffffff;
        }
    L_b40:
        v65 = v50 & 0xf;
        v66 = v50 == -1;
        v67 = v66 ? 0 : (v66 ? 0 : (uint64_t)(v50 >> 4) * 464 + (uint64_t)v48 + (v65 * 9 + v65 * 18 + v65) + 16) + 4;
        if (v49) {
            v68 = 0xffffffff;
        } else {
            v69 = v47 - 1;
            v70 = ((v46 >> 16) ^ v46) * 0x85ebca6b;
            v71 = ((v70 >> 13) ^ v70) * 0xc2b2ae35;
            v72 = (v71 >> 16) ^ v71;
            v73 = (uint8_t)v72 & 0x7f;
            v74 = v72 >> 7;
            for (;;) {
                v75 = v74 & v69;
                v76 = ((char *)(v48)) + (uint64_t)v75 * 464;
                v77 = *(uint128_t *)v76;
                v78 = movemask8x16(v_eq8x16(v77, v_shuffle8x16(v73, v73, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v78 != 0) {
                    v79 = ((char *)(v76)) + 16;
                    v80 = (uint16_t)v78;
                    do {
                        v81 = ctz32(v80);
                        if (__builtin_expect(!!(*(uint32_u *)(((char *)(v79)) + ((uint64_t)v81 * 9 + (uint64_t)v81 * 18 + v81)) == v46), 1)) {
                            v68 = v81 | (v75 << 4);
                            goto break_b49;
                        }
                        v82 = (v80 - 1) & v80;
                        v80 = v82;
                    } while (v80 != 0);
                }
                if (__builtin_expect(!!(movemask8x16(v_select8x16(v77, v_neg8x16(v77), v77) & v_ne8x16(v77, 0)) != 0), 1)) {
                    v68 = 0xffffffff;
                    break;
                }
                v74 = v75 + 1;
            }
        }
    break_b49:
        v83 = *(uint64_u *)(v67 + 4);
        v84 = *(uint32_u *)v67;
        v85 = v68 & 0xf;
        v87 = v68 == -1;
        v86 = *(uint128_t *)v45;
        v88 = *(uint32_u *)((v87 ? 0 : (v87 ? 0 : (uint64_t)v48 + (uint64_t)(v68 >> 4) * 464 + (v85 * 9 + v85 * 18 + v85) + 16) + 4) + 12);
        local_b8 = *(uint128_t *)(v45 + 16);
        local_a8 = v86;
        local_c8 = v_shuffle32x4(v_shuffle32x4(insert128(v84, v83, 64, 64), (uint128_t)v83, 0, 2, 5, 7), v84, 0, 1, 2, 4);
        sub_142a7e3c0(&local_d8, &local_a8, &local_b8, &local_c8, v88);
        v42 = (void *)local_e0;
        if ((*(uint8_t *)local_f0 & 1) == 0) {
            v89 = local_d8;
            *(uint64_u *)local_f0 = (v45 & 0xffffffffffffff00) | 1;
            *(uint128_t *)v42 = v89;
        } else {
            v90 = local_d8;
            v91 = *(uint128_t *)v42;
            v92 = v_fsub32x4(v91, v90);
            v93 = v_shuffle32x4(v_fmul32x4(v92, v92), 0, 0, 1, 2, 7);
            v94 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
            v95 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
            v96 = rsqrtps(v95);
            v97 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v96, v96), v95), u128(0x3f0000003f000000, 0x3f0000003f000000)), v96, v96);
            v98 = v_fmul32x4(v_fadd32x4(v_fadd32x4(v91, v90), v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v95) & v_fmul32x4(v97, v92), v_shuffle32x4(v92, v92, 3, 3, 7, 7)), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v95) & v_fmul32x4(v97, v95), 0, 1, 2, 7)), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v99 = v_fcmp_olt32x4(v98, v91);
            v100 = v_select32x4(v_shuffle32x4(v99, v99, 3, 3, 7, 7), v91, v98);
            v101 = v_fcmp_olt32x4(v100, v90);
            *(uint128_t *)v42 = v_select32x4(v_shuffle32x4(v101, v101, 3, 3, 7, 7), v90, v100);
        }
    continue_b52:
        v41 = ((struct s_140057c80_38 *)(((char *)((void *)v41)) + 40));
    } while (v41 != v43);
    if (__builtin_expect(!!((*(uint8_t *)local_f0 & 1) != 0), 1)) {
        *(uint64_u *)(local_e8 + 0x33e0) = a2;
        return (uint64_t)v42;
    }
    return 0;
}

void *sub_142a7e380(struct s_142a7e380_0 *a1)
{
    struct s_142a7e380_32 *v1;

    if ((uint8_t)sub_14011a100(a1) != 0) {
        v1 = (struct s_142a7e380_32 *)a1->f0x8_64;
        if (v1 != NULL) {
            return *(ptr_u *)(*(uint64_u *)*(uint64_u *)v1->f0x50_64 + 24);
        }
    }
    return NULL;
}

void sub_142a7e3c0(void *a1, void *a2, void *a3, void *a4, uint32_t a5)
{
    float v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27;

    v1 = as_f32(a5);
    v3 = *(uint128_t *)a3;
    v2 = *(uint128_t *)a2;
    v4 = v_fmul32x4(v_fsub32x4(v3, v2), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    v9 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v7) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v7);
    v10 = (uint128_t)as_u32(v1 * -0.017453292f);
    v11 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v3, v2), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, 0, 1, 2, 7);
    v12 = (uint128_t)as_u32(v1 * -0.01111111f);
    v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
    v14 = (v13 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v15 = v_ftosi_rtz32x4(v_fadd32x4(v13, v14));
    v16 = v_sitof32x4(v15);
    v17 = v_fmuladd32x4(v16, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v16, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v10, v10, 0, 0, 0, 0)));
    v18 = v_fmul32x4(v17, v17);
    v19 = v_fmuladd32x4(v_fmul32x4(v18, v17), v_fmuladd32x4(v18, v_fmuladd32x4(v18, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v17);
    v20 = v15 & u128(0x100000001, 0x100000001);
    v21 = v_fmuladd32x4(v18, v_fmuladd32x4(v18, v_fmuladd32x4(v18, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v22 = v_select32x4(v_eq32x4(v20, 0), v19, v21);
    v23 = v_select32x4(v_sub32x4(0, v20), v19, v21);
    v24 = v_fmul32x4(v11, v_select32x4(v_eq32x4(v_sub32x4(v15, v_eq32x4(v14, v14)) & u128(0x200000002, 0x200000002), 0), v23, v23 ^ u128(0x8000000080000000, 0x8000000080000000)));
    v25 = v_fmul32x4(v_select32x4(v_eq32x4(v15 & u128(0x200000002, 0x200000002), 0), v22, v22 ^ u128(0x8000000080000000, 0x8000000080000000)), v11);
    v26 = v_shuffle32x4(v24, v24, 1, 0, 7, 7);
    v27 = v_shuffle32x4(v_fadd32x4(v25, v26), v_fsub32x4(v26, v25), 0, 5, 2, 3);
    *(uint128_t *)a1 = v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v27, v27, 1, 0, 6, 7), *(uint128_u *)a4), v9, 0, 1, -1, 7);
    return;
}

int8_t sub_142a7e5e0(uint32_t a1, void *a2, uint32_t a3)
{
    return sub_142a7e5f0(a1, a2, a3);
}

int8_t sub_142a7e5f0(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v4, v6, v7, v10, v12, v13, v14, v16;
    uint128_t v5, v9;
    void *v8, *v11;
    uint64_t v15;

    if (a1 == 0) {
        return 0;
    }
    v1 = a1 - 1;
    v2 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
    v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v4 = (v3 >> 16) ^ v3;
    v5 = (uint8_t)v4 & 0x7f;
    v6 = v4 >> 7;
    for (;;) {
        v7 = v6 & v1;
        v8 = ((char *)(a2)) + (uint64_t)v7 * 1424;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v10 != 0), 0)) {
            v11 = ((char *)(v8)) + 16;
            v12 = (uint16_t)v10;
            for (;;) {
                v13 = ctz32(v12);
                if (*(uint32_u *)(((char *)(v11)) + (uint64_t)v13 * 88) == a3) {
                    v14 = (v7 << 4) | v13;
                    if (v14 == -1) {
                        return 0;
                    }
                    v15 = (uint64_t)(v14 >> 4) * 1424;
                    return *(uint8_t *)(((char *)(a2)) + v15 + (uint64_t)(v13 & 0xf) * 88 + 101) > 2;
                }
                v16 = (v12 - 1) & v12;
                if (v16 == 0) break;
                v12 = v16;
            }
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return 0;
}

int8_t sub_142a7e6c0(uint32_t a1, void *a2, uint32_t a3)
{
    return sub_142a7e6d0(a1, a2, a3);
}

int8_t sub_142a7e6d0(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v4, v6, v7, v10, v12, v13, v14, v16;
    uint128_t v5, v9;
    void *v8, *v11;
    uint64_t v15;

    if (a1 == 0) {
        return 0;
    }
    v1 = a1 - 1;
    v2 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
    v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v4 = (v3 >> 16) ^ v3;
    v5 = (uint8_t)v4 & 0x7f;
    v6 = v4 >> 7;
    for (;;) {
        v7 = v6 & v1;
        v8 = ((char *)(a2)) + (uint64_t)v7 * 1424;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v10 != 0), 0)) {
            v11 = ((char *)(v8)) + 16;
            v12 = (uint16_t)v10;
            for (;;) {
                v13 = ctz32(v12);
                if (*(uint32_u *)(((char *)(v11)) + (uint64_t)v13 * 88) == a3) {
                    v14 = (v7 << 4) | v13;
                    if (v14 == -1) {
                        return 0;
                    }
                    v15 = (uint64_t)(v13 & 0xf) * 88 + ((uint64_t)a2 + (uint64_t)(v14 >> 4) * 1424);
                    if (__builtin_expect(!!(*(uint8_t *)(v15 + 101) < 3), 0)) {
                        return 0;
                    }
                    return *(uint8_t *)(v15 + 100) & 1;
                }
                v16 = (v12 - 1) & v12;
                if (v16 == 0) break;
                v12 = v16;
            }
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return 0;
}

void sub_142a7e7a0(struct s_142a7e7a0_0 *a1, uint64_t a2)
{
    a1->f0x768_64 = a2;
    return;
}

void sub_142a7e7b0(struct s_142a7e7b0_0 *a1, uint64_t a2)
{
    a1->f0x770_64 = a2;
    return;
}

void sub_142a7e7c0(struct s_142a7e7c0_0 *a1, uint128_t a2, uint128_t a3)
{
    void *v1;
    uint64_t local_48;

    v1 = ((char *)((void *)a1)) + 2016;
    if ((uint8_t)sub_14530d6f0(((struct s_14052fd40_0 *)(v1))) != 0) {
        ((struct class_1461ac380 *)((struct class_1461ac380 *)&local_48))->ctor_2(a1->f0x7e8_64);
        local_48 = (uint64_t)&g_14658ff50;
        if ((uint8_t)sub_1409e4610(((struct s_14052fd40_0 *)(v1)), ((uint64_t)("updateAbsolute"))) != 0) {
            sub_1409e4390(((struct s_14052fd40_0 *)(&local_48)), a2);
            sub_1409e4390(((struct s_14052fd40_0 *)(&local_48)), a3);
            sub_1409e4590(((struct s_14052fd40_0 *)(&local_48)), 0);
        }
        ((struct class_1461ac380 *)((struct class_1461ac380 *)&local_48))->dtor();
    }
    return;
}

void sub_142a7e870(struct s_142a7e870_0 *a1, uint128_t a2)
{
    void *v1;
    uint64_t local_38;

    v1 = ((char *)((void *)a1)) + 2016;
    if ((uint8_t)sub_14530d6f0(((struct s_14052fd40_0 *)(v1))) != 0) {
        ((struct class_1461ac380 *)((struct class_1461ac380 *)&local_38))->ctor_2(a1->f0x7e8_64);
        local_38 = (uint64_t)&g_14658ff50;
        if ((uint8_t)sub_1409e4610(((struct s_14052fd40_0 *)(v1)), ((uint64_t)("setCeiling"))) != 0) {
            sub_1409e44d0(((struct s_14052fd40_0 *)(&local_38)), 1);
            sub_1409e4390(((struct s_14052fd40_0 *)(&local_38)), a2);
            sub_1409e4590(((struct s_14052fd40_0 *)(&local_38)), 0);
        }
        ((struct class_1461ac380 *)((struct class_1461ac380 *)&local_38))->dtor();
    }
    return;
}

void sub_142a7e910(struct s_142a7e910_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v10, v11, v14, v16, v17, v18, v19;
    void *v8, *v12, *v15;
    uint128_t v9, v13;

    v1 = a1->f0x3210_32;
    if (((v1 == a2) | (v1 == 0)) == 0) {
        a1->f0x3214_32 = v1;
        v2 = *(uint32_u *)&g_14ab73138;
        a1->f0x320c_32 = v2 + (v2 == 0);
        a1->f0x3210_32 = 0;
    }
    if (a2 == 0) {
        return;
    }
    v3 = a1->f0x950_32;
    if (v3 == 0) {
        return;
    }
    v4 = v3 - 1;
    v5 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
    v7 = (v6 >> 16) ^ v6;
    v8 = (void *)a1->f0x958_64;
    v9 = (uint8_t)v7 & 0x7f;
    v10 = v7 >> 7;
    for (;;) {
        v11 = v10 & v4;
        v12 = ((char *)(v8)) + (uint64_t)v11 * 1424;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v14 != 0), 0)) {
            v15 = ((char *)(v12)) + 16;
            v16 = (uint16_t)v14;
            for (;;) {
                v17 = ctz32(v16);
                if (*(uint32_u *)(((char *)(v15)) + (uint64_t)v17 * 88) == a2) {
                    if ((v17 | (v11 << 4)) == -1) {
                        return;
                    }
                    a1->f0x3210_32 = a2;
                    v18 = *(uint32_u *)&g_14ab73138;
                    a1->f0x3208_32 = v18 + (v18 == 0);
                    return;
                }
                v19 = (v16 - 1) & v16;
                if (v19 == 0) break;
                v16 = v19;
            }
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
        v10 = v11 + 1;
    }
    return;
}

void sub_142a7ea30(struct s_142a7ea30_0 *a1)
{
    sub_141208cd0(((struct s_14052fd40_0 *)(((char *)((void *)a1)) + 2032)), 0, 0);
    a1->f0x3371_8 = 0;
    return;
}

void sub_142a7ea60(struct s_142a7ea60_0 *a1)
{
    a1->f0x33b0_f32 = (float)(int64_t)(uint64_t)*(uint32_u *)&g_14ab5d010;
    a1->f0x3371_8 = 2;
    return;
}

void *sub_142a7ea80(void *a1, void *a2)
{
    *(uint64_u *)a1 = 0;
    sub_1456f3580(a1, ((struct class_14630ebf8 *)(*(uint64_u *)a2)));
    return a1;
}

int8_t sub_142a7eaa0(uint32_t a1)
{
    return a1 == 0xe252ca8b;
}

void sub_142a7eab0(struct s_142a7eab0_0 *a1, uint8_t a2)
{
    a1->f0x19ab2_8 = a2;
    return;
}

void sub_142a7eac0(struct s_142a7eac0_0 *a1, uint8_t a2)
{
    a1->f0x19ab5_8 = a2;
    return;
}

void *sub_142a7ead0(void *a1)
{
    return ((char *)(a1)) + 0x199e0;
}

void sub_142a7eae0(void *a1, void *a2)
{
    memcpy(a2, ((char *)(a1)) + 0x1a4e0, 1840); return;
}

void sub_142a7eb00(void *a1, void *a2, void *a3)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a2;
    sub_142a7d5d0(a1, &local_18, a3);
    return;
}

void sub_142a7eb20(struct s_142a7d600_0 *a1, void *a2, void *a3)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a2;
    sub_142a7d600(a1, &local_18, a3);
    return;
}

void sub_142a7eb40(struct s_142a7d660_0 *a1, void *a2, uint128_t a3, uint64_t a4)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a2;
    sub_142a7d660(a1, &local_18, a3, a4);
    return;
}

void sub_142a7eb60(struct s_142a7d690_0 *a1, struct s_142a7eb60_1 *a2, uint128_t a3, uint64_t a4)
{
    sub_142a7d690(a1, a2->f0x0_32, a2->f0x4_32, a3, a4);
    return;
}

void sub_142a7eb90(void *a1, void *a2, uint128_t a3, void *a4)
{
    uint128_t v1;
    uint128_t local_28;
    uint128_t local_18;

    local_18 = *(uint128_t *)a2;
    v1 = *(uint128_t *)a1;
    local_28 = v1;
    sub_142a7dae0(&local_28, ((struct s_1400044d0_16 *)(&local_18)), a3, a4);
    return;
}

int32_t sub_142a7ebc0(void *a1, void *a2)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a2;
    return sub_142a7dbd0(a1, &local_18);
}

void sub_142a7ebe0(void *a1, void *a2)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a2;
    sub_142a7dc30(a1, &local_18);
    return;
}

int8_t sub_142a7ec00(void *a1, void *a2)
{
    return sub_142a7dc70(a1, a2);
}

void sub_142a7ec10(struct s_142a7d690_0 *a1, void *a2, void *a3)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a3;
    sub_142a7dca0(a1, a2, ((struct s_140005030_32 *)(&local_18)));
    return;
}

void sub_142a7ec30(struct s_142a7dd10_0 *a1, void *a2, void *a3, void *a4)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a2;
    sub_142a7dcf0(a1, &local_18, a3, a4);
    return;
}

uint64_t sub_142a7ec50(void *a1)
{
    return sub_142a7dd30(a1);
}

void sub_142a7ec60(void *a1, uint64_t a2)
{
    sub_142a7e7a0(((struct s_14080b960_32 *)(((char *)(a1)) + 0x19bd0)), a2); return;
}

void sub_142a7ec70(void *a1, uint64_t a2)
{
    sub_142a7e7b0(((struct s_140c630b0_33 *)(((char *)(a1)) + 0x19bd0)), a2); return;
}

int8_t sub_142a7ec80(uint32_t a1, void *a2, uint32_t a3)
{
    return sub_142a7e5e0(a1, a2, a3);
}

int8_t sub_142a7ec90(uint32_t a1, void *a2, uint32_t a3)
{
    return sub_142a7e6c0(a1, a2, a3);
}

void sub_142a7eca0(void *a1, uint32_t a2)
{
    sub_142a7e910(((struct s_142a7e910_0 *)(((char *)(a1)) + 0x1a4e0)), a2); return;
}

void sub_142a7ecb0(void *a1)
{
    sub_142a7ea60(((struct s_142a7ea60_0 *)(((char *)(a1)) + 0x1a4e0))); return;
}

void sub_142a7ecc0(void *a1)
{
    sub_142a7ea30(((struct s_142a7ea30_0 *)(((char *)(a1)) + 0x1a4e0))); return;
}

void *sub_142a7ecd0(void *a1)
{
    return ((char *)(a1)) + 0x1acf0;
}

void sub_142a7ece0(void *a1)
{
    sub_142a6f8c0(((struct s_140031a00_35 *)(((char *)(a1)) + 0x1a4e0))); return;
}

void sub_142a7ecf0(void *a1, void *a2, struct s_142a7ecf0_2 *a3, float a4, uint64_t a5)
{
    float v1, v5;
    uint128_t v2, v4, v6, v7, v8, v10, v11;
    void *v3;
    struct s_142a7d600_0 *v9;
    uint8_t local_a8[8];
    uint32_t local_a0;
    uint128_t local_98;
    uint128_t local_88;

    if (*(uint64_u *)a2 != 0) {
        v1 = a3->f0x0_f32;
        v2 = a3->f0x4_32;
        v3 = (void *)a5;
        v4 = VCALL(a1, 31)(a1);
        v5 = a3->f0x4_f32;
        v6 = insert128(v4, as_u32(as_f32((uint32_t)v4) + v1), 0, 32);
        v7 = (uint128_t)as_u32(v5 - as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(a1, 31))(a1)));
        v8 = a3->f0x0_32;
        local_88 = v_shuffle32x4(v_shuffle32x4(v6, v2, 0, 4, -1, -1), v6, 0, 1, -1, 4);
        v9 = ((struct s_1422c76a0_32 *)(*(ptr_u *)a2));
        sub_142a7eb20(v9, &local_88, &local_a0);
        local_98 = v_shuffle32x4(v_shuffle32x4(v8, v7, 0, 4, -1, -1), v8, 0, 1, 5, 4);
        sub_142a7eb20(v9, &local_98, local_a8);
        v10 = (uint128_t)as_u32(a4);
        v11 = v_fdiv32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_shuffle32x4((uint128_t)local_a0, (uint128_t)*(uint32_u *)&local_a8[4], 0, 4, 2, 3));
        *(float_u *)v3 = f32_min_x86(as_f32((uint32_t)v11), as_f32((uint32_t)v_shuffle32x4(v11, v11, 1, 1, 3, 3)));
    }
    return;
}
