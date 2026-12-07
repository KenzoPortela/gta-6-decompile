#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14202a7a0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/audio/audio_140423560.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"

uint64_t sub_14202a7a0(uint32_t a1)
{
    struct s_14202a7a0_32 *v1;
    struct s_14202a7a0_33 *v2;
    uint8_t v3;
    uint128_t v4, v5, v6;
    uint32_t local_14;

    v1 = (struct s_14202a7a0_32 *)sub_144e63d10(a1);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    if ((v1->f0xb79_8 & 8) == 0) {
        return 0;
    }
    v2 = (struct s_14202a7a0_33 *)sub_1450021b0(v1->f0x688_64);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x30_8;
    if (__builtin_expect(!!((uint8_t)sub_144dd12a0(v3, v2->f0x9c_32, &local_14) == 0), 0)) {
        v4 = 0;
    } else {
        v4 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v3 << 3)) + 8) + ((uint64_t)local_14 << 4));
    }
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) > 0.01f) {
        return (uint64_t)v2;
    }
    return 0;
}
