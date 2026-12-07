#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14034c1a0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/scene/scene_140151a80.h"
#include "americas/src/sub_story/game/system/system_14034c150.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"

int8_t sub_14034c1a0(struct s_14034c1a0_0 *a1)
{
    struct s_14034c1a0_32 *v1;
    struct s_14034c1a0_34 *v2;

    if (a1->f0x4_8 != 1) {
        return 0;
    }
    v1 = (struct s_14034c1a0_32 *)sub_144dd0bd0(a1->f0x0_32);
    if (v1 != NULL && v1->f0x30_8 == 3) {
        if (*(uint64_u *)(sub_144e59150(v1->f0x9c_32) + 128) == 0) {
            v2 = *(ptr_u *)&g_1499aad30;
            return v2->f0x399d_8 ^ 1;
        }
    }
    return 0;
}
