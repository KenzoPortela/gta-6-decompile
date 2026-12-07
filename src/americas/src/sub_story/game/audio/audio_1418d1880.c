#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1418d1880.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_140048d80.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_145365ea0.h"

uint64_t sub_1418d1880(struct s_1418d1880_0 *a1)
{
    struct s_1418d1880_32 *v1;
    struct s_1418d1880_33 *v2;

    v1 = (struct s_1418d1880_32 *)sub_144da31b0((void *)a1 + 832);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        return sub_140048d80(v1->f0x1c0_32);
    }
    v2 = (struct s_1418d1880_33 *)a1->f0x2f8_64;
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return 0;
    }
    return sub_1418d18d0(v2->f0xc_32);
}

uint64_t sub_1418d18d0(uint32_t a1)
{
    uint32_t v1;
    uint64_t v2;
    uint32_t local_24;
    uint64_t local_20;
    uint32_t local_18;

    local_20 = (uint64_t)&g_1461ddd00;
    sub_144e65ca0(&local_18, 0xffffffff);
    local_24 = 0;
    sub_1453664e0(a1, &local_20, &local_24);
    v1 = local_18;
    if (__builtin_expect(!!(v1 > 0xfffffffd), 0)) {
        v2 = 0;
    } else {
        v2 = sub_140048d80(v1);
    }
    return v2;
}
