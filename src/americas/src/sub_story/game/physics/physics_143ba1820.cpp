#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143ba1820.h"
#include "americas/src/sub_story/game/audio/audio_140094f60.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/physics/physics_14017d740.h"
#include "americas/src/sub_story/game/physics/physics_14017dc60.h"
#include "americas/src/sub_story/game/physics/physics_14052bfa0.h"
#include "americas/src/sub_story/game/physics/physics_14207eb90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_145034960.h"
#include "americas/src/sub_story/game/physics/physics_145034ac0.h"
#include "americas/src/sub_story/game/physics/physics_14517eba0.h"

struct class_14667b360 *class_146531680::vf4()
{
    struct class_14667b360 *v1;
    struct class_14667b290 *v2;
    v256_t v3;
    void *v4;
    uint8_t local_58[64];

    v1 = (struct class_14667b360 *)sub_144f97130(176);
    ((struct class_14667b360 *)(v1))->ctor();
    sub_145034ac0(((struct s_14002eb40_35 *)(v1)), 1, 0, 0);
    v2 = (struct class_14667b290 *)sub_144f97130(128);
    ((struct class_14667b290 *)(v2))->ctor();
    v2->f0x18_32 = 0xc21c1aec;
    sub_14517f870(v2, this->f0x70_32, this->f0x74_32);
    v2->vt->vf12(v2, *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 816), 0xffffffff);
    sub_1450349c0(((struct s_14002eb40_35 *)(v1)), 0, ((struct s_14002eb40_35 *)(v2)), 1, 1);
    sub_14017dc60(((struct s_14002eb40_35 *)(v2)), 1);
    this->vt->vf2__purecall(this, local_58);
    v3 = *(v256_u *)local_58;
    v4 = (void *)v1->f0x78_64;
    *(v256_u *)(((char *)(v4)) + 32) = *(v256_u *)&local_58[32];
    *(v256_u *)v4 = v3;
    v1->f0x9c_8 = v1->f0x9c_8 | 4;
    return v1;
}
