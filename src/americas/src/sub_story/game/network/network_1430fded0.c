#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1430fded0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/task/ai_1402ecbd0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae870.h"
#include "americas/src/sub_story/game/network/network_1452d4760.h"

float sub_1430fded0(struct s_1430fded0_0 *a1, float a2, uint8_t a3)
{
    uint32_t v1, v7;
    struct s_1451b12d0_0 *v2;
    uint8_t v3;
    struct s_144e40a00_0 *v4;
    struct s_1430fded0_32 *v5;
    uint128_t v6, v8, v9, v10, v11, v14;
    float v12, v13;
    uint32_t local_70;
    uint8_t local_6c[4];
    uint128_t local_68;

    sub_1452d4d40(a1, &local_70, local_6c);
    v1 = a1->f0x9c_32;
    v2 = (struct s_1451b12d0_0 *)sub_144fe37f0(v1);
    if (v2 == NULL) {
        v3 = 1;
    } else {
        v3 = sub_1451b12d0(v2) == 0;
    }
    v4 = (struct s_144e40a00_0 *)sub_1450bb780(v1);
    v5 = (struct s_1430fded0_32 *)sub_144e24670(v1);
    if (((a3 ^ 1) | (v5 == NULL)) != 0) {
        v6 = 0x3f800000;
        v7 = 0;
    } else {
        v6 = v5->f0xcd0_32;
        v7 = v5->f0xe74_32;
    }
    if (v4 == NULL) {
        v8 = 0;
    } else {
        sub_144e40a00(v4, &local_68);
        v9 = local_68;
        v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
        v13 = as_f32(rsqrtss(as_u32(v12)));
        v8 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v12), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v13 * v13 * v12, -0.5f, 0.5f), v13, v13) * v12), 0, 32);
    }
    if (v3 == 0) {
        v14 = sub_1451b1200(a1, 5.0f, v8, v6, v7);
    } else {
        v14 = 0x41200000;
    }
    return f32_fma(a2, 1.5f, as_f32((uint32_t)v14)) + as_f32(local_70);
}
