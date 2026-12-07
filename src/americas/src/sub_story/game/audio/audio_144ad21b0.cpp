#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ad21b0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_14013e810.h"
#include "americas/src/sub_story/game/task/ai_140253370.h"
#include "americas/src/sub_story/game/renderer/renderer_1403a9950.h"
#include "americas/src/sub_story/game/audio/audio_14043a710.h"
#include "americas/src/sub_story/game/audio/audio_14043a730.h"
#include "americas/src/sub_story/game/camera/camera_140e9d660.h"
#include "americas/src/sub_story/game/network/network_141d61e70.h"
#include "americas/src/sub_story/game/audio/audio_144ad20a0.h"
#include "americas/src/sub_story/game/audio/audio_144eb8b20.h"
#include "americas/src/sub_story/game/peds/peds_14526f790.h"
#include "americas/src/sub_story/game/renderer/renderer_14526fd00.h"

uint64_t class_1466d2110::vf11(void *a2, struct s_14013e810_0 *a3)
{
    return sub_144ad24e0(this, a2, a3);
}

void class_1466d2110::vf13(void *a2, struct s_140e9d660_2 *a3)
{
    struct s_144ad21c0_32 *v1;
    uint32_t v2;
    uint64_t v3, v7, v9, v10, v14;
    int32_t v4, v8, v11;
    void *v5, *v12;
    struct s_144eb9160_0 *v6, *v13;

    v1 = (struct s_144ad21c0_32 *)sub_14043a730(((void *)(*(uint64_u *)a2)), 0);
    v2 = this->f0x10_32;
    while (v1 != NULL) {
        if (v1->f0x0_8 != 1) goto continue_b7;
        v3 = (int64_t)(int16_t)v1->f0x2_16 << 7;
        if ((uint8_t)sub_14043a710(*(uint32_u *)(g_14a930af0 + v3), v2) == 0) goto continue_b7;
        v4 = a3->f0x8_32;
        if (v4 == 0) goto continue_b7;
        v5 = ((char *)((void *)&g_14a930aa0)) + v3;
        v6 = (struct s_144eb9160_0 *)a3->f0x0_64;
        v7 = (int64_t)v4 * 176;
        do {
            sub_144ad2310(this->f0x14_32, ((void *)(*(uint64_u *)a2)), v6, ((struct s_140253370_40 *)(v5)));
            v6 = ((struct s_14013e810_0 *)(((char *)((void *)v6)) + 176));
            v7 = v7 - 176;
        } while (v7 != 0);
    continue_b7:
        v1 = (struct s_144ad21c0_32 *)v1->f0x8_64;
    }
    v8 = *(uint32_u *)&g_14a931aa0;
    if (v8 < 1) {
        return;
    }
    v9 = 32 - (int64_t)v8;
    do {
        v10 = v9 << 7;
        if ((uint8_t)sub_14043a710(*(uint32_u *)(g_14a930af0 + v10), v2) == 0) goto continue_b14;
        v11 = a3->f0x8_32;
        if (v11 == 0) goto continue_b14;
        v12 = ((char *)((void *)&g_14a930aa0)) + v10;
        v13 = (struct s_144eb9160_0 *)a3->f0x0_64;
        v14 = (int64_t)v11 * 176;
        do {
            sub_144ad2310(this->f0x14_32, ((void *)(*(uint64_u *)a2)), v13, ((struct s_140253370_40 *)(v12)));
            v13 = ((struct s_14013e810_0 *)(((char *)((void *)v13)) + 176));
            v14 = v14 - 176;
        } while (v14 != 0);
    continue_b14:
        v9 = v9 + 1;
    } while ((uint32_t)v9 != 32);
    return;
}

void sub_144ad2310(uint128_t a1, void *a2, struct s_144eb9160_0 *a3, struct s_144ad2330_0 *a4)
{
    if (a4 == NULL) {
        return;
    }
    sub_144ad2330(a4, a2, a3, a1); return;
}

void sub_144ad2330(struct s_144ad2330_0 *a1, void *a2, struct s_144eb9160_0 *a3, float a4)
{
    uint128_t v1, v2, v4, v6, v7, v8, v9, v10, v11;
    void *v3;
    float v5;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    __unknown("unlifted vcvtph2ps mem=read",   a3,   &v1);
    v2 = *(uint128_t *)(((char *)((void *)a3)) + 16);
    v3 = ((char *)((void *)a1)) + 16;
    local_78 = v2;
    v4 = v_fmul32x4(v1, v_shuffle32x4(v1, v1, 3, 3, 7, 7));
    v5 = as_f32((uint32_t)sub_14526fbf0(((struct s_144ad2460_0 *)(v3)), a2, &local_78));
    if (v5 > 0.0f) {
        local_98 = v2;
        sub_144ad2460(((struct s_144ad2460_0 *)(v3)), &local_88, a2, &local_98);
        v6 = v_fsub32x4(local_88, v2);
        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = rsqrtps(v9);
        v11 = (uint128_t)as_u32(a4 * a1->f0x70_f32 * v5 * *(float_u *)&g_14abbef4c);
        v4 = v_fmuladd32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v6), v_shuffle32x4(v11, v11, 0, 0, 0, 0), v4);
    }
    local_a8 = v4;
    sub_144eb9160(a3, &local_a8);
    return;
}

void sub_144ad2460(struct s_144ad2460_0 *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4;
    uint128_t local_38;

    if (a1->f0x38_8 != 1) {
        sub_14526fd00(((struct s_14526fd00_0 *)(a1)), a2, a3); return;
    }
    v1 = *(uint128_t *)a4;
    sub_14526fd00(((struct s_14526fd00_0 *)(a1)), &local_38, a3);
    v2 = *(uint128_t *)(((char *)((void *)a1)) + 32);
    v3 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v1, local_38), v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    *(uint128_t *)a2 = v_fmuladd32x4(v_fneg32x4(v2), v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)), v1);
    return;
}

uint64_t sub_144ad24e0(struct class_1466d2110 *a1, void *a2, struct s_144eb9160_0 *a3)
{
    struct s_144ad24e0_32 *v1;
    uint32_t v2;
    uint64_t v3, v6, v7;
    int32_t v4;
    struct s_144ad24e0_33 *v5;

    v1 = (struct s_144ad24e0_32 *)sub_14043a730(((void *)(*(uint64_u *)a2)), 0);
    v2 = a1->f0x10_32;
    while (v1 != NULL) {
        if (v1->f0x0_8 != 1) goto continue_b5;
        v3 = (int64_t)(int16_t)v1->f0x2_16 << 7;
        if ((uint8_t)sub_14043a710(*(uint32_u *)(g_14a930af0 + v3), v2) != 0) {
            sub_144ad2310(a1->f0x14_32, ((void *)(*(uint64_u *)a2)), a3, ((struct s_140253370_40 *)(v3 + 0x14a930aa0)));
        }
    continue_b5:
        v1 = (struct s_144ad24e0_32 *)v1->f0x8_64;
    }
    v4 = *(uint32_u *)&g_14a931aa0;
    if (v4 < 1) {
        return v4;
    }
    v5 = ((struct s_140082520_32 *)(((char *)((void *)&g_14a931aa0)) - ((int64_t)v4 << 7)));
    v6 = 33 - (int64_t)v4;
    for (;;) {
        if ((uint8_t)sub_14043a710(v5->f0x50_32, v2) != 0) {
            sub_144ad2310(a1->f0x14_32, ((void *)(*(uint64_u *)a2)), a3, ((struct s_140253370_40 *)(v5)));
        }
        v7 = v6 + 1;
        if ((uint32_t)v6 != 32) {
            v5 = ((struct s_140082520_32 *)(((char *)((void *)v5)) + 128));
            v6 = v7;
        } else {
            break;
        }
    }
    return v7;
}
