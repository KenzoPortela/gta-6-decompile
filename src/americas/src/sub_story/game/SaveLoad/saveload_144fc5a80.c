#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144fc5a80.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118360.h"
#include "americas/src/sub_story/game/audio/audio_14067ad10.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/audio/audio_144eed250.h"
#include "americas/src/sub_story/game/peds/peds_144f6ad10.h"

uint64_t sub_144fc5a80(struct s_144fc5a80_0 *a1, void *a2, struct s_140118360_2 *a3)
{
    void *v1;
    uint64_t v2, v3, v4;

    v1 = (void *)a1->f0x0_64;
    v2 = *(uint64_u *)(v1 + 496);
    if (v2 != (uint64_t)sub_144f6f700) {
        if (((uint8_t (*)(FD_ANYARGS))((fn_t)v2))(a1)   == 0) {
            v3 = *(uint64_u *)(a1->f0x0_64 + 504);
            if (v3 != (uint64_t)sub_144e89130) {
                return ((fn_t)v3)(a1, a2, a3);
            }
            return v3;
        }
        v1 = (void *)a1->f0x0_64;
    }
    v4 = *(uint64_u *)(v1 + 8);
    if (v4 == (uint64_t)sub_140118360) {
        sub_140118360(a1, a2, a3);
        v3 = *(uint64_u *)(a1->f0x0_64 + 504);
        if (v3 != (uint64_t)sub_144e89130) {
            return ((fn_t)v3)(a1, a2, a3);
        }
        return v3;
    }
    if (v4 != (uint64_t)class_146600110__vf1) {
        ((fn_t)v4)();
        v3 = *(uint64_u *)(a1->f0x0_64 + 504);
        if (v3 != (uint64_t)sub_144e89130) {
            return ((fn_t)v3)(a1, a2, a3);
        }
        return v3;
    }
    class_146600110__vf1((struct class_146600110 *)a1, a2, a3);
    v3 = *(uint64_u *)(a1->f0x0_64 + 504);
    if (v3 != (uint64_t)sub_144e89130) {
        return ((fn_t)v3)(a1, a2, a3);
    }
    return v3;
}

void class_146600110__vf1(struct class_146600110 *self, uint64_t a2, struct s_144fc5b40_2 *a3)
{
    uint32_t local_1c;

    local_1c = a3->f0x68_32;
    self->f0x28_32 = (uint32_t)sub_144eed250(self->f0x28_32, &local_1c, 4);
    sub_140118360(self, a2, a3); return;
}
