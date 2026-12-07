#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141fc42f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140263e80.h"

int32_t sub_141fc42f0(uint32_t a1, void *a2, uint64_t a3, void *a4)
{
    struct s_141fc42f0_32 *v1;
    uint64_t v2, v23, v26, v29, v32, v33;
    uint32_t v3, v4, v6, v7, v9, v10, v11, v12, v13, v15, v18, v20, v21, v22, v24, v25, v27, v28, v30,
        v35, v36;
    void *v5, *v8, *v16, *v19, *v31;
    uint128_t v14, v17;
    bool v34;
    uint32_t local_58;
    uint32_t local_54;
    uint64_t local_50;
    uint64_t local_48;

    v1 = *(ptr_u *)&g_14abb6918;
    v2 = v1->f0x0_64;
    v3 = v1->f0x8_32;
    v4 = ((uint64_t)a4 - v2) / v3;
    if (__builtin_expect(!!(a1 == 0), 1)) {
        return 0;
    }
    v5 = (void *)v1->f0x28_64;
    v6 = a1 - 1;
    v7 = v4 & 0x1ffff;
    local_48 = v7;
    v8 = v5 + ((uint64_t)v7 << 2);
    v9 = *(uint32_u *)v8 & 0xfffe0000;
    local_50 = (uint64_t)v5;
    local_54 = v9;
    v10 = v9 | v7;
    v11 = ((v10 >> 16) ^ v10) * 0x85ebca6b;
    v12 = ((v11 >> 13) ^ v11) * 0xc2b2ae35;
    v13 = (v12 >> 16) ^ v12;
    v14 = (uint8_t)v13 & 0x7f;
    v15 = (v13 >> 7) & v6;
    for (;;) {
        v16 = a2 + (uint64_t)v15 * 656;
        v17 = *(uint128_t *)v16;
        v18 = movemask8x16(v_eq8x16(v17, v_shuffle8x16(v14, v14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v18 != 0) {
            v19 = v16 + 16;
            v20 = (uint16_t)v18;
            do {
                v21 = ctz32(v20);
                local_58 = v20;
                v22 = *(uint32_u *)(v19 + (uint64_t)v21 * 40 + 16);
                if (__builtin_expect(!!(v22 == 0x1ffff), 0)) {
                    v23 = 0;
                } else {
                    v24 = v22 & 0x1ffff;
                    v25 = *(uint32_u *)(v5 + ((uint64_t)v24 << 2));
                    if ((~v25 & v1->f0x30_32) != 0) {
                        v23 = 0;
                    } else if ((v25 & 0x7fe0000) != (v22 & 0xfffe0000)) {
                        v23 = 0;
                    } else {
                        v23 = v24 * v3 + v2;
                    }
                }
                if (v10 == 0x1ffff) {
                    v26 = 0;
                } else {
                    v27 = *(uint32_u *)v8;
                    if (__builtin_expect(!!((~v27 & v1->f0x30_32) != 0), 1)) {
                        v26 = 0;
                    } else if ((v27 & 0x7fe0000) != v9) {
                        v26 = 0;
                    } else {
                        v26 = v3 * v7 + v2;
                    }
                }
                if (v23 != v26) goto continue_141fc44e3;
                v28 = (v15 << 4) | v21;
                if (v28 == -1) {
                    return 0;
                }
                v29 = (uint64_t)a2 + (uint64_t)(v28 >> 4) * 656 + (uint64_t)(v21 & 0xf) * 40;
                v30 = *(uint32_u *)(v29 + 44);
                if (v30 == 0) {
                    return 0;
                }
                v31 = *(ptr_u *)(v29 + 48);
                v32 = (uint64_t)v30 << 5;
                v33 = 0;
                do {
                    v34 = sub_140263e80(*(uint64_u *)(v31 + v33)) == a3;
                    v35 = (__clobbered_r10 & 0xffffffffffffff00) | (uint8_t)v34;
                    if (__builtin_expect(!!(v34), 1)) {
                        return v35;
                    }
                    v33 = v33 + 32;
                } while (v32 != v33);
                return v35;
            continue_141fc44e3:
                v36 = (v20 - 1) & v20;
                v20 = v36;
            } while (v20 != 0);
        }
        if (movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0)) != 0) break;
        v15 = (v15 + 1) & v6;
    }
    return 0;
}
