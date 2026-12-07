#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1407bb060.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/camera/camera_1401fc5c0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/frontend/frontend_1407b74a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b76c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b7730.h"
#include "americas/src/sub_story/game/peds/peds_1407bb4b0.h"
#include "americas/src/sub_story/game/vfx/vfx_1453d0450.h"

int32_t sub_1407bb060(struct class_1464765b0 *a1, uint32_t a2, struct s_1407b7730_0 *a3, void *a4)
{
    uint64_t v1;
    void *v2, *v4;
    uint32_t v3;
    uint128_t local_248;
    uint8_t local_238;
    uint8_t local_228[52];
    uint8_t local_1e8[48];
    uint8_t local_1b8[48];
    uint8_t local_188[232];

    v1 = (uint64_t)a2 * 544;
    v2 = a4 + v1 + 2448;
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)v2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        v3 = 0;
    } else {
        v4 = a4 + 2448;
        local_238 = 255;
        sub_1407bb1c0(local_228);
        *(uint32_u *)&local_228[32] = 0x7f7fffff;
        *(uint64_u *)&local_228[36] = 0;
        *(uint64_u *)&local_228[44] = 0x7f7fffff7f7fffff;
        local_248 = u128(0x7f8000007f800000, 0x7f8000007f800000);
        sub_1453d0450(local_1e8, &local_248);
        local_248 = u128(0x7f8000007f800000, 0x7f8000007f800000);
        sub_1453d0450(local_1b8, &local_248);
        local_248 = u128(0x7f8000007f800000, 0x7f8000007f800000);
        sub_1453d0450(local_188, &local_248);
        *(uint16_u *)&local_188[198] = 255;
        *(uint64_u *)&local_188[200] = 0x1ffff00000000;
        *(uint64_u *)&local_188[224] = 0xffffffffffffffff;
        v3 = (uint32_t)sub_1407bb1d0(a1, v2, &local_238, a3);
        memcpy(v4 + v1 + 48, &local_238, 496);
    }
    return v3;
}

struct s_1407bb1c0_0 *sub_1407bb1c0(struct s_1407bb1c0_0 *a1)
{
    a1->f0x10_32 = 0x1ffff;
    a1->f0x14_8 = 0;
    return a1;
}

int8_t sub_1407bb1d0(struct class_1464765b0 *a1, struct s_1407bb1d0_1 *a2, struct s_1407bb1d0_2 *a3, struct s_1407b7730_0 *a4)
{
    uint64_t v1, v3, v5, v9;
    int32_t v2, v6;
    float v4, v8, v10, v11;
    uint32_t v7;
    uint8_t local_888[48];
    uint128_t local_858;
    uint8_t local_848[16];
    uint8_t local_838[20];
    uint8_t local_824[2036];

    if (a4 == NULL) {
        a3->f0x34_32 = 0;
        return 0;
    }
    memset(local_838, 0, 2048);
    if (a1->f0x34_8 == 0) {
        v1 = 0;
    } else {
        if ((uint8_t)sub_1407b76c0((void *)a1 + 32, local_848) == 0) {
            a3->f0x34_32 = 0;
            return 0;
        }
        v1 = (uint64_t)local_848;
    }
    local_858 = *(uint128_t *)((void *)a2 + 16);
    v2 = (uint32_t)sub_1407bb310(a4, a2, &local_858, v1, local_838);
    if (v2 < 1) {
        a3->f0x34_32 = 0;
        return 0;
    }
    v3 = (uint64_t)local_824;
    v4 = 3.4028235e38f;
    v5 = 0;
    v6 = 0xffffffff;
    v7 = 0x7f7fffff;
    do {
        v8 = *(float_u *)(v3 - 4);
        if (v8 > 0.0f && v4 > v8) {
            v4 = v8;
            v6 = v5;
            v7 = *(uint32_u *)v3;
        }
        v5 = v5 + 1;
        v3 = v3 + 32;
    } while ((uint32_t)v2 != v5);
    if (v6 == -1) {
        a3->f0x34_32 = 0;
        return 0;
    }
    a3->f0x34_f32 = v4;
    a3->f0x38_32 = v7;
    v9 = (int64_t)v6 << 5;
    v10 = *(float_u *)(local_888 + v9 + 104);
    a3->f0x30_f32 = v10;
    v11 = a2->f0x20_f32;
    if (v11 != 3.4028235e38f && v10 != 3.4028235e38f) {
        a3->f0x3c_f32 = v10 + v4 - v11;
    }
    return 1;
}

uint64_t sub_1407bb310(struct s_1407b7730_0 *a1, void *a2, void *a3, struct s_1407b7730_3 *a4, uint64_t a5)
{
    uint128_t v1, v2, v3, v4, v5, v7, v8, v10;
    float v6, v11, v13;
    uint64_t v9, v14;
    void *v12;
    uint128_t local_b8;
    uint8_t local_a8[32];

    v1 = *(uint128_t *)a3;
    v2 = v_fsub32x4(v1, *(uint128_u *)a2);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    if (0.001f > as_f32((uint32_t)v5)) {
        local_b8 = *(uint128_t *)a2;
        v6 = 0.499999f;
    } else if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
        v7 = rsqrtps(v5);
        v8 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v7, v7), v5), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7);
        v6 = 1.0f / as_f32((uint32_t)v8);
        local_b8 = *(uint128_t *)a2;
        if (!(v6 > 0.0f)) {
            return 0;
        }
        v2 = v_fmul32x4(v_fmul32x4(v2, u128(0x3f0000003f000000, 0x3f0000003f000000)), v8);
    } else {
        local_b8 = *(uint128_t *)a2;
        v6 = 0.499999f;
    }
    v9 = 0;
    v10 = local_b8;
    v11 = 0.0f;
    v12 = (void *)a5;
    for (;;) {
        v10 = v_fadd32x4(v10, v2);
        sub_1407bb4b0(a1, local_a8, &local_b8, a4);
        v13 = v11 + 0.5f;
        v14 = v9 + 1;
        *(v256_u *)v12 = *(v256_u *)local_a8;
        local_b8 = v10;
        if (((v6 > v13) & (v9 < 63)) == 0) {
            return v14;
        }
        v9 = v14;
        v11 = v13;
        v12 = v12 + 32;
    }
}
