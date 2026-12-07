#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14213a250.h"
#include "americas/src/sub_story/game/network/network_1407dddc0.h"
#include "americas/src/sub_story/game/audio/audio_144e53080.h"

int8_t sub_14213a250(void *a1, void *a2)
{
    uint128_t v1, v2, v27, v31;
    uint32_t v3, v4, v6, v7, v8, v9, v10, v11, v12, v13, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v28, v29, v32, v33, v34, v35, v36, v37, v38;
    uint64_t v5, v15, v30;
    int16_t v14;
    uint32_t local_a0;
    uint32_t local_9c;
    uint64_t local_98;
    uint32_t local_90;
    uint32_t local_8c;
    uint128_t local_88;
    uint128_t local_78;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)a1;
    local_78 = v_fsub32x4(v2, v1);
    sub_144e532a0(&local_8c, &local_78);
    v3 = local_8c;
    local_88 = v_fadd32x4(v2, v1);
    v4 = v3 / 0x451900;
    ((void (*)(FD_ANYARGS))sub_144e532a0)(&local_90, &local_88,   &v5);
    v6 = local_90;
    v7 = v6 / 0x451900;
    if (__builtin_expect(!!(v4 > v7), 0)) {
        return 1;
    }
    v8 = *(uint32_u *)&g_14a150580;
    v9 = v3 % 0x451900;
    local_98 = v8;
    v10 = v9 / 2128;
    v11 = v10 * 0xf7b0 + v9;
    v12 = v6 % 0x451900;
    v13 = v12 / 2128;
    v14 = v13 * 0xf7b0 + v12;
    v15 = v4;
    v16 = v8;
    v17 = v8 - 1;
    for (;;) {
        if ((uint16_t)v10 > (uint16_t)v13) goto continue_b17;
        v18 = (uint32_t)v15 * 0x451900;
        local_a0 = v18;
        v19 = v10;
        v20 = v18;
        do {
            if ((uint16_t)v11 > v14) goto continue_b16;
            if (v16 == 0) {
                return 0;
            }
            local_9c = v19;
            v21 = (uint32_t)(uint16_t)v19 * 2128 + v20;
            v22 = v11;
            do {
                v23 = (uint16_t)v22 + v21;
                v24 = ((v23 >> 16) ^ v23) * 0x85ebca6b;
                v25 = ((v24 >> 13) ^ v24) * 0xc2b2ae35;
                v26 = (v25 >> 16) ^ v25;
                v27 = (uint8_t)v26 & 0x7f;
                v28 = v26 >> 7;
                for (;;) {
                    v29 = v28 & v17;
                    v30 = (uint64_t)v29 * 80 + (uint64_t)g_14a150590;
                    v31 = *(uint128_t *)v30;
                    v32 = movemask8x16(v_eq8x16(v31, v_shuffle8x16(v27, v27, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (__builtin_expect(!!(v32 != 0), 0)) {
                        v33 = (uint16_t)v32;
                        for (;;) {
                            v34 = ctz32(v33);
                            v35 = *(uint32_u *)(v30 + ((uint64_t)v34 << 2) + 16);
                            if (__builtin_expect(!!(v35 != -1 && v35 == v23), 0)) {
                                if ((v34 | (v29 << 4)) != -1) goto break_14213a403;
                                return 0;
                            }
                            v36 = (v33 - 1) & v33;
                            if (v36 == 0) break;
                            v33 = v36;
                        }
                    }
                    if (__builtin_expect(!!(movemask8x16(v_select8x16(v31, v_neg8x16(v31), v31) & v_ne8x16(v31, 0)) != 0), 0)) {
                        return 0;
                    }
                    v28 = v29 + 1;
                    v17 = v17;
                }
            break_14213a403:
                v37 = v22 + 1;
                v17 = v17;
                v22 = v37;
            } while ((uint16_t)v22 <= v14);
            v19 = local_9c;
            v16 = local_98;
            v20 = local_a0;
        continue_b16:
            v38 = v19 + 1;
            v19 = v38;
        } while ((uint16_t)v19 <= (uint16_t)v13);
    continue_b17:
        v5 = (uint32_t)(v15 + 1);
        if (__builtin_expect(!!((uint32_t)v15 != v7), 0)) {
            v15 = v5;
        } else {
            break;
        }
    }
    return 1;
}
