#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1440b4680.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1440b4680(void *a1, struct s_1440b4680_1 *a2)
{
    uint32_t v1, v3, v4, v5, v8, v9, v10, v11, v12, v13, v16, v17, v18, v19, v20, v21, v24, v25, v26,
        v27, v28, v29, v32, v33, v34, v35, v36, v37, v40, v41, v42, v43, v44, v45, v48, v49, v50, v51,
        v52, v53, v56, v57, v58, v59;
    void *v2, *v6, *v14, *v22, *v30, *v38, *v46, *v54;
    uint128_t v7, v15, v23, v31, v39, v47, v55;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint32_u *)a1 = 0;
    }
    v1 = a2->f0x0_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a2->f0x8_64;
    v3 = v1 - 1;
    v4 = 0x32cfb4;
    for (;;) {
        v5 = v4 & v3;
        v6 = v2 + (uint64_t)v5 * 80;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, u128(0x505050505050505, 0x505050505050505)));
        if (v8 != 0) {
            v9 = (uint16_t)v8;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(v6 + ((uint64_t)v10 << 2) + 16) != 0xf927a63a) goto continue_1440b471b;
                if ((v10 | (v5 << 4)) == -1) goto break_1440b4743;
                *(uint8_t *)a1 = *(uint8_t *)a1 | 1;
                goto break_1440b4743;
            continue_1440b471b:
                v11 = (v9 - 1) & v9;
                v9 = v11;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
        v4 = v5 + 1;
    }
break_1440b4743:
    v12 = 0x980515;
    for (;;) {
        v13 = v12 & v3;
        v14 = v2 + (uint64_t)v13 * 80;
        v15 = *(uint128_t *)v14;
        v16 = movemask8x16(v_eq8x16(v15, u128(0x5d5d5d5d5d5d5d5d, 0x5d5d5d5d5d5d5d5d)));
        if (v16 != 0) {
            v17 = (uint16_t)v16;
            do {
                v18 = ctz32(v17);
                if (*(uint32_u *)(v14 + ((uint64_t)v18 << 2) + 16) != 0x64e12a3f) goto continue_1440b4785;
                if ((v18 | (v13 << 4)) == -1) goto break_1440b47ad;
                *(uint8_t *)a1 = *(uint8_t *)a1 | 2;
                goto break_1440b47ad;
            continue_1440b4785:
                v19 = (v17 - 1) & v17;
                v17 = v19;
            } while (v17 != 0);
        }
        if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
        v12 = v13 + 1;
    }
break_1440b47ad:
    v20 = 0x2a825e;
    for (;;) {
        v21 = v20 & v3;
        v22 = v2 + (uint64_t)v21 * 80;
        v23 = *(uint128_t *)v22;
        v24 = movemask8x16(v_eq8x16(v23, u128(0x1b1b1b1b1b1b1b1b, 0x1b1b1b1b1b1b1b1b)));
        if (v24 != 0) {
            v25 = (uint16_t)v24;
            do {
                v26 = ctz32(v25);
                if (*(uint32_u *)(v22 + ((uint64_t)v26 << 2) + 16) != 0x444c7b04) goto continue_1440b47ef;
                if ((v26 | (v21 << 4)) == -1) goto break_1440b4817;
                *(uint8_t *)a1 = *(uint8_t *)a1 | 4;
                goto break_1440b4817;
            continue_1440b47ef:
                v27 = (v25 - 1) & v25;
                v25 = v27;
            } while (v25 != 0);
        }
        if (movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0)) != 0) break;
        v20 = v21 + 1;
    }
break_1440b4817:
    v28 = 0x874fc9;
    for (;;) {
        v29 = v28 & v3;
        v30 = v2 + (uint64_t)v29 * 80;
        v31 = *(uint128_t *)v30;
        v32 = movemask8x16(v_eq8x16(v31, u128(0x4f4f4f4f4f4f4f4f, 0x4f4f4f4f4f4f4f4f)));
        if (v32 != 0) {
            v33 = (uint16_t)v32;
            do {
                v34 = ctz32(v33);
                if (*(uint32_u *)(v30 + ((uint64_t)v34 << 2) + 16) != 0x6ef24b4) goto continue_1440b4859;
                if ((v34 | (v29 << 4)) == -1) goto break_1440b4881;
                *(uint8_t *)a1 = *(uint8_t *)a1 | 8;
                goto break_1440b4881;
            continue_1440b4859:
                v35 = (v33 - 1) & v33;
                v33 = v35;
            } while (v33 != 0);
        }
        if (movemask8x16(v_select8x16(v31, v_neg8x16(v31), v31) & v_ne8x16(v31, 0)) != 0) break;
        v28 = v29 + 1;
    }
break_1440b4881:
    v36 = 0x12c6eb7;
    for (;;) {
        v37 = v36 & v3;
        v38 = v2 + (uint64_t)v37 * 80;
        v39 = *(uint128_t *)v38;
        v40 = movemask8x16(v_eq8x16(v39, u128(0xa0a0a0a0a0a0a0a, 0xa0a0a0a0a0a0a0a)));
        if (v40 != 0) {
            v41 = (uint16_t)v40;
            do {
                v42 = ctz32(v41);
                if (*(uint32_u *)(v38 + ((uint64_t)v42 << 2) + 16) != 0xded056e5) goto continue_1440b48c3;
                if ((v42 | (v37 << 4)) == -1) goto break_1440b48eb;
                *(uint8_t *)a1 = *(uint8_t *)a1 | 0x10;
                goto break_1440b48eb;
            continue_1440b48c3:
                v43 = (v41 - 1) & v41;
                v41 = v43;
            } while (v41 != 0);
        }
        if (movemask8x16(v_select8x16(v39, v_neg8x16(v39), v39) & v_ne8x16(v39, 0)) != 0) break;
        v36 = v37 + 1;
    }
break_1440b48eb:
    v44 = 0x1eaf4a2;
    for (;;) {
        v45 = v44 & v3;
        v46 = v2 + (uint64_t)v45 * 80;
        v47 = *(uint128_t *)v46;
        v48 = movemask8x16(v_eq8x16(v47, u128(0x7272727272727272, 0x7272727272727272)));
        if (v48 != 0) {
            v49 = (uint16_t)v48;
            do {
                v50 = ctz32(v49);
                if (*(uint32_u *)(v46 + ((uint64_t)v50 << 2) + 16) != 0xe2858ac5) goto continue_1440b492d;
                if ((v50 | (v45 << 4)) == -1) goto break_1440b4955;
                *(uint8_t *)a1 = *(uint8_t *)a1 | 0x20;
                goto break_1440b4955;
            continue_1440b492d:
                v51 = (v49 - 1) & v49;
                v49 = v51;
            } while (v49 != 0);
        }
        if (movemask8x16(v_select8x16(v47, v_neg8x16(v47), v47) & v_ne8x16(v47, 0)) != 0) break;
        v44 = v45 + 1;
    }
break_1440b4955:
    v52 = 0x1b3f057;
    for (;;) {
        v53 = v52 & v3;
        v54 = v2 + (uint64_t)v53 * 80;
        v55 = *(uint128_t *)v54;
        v56 = movemask8x16(v_eq8x16(v55, u128(0x3232323232323232, 0x3232323232323232)));
        if (v56 != 0) {
            v57 = (uint16_t)v56;
            do {
                v58 = ctz32(v57);
                if (*(uint32_u *)(v54 + ((uint64_t)v58 << 2) + 16) != 0x77dc3a60) goto continue_1440b4997;
                if ((v58 | (v53 << 4)) == -1) {
                    return;
                }
                *(uint8_t *)a1 = *(uint8_t *)a1 | 0x40;
                return;
            continue_1440b4997:
                v59 = (v57 - 1) & v57;
                v57 = v59;
            } while (v57 != 0);
        }
        if (movemask8x16(v_select8x16(v55, v_neg8x16(v55), v55) & v_ne8x16(v55, 0)) != 0) break;
        v52 = v53 + 1;
    }
    return;
}
