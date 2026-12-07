#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1442fd460.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/peds/peds_14031ebd0.h"
#include "americas/src/sub_story/game/physics/physics_141235fd0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"

void sub_1442fd460(struct s_1442fd460_0 *a1)
{
    struct s_1442fd460_32 *v1;
    struct s_1442fd460_34 *v2;
    struct s_1402c5990_1 *v3;
    struct s_1412364d0_0 *v4;
    uint64_t local_20;

    v1 = (struct s_1442fd460_32 *)a1->f0x0_64;
    sub_14031ebd0(a1->f0x8_64, 16);
    if (v1->f0x10_8 != 1) {
        return;
    }
    v2 = (struct s_1442fd460_34 *)a1->f0x10_64;
    if (v2 != NULL) {
        v3 = (struct s_1402c5990_1 *)v2->f0x38_64;
        if (v3 != NULL) {
            v4 = (struct s_1412364d0_0 *)sub_144e63d10(*(uint32_u *)(a1->f0x8_64 + 156));
            if (v4 != NULL) {
                sub_1451986d0(v3, &local_20);
                sub_1412364d0(v4, local_20, (__clobbered_r8 & 0xffffffffffffff00) | 1, (__clobbered_r9 & 0xffffffffffffff00) | 1); return;
            }
        }
    }
    return;
}
