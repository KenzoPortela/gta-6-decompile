#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145f2a470.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14032cf30.h"
#include "americas/src/sub_story/game/scene/scene_140a7a9a0.h"
#include "americas/src/sub_story/game/physics/physics_1447f1460.h"
#include "americas/src/sub_story/game/peds/peds_144f6ad10.h"

void class_14667dd80__vf13(struct class_14667dd80 *self, uint64_t a2, struct s_145f2a470_2 *a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v4, v7;
    uint16_t v2;
    struct s_145f2a470_32 *v3;
    void *v5, *v6;
    uint32_t local_44;

    v1 = a5;
    v2 = self->f0x10_16;
    if (v2 != 0) {
        v3 = (struct s_145f2a470_32 *)self->f0x30_64;
        v4 = self->f0x28_64;
        v5 = (void *)v3->f0x30_64;
        v6 = (void *)v3->f0x10_64;
        v7 = *(uint64_u *)(v3->f0x0_64 + 16);
        if (v7 != (uint64_t)sub_14032dac0) {
            local_44 = v2;
            ((fn_t)v7)(v3);
        }
        sub_144f74f20(v2, self->f0x8_64, v6, v5, a2, a3->f0x0_32, a3->f0xc_32, a4, v1, v4);
    }
    return;
}
