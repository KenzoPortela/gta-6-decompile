#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140c3b3d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fd640.h"
#include "americas/src/sub_story/game/peds/peds_140b9d1d0.h"
#include "americas/src/sub_story/game/peds/peds_142d98d90.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/scene/scene_145449c70.h"

void sub_140c3b3d0(struct s_140c3b3d0_0 *a1, struct s_140c3b3d0_1 *a2)
{
    uint32_t v1;
    struct s_140c3b3d0_33 *v2;
    struct s_140c3b3d0_32 *v3;
    uint8_t local_58[64];

    if ((uint8_t)sub_145449c70(a2->f0x9c_32) != 0 || (a1->f0xc0_8 & 1) != 0 || (a1->f0xb70_8 & 0x20) != 0) {
        return;
    }
    v1 = a2->f0x9c_32;
    if ((a1->f0xb74_8 & 0x10) == 0) {
        if ((uint8_t)sub_144da28f0(v1) == 0 && ((uint32_t)a1->f0x59d_16 & 0x880) == 0) {
            v2 = (struct s_140c3b3d0_33 *)sub_144e23bb0(v1);
            if (v2 == NULL || (v2->f0x10_32 & 0x4003) != 0x4000) {
                return;
            }
            sub_142d9a290(v2->f0x8_64); return;
        }
    }
    v3 = (struct s_140c3b3d0_32 *)sub_144e23bb0(v1);
    if (v3 != NULL && (v3->f0x10_8 & 3) != 0) {
        sub_1408fd640(a1, local_58, a2);
        sub_140b9d340(a2, (__clobbered_rdx & 0xffffffffffff0000) | 128, local_58, 0xffffffff);
    }
    return;
}
