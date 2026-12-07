#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd18b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/peds/peds_1401a3710.h"
#include "americas/src/sub_story/game/system/system_1401f15e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a34e0.h"
#include "americas/src/sub_story/game/network/network_140688af0.h"
#include "americas/src/sub_story/game/physics/physics_140fdaec0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425bef70.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_144fd18b0(uint32_t a1, struct s_144fd1920_0 *a2, uint128_t a3)
{
    uint64_t v1, v2, v5;
    uint32_t v3;
    void *v4, *v6;

    if (__builtin_expect(!!((uint8_t)sub_144fd1920(a2, a3) != 0), 0)) {
        v1 = (uint64_t)a1 << 4;
        v2 = v1 + (uint64_t)g_14765b1a4;
        v3 = *(uint32_u *)v2;
        v4 = (void *)g_14765b1a0 + v1;
        if (v3 == *(uint32_u *)v4) {
            sub_140fdaec0(v4, (v3 > 1 ? v3 >> 1 : 1) + v3);
            v5 = *(uint32_u *)v2;
        } else {
            v5 = v3;
        }
        v6 = *(ptr_u *)(g_14765b1a8 + v1);
        *(uint32_u *)v2 = v5 + 1;
        *(ptr_u *)(v6 + ((uint64_t)(uint32_t)v5 << 3)) = a2;
    }
    return;
}

int8_t sub_144fd1920(struct s_144fd1920_0 *a1, float a2)
{
    struct s_144fd1920_32 *v1;
    uint64_t v2, v5;
    bool v3;
    float v4, v10, v11;
    struct s_144e40a00_0 *v6;
    uint128_t v7, v8, v9;
    uint128_t local_38;

    v1 = *(ptr_u *)&g_148fdc570;
    v2 = sub_144fd1a30(v1->f0x8_32, v1->f0x248_64);
    v3 = (uint8_t)v2 != 0;
    if (v3) {
        v4 = 0.005f;
    } else {
        v4 = 0.05f;
    }
    if (v3) {
        if (a1->f0x30_8 == 3) {
            return 1;
        }
    } else {
        v5 = sub_144fd1a40();
        if (__builtin_expect(!!(a1->f0x30_8 == 3 && (uint8_t)v5 != 0), 1)) {
            if (20.0f > a2) {
                return 1;
            }
        }
    }
    v6 = (struct s_144e40a00_0 *)sub_1450bb780(a1->f0x9c_32);
    if (v6 == NULL) {
        return 0;
    }
    sub_144e40a00(v6, &local_38);
    v7 = local_38;
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
    v11 = as_f32(rsqrtss(as_u32(v10)));
    return as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v10), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v11 * v11 * v10, -0.5f, 0.5f), v11, v11) * v10), 0, 32))) >= v4;
}

int8_t sub_144fd1a30(int32_t a1, struct class_1461e0498 *a2)
{
    return (a1 > 4) & (a2 != NULL);
}

int8_t sub_144fd1a40(void)
{
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    return (*(uint8_t *)(g_1484e2b70 + (int64_t)(int32_t)(((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 6) != 0) ^ *(uint32_u *)&g_148527a90) * 13152) & 4) >> 2;
}
