#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1400136a0.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/physics/physics_144fb2170.h"
#include "americas/src/sub_story/game/audio/audio_14504e610.h"
#include "americas/src/sub_story/game/renderer/renderer_1453b56b0.h"
#include "americas/src/sub_story/game/peds/peds_1455cfba0.h"

void sub_1400136a0(struct s_1400136a0_0 *a1, void *a2, struct s_144fb2170_1 *a3, void *a4)
{
    void *v1, *v2;

    v1 = (void *)a1 + 24;
    a1->f0x648_32 = ~a1->f0x648_32 & 1;
    v2 = a2 + (~*(uint32_u *)a2 & 1) * 48 + 8;
    sub_1453b56b0(v2, v1);
    sub_144fb2170((void *)a1 + (uint64_t)a1->f0x648_32 * 48 + 1616, a3);
    sub_14504ead0((void *)a1 + (uint64_t)a1->f0x648_32 * 48 + 1616, v2);
    sub_144e4cfa0((void *)a1 + (uint64_t)a1->f0x648_32 * 48 + 1616);
    sub_1455cfba0(v1, *(uint64_u *)((void *)a1 + (uint64_t)a1->f0x648_32 * 48 + 1632));
    sub_14504ead0((void *)a1 + 1712, a4 + (~*(uint32_u *)a4 & 1) * 48 + 8); return;
}
