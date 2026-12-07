#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141ccdb10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/vfx/vfx_1406820d0.h"
#include "americas/src/sub_story/game/audio/audio_1438843a0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/vfx/vfx_145a21db0.h"

uint64_t class_1461f7d50::vf7()
{
    struct s_141ccdb10_32 *v1;
    struct s_141ccdb10_33 *v2;
    struct s_141ccdb10_34 *v3;
    struct s_1438843a0_0 *v4;

    v1 = (struct s_141ccdb10_32 *)this->f0x10_64;
    v2 = (struct s_141ccdb10_33 *)v1->f0x38_64;
    if (v2 != NULL) {
        v2->f0x1d_8 = v2->f0x1d_8 | 1;
        v1 = (struct s_141ccdb10_32 *)this->f0x10_64;
    }
    v3 = (struct s_141ccdb10_34 *)sub_1450572a0(v1->f0x9c_32);
    if (v3 == NULL || (v3->f0x10_8 & 4) != 0) {
        v3 = (struct s_141ccdb10_34 *)sub_145a21db0(this);
    }
    v4 = (struct s_1438843a0_0 *)this->f0x88_64;
    if (v4 != NULL) {
        return sub_1438843a0(v4);
    }
    return (uint64_t)v3;
}
