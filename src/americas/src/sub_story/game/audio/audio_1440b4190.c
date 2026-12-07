#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1440b4190.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1440b4190(void *a1, struct s_1440b4190_1 *a2)
{
    uint32_t v1, v3, v4, v5, v8, v9, v10, v11, v12, v13, v16, v17, v18, v19, v20, v21, v24, v25, v26,
        v27, v28, v29, v32, v33, v34, v35, v36, v37, v40, v41, v42, v43, v44, v45, v48, v49, v50, v51;
    void *v2, *v6, *v14, *v22, *v30, *v38, *v46;
    uint128_t v7, v15, v23, v31, v39, v47;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint8_t *)a1 = 0;
    }
    v1 = a2->f0x0_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a2->f0x8_64;
    v3 = v1 - 1;
    v4 = 0xfe116e;
    for (;;) {
        v5 = v4 & v3;
        v6 = v2 + (uint64_t)v5 * 80;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, u128(0x3939393939393939, 0x3939393939393939)));
        if (v8 != 0) {
            v9 = (uint16_t)v8;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(v6 + ((uint64_t)v10 << 2) + 16) != 0xaddd94c) goto continue_1440b4228;
                if ((v10 | (v5 << 4)) == -1) goto break_1440b4250;
                *(uint8_t *)a1 = *(uint8_t *)a1 | 1;
                goto break_1440b4250;
            continue_1440b4228:
                v11 = (v9 - 1) & v9;
                v9 = v11;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
        v4 = v5 + 1;
    }
break_1440b4250:
    v12 = 0x5aeab;
    for (;;) {
        v13 = v12 & v3;
        v14 = v2 + (uint64_t)v13 * 80;
        v15 = *(uint128_t *)v14;
        v16 = movemask8x16(v_eq8x16(v15, u128(0x1c1c1c1c1c1c1c1c, 0x1c1c1c1c1c1c1c1c)));
        if (v16 != 0) {
            v17 = (uint16_t)v16;
            do {
                v18 = ctz32(v17);
                if (*(uint32_u *)(v14 + ((uint64_t)v18 << 2) + 16) != 0xf1c9a1ca) goto continue_1440b4292;
                if ((v18 | (v13 << 4)) == -1) goto break_1440b42ba;
                *(uint8_t *)a1 = *(uint8_t *)a1 | 2;
                goto break_1440b42ba;
            continue_1440b4292:
                v19 = (v17 - 1) & v17;
                v17 = v19;
            } while (v17 != 0);
        }
        if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
        v12 = v13 + 1;
    }
break_1440b42ba:
    v20 = 0x8386a4;
    for (;;) {
        v21 = v20 & v3;
        v22 = v2 + (uint64_t)v21 * 80;
        v23 = *(uint128_t *)v22;
        v24 = movemask8x16(v_eq8x16(v23, u128(0x7474747474747474, 0x7474747474747474)));
        if (v24 != 0) {
            v25 = (uint16_t)v24;
            do {
                v26 = ctz32(v25);
                if (*(uint32_u *)(v22 + ((uint64_t)v26 << 2) + 16) != 0xd57fc8f8) goto continue_1440b42fc;
                if ((v26 | (v21 << 4)) == -1) goto break_1440b4324;
                *(uint8_t *)a1 = *(uint8_t *)a1 | 8;
                goto break_1440b4324;
            continue_1440b42fc:
                v27 = (v25 - 1) & v25;
                v25 = v27;
            } while (v25 != 0);
        }
        if (movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0)) != 0) break;
        v20 = v21 + 1;
    }
break_1440b4324:
    v28 = 0x985052;
    for (;;) {
        v29 = v28 & v3;
        v30 = v2 + (uint64_t)v29 * 80;
        v31 = *(uint128_t *)v30;
        v32 = movemask8x16(v_eq8x16(v31, u128(0x5555555555555555, 0x5555555555555555)));
        if (v32 != 0) {
            v33 = (uint16_t)v32;
            do {
                v34 = ctz32(v33);
                if (*(uint32_u *)(v30 + ((uint64_t)v34 << 2) + 16) != 0x3eb57cc5) goto continue_1440b4366;
                if ((v34 | (v29 << 4)) == -1) goto break_1440b438e;
                *(uint8_t *)a1 = *(uint8_t *)a1 | 0x10;
                goto break_1440b438e;
            continue_1440b4366:
                v35 = (v33 - 1) & v33;
                v33 = v35;
            } while (v33 != 0);
        }
        if (movemask8x16(v_select8x16(v31, v_neg8x16(v31), v31) & v_ne8x16(v31, 0)) != 0) break;
        v28 = v29 + 1;
    }
break_1440b438e:
    v36 = 0x1dba7aa;
    for (;;) {
        v37 = v36 & v3;
        v38 = v2 + (uint64_t)v37 * 80;
        v39 = *(uint128_t *)v38;
        v40 = movemask8x16(v_eq8x16(v39, u128(0x1c1c1c1c1c1c1c1c, 0x1c1c1c1c1c1c1c1c)));
        if (v40 != 0) {
            v41 = (uint16_t)v40;
            do {
                v42 = ctz32(v41);
                if (*(uint32_u *)(v38 + ((uint64_t)v42 << 2) + 16) != 0xcdb4e2e7) goto continue_1440b43c7;
                if ((v42 | (v37 << 4)) == -1) goto break_1440b43ef;
                *(uint8_t *)a1 = *(uint8_t *)a1 | 0x20;
                goto break_1440b43ef;
            continue_1440b43c7:
                v43 = (v41 - 1) & v41;
                v41 = v43;
            } while (v41 != 0);
        }
        if (movemask8x16(v_select8x16(v39, v_neg8x16(v39), v39) & v_ne8x16(v39, 0)) != 0) break;
        v36 = v37 + 1;
    }
break_1440b43ef:
    v44 = 0x8d9a20;
    for (;;) {
        v45 = v44 & v3;
        v46 = v2 + (uint64_t)v45 * 80;
        v47 = *(uint128_t *)v46;
        v48 = movemask8x16(v_eq8x16(v47, u128(0x1919191919191919, 0x1919191919191919)));
        if (v48 != 0) {
            v49 = (uint16_t)v48;
            do {
                v50 = ctz32(v49);
                if (*(uint32_u *)(v46 + ((uint64_t)v50 << 2) + 16) != 0xe7a8cdf1) goto continue_1440b4431;
                if ((v50 | (v45 << 4)) == -1) {
                    return;
                }
                *(uint8_t *)a1 = *(uint8_t *)a1 | 0x40;
                return;
            continue_1440b4431:
                v51 = (v49 - 1) & v49;
                v49 = v51;
            } while (v49 != 0);
        }
        if (movemask8x16(v_select8x16(v47, v_neg8x16(v47), v47) & v_ne8x16(v47, 0)) != 0) break;
        v44 = v45 + 1;
    }
    return;
}
