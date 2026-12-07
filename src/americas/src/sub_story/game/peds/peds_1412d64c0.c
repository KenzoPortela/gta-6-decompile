#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1412d64c0.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140ba7fb0.h"
#include "americas/src/sub_story/game/audio/audio_140e0cdc0.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff1140.h"
#include "americas/src/sub_story/game/animation/animation_144ff7ca0.h"
#include "americas/src/sub_story/game/scene/scene_145145d00.h"

void sub_1412d64c0(struct s_1412d64c0_0 *a1, struct s_1412d64c0_1 *a2, float a3, uint8_t a4)
{
    void *v1, *v2;
    bool v3;
    struct s_144ff22e0_0 *v4;
    struct s_1412d64c0_1 *v5;
    uint32_t v6, v7;
    uint32_t local_2c;
    uint64_t local_28;

    local_2c = as_u32(a3);
    v1 = (void *)a1 + 24;
    sub_144e4e150((void *)a1 + (uint64_t)a1->f0x10_32 * 48 + 24, 0x8bf989e8, (a4 & 1) == 0);
    sub_144e4e150((void *)a1 + (uint64_t)a1->f0x10_32 * 48 + 24, 0x81c64922, (a4 & 2) == 0);
    if ((a4 & 4) != 0) {
        sub_144e4e110(v1 + (uint64_t)a1->f0x10_32 * 48, 0x35907781, 0xb8fb5009);
        local_28 = 0;
        v2 = v1 + (uint64_t)a1->f0x10_32 * 48;
        if ((uint8_t)sub_140ba7fb0(v2, 0x35fd5cd, &local_28) != 0 && local_28 == 0) {
            sub_145146ab0(v2, 0xb83c1ff0, &local_2c);
        }
    }
    v3 = a2 == NULL;
    if (v3) {
        v4 = NULL;
    } else {
        v4 = (struct s_144ff22e0_0 *)a2->f0x8_64;
    }
    sub_140212a60(v1 + (uint64_t)a1->f0x10_32 * 48, 0x35fd5cd, v4);
    sub_144e4df00(v1 + (uint64_t)a1->f0x10_32 * 48, 0xb83c1ff0, local_2c);
    sub_144ff7ca0(v1 + (uint64_t)a1->f0x10_32 * 48, 0x31b8b3a0);
    v5 = (struct s_1412d64c0_1 *)a1->f0x2c0_64;
    if (v5 != NULL) {
        v5->f0x22c_8 = v5->f0x22c_8 | 4;
        v6 = atomic_add32((uint64_t)&v5->f0x228_32, 0xffffffff);
        if (v6 == 1) {
            VCALL(v5, 0)(v5, 1);
        }
    }
    a1->f0x2c0_64 = (uint64_t)a2;
    if (!v3) {
        v7 = atomic_add32((uint64_t)&a2->f0x228_32, 1);
    }
    return;
}
