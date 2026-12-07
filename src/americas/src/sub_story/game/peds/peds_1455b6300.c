#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1455b6300.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_140073ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_1455b6300(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint64_t a8, uint32_t a9, uint32_t a10, uint64_t a11)
{
    void *v1, *v2, *v9, *v11, *v13, *v15, *v17, *v19, *v33, *v36, *v55, *v56, *v57;
    struct s_1455b6300_43 *v3;
    uint32_t v4, v5, v6, v21, v23, v32, v38, v40, v63, v64;
    struct s_1455b6300_42 *v7;
    int8_t v8, v10, v12, v14, v16, v18, v20, v35, v37;
    uint64_t v22, v29, v30, v34, v39, v43, v45, v48, v50, v53, v54, v66;
    uint128_t v24, v25, v26, v27, v28, v31, v42, v47, v52, v58, v59, v60, v61, v62, v65;
    struct s_1455b6300_39 *v41;
    struct s_1455b6300_37 *v44;
    struct s_1455b6300_40 *v46;
    struct s_1455b6300_38 *v49;
    struct s_1455b6300_41 *v51;

    v1 = (void *)a6;
    v2 = (void *)a5;
    v3 = (struct s_1455b6300_43 *)a11;
    v4 = a7;
    v5 = a9;
    v6 = a10;
    v7 = (struct s_1455b6300_42 *)a8;
    v8 = v7->f0x11_8;
    if (v8 == 255) {
        v9 = NULL;
    } else {
        v9 = *(ptr_u *)(v7->f0x8_64 + (uint64_t)v8 * 40 + 8);
    }
    v10 = v7->f0x12_8;
    if (v10 == 255) {
        v11 = NULL;
    } else {
        v11 = *(ptr_u *)(v7->f0x8_64 + (uint64_t)v10 * 40 + 8);
    }
    v12 = v7->f0x13_8;
    if (v12 == 255) {
        v13 = NULL;
    } else {
        v13 = *(ptr_u *)(v7->f0x8_64 + (uint64_t)v12 * 40 + 8);
    }
    v14 = v7->f0x15_8;
    if (v14 == 255) {
        v15 = NULL;
    } else {
        v15 = *(ptr_u *)(v7->f0x8_64 + (uint64_t)v14 * 40 + 8);
    }
    v16 = v7->f0x16_8;
    if (v16 == 255) {
        v17 = NULL;
    } else {
        v17 = *(ptr_u *)(v7->f0x8_64 + (uint64_t)v16 * 40 + 8);
    }
    v18 = v7->f0x17_8;
    if (v18 == 255) {
        v19 = NULL;
    } else {
        v19 = *(ptr_u *)(v7->f0x8_64 + (uint64_t)v18 * 40 + 8);
    }
    v20 = v7->f0x10_8;
    if (v20 == 255) {
        v21 = 0;
    } else {
        v22 = v7->f0x8_64 + (uint64_t)v20 * 40;
        v21 = (uint32_t)((*(uint32_u *)(v22 + 20) * (uint64_t)*(uint32_u *)(v22 + 4)) >> 2);
    }
    v23 = v6 - v5;
    if (__builtin_expect(!!(v6 > v5), 0)) {
        v24 = v21;
        v25 = v3->f0x0_32;
        v26 = v3->f0x4_32;
        v27 = v3->f0x8_32;
        v28 = v5 << 2;
        v29 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
        v30 = (uint64_t)v5 << 4;
        v31 = v_shuffle32x4(v28, v28, 0, 0, 0, 0) | u128(0x300000002, 0x100000000);
        v32 = v4;
        for (;;) {
            v33 = v19 + v30;
            v34 = *(uint32_u *)(v33 + 12);
            v35 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            if (__builtin_expect(!!(v35 == 0), 0)) {
                sub_1455db994();
                v36 = (void *)*(uint64_t __seg_gs *)0x58;
                v37 = *(uint8_t *)(*(uint64_u *)(v36 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            } else {
                v37 = v35;
            }
            v38 = *(uint32_u *)v29;
            if (((uint8_t)v38 & 6) != 0) {
                v39 = 300;
                v40 = v38;
            } else {
                if (v37 == 0) {
                    sub_1455db994();
                    v41 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v40 = *(uint32_u *)v29;
                    v37 = v41->f0x8_8;
                } else {
                    v40 = v38;
                }
                v39 = (uint64_t)((v40 & 0x20) >> 5 << 7) + 172;
            }
            v42 = *(uint32_u *)((void *)&g_14a15e080 + v39 + (v34 << 2));
            v43 = *(uint32_u *)(v33 + 8);
            if (v37 == 0) {
                sub_1455db994();
                v44 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v40 = *(uint32_u *)v29;
                v37 = v44->f0x8_8;
            }
            if (((uint8_t)v40 & 6) != 0) {
                v45 = 300;
            } else {
                if (v37 == 0) {
                    sub_1455db994();
                    v46 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v40 = *(uint32_u *)v29;
                    v37 = v46->f0x8_8;
                }
                v45 = (uint64_t)((v40 & 0x20) >> 5 << 7) + 172;
            }
            v47 = *(uint32_u *)((void *)&g_14a15e080 + v45 + (v43 << 2));
            v48 = *(uint32_u *)(v33 + 4);
            if (v37 == 0) {
                sub_1455db994();
                v49 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v40 = *(uint32_u *)v29;
                v37 = v49->f0x8_8;
            }
            if (((uint8_t)v40 & 6) != 0) {
                v50 = 300;
            } else {
                if (v37 == 0) {
                    sub_1455db994();
                    v51 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v40 = *(uint32_u *)v29;
                    v37 = v51->f0x8_8;
                }
                v50 = (uint64_t)((v40 & 0x20) >> 5 << 7) + 172;
            }
            v52 = *(uint32_u *)((void *)&g_14a15e080 + v50 + (v48 << 2));
            v53 = *(uint32_u *)v33;
            if (v37 == 0) {
                sub_1455db994();
                v40 = *(uint32_u *)v29;
            }
            if (((uint8_t)v40 & 6) != 0) {
                v54 = 300;
            } else {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v40 = *(uint32_u *)v29;
                }
                v54 = (uint64_t)((v40 & 0x20) >> 5 << 7) + 172;
            }
            v55 = v11 + v30;
            v56 = v13 + v30;
            v57 = v9 + v30;
            v58 = v_fsub32x4(*(uint128_t *)v55, v_shuffle32x4(v26, v26, 0, 0, 0, 0));
            v59 = v_fsub32x4(*(uint128_t *)v56, v_shuffle32x4(v27, v27, 0, 0, 0, 0));
            v60 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)((void *)&g_14a15e080 + v54 + (v53 << 2)), v52, 0, 4, 2, 3), v47, 0, 1, 4, 3), v42, 0, 1, 2, 4), *(uint128_u *)(v17 + v30), u128(0x41a0000041a00000, 0x41a0000041a00000));
            v61 = v_fsub32x4(*(uint128_t *)v57, v_shuffle32x4(v25, v25, 0, 0, 0, 0));
            v62 = v_fmuladd32x4(v59, v59, v_fmuladd32x4(v58, v58, v_fmul32x4(v61, v61)));
            v63 = movemask32x4(v_fcmp_ole32x4(v62, v_fmul32x4(v60, v60)) & v_sgt32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v31));
            v64 = popcnt32(v63) + v32;
            v65 = *(uint128_t *)(g_1465f2250 + (v63 << 4));
            v66 = (uint64_t)v32 << 2;
            *(uint128_u *)(a1 + v66) = pshufb(v31, v65);
            *(uint128_u *)(a2 + v66) = pshufb(v62, v65);
            *(uint128_u *)(a3 + v66) = pshufb(*(uint128_t *)v57, v65);
            *(uint128_u *)(a4 + v66) = pshufb(*(uint128_t *)v55, v65);
            *(uint128_u *)(v2 + v66) = pshufb(*(uint128_t *)v56, v65);
            *(uint128_u *)(v1 + v66) = pshufb(*(uint128_t *)(v15 + v30), v65);
            if (__builtin_expect(!!(v23 == 1), 1)) {
                return v64;
            }
            v30 = v30 + 16;
            v31 = v_add32x4(v31, u128(0x400000004, 0x400000004));
            v32 = v64;
            v23 = v23 - 1;
        }
    }
    return v4;
}
