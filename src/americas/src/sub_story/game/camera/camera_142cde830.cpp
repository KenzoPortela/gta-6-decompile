#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142cde830.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_1420ed170.h"
#include "americas/src/sub_story/game/audio/audio_142cde7d0.h"
#include "americas/src/sub_story/game/camera/camera_1433cfd50.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"

void class_14635cd70::vf19(struct s_14055b390_1 *a2)
{
    struct s_142cde830_32 *v1;
    struct s_142cde830_34 *v2;

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v2 = (struct s_142cde830_34 *)sub_144eb7510(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(*(uint32_u *)(v1->f0x0_64 + (*(uint32_u *)a2->f0x108_64 & 0x1ffff) * v1->f0x8_32 + 156)) + 1616))), 114);
    if (v2 == NULL) {
        return;
    }
    sub_1433d1790(((struct s_14050c730_0 *)(v2->f0x630_64)), this->f0xc_32, this->f0x10_32); return;
}
