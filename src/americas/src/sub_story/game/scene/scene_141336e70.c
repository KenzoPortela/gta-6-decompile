#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141336e70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/scene/scene_140070240.h"
#include "americas/src/sub_story/game/streaming/streaming_1406092e0.h"
#include "americas/src/sub_story/game/peds/peds_144e29e80.h"
#include "americas/src/sub_story/game/system/system_144e3f340.h"
#include "americas/src/sub_story/game/system/system_144e3f530.h"

void sub_141336e70(struct s_141336e80_0 *a1, uint64_t a2, uint128_t a3)
{
    sub_141336e80(a1, a2, a3, (void *)a1 + 2144); return;
}

void sub_141336e80(struct s_141336e80_0 *a1, uint64_t a2, float a3, struct s_140070240_0 *a4)
{
    float v1, v2;
    bool v3;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint8_t local_78[64];

    local_80 = 0;
    local_84 = 0;
    sub_144e3f530(local_78, class_146354540__vf1((struct class_146354540 *)*(uint64_u *)(a1->f0x6c8_64 + 56)), a2);
    if ((uint8_t)sub_140070240(a4, local_78, 0xd0303468, &local_80) == 0) {
        sub_144e3f340(local_78);
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_140070240(a4, a1->f0x6b8_64, 0xd0303468, &local_84) != 0), 0)) {
        v1 = as_f32(local_80);
        v2 = as_f32(local_84);
        v3 = f32_unordered(v1, v2);
        if (f32_lessgreater(v1, v2) || v3) {
            local_7c = as_u32(f32_fma(v2 - v1, a3, v1));
            sub_140609530(a4, local_78, 0xd0303468, &local_7c);
        }
    }
    sub_144e3f340(local_78);
    return;
}
