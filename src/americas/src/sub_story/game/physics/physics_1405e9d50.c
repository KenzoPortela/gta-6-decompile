#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1405e9d50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140275110.h"
#include "americas/src/sub_story/game/audio/audio_14059e840.h"
#include "americas/src/sub_story/game/scene/scene_1405e9db0.h"
#include "americas/src/sub_story/game/physics/physics_140c52380.h"
#include "americas/src/sub_story/game/animation/DefaultPosematcher.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"

void sub_1405e9d50(struct s_1405e9d50_0 *a1, struct s_140c52970_1 *a2, uint64_t a3)
{
    struct s_1405e9d50_33 *v1;

    sub_140c52970(a1->f0x80_64, a2, (a3 & 0xffffffffffffff00) | a1->f0xdb_8);
    a1->f0xdb_8 = 0;
    v1 = (struct s_1405e9d50_33 *)sub_144e258f0(a1->f0x80_64);
    sub_1405e9db0(v1->f0x170_64, v1->f0x1bb_8);
    sub_1411148e0(*(uint32_u *)(a1->f0x80_64 + 156)); return;
}
