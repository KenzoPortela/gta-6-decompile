#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144a68100.h"
#include "americas/src/sub_story/game/text/text_140341670.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140794c90.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140c30100.h"
#include "americas/src/sub_story/game/vfx/vfx_140f149a0.h"
#include "americas/src/sub_story/game/camera/camera_144a5b090.h"

void sub_144a68100(uint32_t a1)
{
    uint32_t v1, v20, v39;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v41;
    struct s_140f149a0_0 *v40;

    if (a1 != 8) {
        return;
    }
    v1 = *(uint32_u *)&g_14a04d980;
    if (v1 != 0) {
        v2 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 7);
        v3 = 0;
        do {
            v4 = v3 + (uint64_t)g_14a04d990;
            if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
                *(uint8_t *)v4 = 128;
            }
            v5 = v3 + (uint64_t)g_14a04d991;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = v3 + (uint64_t)g_14a04d992;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v3 + (uint64_t)g_14a04d993;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v3 + (uint64_t)g_14a04d994;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v3 + (uint64_t)g_14a04d995;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v3 + (uint64_t)g_14a04d996;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v3 + (uint64_t)g_14a04d997;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v3 + (uint64_t)g_14a04d998;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v3 + (uint64_t)g_14a04d999;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v3 + (uint64_t)g_14a04d99a;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v3 + (uint64_t)g_14a04d99b;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v3 + (uint64_t)g_14a04d99c;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v3 + (uint64_t)g_14a04d99d;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v3 + (uint64_t)g_14a04d99e;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v3 + (uint64_t)g_14a04d99f;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v3 = v3 + 144;
        } while (v2 != v3);
    }
    *(uint32_u *)&g_14a04d984 = 0;
    v20 = *(uint32_u *)&g_14a04c770;
    if (v20 != 0) {
        v21 = ((uint64_t)v20 << 4) + ((uint64_t)v20 << 7);
        v22 = 0;
        do {
            v23 = v22 + (uint64_t)g_14a04c780;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = v22 + (uint64_t)g_14a04c781;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = v22 + (uint64_t)g_14a04c782;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = v22 + (uint64_t)g_14a04c783;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = v22 + (uint64_t)g_14a04c784;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = v22 + (uint64_t)g_14a04c785;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = v22 + (uint64_t)g_14a04c786;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = v22 + (uint64_t)g_14a04c787;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = v22 + (uint64_t)g_14a04c788;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = v22 + (uint64_t)g_14a04c789;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = v22 + (uint64_t)g_14a04c78a;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v34 = v22 + (uint64_t)g_14a04c78b;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v35 = v22 + (uint64_t)g_14a04c78c;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v36 = v22 + (uint64_t)g_14a04c78d;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v37 = v22 + (uint64_t)g_14a04c78e;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
            }
            v38 = v22 + (uint64_t)g_14a04c78f;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
            }
            v22 = v22 + 144;
        } while (v21 != v22);
    }
    *(uint32_u *)&g_14a04c774 = 0;
    *(v256_u *)&g_14a04ebb0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14a04eb90 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14a04ebc0 = v256(0, 0, 0, 0);
    v39 = *(uint32_u *)&g_14a031824;
    if (v39 != 0) {
        v40 = (struct s_140f149a0_0 *)&g_14a031828;
        v41 = (uint64_t)v39 * 368;
        do {
            sub_140f149a0(v40);
            v40 = (void *)v40 + 368;
            v41 = v41 - 368;
        } while (v41 != 0);
    }
    return;
}

uint64_t sub_144a68450(uint32_t a1)
{
    uint32_t v1, v16, v17, v18, v19, v20, v21, v22, v25;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v13, v15, v23, v26;
    void *v12, *v14;
    uint128_t v24;

    v1 = *(uint32_u *)&g_14a04c770;
    v2 = (uint64_t)v1 * 144;
    v3 = mulhi_u64((uint64_t)(a1 > 16 ? a1 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = ((v7 >> 16) | v7) + 1;
    *(uint32_u *)&g_14a04c770 = (uint32_t)(v8 >> 4);
    v9 = (v8 & 0xfffffffffffffff0) * 9;
    v10 = 0;
    do {
        *(uint64_u *)(g_14a04c780 + v10) = 0x8080808080808080;
        *(uint64_u *)(g_14a04c780 + v10 + 8) = 0x8080808080808080;
        v10 = v10 + 144;
    } while (v9 != v10);
    if (v1 == 0) {
        return (uint64_t)&g_14a031820;
    }
    v11 = v2 + (uint64_t)g_14a04c780;
    v12 = (void *)g_14a04c780;
    do {
        v13 = 0;
        do {
            v14 = v12 + v13;
            if (sub_overflow_s8(0, *(uint8_t *)v14)) goto continue_b10;
            v15 = (uint64_t)v12 + (v13 << 3) + 16;
            v16 = *(uint32_u *)v15;
            v17 = *(uint32_u *)&g_14a04c770 - 1;
            v18 = ((v16 >> 16) ^ v16) * 0x85ebca6b;
            v19 = ((v18 >> 13) ^ v18) * 0xc2b2ae35;
            v20 = (v19 >> 16) ^ v19;
            v21 = v20 >> 7;
            for (;;) {
                v22 = v21 & v17;
                v23 = (uint64_t)v22 * 144 + (uint64_t)g_14a04c780;
                v24 = *(uint128_t *)v23;
                v25 = movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0));
                if (v25 != 0) break;
                v21 = v22 + 1;
            }
            v26 = ctz32(v25);
            *(uint8_t *)(v23 + v26) = (uint8_t)v20 & 0x7f;
            *(uint64_u *)(v23 + (v26 << 3) + 16) = *(uint64_u *)v15;
            *(uint8_t *)v14 = 128;
        continue_b10:
            v13 = v13 + 1;
        } while (v13 != 16);
        v12 = v12 + 144;
    } while ((uint64_t)v12 != v11);
    return (uint64_t)&g_14a031820;
}

int8_t sub_144a685d0(void)
{
    uint8_t v1;

    v1 = 1;
    if (__builtin_expect(!!(*(uint128_u *)&g_14a04ebb8 != 0), 1)) {
        return v1;
    }
    if (*(uint32_u *)&g_14a04ebc8 == 0) {
        if (__builtin_expect(!!(*(uint128_u *)&g_14a04ebcc == 0 && *(uint32_u *)&g_14a04ebdc == 0), 0)) {
            v1 = 0;
        }
    }
    return v1;
}
