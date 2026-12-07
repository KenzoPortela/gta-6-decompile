#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143c813b0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140075a70.h"
#include "americas/src/sub_story/game/peds/peds_1402f0770.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144db77b0.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/system/system_144e3f360.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/animation/animation_14521d3d0.h"

void sub_143c813b0(struct s_143c813b0_0 *a1, void *a2)
{
    struct s_143c813b0_32 *v1;
    struct s_144e3f3b0_1 *v2;
    struct s_143c813b0_35 *v3;
    uint32_t v4;

    v1 = (struct s_143c813b0_32 *)a1->f0x50_64;
    if (v1 != NULL) {
        v2 = *(ptr_u *)(sub_144db7870(*(uint64_u *)(v1->f0x1d0_64 + 8)) + 136);
        v3 = (struct s_143c813b0_35 *)sub_144f97130(64);
        if (v3 != NULL) {
            sub_14521d3d0(v3, v2, 0, 0, 1);
            sub_1402f0770(a1->f0x50_64, *(uint32_u *)a2, v3);
            v4 = atomic_add32((uint64_t)&v3->f0x30_32, 0xffffffff);
            if (v4 == 1) {
                sub_144e3f350(v3);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 64); return;
            }
        }
    }
    return;
}
