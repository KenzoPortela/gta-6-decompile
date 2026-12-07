#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1420956e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea70.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117f00.h"
#include "americas/src/sub_story/game/camera/camera_1404d7ff0.h"
#include "americas/src/sub_story/game/control/control_1409f3640.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f37d70.h"
#include "americas/src/sub_story/game/network/network_1452d2830.h"
#include "americas/src/sub_story/game/peds/peds_145406060.h"

int32_t sub_1420956e0(struct s_1420956e0_0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    uint64_t v1, v11;
    struct s_1452d2830_0 *v2;
    struct s_1420956e0_32 *v3;
    void *v4, *v9, *v14, *v62;
    uint32_t v5, v6, v10;
    struct s_1420956e0_33 *v7;
    int32_t v8;
    struct s_1420956e0_34 *v12;
    uint128_t v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31,
        v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50,
        v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61;
    uint8_t local_1e8[16];
    uint8_t local_1d8[256];

    v1 = sub_144e258f0(a1);
    v2 = (struct s_1452d2830_0 *)sub_145406060(a1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = *(ptr_u *)&g_14ab7ee48;
    v4 = (void *)v3->f0x8_64;
    v5 = ((*(uint32_u *)&g_14abcc4c4 & 0x3f) << 22) | (a2 & 0x3fffff);
    v6 = v3->f0x0_32;
    v7 = (struct s_1420956e0_33 *)sub_144f37d70(v6, v4, v5, a3);
    if (v7 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_1404d7ff0(v7->f0x145_8) == 0) {
        return 0;
    }
    *(ptr_u *)&local_1e8[8] = local_1d8;
    *(uint64_u *)local_1e8 = 32;
    sub_1409f3ac0(v6, v4, v5, a3, local_1e8);
    v8 = *(uint32_u *)&local_1e8[4];
    v9 = *(ptr_u *)&local_1e8[8];
    if (v8 < 1) {
        v10 = 0;
    } else {
        v11 = 0;
        v10 = 0;
        do {
            v12 = *(ptr_u *)(v9 + (v11 << 3));
            if ((uint8_t)sub_1452d2830(v2, v12) == 0) goto continue_b10;
            if ((int32_t)v10 > 128) break;
            v13 = *(uint128_t *)((void *)v12 + 112);
            v14 = (void *)v12->f0x20_64;
            v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v13, v13, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v16 = v_fmuladd32x4(v_shuffle64x2(v15, v15, 1, 3), 0x4200000042000000, v13);
            if (v14 == NULL) {
                v17 = *(uint128_t *)(v1 + 128);
                v18 = *(uint128_t *)(v1 + 80);
                v19 = *(uint128_t *)(v1 + 96);
                v20 = *(uint128_t *)(v1 + 112);
                v21 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v17, v17, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v22 = v_shuffle32x4(v18, v20, 0, 4, 1, 5);
                v23 = v_fadd32x4(v16, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v21, v21, 1, 3)), 0x4200000042000000, v_fneg32x4(v17)));
                v24 = v_shuffle32x4(v19, 0, 0, 4, 1, 5);
                v25 = (uint32_t)v23;
                v26 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v18, v20, 2, 6, 3, 7), v_shuffle32x4(v19, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v23, v23, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v22, v24, 2, 6, 3, 7), v_shuffle32x4(v23, v23, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_shuffle32x4(v22, v24, 0, 4, 1, 5))));
                v27 = v_fadd32x4(v26, u128(0xbf000000bf000000, 0xbf000000bf000000));
                v28 = v_fadd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v26);
            } else {
                v29 = *(uint128_t *)(v1 + 128);
                v30 = *(uint128_t *)(v1 + 96);
                v31 = *(uint128_t *)(v1 + 80);
                v32 = *(uint128_t *)(v1 + 112);
                v33 = v12->f0x58_32;
                v34 = v12->f0x68_32;
                v35 = *(uint128_t *)(v14 + 48);
                v36 = *(uint128_t *)(v14 + 64);
                v37 = v_shuffle32x4(v31, v32, 0, 4, 1, 5);
                v38 = v_shuffle32x4(v30, 0, 0, 4, 1, 5);
                v39 = v_shuffle32x4(v_shuffle32x4(v31, v32, 2, 6, 3, 7), v_shuffle32x4(v30, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                v40 = v_shuffle32x4(v37, v38, 2, 6, 3, 7);
                v41 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v29, v29, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v42 = v_fmuladd32x4(v_shuffle64x2(v41, v41, 1, 3), 0x4200000042000000, v29);
                v43 = v_shuffle32x4(v37, v38, 0, 4, 1, 5);
                v44 = (uint32_t)v42;
                v45 = v12->f0x40_32;
                v46 = v12->f0x48_32;
                v47 = v12->f0x44_32;
                v48 = v12->f0x50_32;
                v49 = v_fmuladd32x4(v39, v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_fmuladd32x4(v40, v_shuffle32x4(v47, v47, 0, 0, 0, 0), v_fmul32x4(v43, v_shuffle32x4(v45, v45, 0, 0, 0, 0))));
                v50 = v12->f0x54_32;
                v51 = v12->f0x60_32;
                v52 = v_fmuladd32x4(v39, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fmuladd32x4(v40, v_shuffle32x4(v50, v50, 0, 0, 0, 0), v_fmul32x4(v43, v_shuffle32x4(v48, v48, 0, 0, 0, 0))));
                v53 = v12->f0x64_32;
                v54 = (uint32_t)v16;
                v55 = v_fmuladd32x4(v39, v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmuladd32x4(v40, v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_fmul32x4(v43, v_shuffle32x4(v51, v51, 0, 0, 0, 0))));
                v56 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v36, v35));
                v57 = (uint32_t)v56;
                v58 = v_fmuladd32x4(v55, v_shuffle32x4(v56, v56, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v52), v_shuffle32x4(v56, v56, 1, 1, 5, 5), v_fmuladd32x4(v_fneg32x4(v49), v_shuffle32x4(v57, v57, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v39), v_shuffle32x4(v16, v16, 2, 2, 6, 6), v_fmuladd32x4(v_fneg32x4(v40), v_shuffle32x4(v16, v16, 1, 1, 5, 5), v_fmuladd32x4(v_fneg32x4(v43), v_shuffle32x4(v54, v54, 0, 0, 0, 0), v_fmuladd32x4(v39, v_shuffle32x4(v42, v42, 2, 2, 6, 6), v_fmuladd32x4(v40, v_shuffle32x4(v42, v42, 1, 1, 5, 5), v_fmul32x4(v43, v_shuffle32x4(v44, v44, 0, 0, 0, 0)))))))))));
                v59 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v36, v35));
                v60 = (uint32_t)v59;
                v61 = v_fmuladd32x4(v55 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v59, v59, 2, 2, 6, 6), v_fmuladd32x4(v52 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v59, v59, 1, 1, 5, 5), v_fmul32x4(v49 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v60, v60, 0, 0, 0, 0))));
                v27 = v_fsub32x4(v58, v61);
                v28 = v_fadd32x4(v58, v61);
            }
            v62 = a4 + ((int64_t)(int32_t)v10 << 5);
            *(uint128_t *)v62 = v27;
            *(uint128_t *)(v62 + 16) = v28;
            v10 = v10 + 1;
        continue_b10:
            v11 = v11 + 1;
        } while ((uint64_t)v8 != v11);
    }
    *(uint32_u *)&local_1e8[4] = 0;
    if ((void *)local_1d8 != v9 && v9 != NULL) {
        sub_144d9c130(v9);
    }
    return v10;
}
