#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_143c345d0.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/camera/camera_140494cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ae4d0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a96430.h"
#include "americas/src/sub_story/game/streaming/streaming_142990a90.h"
#include "americas/src/sub_story/game/renderer/renderer_1429e2e70.h"
#include "americas/src/sub_story/game/text/text_1444f14c0.h"
#include "americas/src/sub_story/game/text/text_1444fb010.h"

void sub_143c345d0(uint64_t a1, uint64_t a2, uint128_t a3, uint128_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10, uint32_t a11, uint32_t a12, uint32_t a13, uint32_t a14, uint32_t a15)
{
    uint64_t v1;
    uint32_t v2, v3, v4, v5, v6, v8, v9, v10, v11;
    uint128_t v7;
    uint8_t local_58[8];
    uint8_t local_50[8];

    if ((uint8_t)sub_1444f1730(a2) != 0) {
        v1 = sub_1444fb010(a1, a2);
        if (v1 != 0) {
            v2 = a13;
            v3 = a12;
            v4 = a7;
            v5 = a6;
            v6 = a15;
            v7 = a5;
            v8 = a11;
            v9 = a10;
            v10 = a9;
            v11 = a8;
            *(uint32_u *)local_50 = a14;
            *(uint32_u *)local_58 = v3;
            *(uint32_u *)&local_58[4] = v2;
            *(uint32_u *)&local_50[4] = v6;
            sub_143c34710(v1, a3, a4, v7, v5, v4, v11, v10, v9, v8, 0, local_58, local_50);
        }
    }
    return;
}

void sub_143c34710(uint64_t a1, uint128_t a2, uint128_t a3, uint128_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10, uint32_t a11, uint64_t a12, uint64_t a13)
{
    int32_t v1, v2, v3, v4, v15, v16, v17, v18;
    uint32_t v5, v8;
    void *v6, *v9;
    float v7, v11, v12;
    struct s_143c34710_32 *v10;
    uint64_t v13;
    uint8_t v14;

    v1 = a7;
    v2 = a8;
    v3 = a9;
    v4 = a10;
    v5 = a11;
    v6 = (void *)a12;
    v7 = as_f32(a5);
    v8 = a6;
    v9 = (void *)a13;
    v10 = (struct s_143c34710_32 *)sub_1429e31f0(g_1492c76f0 + (int64_t)*(int32_u *)&g_14a210d10 * 32008);
    if (v10 != NULL) {
        v11 = v7 * 0.5f;
        v12 = as_f32((uint32_t)a4) * 0.5f;
        ((void (*)(FD_ANYARGS))sub_1429e2e70)(v10, insert128(a2, as_u32(as_f32((uint32_t)a2) - v12), 0, 32), insert128(a3, as_u32(as_f32((uint32_t)a3) - v11), 0, 32), insert128(a4, as_u32(v12 + as_f32((uint32_t)a2)), 0, 32), v11 + as_f32((uint32_t)a3),   &v13);
        v14 = v10->f0x38_8 & 0xe0;
        v15 = v4 > 254 ? 255 : v4;
        v10->f0x38_8 = ((v13 & 0xffffffffffffff00) | v14) + 4;
        v10->f0x0_64 = a1;
        v10->f0x1c_32 = v8;
        v16 = v3 > 254 ? 255 : v3;
        v17 = v2 > 254 ? 255 : v2;
        v18 = v1 < 255 ? v1 : 255;
        v10->f0x2c_32 = ((~(v15 >> 31) & v15) << 24) | ((~(v16 >> 31) & v16) << 16) | (((~(v17 >> 31) & v17) << 8) | (~(v18 >> 31) & v18));
        *(uint64_u *)((void *)v10 + 64) = *(uint64_u *)v6;
        *(uint64_u *)((void *)v10 + 72) = *(uint64_u *)v9;
        v10->f0x34_8 = v10->f0x34_8 | 0x20;
        if (v5 != 0) {
            v10->f0x38_8 = v14 | 0x84;
            v10->f0x3c_32 = v5;
            sub_140a96430(v5); return;
        }
    }
    return;
}

void sub_143c34910(uint64_t a1, uint64_t a2, uint128_t a3, uint128_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10, uint32_t a11, uint32_t a12, uint32_t a13, uint32_t a14, uint32_t a15, uint32_t a16)
{
    uint32_t v1, v2, v3, v5, v6, v7, v8, v9, v10, v11, v12, v14;
    int32_t v4;
    float v13, v15;

    v1 = a8;
    v2 = a9;
    v3 = a10;
    v4 = a11;
    v5 = a12;
    v6 = a5;
    v7 = a6;
    v8 = a7;
    v9 = a13;
    v10 = a14;
    v11 = a15;
    v12 = a16;
    if (v5 == 2) {
        v13 = (float)*(int32_u *)&g_14a9450e8;
        v14 = f32_to_i32_trunc((float)v4 * 0.2f * v13);
    } else if (v5 != 1) {
        v14 = v4;
    } else {
        v15 = (float)*(int32_u *)&g_14a9450e0;
        v14 = f32_to_i32_trunc((float)v4 * 0.2f * v15);
    }
    sub_143c345d0(a1, a2, a3, a4, v6, v7, v8, v1, v2, v3, v14, v9, v10, v11, v12);
    return;
}
