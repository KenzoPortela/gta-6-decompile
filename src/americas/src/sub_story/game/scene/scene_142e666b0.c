#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142e666b0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/frontend/frontend_140294db0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/system/system_14081c8b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b78840.h"
#include "americas/src/sub_story/game/task/ai_14295f060.h"
#include "americas/src/sub_story/game/renderer/renderer_14529c130.h"

void sub_142e666b0(struct s_142e666b0_0 *a1)
{
    struct s_141b78860_0 *v1;
    struct class_146197d60 *v2;
    struct s_141b78860_0 *v3;
    struct class_146197d60 *v4;
    struct s_141b78860_0 *v5;
    struct class_146197d60 *v6;
    struct s_141b78860_0 *v7;
    struct class_146197d60 *v8;
    struct s_141b78860_0 *v9;
    struct class_146197d60 *v10;
    struct s_141b78860_0 *v11;
    struct class_146197d60 *v12;
    struct s_141b78860_0 *v13;
    struct class_146197d60 *v14;

    v1 = (struct s_141b78860_0 *)a1->f0x28_64;
    if (v1 != NULL) {
        sub_141b78860(v1);
        a1->f0x28_64 = 0;
    }
    v2 = (struct class_146197d60 *)a1->f0x20_64;
    if (v2 != NULL) {
        sub_14529c130(v2);
        a1->f0x20_64 = 0;
    }
    v3 = (struct s_141b78860_0 *)a1->f0x40_64;
    if (v3 != NULL) {
        sub_141b78860(v3);
        a1->f0x40_64 = 0;
    }
    v4 = (struct class_146197d60 *)a1->f0x30_64;
    if (v4 != NULL) {
        sub_14529c130(v4);
        a1->f0x30_64 = 0;
    }
    v5 = (struct s_141b78860_0 *)a1->f0x60_64;
    if (v5 != NULL) {
        sub_141b78860(v5);
        a1->f0x60_64 = 0;
    }
    v6 = (struct class_146197d60 *)a1->f0x50_64;
    if (v6 != NULL) {
        sub_14529c130(v6);
        a1->f0x50_64 = 0;
    }
    v7 = (struct s_141b78860_0 *)a1->f0x48_64;
    if (v7 != NULL) {
        sub_141b78860(v7);
        a1->f0x48_64 = 0;
    }
    v8 = (struct class_146197d60 *)a1->f0x38_64;
    if (v8 != NULL) {
        sub_14529c130(v8);
        a1->f0x38_64 = 0;
    }
    v9 = (struct s_141b78860_0 *)a1->f0x68_64;
    if (v9 != NULL) {
        sub_141b78860(v9);
        a1->f0x68_64 = 0;
    }
    v10 = (struct class_146197d60 *)a1->f0x58_64;
    if (v10 != NULL) {
        sub_14529c130(v10);
        a1->f0x58_64 = 0;
    }
    v11 = (struct s_141b78860_0 *)a1->f0x78_64;
    if (v11 != NULL) {
        sub_141b78860(v11);
        a1->f0x78_64 = 0;
    }
    v12 = (struct class_146197d60 *)a1->f0x70_64;
    if (v12 != NULL) {
        sub_14529c130(v12);
        a1->f0x70_64 = 0;
    }
    v13 = (struct s_141b78860_0 *)a1->f0x88_64;
    if (v13 != NULL) {
        sub_141b78860(v13);
        a1->f0x88_64 = 0;
    }
    v14 = (struct class_146197d60 *)a1->f0x80_64;
    if (v14 != NULL) {
        sub_14529c130(v14);
        a1->f0x80_64 = 0;
    }
    return;
}

void sub_142e66800(struct s_142e66800_0 *a1, void *a2, uint32_t a3)
{
    struct s_142e66800_32 *v1;
    int32_t v2, v3, v4;
    float v5, v9;
    bool v6;
    v256_t v7, v8;
    uint8_t local_78[96];

    v1 = (struct s_142e66800_32 *)a1->f0x0_64;
    v2 = a1->f0x8_32;
    v3 = v1->f0xc_32;
    v4 = v3 - 1;
    v5 = (float)(int32_t)(a3 & 0xfffffff);
    *(uint32_u *)&local_78[4] = v2 < v4 ? v2 : v4;
    v6 = v3 > 1;
    if (!v6) {
        v5 = v5 * 0.3f;
    }
    *(float_u *)local_78 = v5;
    v7 = *(v256_u *)((void *)v1 + 32);
    v8 = *(v256_u *)((void *)v1 + 48);
    *(v256_u *)&local_78[16] = *(v256_u *)v1;
    v9 = *(float_u *)&g_14abbef4c;
    *(v256_u *)&local_78[48] = v7;
    *(v256_u *)&local_78[64] = v8;
    *(float_u *)&local_78[8] = v9 * 0.4f;
    *(uint32_u *)&local_78[12] = a1->f0xc_32;
    if (!v6) {
        sub_142e668c0(local_78);
    }
    VCALL(a2, 23)(a2, *(uint16_u *)&g_147c8213e, local_78, 112);
    return;
}

void sub_142e668c0(struct s_142e668c0_0 *a1)
{
    uint128_t v1;

    v1 = *(uint64_u *)&g_147ec85cc;
    a1->f0x60_64 = v_fmul32x4(v_shuffle32x4(v1, v1, 1, 0, 6, 7), 0x3e8e38e4447a0000);
    a1->f0x68_32 = *(uint32_u *)&g_147ec85d4;
    return;
}

void sub_142e668f0(struct s_142e666b0_0 *a1)
{
    sub_142e666b0(a1); return;
}

void sub_142e66900(struct s_142e66900_0 *a1, void *a2, uint32_t a3, uint8_t a4, uint64_t a5)
{
    uint64_t v1;
    uint8_t v2;

    v1 = a5;
    v2 = a4 ^ 1;
    sub_142e66800(a1, a2, a3);
    if (((a1->f0xc_32 == 0) & v2) == 0) {
        sub_14081c8b0(a1, a2);
    }
    sub_140294db0(a1, a2, v1); return;
}
