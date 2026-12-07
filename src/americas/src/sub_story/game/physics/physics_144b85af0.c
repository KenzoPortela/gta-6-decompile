#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144b85af0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/audio/audio_14061ae30.h"
#include "americas/src/sub_story/game/renderer/renderer_1417869e0.h"

float sub_144b85af0(struct s_144b85af0_0 *a1, uint128_t a2, uint128_t a3)
{
    struct s_144b85af0_32 *v1, *v4;
    uint32_t v2;
    float v3;
    uint8_t local_b9[1];
    uint8_t local_b8[88];

    v1 = (struct s_144b85af0_32 *)a1->f0x38_64;
    if (v1 == NULL || v1->f0x18_64 == 0) {
        v2 = 0;
    } else {
        sub_1417869e0(v1, a2, 1);
        v3 = as_f32((uint32_t)a3) + as_f32((uint32_t)a2);
        v4 = (struct s_144b85af0_32 *)a1->f0x38_64;
        v2 = 0;
        for (;;) {
            *(uint64_u *)local_b8 = 0;
            *(uint64_u *)&local_b8[16] = 0;
            *(uint64_u *)&local_b8[32] = 0;
            *(uint64_u *)&local_b8[48] = 0;
            *(uint64_u *)&local_b8[64] = 0;
            *(uint64_u *)&local_b8[80] = 0;
            sub_14061ae30(v4, 0.005f, local_b8, local_b9);
            v4 = (struct s_144b85af0_32 *)a1->f0x38_64;
            if (!(v3 >= v4->f0x19c_f32)) break;
            v2 = as_u32(as_f32(v2) + 0.005f);
        }
    }
    return as_f32(v2);
}

struct s_144b85bd0_1 *sub_144b85bd0(struct s_144b85af0_0 *a1, struct s_144b85bd0_1 *a2, uint128_t a3, uint128_t a4)
{
    uint128_t v1, v2;

    v1 = (uint32_t)sub_144b85af0(a1, a3, a4);
    v2 = v_fmul32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_u *)((void *)a1 + 32));
    *(uint64_u *)a2 = 0;
    *(uint64_u *)((void *)a2 + 8) = 0x3f80000000000000;
    a2->f0x10_64 = v2;
    a2->f0x18_32 = (uint32_t)(v2 >> 64);
    *(uint64_u *)((void *)a2 + 28) = 0x3f80000000000000;
    *(uint64_u *)((void *)a2 + 36) = 0x3f8000003f800000;
    a2->f0x2c_32 = 0;
    return a2;
}
