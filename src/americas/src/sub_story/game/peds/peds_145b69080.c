#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145b69080.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/peds/peds_140238170.h"
#include "americas/src/sub_story/game/camera/camera_140a4db30.h"
#include "americas/src/sub_story/game/peds/peds_140dde920.h"
#include "americas/src/sub_story/game/renderer/renderer_141285aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_141621a70.h"
#include "americas/src/sub_story/game/streaming/streaming_141b37510.h"
#include "americas/src/sub_story/game/task/ai_141e297a0.h"
#include "americas/src/sub_story/game/peds/peds_142cba260.h"
#include "americas/src/sub_story/game/peds/peds_142cba280.h"
#include "americas/src/sub_story/game/task/ai_142d02d70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/text/text_144fc1290.h"
#include "americas/src/sub_story/game/peds/peds_1456b0a70.h"
#include "americas/src/sub_story/game/text/text_14582ac50.h"
#include "americas/src/sub_story/game/task/ai_1459b3eb0.h"

void sub_145b69080(void)
{
    struct s_1456b0ca0_0 *v1;

    sub_141b37510(215, &g_147c2eba8, 3);
    v1 = *(ptr_u *)&g_149e39e08;
    if (v1 == NULL) {
        v1 = (struct s_1456b0ca0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
        if (v1 != NULL) {
            sub_1456b0ca0(v1);
        }
        *(ptr_u *)&g_149e39e08 = v1;
    }
    sub_145b690e0(v1); return;
}

void sub_145b690e0(struct s_145b69110_0 *a1)
{
    sub_145b692c0(a1);
    sub_145b69110(a1, "platform:/data/ai/conditionalanims", 0); return;
}

void sub_145b69110(struct s_145b69110_0 *a1, void *a2, uint32_t a3)
{
    uint16_t v1, v2, v6, v14;
    uint64_t v3, v5, v8, v9, v13, v15;
    uint32_t v4, v11, v12;
    void *v7, *v10, *v16, *v17;
    uint8_t local_58[26];

    sub_1456b0ca0(local_58);
    if ((uint8_t)sub_145b69350(a2, local_58) == 0) {
        sub_145b69270(local_58);
        return;
    }
    v1 = *(uint16_u *)&local_58[24];
    if (v1 == 0) {
        v2 = a1->f0x18_16;
        v3 = 0;
    } else {
        v4 = a1->f0x18_16;
        v5 = 0;
        v6 = v1;
        do {
            v7 = *(ptr_u *)&local_58[16];
            if (__builtin_expect(!!((uint16_t)v4 == a1->f0x1a_16), 0)) {
                sub_14582c260((void *)a1 + 16, (uint64_t)(uint16_t)v4 + 16, (uint16_t)v4);
                v4 = a1->f0x18_16;
                v6 = *(uint16_u *)&local_58[24];
            }
            v8 = v5 << 3;
            v9 = *(uint64_u *)(v7 + v8);
            v10 = (void *)a1->f0x10_64;
            v11 = v4 + 1;
            v3 = v6;
            a1->f0x18_16 = v11;
            *(uint64_u *)(v10 + ((uint64_t)(uint16_t)v4 << 3)) = v9;
            *(uint64_u *)(*(uint64_u *)&local_58[16] + v8) = 0;
            v5 = v5 + 1;
            v4 = v11;
        } while (v5 < v3);
        v2 = v11;
    }
    v12 = v2 - (uint32_t)v3;
    v13 = sub_144fc1290(1, a2);
    v14 = a1->f0x8_16;
    if (v14 != a1->f0xa_16) {
        v15 = v14;
    } else {
        sub_145b693d0(a1, (uint64_t)v14 + 16, v14);
        v15 = a1->f0x8_16;
    }
    v16 = (void *)a1->f0x0_64;
    a1->f0x8_16 = v15 + 1;
    v17 = v16 + ((uint32_t)(uint16_t)v15 << 4);
    *(uint32_u *)v17 = v12;
    *(uint32_u *)(v17 + 4) = v3;
    *(uint32_u *)(v17 + 8) = v13;
    *(uint8_t *)(v17 + 12) = a3;
    ((void (*)(FD_ANYARGS))sub_145b69230)(a1, __noarg);
    sub_145b69270(local_58);
    return;
}

void sub_145b69230(struct s_145b69230_0 *a1)
{
    uint64_t v1;

    if (a1->f0x18_16 != 0) {
        v1 = 0;
        do {
            sub_140dde920(*(uint64_u *)(a1->f0x10_64 + (v1 << 3)));
            v1 = v1 + 1;
        } while (v1 < a1->f0x18_16);
    }
    return;
}

void sub_145b69270(struct s_145b69270_0 *a1)
{
    uint64_t v1, v2;

    sub_145b692c0(a1);
    if (__builtin_expect(!!(a1->f0x1a_16 != 0), 0)) {
        v1 = a1->f0x10_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (__builtin_expect(!!(a1->f0xa_16 != 0), 0)) {
        v2 = a1->f0x0_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}

void sub_145b692c0(struct s_145b692c0_0 *a1)
{
    uint16_t v1, v3;
    uint64_t v2, v5, v6;
    struct s_142cba280_0 *v4;

    v1 = a1->f0x18_16;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)(a1->f0x10_64 + (v2 << 3));
            if (v4 != NULL) {
                sub_142cba280(v4);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 24);
                v3 = a1->f0x18_16;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v5 = a1->f0x10_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    v6 = a1->f0x0_64;
    if (__builtin_expect(!!(v6 != 0), 0)) {
        sub_144d9c130(v6);
    }
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    return;
}

int8_t sub_145b69350(void *a1, uint64_t a2)
{
    uint8_t local_b0[9];
    uint8_t local_98[127];

    sub_145b693b0(local_b0);
    *(uint8_t *)&local_b0[8] = *(uint8_t *)&local_b0[8] | 1;
    *(uint64_u *)local_98 = a2;
    *(uint64_u *)&local_98[8] = 0;
    *(uint32_u *)&local_98[120] = 0;
    *(uint32_u *)&local_98[123] = 0;
    return sub_141621a70(local_b0, a1, "zmt", local_98);
}

void sub_145b693b0(struct s_145b693b0_0 *a1)
{
    sub_141285aa0(a1);
    a1->f0x0_64 = *(uint64_u *)&g_146a0a9f8;
    return;
}

void sub_145b693d0(struct s_145b693d0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint128_t xmm6;
    void *v1, *v3;
    int64_t v2, v4, v7, v8, v10, v11;
    v256_t v5, v6, v9, v12, v13, v14, v15, v16, v17, v18, v19;
    uint128_t v20, v21;

    v1 = (void *)a1->f0x0_64;
    v2 = (uint64_t)a2 << 4;
    v3 = (void *)sub_144d9c140(4, v2);
    v4 = (uint64_t)a3 << 4;
    memcpy(v3, v1, v4);
    if (a3 != a2) {
        v5 = concat256_128(__clobbered_ymm6h, xmm6);
        v6 = v_eq32x8(v5, v5);
        v7 = v2 - v4 - 16;
        v8 = ((v7 >> 4) + 8) & 0xfffffffffffffff8;
        v9 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v7), zext256_64(v7), 0, 0, 0, 0), 4), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v10 = 0;
        v11 = v4 + (uint64_t)v3;
        do {
            v12 = v_shuffle64x4(zext256_64(v10), zext256_64(v10), 0, 0, 0, 0);
            v13 = v_shuffle64x4(zext256_64(v11), zext256_64(v11), 0, 0, 0, 0);
            v14 = v_add64x4(v13, v256(0x30, 0x20, 0x10, 0x0));
            v15 = v_add64x4(v13, v256(0x70, 0x60, 0x50, 0x40));
            v16 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v12, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v12, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)));
            v17 = xor256(v_shuffle64x4(v16, v16, 0, 2, 1, 3), v6);
            v18 = concat256_128(v_truncsats32to16x8(v_eq64x4(v15, v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(v14, v256(0, 0, 0, 0))));
            v19 = xor256(v_shuffle64x4(v18, v18, 0, 2, 1, 3), v6);
            v20 = (((uint128_t)v_truncsats32to16x4(extract128_256(v17, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v17))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v19, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v19)));
            if (((uint8_t)v20 & 1) != 0) {
                *(uint32_u *)(trunc64_256(v14) + 8) = 0;
            }
            v21 = v_shuffle32x4(v20, v20, 0, 2, 1, 3);
            if (((uint8_t)(v21 >> 16) & 1) != 0) {
                *(uint32_u *)(extract64_256(v14, 64) + 8) = 0;
            }
            if (((uint8_t)(v21 >> 32) & 1) != 0) {
                *(uint32_u *)(extract64_256(v14, 128) + 8) = 0;
            }
            if (((uint8_t)(v21 >> 48) & 1) != 0) {
                *(uint32_u *)(extract64_256(v14, 192) + 8) = 0;
            }
            if (((uint8_t)(v21 >> 64) & 1) != 0) {
                *(uint32_u *)(trunc64_256(v15) + 8) = 0;
            }
            if (((uint8_t)(v21 >> 80) & 1) != 0) {
                *(uint32_u *)(extract64_256(v15, 64) + 8) = 0;
            }
            if (((uint8_t)(v21 >> 96) & 1) != 0) {
                *(uint32_u *)(extract64_256(v15, 128) + 8) = 0;
            }
            if (((uint8_t)(v21 >> 112) & 1) != 0) {
                *(uint32_u *)(extract64_256(v15, 192) + 8) = 0;
            }
            v10 = v10 + 8;
            v11 = v11 + 128;
        } while (v8 != v10);
    }
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(v1);
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = (uint64_t)v3;
    return;
}
