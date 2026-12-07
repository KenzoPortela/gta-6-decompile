#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144e53310.h"
#include "americas/src/sub_story/game/audio/audio_14003f3e0.h"
#include "americas/src/sub_story/game/audio/audio_140046030.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/audio/audio_1411c4db0.h"
#include "americas/src/sub_story/game/audio/audio_144e53440.h"

uint64_t sub_144e53310(void *a1)
{
    struct s_144e53310_32 *v1;
    uint64_t v2, v3, v4, v6, v7;
    uint8_t v5;
    int32_t v8;
    uint64_t local_20;
    uint128_t local_18;

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    v4 = v2 + 0x1fffff;
    local_20 = v3;
    if (__builtin_expect(!!(v2 <= v3), 0)) {
        v5 = v4 >= v3;
    } else {
        v5 = 0;
    }
    if (v5 != 0) {
        v6 = *(uint64_u *)&g_14abce1e8;
        v7 = (uint64_t)&local_20 - v6;
        if (((v7 > 0xffffff) | ((uint64_t)&local_20 < v6)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v7 >> 9)) = 1;
            v3 = local_20;
            v1 = *(ptr_u *)a1;
        }
    }
    v8 = v1->f0x20_32;
    local_18 = *(uint128_u *)((void *)v1 + 16);
    return sub_144e533b0(v3 + 8, v1->f0x8_32, &local_18, v8);
}

uint64_t sub_144e533b0(struct s_144e533b0_0 *a1, uint32_t a2, void *a3, float a4)
{
    void *v1;
    bool v2;
    uint128_t v3, v4;
    uint64_t v5, v6;
    uint32_t local_4c;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (void *)sub_14003f3e0(a1->f0x28_64, a2, &local_4c);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = f32_unordered(a4, 1.0f);
    v3 = *(uint128_t *)(v1 + 16);
    if (__builtin_expect(!!(f32_lessgreater(a4, 1.0f) || v2), 0)) {
        v4 = (uint128_t)as_u32(a4);
        v5 = local_4c;
        local_38 = v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)a3, v3);
        v6 = (uint64_t)&local_38;
    } else {
        v5 = local_4c;
        local_48 = v_fadd32x4(v3, *(uint128_u *)a3);
        v6 = (uint64_t)&local_48;
    }
    v1 = (void *)sub_144e53440(a1->f0x20_64, a1->f0x38_64, v5, v6);
    return (uint64_t)v1;
}
