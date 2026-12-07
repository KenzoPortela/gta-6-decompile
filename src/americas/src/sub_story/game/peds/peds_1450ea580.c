#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1450ea580.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140204a00.h"
#include "americas/src/sub_story/game/audio/audio_14067ad10.h"
#include "americas/src/sub_story/game/streaming/streaming_144da7570.h"
#include "americas/src/sub_story/game/frontend/frontend_144ecb0f0.h"
#include "americas/src/sub_story/game/audio/audio_144eed250.h"
#include "americas/src/sub_story/game/peds/peds_1450556f0.h"

uint64_t sub_1450ea580(struct s_1450ea580_0 *a1, void *a2, struct s_144da75c0_2 *a3)
{
    uint64_t v1;

    v1 = *(uint64_u *)(a1->f0x0_64 + 24);
    if (v1 == (uint64_t)sub_144da75c0) {
        return ((uint64_t (*)(FD_ANYARGS))sub_144da75c0)(a1, a2, a3, 192);
    }
    if (v1 == (uint64_t)class_146600110__vf3) {
        return ((int32_t (*)(FD_ANYARGS))class_146600110__vf3)((struct class_146600110 *)a1, a2, a3, class_146600110__vf3);
    }
    if (v1 == (uint64_t)sub_144ecb0f0) {
        return sub_144ecb0f0(a1);
    }
    return ((fn_t)v1)(a1, a2, a3, sub_144ecb0f0);
}

int32_t class_146600110__vf3(struct class_146600110 *self, void *a2, struct s_1450ea5c0_2 *a3)
{
    uint64_t v1, v2, v3;

    v1 = *(uint64_u *)(a3->f0x0_64 + 32);
    if (__builtin_expect(!!(v1 != (uint64_t)class_14659e6c0__vf4), 0)) {
        v2 = ((fn_t)v1)(a3);
    } else {
        v2 = class_14659e6c0__vf4((struct class_14659e6c0 *)a3);
    }
    v3 = sub_144eed250(self->f0x28_32, a2, (uint32_t)v2);
    self->f0x28_32 = v3;
    return v3;
}
