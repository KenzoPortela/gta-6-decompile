#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1424e8b10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400056a0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/streaming/streaming_140461c60.h"
#include "americas/src/sub_story/game/script/script_14084c290.h"
#include "americas/src/sub_story/game/vfx/vfx_141f800e0.h"
#include "americas/src/sub_story/game/vfx/vfx_141f80350.h"
#include "americas/src/sub_story/game/renderer/renderer_143d6d040.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/scene/scene_1452a8bf0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1424e8b10(void *a1, struct s_1424e8b10_1 *a2, void *a3)
{
    struct s_141f800e0_0 *v1;
    struct s_144e25cf0_0 *v2;
    uint64_t v3, v4;
    uint8_t local_d8[32];
    uint128_t local_b8;
    uint8_t local_a8[136];

    *(uint128_t *)a1 = 0;
    v1 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(sub_144e25990(a2->f0x9c_32) + 24) + 8) + 32);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(v256_u *)&local_a8[104] = v256(0, 0, 0, 0);
        *(v256_u *)&local_a8[72] = v256(0, 0, 0, 0);
        *(v256_u *)&local_a8[40] = v256(0, 0, 0, 0);
        *(v256_u *)&local_a8[8] = v256(0, 0, 0, 0);
    }
    v2 = *(ptr_u *)(sub_144e25990(a2->f0x9c_32) + 24);
    *(ptr_u *)local_a8 = v2;
    v3 = sub_144e25cf0(v2, (uint32_t)*(int16_u *)(*(uint64_u *)*(uint64_u *)(a2->f0x20_64 + 248) + 4));
    if ((uint16_t)v3 != 0xffff) {
        v4 = (uint64_t)local_d8 + ((uint64_t)((uint32_t)(int16_t)v3 >> 5) << 2) + 56;
        *(uint32_u *)v4 = *(uint32_u *)v4 | ((uint32_t)1 << ((uint8_t)v3 & 0x1f));
    }
    local_b8 = *(uint128_t *)a3;
    sub_141f800e0(v1, &local_b8, local_a8, a1);
    *(uint32_u *)a1 = 0;
    return;
}

int32_t sub_1424e8c20(struct s_1424e8c20_0 *a1, struct s_1424e8c20_1 *a2)
{
    struct s_1424e8c20_34 *v1;
    void *v2, *v3, *v4, *v5, *v22, *v106;
    uint128_t v6, v7, v8, v10, v11, v12, v13, v14, v15, v16, v25, v26, v31, v32, v33, v34, v35, v36, v37,
        v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56,
        v57, v58, v59, v60, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76,
        v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95,
        v96, v97, v98, v99, v100, v101, v102, v103, v104;
    uint32_t v9, v19, v20, v24, v27, v28, v29;
    uint64_t v17, v18, v21, v23, v30, v61;
    struct s_143d6d040_0 *v105;
    uint128_t local_15a8;
    uint128_t local_1598;
    uint128_t local_1588;
    uint8_t local_1578[160];
    uint128_t local_14d8;
    uint128_t local_14c8;
    uint128_t local_14b8;
    uint128_t local_14a8;
    uint128_t local_1498;
    uint8_t local_1488[48];
    uint128_t local_1458;
    uint128_t local_1448;
    uint128_t local_1438;
    uint128_t local_1428;
    uint128_t local_1418;
    uint128_t local_1408;
    uint8_t local_13f8[48];
    uint8_t local_13c8[24];
    uint8_t local_13a8[4800];

    __chkstk();
    v1 = *(ptr_u *)(*(uint64_u *)(sub_144e25990(a1->f0x9c_32) + 24) + 8);
    *(uint128_t *)&local_1578[96] = *(uint128_t *)a2;
    v2 = (void *)a2 + 16;
    v3 = (void *)v1->f0x20_64;
    *(uint128_t *)&local_1578[128] = *(uint128_t *)v2;
    v4 = (void *)a2 + 32;
    *(uint128_t *)&local_1578[112] = *(uint128_t *)v4;
    v5 = (void *)a2 + 48;
    v6 = *(uint128_t *)v5;
    *(ptr_u *)&local_13c8[16] = local_13a8;
    *(uint64_u *)local_13c8 = 50;
    local_1418 = 0x3f80000000000000;
    local_1588 = v6;
    sub_1424e8b10(&local_1408, a1, &local_1418);
    local_1438 = u128(0x8000000080000000, 0xbf80000080000000);
    sub_1424e8b10(&local_1428, a1, &local_1438);
    v7 = local_1408;
    v8 = local_1428;
    v9 = *(uint32_u *)&local_13c8[4];
    v10 = v_fsub32x4(v8, v7);
    *(uint64_u *)&local_1578[144] = 0x3f80000000000000;
    *(uint64_u *)&local_1578[152] = 0;
    v11 = v_fmuladd32x4(u128(0x80000000bf800000, 0x8000000080000000), v_shuffle32x4(v10, v10, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v10, v10, 1, 2, 4, 7), 0x3f80000000000000));
    v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = rsqrtps(v14);
    v16 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v14) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v11);
    if (v9 != *(uint32_u *)local_13c8) {
        v17 = v9;
        v18 = *(uint64_u *)&local_13c8[16];
    } else {
        v19 = (v9 > 1 ? v9 >> 1 : 1) + v9;
        if (v19 < 51) {
            v20 = v9;
            v18 = (uint64_t)local_13a8;
        } else {
            v18 = sub_144d9c140(16, ((uint64_t)v19 << 5) + ((uint64_t)v19 << 6));
            v20 = *(uint32_u *)&local_13c8[4];
        }
        if (v20 != 0) {
            v21 = v20;
            memcpy(v18, *(uint64_u *)&local_13c8[16], (v21 << 5) + (v21 << 6));
        }
        v22 = *(ptr_u *)&local_13c8[16];
        if (((v22 == NULL) | ((void *)local_13a8 == v22)) == 0) {
            sub_144d9c130(v22);
        }
        *(uint64_u *)&local_13c8[16] = v18;
        *(uint32_u *)local_13c8 = v19;
        v17 = *(uint32_u *)&local_13c8[4];
    }
    *(uint32_u *)&local_13c8[4] = v17 + 1;
    v23 = v18 + (uint64_t)(uint32_t)v17 * 96;
    *(uint128_t *)v23 = v7;
    *(uint128_t *)(v23 + 16) = v8;
    *(uint64_u *)(v23 + 32) = 0x3f80000000000000;
    *(uint64_u *)((void *)(v23 + 32) + 8) = 0;
    *(uint64_u *)(v23 + 48) = 0xbf80000080000000;
    *(uint64_u *)((void *)(v23 + 48) + 8) = 0x8000000080000000;
    *(uint128_t *)(v23 + 64) = v10;
    *(uint128_t *)(v23 + 80) = v16;
    v24 = *(uint32_u *)&local_13c8[4];
    if (v24 == 0) {
        v25 = 0;
        v26 = 0;
    } else {
        local_1598 = 0;
        local_15a8 = 0;
        v27 = v24;
        v25 = 0;
        v28 = 2;
        do {
            v29 = v27 - 1;
            v30 = *(uint64_u *)&local_13c8[16] + (uint64_t)v29 * 96;
            v31 = *(uint128_t *)(v30 + 80);
            v32 = *(uint128_t *)v30;
            v33 = *(uint128_t *)(v30 + 16);
            v34 = *(uint128_t *)(v30 + 32);
            v35 = *(uint128_t *)(v30 + 48);
            v36 = *(uint128_t *)(v30 + 64);
            *(uint32_u *)&local_13c8[4] = v29;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v31, 0)) & 7) == 0) {
                v27 = v29;
                continue;
            }
            if (!(f32_max_x86(as_f32((uint32_t)v_shuffle64x2(v34, v34, 1, 2)), as_f32((uint32_t)v_shuffle64x2(v35, v35, 1, 2))) >= as_f32((uint32_t)v_shuffle64x2(v25, v25, 1, 2)))) {
                v27 = *(uint32_u *)&local_13c8[4];
            } else {
                if (v28 <= 19) {
                    local_14d8 = v31;
                    sub_1424e8b10(local_1488, a1, &local_14d8);
                    v37 = *(uint128_t *)local_1488;
                    v28 = v28 + 1;
                    v38 = v_fadd32x4(v37, u128(0xbd23d70abd23d70a, 0xbd23d70abd23d70a));
                    v39 = v_fadd32x4(v37, u128(0x3d23d70a3d23d70a, 0x3d23d70a3d23d70a));
                    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v38, v32) & v_fcmp_ole32x4(v32, v39)) & 7) != 0 && (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v38, v33) & v_fcmp_ole32x4(v33, v39)) & 7) != 0) {
                        *(uint128_t *)local_1578 = v32;
                        v40 = v_fsub32x4(v37, v32);
                        v41 = *(uint128_t *)&local_1578[144];
                        *(uint128_t *)&local_1578[16] = v37;
                        *(uint128_t *)&local_1578[32] = v34;
                        *(uint128_t *)&local_1578[48] = v31;
                        *(uint128_t *)&local_1578[64] = v40;
                        v42 = v_fmuladd32x4(u128(0x80000000bf800000, 0x8000000080000000), v_shuffle32x4(v40, v40, 2, 0, 5, 7), v_fmul32x4(v41, v_shuffle32x4(v40, v40, 1, 2, 4, 7)));
                        v43 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
                        v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
                        v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
                        v46 = rsqrtps(v45);
                        *(uint128_t *)&local_1578[80] = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v45) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v46, v46), v45), u128(0x3f0000003f000000, 0x3f0000003f000000)), v46, v46), v42);
                        sub_1424e9600(local_13c8, local_1578);
                        v47 = v_fsub32x4(v33, v37);
                        *(uint128_t *)local_1578 = v37;
                        *(uint128_t *)&local_1578[16] = v33;
                        *(uint128_t *)&local_1578[32] = v31;
                        *(uint128_t *)&local_1578[48] = v35;
                        *(uint128_t *)&local_1578[64] = v47;
                        v48 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v47, v47, 2, 0, 5, 7)), u128(0x3f800000, 0x0), v_fmul32x4(v41, v_shuffle32x4(v47, v47, 1, 2, 4, 7)));
                        v49 = v_shuffle32x4(v_fmul32x4(v48, v48), 0, 0, 1, 2, 7);
                        v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
                        v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
                        v52 = rsqrtps(v51);
                        *(uint128_t *)&local_1578[80] = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v51) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v52, v52), v51), u128(0x3f0000003f000000, 0x3f0000003f000000)), v52, v52), v48);
                        sub_1424e9600(local_13c8, local_1578);
                        v27 = *(uint32_u *)&local_13c8[4];
                        continue;
                    }
                }
                v53 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
                v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
                v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
                v56 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)(v3 + 80), v32), v36), 0, 0, 1, 2, 7);
                v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
                v58 = rcpps(v55);
                v59 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v58, v55, u128(0xbf800000bf800000, 0xbf800000bf800000))), v58, v58), v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7)));
                if ((v_fcmp_ugt32x4(0, v59) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    v27 = *(uint32_u *)&local_13c8[4];
                } else if (((uint8_t)(v_fcmp_olt32x4(v25, v31) >> 64) & 1) == 0) {
                    v27 = *(uint32_u *)&local_13c8[4];
                } else if ((uint8_t)movemask32x4(v_fcmp_ugt32x4(v59, u128(0x3f8000003f800000, 0x3f8000003f800000))) != 0) {
                    v27 = *(uint32_u *)&local_13c8[4];
                } else {
                    local_15a8 = v32;
                    local_1598 = v33;
                    v27 = *(uint32_u *)&local_13c8[4];
                    v25 = v31;
                }
            }
        } while (v27 != 0);
        v26 = v_fmul32x4(v_fadd32x4(local_15a8, local_1598), u128(0x3f0000003f000000, 0x3f0000003f000000));
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v25, 0)) & 7) == 0) {
        local_1448 = u128(0x3f800000, 0x0);
        sub_1424e8b10(local_1578, a1, &local_1448);
        v25 = u128(0x3f800000, 0x0);
        v26 = *(uint128_t *)local_1578;
    }
    v60 = local_1588;
    *(v256_u *)&local_1578[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_1578 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1578[32] = 0xffffffff00000000;
    *(uint16_u *)&local_1578[40] = 0xffff;
    local_1458 = v60;
    v61 = sub_141f80350(a1, a2, &local_1458, 1.0f, local_1578);
    if ((uint8_t)v61 != 0) {
        v62 = (uint32_t)v25;
        v63 = *(uint128_t *)&local_1578[96];
        v64 = *(uint128_t *)&local_1578[128];
        v65 = *(uint128_t *)&local_1578[112];
        v66 = *(uint128_t *)&local_1578[16];
        v67 = *(uint128_t *)local_1578;
        v68 = v66 ^ u128(0x8000000080000000, 0x8000000080000000);
        local_14a8 = v68;
        local_1498 = v_fmuladd32x4(v65, v_shuffle32x4(v25, v25, 2, 2, 6, 6), v_fmuladd32x4(v64, v_shuffle32x4(v25, v25, 1, 1, 5, 5), v_fmul32x4(v63, v_shuffle32x4(v62, v62, 0, 0, 0, 0))));
        sub_1452a8bf0(local_1488, &local_1498, &local_14a8);
        v69 = *(uint128_t *)local_1488;
        v70 = (uint32_t)v63;
        v71 = *(uint128_t *)&local_1488[16];
        v72 = *(uint128_t *)&local_1488[32];
        v73 = (uint32_t)v64;
        v74 = (uint32_t)v65;
        v75 = v_shuffle32x4(v_fmul32x4(v66, v64), 0, 0, 1, 2, 7);
        v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
        v77 = v_fmuladd32x4(v72, v_shuffle32x4(v63, v63, 2, 2, 6, 6), v_fmuladd32x4(v71, v_shuffle32x4(v63, v63, 1, 1, 5, 5), v_fmul32x4(v69, v_shuffle32x4(v70, v70, 0, 0, 0, 0))));
        v78 = v_fmuladd32x4(v72, v_shuffle32x4(v64, v64, 2, 2, 6, 6), v_fmuladd32x4(v71, v_shuffle32x4(v64, v64, 1, 1, 5, 5), v_fmul32x4(v69, v_shuffle32x4(v73, v73, 0, 0, 0, 0))));
        v79 = v_fmuladd32x4(v72, v_shuffle32x4(v65, v65, 2, 2, 6, 6), v_fmuladd32x4(v71, v_shuffle32x4(v65, v65, 1, 1, 5, 5), v_fmul32x4(v69, v_shuffle32x4(v74, v74, 0, 0, 0, 0))));
        v80 = v_fneg32x4(v66);
        v81 = v_fmuladd32x4(v80, v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7)), v64);
        v82 = v_shuffle32x4(v_fmul32x4(v81, v81), 0, 0, 1, 2, 7);
        v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
        v84 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
        v85 = rsqrtps(v84);
        v86 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v84) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v85, v85), v84), u128(0x3f0000003f000000, 0x3f0000003f000000)), v85, v85), v81);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v86)) & 7) != 0) {
            v87 = v_shuffle32x4(v_fmul32x4(v78, v66), 0, 0, 1, 2, 7);
            v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
            v89 = v_fmuladd32x4(v80, v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7)), v78);
            v90 = v_shuffle32x4(v_fmul32x4(v89, v89), 0, 0, 1, 2, 7);
            v91 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
            v92 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
            v93 = rsqrtps(v92);
            v94 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v92) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v93, v93), v92), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v93, v93), v89);
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v94)) & 7) != 0) {
                local_14c8 = v86;
                local_14b8 = v94;
                sub_1452a8bf0(local_13f8, &local_14b8, &local_14c8);
                v95 = *(uint128_t *)local_13f8;
                v96 = *(uint128_t *)&local_13f8[16];
                v97 = (uint32_t)v77;
                v98 = *(uint128_t *)&local_13f8[32];
                v99 = (uint32_t)v78;
                v100 = (uint32_t)v79;
                v77 = v_fmuladd32x4(v98, v_shuffle32x4(v77, v77, 2, 2, 6, 6), v_fmuladd32x4(v96, v_shuffle32x4(v77, v77, 1, 1, 5, 5), v_fmul32x4(v95, v_shuffle32x4(v97, v97, 0, 0, 0, 0))));
                v78 = v_fmuladd32x4(v98, v_shuffle32x4(v78, v78, 2, 2, 6, 6), v_fmuladd32x4(v96, v_shuffle32x4(v78, v78, 1, 1, 5, 5), v_fmul32x4(v95, v_shuffle32x4(v99, v99, 0, 0, 0, 0))));
                v79 = v_fmuladd32x4(v98, v_shuffle32x4(v79, v79, 2, 2, 6, 6), v_fmuladd32x4(v96, v_shuffle32x4(v79, v79, 1, 1, 5, 5), v_fmul32x4(v95, v_shuffle32x4(v100, v100, 0, 0, 0, 0))));
            }
        }
        v101 = local_1588;
        v102 = (uint32_t)v26;
        v103 = v_shuffle32x4(v_fmul32x4(v66, v_fmuladd32x4(v79, v_shuffle32x4(v26, v26, 2, 2, 6, 6), v_fmuladd32x4(v78, v_shuffle32x4(v26, v26, 1, 1, 5, 5), v_fmuladd32x4(v77, v_shuffle32x4(v102, v102, 0, 0, 0, 0), v_fsub32x4(v101, v67))))), 0, 0, 1, 2, 7);
        v104 = v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7));
        v105 = (struct s_143d6d040_0 *)sub_14515d910(a1->f0x9c_32);
        if (v105 != NULL) {
            sub_143d6d040(v105);
        }
        *(uint128_t *)a2 = v77;
        *(uint128_t *)v2 = v78;
        *(uint128_t *)v4 = v79;
        *(uint128_t *)v5 = v_fmuladd32x4(v68, v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7)), v101);
        a2->f0x79_8 = 0;
    }
    *(uint32_u *)&local_13c8[4] = 0;
    v106 = *(ptr_u *)&local_13c8[16];
    if (((v106 == NULL) | ((void *)local_13a8 == v106)) == 0) {
        sub_144d9c130(v106);
    }
    return v61;
}

void sub_1424e9600(struct s_1424e9600_0 *a1, struct s_1424e9600_1 *a2)
{
    void *v1, *v3, *v8, *v12, *v17, *v19, *v22, *v24, *v27, *v28;
    uint32_t v2, v9, v11, v13, v20, v21;
    float v4;
    uint64_t v5, v7, v10, v14, v18, v23, v29;
    int64_t v6;
    v256_t v15, v16, v25, v26, v30, v31;

    v1 = (void *)a1->f0x10_64;
    v2 = a1->f0x4_32;
    if (v2 == 0) {
        v3 = v1;
    } else {
        v4 = a2->f0x58_f32;
        v5 = v2;
        v3 = v1;
        v6 = v2;
        do {
            v7 = v5 >> 1;
            v8 = v3 + ((v7 + (v5 & 0xfffffffffffffffe)) << 5);
            if (v4 > *(float_u *)(v8 + 88)) {
                v5 = v7;
            } else {
                v5 = ~v7 + v6;
                v3 = v8 + 96;
            }
            v6 = v5;
        } while (v6 > 0);
    }
    v9 = a1->f0x0_32;
    if ((uint64_t)v2 * 96 + (uint64_t)v1 == (uint64_t)v3) {
        if (v2 != v9) {
            v10 = v2;
        } else {
            v11 = (v2 > 1 ? v2 >> 1 : 1) + v2;
            if (v11 > 50) {
                v12 = (void *)sub_144d9c140(16, ((uint64_t)v11 << 5) + ((uint64_t)v11 << 6));
                v13 = a1->f0x4_32;
                v1 = (void *)a1->f0x10_64;
            } else {
                v13 = v2;
                v12 = (void *)a1 + 32;
            }
            if (v13 != 0) {
                v14 = v13;
                memcpy(v12, v1, (v14 << 5) + (v14 << 6));
                v1 = (void *)a1->f0x10_64;
            }
            if (((v1 == NULL) | ((uint64_t)a1 + 32 == (uint64_t)v1)) == 0) {
                sub_144d9c130(v1);
            }
            a1->f0x10_64 = (uint64_t)v12;
            a1->f0x0_32 = v11;
            v10 = a1->f0x4_32;
            v1 = v12;
        }
        a1->f0x4_32 = (uint32_t)v10 + 1;
        v15 = *(v256_u *)a2;
        v16 = *(v256_u *)((void *)a2 + 32);
        v17 = v1 + v10 * 96;
        *(v256_u *)(v17 + 64) = *(v256_u *)((void *)a2 + 64);
        *(v256_u *)(v17 + 32) = v16;
        *(v256_u *)v17 = v15;
    } else {
        if (v2 != v9) {
            v18 = v2;
            v19 = v1;
        } else {
            v20 = (v2 > 1 ? v2 >> 1 : 1) + v2;
            if (v20 > 50) {
                v19 = (void *)sub_144d9c140(16, ((uint64_t)v20 << 5) + ((uint64_t)v20 << 6));
                v21 = a1->f0x4_32;
                v22 = (void *)a1->f0x10_64;
            } else {
                v21 = v2;
                v19 = (void *)a1 + 32;
                v22 = v1;
            }
            if (v21 != 0) {
                v23 = v21;
                memcpy(v19, v22, (v23 << 5) + (v23 << 6));
                v22 = (void *)a1->f0x10_64;
            }
            if (((v22 == NULL) | ((uint64_t)a1 + 32 == (uint64_t)v22)) == 0) {
                sub_144d9c130(v22);
            }
            a1->f0x10_64 = (uint64_t)v19;
            a1->f0x0_32 = v20;
            v18 = a1->f0x4_32;
        }
        v24 = v19 + (uint64_t)((uint32_t)v18 - 1) * 96;
        v25 = *(v256_u *)v24;
        v26 = *(v256_u *)(v24 + 32);
        v27 = v19 + v18 * 96;
        v28 = v19 + (uint64_t)((uint32_t)(((uint64_t)v3 - (uint64_t)v1) >> 5) * 0xaaaaaaab) * 96;
        *(v256_u *)(v27 + 64) = *(v256_u *)(v24 + 64);
        *(v256_u *)(v27 + 32) = v26;
        *(v256_u *)v27 = v25;
        v29 = (uint64_t)v27 - (uint64_t)v28 - 96;
        memmove(v27 - v29, v28, v29);
        a1->f0x4_32 = a1->f0x4_32 + 1;
        v30 = *(v256_u *)a2;
        v31 = *(v256_u *)((void *)a2 + 32);
        *(v256_u *)(v28 + 64) = *(v256_u *)((void *)a2 + 64);
        *(v256_u *)v28 = v30;
        *(v256_u *)(v28 + 32) = v31;
    }
    return;
}
