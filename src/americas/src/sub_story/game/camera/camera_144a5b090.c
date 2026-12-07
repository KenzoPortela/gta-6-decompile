#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144a5b090.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140794c90.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140c30100.h"

uint64_t sub_144a5b090(void)
{
    uint32_t v1, v20, v39;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v40, v41;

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
    *(uint64_u *)&g_14a04d980 = 32;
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
    *(uint64_u *)&g_14a04c770 = 32;
    v39 = *(uint32_u *)&g_14a031824;
    if (v39 == 0) {
        v40 = v39;
    } else {
        v40 = (uint64_t)v39 * 368;
        v41 = 0;
        do {
            *(uint64_u *)(g_14a031940 + v41) = 16;
            *(uint64_u *)(g_14a0318f8 + v41) = 16;
            *(uint64_u *)(g_14a0318b0 + v41) = 16;
            *(uint64_u *)(g_14a031828 + v41) = 32;
            v41 = v41 + 368;
        } while (v40 != v41);
    }
    *(uint64_u *)&g_14a031820 = 300;
    return v40;
}
