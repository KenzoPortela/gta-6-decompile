#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140ca2fb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/streaming/streaming_14093eb90.h"
#include "americas/src/sub_story/game/system/system_140ca32b0.h"
#include "americas/src/sub_story/game/scene/scene_1454279f0.h"
#include "americas/src/sub_story/game/scene/scene_1454289d0.h"
#include "americas/src/sub_story/game/scene/PropMaterial.h"

void sub_140ca2fb0(void *a1, struct s_14544b920_0 *a2, int32_t a3, int32_t a4)
{
    void *v1, *v4, *v6, *v8;
    struct s_140ca2fb0_32 *v2;
    uint32_t v3, v5, v12;
    struct s_140ca2fb0_33 *v7;
    struct s_140ca2fb0_34 *v9;
    uint64_t v10, v13;
    bool v11;
    uint8_t v14, v15;
    uint128_t v16;
    uint32_t local_8c;
    uint8_t local_88[16];
    uint128_t local_78;

    local_8c = a3;
    v1 = a1 + ((int64_t)a3 << 8);
    v2 = *(ptr_u *)(v1 + 48);
    v3 = *(uint32_u *)(v1 + 212);
    v4 = a1 + ((int64_t)a4 << 8);
    if (v3 != 0) {
        v5 = v3;
    } else {
        v5 = *(uint32_u *)(v4 + 212);
    }
    v6 = v1 + 64;
    v7 = *(ptr_u *)v6;
    v8 = v4 + 64;
    v9 = *(ptr_u *)v8;
    sub_14544b920(a2, 0xb3a8d994, (float)(int64_t)(uint64_t)v5, 1);
    if (v2 != NULL) {
        sub_140ca3230(a2, 0x3dd4f414, v2->f0x8_32);
    }
    v10 = sub_140ca3230(a2, 0x55f246b7, *(uint32_u *)(v1 + 208));
    v11 = v7 == NULL;
    if (v11 || v9 == NULL || v7->f0x30_8 != 2) {
        v12 = local_8c;
        if (v9 == NULL) {
            v13 = *(uint32_u *)(v4 + 208);
            goto L_b11;
        }
        v14 = v9->f0x30_8;
    } else {
        v15 = v9->f0x30_8;
        v12 = local_8c;
        if (v15 == 3) {
            sub_140ca3230(a2, 0x63910183, 0x39958261);
            sub_140ca32b0(local_88, v7);
            goto L_b13;
        }
        v14 = v15;
    }
    if (__builtin_expect(!!(v14 == 2), 0)) {
        if (__builtin_expect(!!((uint8_t)((int8_t (*)(FD_ANYARGS))sub_14093f1f0)(*(uint32_u *)(v4 + 88), 183)   == 0), 1)) {
            v13 = *(uint32_u *)(v4 + 208);
        } else {
            v13 = 0x39958261;
        }
    } else {
        v13 = *(uint32_u *)(v4 + 208);
    }
L_b11:
    sub_140ca3230(a2, 0x63910183, v13);
    if (v11) {
        *(uint64_u *)local_88 = 0x42c8000042c80000;
        *(uint64_u *)&local_88[8] = 0x42c8000042c80000;
    } else {
        sub_140ca32b0(local_88, v7);
    }
L_b13:
    if (v9 == NULL) {
        v16 = u128(0x42c8000042c80000, 0x42c8000042c80000);
    } else {
        sub_140ca32b0(&local_78, v9);
        v16 = local_78;
    }
    sub_14544b920(a2, 0x691362f2, 100.0f * *(float_u *)&local_88[4] * *(float_u *)local_88 * *(float_u *)&local_88[8], 1);
    sub_14544b920(a2, 0x67330877, as_f32((uint32_t)v_shuffle32x4(v16, v16, 1, 1, 3, 3)) * as_f32((uint32_t)v_shuffle64x2(v16, v16, 1, 2)) * (100.0f * as_f32((uint32_t)v16)), 1);
    sub_14544b920(a2, 0x291d04f5, sub_140ca3240(a1, v12), 1);
    sub_14544b920(a2, 0xe6415634, sub_140ca3240(a1, (uint32_t)a4), 1);
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1454289d0)(*(uint64_u *)v6, 52)   != 0) {
        if (__builtin_expect(!!((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1454279f0)(*(uint64_u *)v8, 52)   != 0), 0)) {
            sub_14544b920(a2, 0xb1d53308, 1.0f, 1); return;
        }
    }
    return;
}

int8_t sub_140ca3230(struct s_14544b920_0 *a1, uint32_t a2, uint32_t a3)
{
    return sub_14544b920(a1, a2, a3, 0);
}

float sub_140ca3240(void *a1, int32_t a2)
{
    void *v1;
    struct s_140ca3240_32 *v2;

    v1 = a1 + ((int64_t)a2 << 8);
    v2 = *(ptr_u *)(v1 + 64);
    if (__builtin_expect(!!((*(uint8_t *)(v1 + 92) & 1) != 0), 0)) {
        if ((uint8_t)sub_1454289d0(v2) == 0) {
            return 100000000.0f;
        }
    }
    if (__builtin_expect(!!(v2 != NULL && v2->f0x30_8 == 2), 0)) {
        if ((uint8_t)sub_14093f1f0(*(uint32_u *)(v1 + 88)) != 0) {
            return 100.0f;
        }
    }
    return *(float_u *)(v1 + 144);
}
