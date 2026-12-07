#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1440b3da0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1440b3da0(void *a1, struct s_1440b3da0_1 *a2)
{
    uint32_t v1, v3, v4, v5, v8, v9, v10, v11, v12, v13, v16, v17, v18, v19, v20, v21, v24, v25, v26,
        v27, v28, v29, v32, v33, v34, v35;
    void *v2, *v6, *v14, *v22, *v30;
    uint128_t v7, v15, v23, v31;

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
    v4 = 0xb0d264;
    for (;;) {
        v5 = v4 & v3;
        v6 = v2 + (uint64_t)v5 * 80;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, u128(0x2525252525252525, 0x2525252525252525)));
        if (v8 != 0) {
            v9 = (uint16_t)v8;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(v6 + ((uint64_t)v10 << 2) + 16) != 0x931119c0) goto continue_1440b3e38;
                if ((v10 | (v5 << 4)) == -1) goto break_1440b3e60;
                *(uint8_t *)a1 = *(uint8_t *)a1 | 1;
                goto break_1440b3e60;
            continue_1440b3e38:
                v11 = (v9 - 1) & v9;
                v9 = v11;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
        v4 = v5 + 1;
    }
break_1440b3e60:
    v12 = 0x1362e4c;
    for (;;) {
        v13 = v12 & v3;
        v14 = v2 + (uint64_t)v13 * 80;
        v15 = *(uint128_t *)v14;
        v16 = movemask8x16(v_eq8x16(v15, u128(0x202020202020202, 0x202020202020202)));
        if (v16 != 0) {
            v17 = (uint16_t)v16;
            do {
                v18 = ctz32(v17);
                if (*(uint32_u *)(v14 + ((uint64_t)v18 << 2) + 16) != 0x18a68431) goto continue_1440b3ea2;
                if ((v18 | (v13 << 4)) == -1) goto break_1440b3eca;
                *(uint8_t *)a1 = *(uint8_t *)a1 | 2;
                goto break_1440b3eca;
            continue_1440b3ea2:
                v19 = (v17 - 1) & v17;
                v17 = v19;
            } while (v17 != 0);
        }
        if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
        v12 = v13 + 1;
    }
break_1440b3eca:
    v20 = 0x11b6b3c;
    for (;;) {
        v21 = v20 & v3;
        v22 = v2 + (uint64_t)v21 * 80;
        v23 = *(uint128_t *)v22;
        v24 = movemask8x16(v_eq8x16(v23, u128(0xc0c0c0c0c0c0c0c, 0xc0c0c0c0c0c0c0c)));
        if (v24 != 0) {
            v25 = (uint16_t)v24;
            do {
                v26 = ctz32(v25);
                if (*(uint32_u *)(v22 + ((uint64_t)v26 << 2) + 16) != 0x349edf8c) goto continue_1440b3f0c;
                if ((v26 | (v21 << 4)) == -1) goto break_1440b3f34;
                *(uint8_t *)a1 = *(uint8_t *)a1 | 4;
                goto break_1440b3f34;
            continue_1440b3f0c:
                v27 = (v25 - 1) & v25;
                v25 = v27;
            } while (v25 != 0);
        }
        if (movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0)) != 0) break;
        v20 = v21 + 1;
    }
break_1440b3f34:
    v28 = 0xe3fcd;
    for (;;) {
        v29 = v28 & v3;
        v30 = v2 + (uint64_t)v29 * 80;
        v31 = *(uint128_t *)v30;
        v32 = movemask8x16(v_eq8x16(v31, u128(0x1111111111111111, 0x1111111111111111)));
        if (v32 != 0) {
            v33 = (uint16_t)v32;
            do {
                v34 = ctz32(v33);
                if (*(uint32_u *)(v30 + ((uint64_t)v34 << 2) + 16) != 0x66593d26) goto continue_1440b3f76;
                if ((v34 | (v29 << 4)) == -1) {
                    return;
                }
                *(uint8_t *)a1 = *(uint8_t *)a1 | 8;
                return;
            continue_1440b3f76:
                v35 = (v33 - 1) & v33;
                v33 = v35;
            } while (v33 != 0);
        }
        if (movemask8x16(v_select8x16(v31, v_neg8x16(v31), v31) & v_ne8x16(v31, 0)) != 0) break;
        v28 = v29 + 1;
    }
    return;
}
