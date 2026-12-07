#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144fdad60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/audio/audio_140129c60.h"
#include "americas/src/sub_story/game/audio/audio_14012a2a0.h"
#include "americas/src/sub_story/game/camera/camera_1401fc5c0.h"
#include "americas/src/sub_story/game/scene/scene_14031bf30.h"
#include "americas/src/sub_story/game/renderer/renderer_1403cb700.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"

void sub_144fdad60(struct s_144fdad60_0 *a1)
{
    if (__builtin_expect(!!((uint8_t)sub_144fdae50((void *)a1 + 120, a1->f0x8_64 & 0xfffffffffffffff0, a1, *(uint32_u *)&g_14abbef4c) != 0), 0)) {
        return;
    }
    sub_144fdadb0(a1, 0xed3880e00000000, 0); return;
}

void sub_144fdadb0(struct s_144fdadb0_0 *a1, uint64_t a2, uint8_t a3)
{
    struct s_144fdadb0_32 *v1;
    uint64_t v2;
    void *v3;
    uint32_t local_30;

    v1 = (struct s_144fdadb0_32 *)sub_144ec2f60(a1, a2);
    if (v1 == NULL) {
        return;
    }
    v2 = sub_144ec2e20(a1->f0x1c_32, a1->f0x20_64, a2);
    if (__builtin_expect(!!(v2 == 0), 0)) {
        if (a3 != 0) {
            return;
        }
        local_30 = 0;
        sub_144ec2e30(&local_30, 0.0f);
        sub_144ec2e80(a1, a2, &local_30);
        v2 = sub_14031bf30(a1, a2, local_30);
        v3 = (void *)(v2 + 6);
        *(uint8_t *)v3 = (*(uint8_t *)v3 & 0xfe) | (v1->f0x10_32 == 2);
    }
    *(uint8_t *)(v2 + 5) = -a3;
    return;
}

int8_t sub_144fdae50(struct s_144fdae50_0 *a1, struct s_144fdae50_1 *a2, struct s_144fdae50_2 *a3, uint128_t a4)
{
    struct s_144fdae50_32 *v1;
    uint32_t v2, v4;
    uint64_t v3;
    bool v5;

    v1 = (struct s_144fdae50_32 *)sub_144eb3750(a2->f0x9c_32);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (uint8_t)sub_144e52860(v1->f0x9c_32);
    } else {
        v2 = 0;
    }
    v3 = sub_144fdaf50(a1);
    v4 = a1->f0x61_8 | (((a3->f0xfc_32 >> 7) & 1) | ((uint8_t)v3 | v2) | (a1->f0x34_32 != 0));
    v5 = ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144fdaf10)(a1, __noarg)   | v4) != 0;
    if (__builtin_expect(!!(v5), 0)) {
        a1->f0x61_8 = 0;
        sub_140129c60(a1, a2);
        sub_14012a2a0(a1, a2, a3, a4);
    }
    return v5;
}

int8_t sub_144fdaf10(struct s_144fdaf10_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;

    v1 = a1->f0x24_32;
    if (v1 == 0) {
        return sub_144fdaf50(a1);
    }
    v2 = (void *)a1->f0x28_64;
    v3 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 6);
    v4 = 0;
    while (*(uint8_t *)(v2 + v4 + 68) == 0) {
        v4 = v4 + 72;
        if (v3 == v4) {
            return sub_144fdaf50(a1);
        }
    }
    return 1;
}

int8_t sub_144fdaf50(struct s_144fdaf50_0 *a1)
{
    uint8_t v1;

    if (a1->f0x38_32 != 0) {
        v1 = 1;
    } else {
        v1 = a1->f0x3c_32 != 0;
    }
    if (v1 != 0) {
        return 1;
    }
    return sub_144fdaf80((void *)a1 + 64);
}

int8_t sub_144fdaf80(struct s_144fdaf80_0 *a1)
{
    uint128_t v1;
    uint8_t v2;
    float v3, v5;
    bool v4, v6;

    v1 = *(uint128_u *)((void *)a1 + 4);
    v2 = 1;
    if ((v_fcmp_une32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle64x2(v1, *(uint128_u *)a1, 0, 2), v1, 2, 0, 5, 7), v1, 0, 1, 2, 7), 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        return v2;
    }
    v3 = a1->f0x14_f32;
    v4 = f32_unordered(v3, 0.0f);
    if (!f32_lessgreater(v3, 0.0f) && !v4) {
        v5 = a1->f0x18_f32;
        v6 = f32_unordered(v5, 0.0f);
        if (!f32_lessgreater(v5, 0.0f) && !v6) {
            v2 = a1->f0x1c_8;
        }
    }
    return v2;
}
