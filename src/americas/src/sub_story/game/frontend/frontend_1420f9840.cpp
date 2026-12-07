#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1420f9840.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/network/network_140e146d0.h"
#include "americas/src/sub_story/game/physics/physics_1416bcda0.h"

struct s_140e14d70_35 *class_14662d7f0::vf29()
{
    struct s_1420f9840_16 *v1;

    this->f0xb0_64 = sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64)));
    v1 = (struct s_1420f9840_16 *)this->f0x48_64;
    this->f0x80_64 = v1->f0x10_64;
    v1->f0x1f_8 = v1->f0x1f_8 | 2;
    return v1;
}
