#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1442fc3e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a6e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/peds/peds_14031ebd0.h"
#include "americas/src/sub_story/game/physics/physics_141235fd0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"

void sub_1442fc3e0(struct s_1442fc3e0_0 *a1)
{
    struct s_1442fc3e0_32 *v1;
    struct s_1442fc3e0_33 *v2;
    uint16_t v3;
    struct s_1442fc3e0_34 *v4;
    struct s_1402c5990_1 *v5;
    struct s_1412364d0_0 *v6;
    uint64_t local_20;

    v1 = (struct s_1442fc3e0_32 *)a1->f0x0_64;
    v2 = (struct s_1442fc3e0_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x10_32;
    if ((((uint8_t)v3 & 0x20) != 0 && v2->f0x898_64 != 0) || ((v3 >> 11) & 1 && v2->f0x8e8_64 != 0)) {
        return;
    }
    sub_14031ebd0(v1, 16);
    if (a1->f0x10_8 != 1) {
        return;
    }
    v4 = (struct s_1442fc3e0_34 *)a1->f0x8_64;
    if (v4 != NULL) {
        v5 = (struct s_1402c5990_1 *)v4->f0x38_64;
        if (v5 != NULL) {
            v6 = (struct s_1412364d0_0 *)sub_144e63d10(*(uint32_u *)(a1->f0x0_64 + 156));
            if (v6 != NULL) {
                sub_1451986d0(v5, &local_20);
                sub_1412364d0(v6, local_20, (__clobbered_r8 & 0xffffffffffffff00) | 1, (__clobbered_r9 & 0xffffffffffffff00) | 1); return;
            }
        }
    }
    return;
}
