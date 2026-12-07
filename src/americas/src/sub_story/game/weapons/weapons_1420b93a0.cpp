#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1420b93a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a88460.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

void class_1465b7d20::sub_1420b93a0(struct s_1400016d0_33 *a2)
{
    struct s_1420b93a0_32 *v1;
    struct s_1420b93a0_33 *v2;
    int32_t v3;

    this->f0x108_32 = 0xffffffff;
    v1 = (struct s_1420b93a0_32 *)sub_144da10f0(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_1420b93a0_33 *)sub_144f3ea40(((struct class_146628a10 *)(v1->f0x650_64)), 3);
        if (v2 != NULL && (v3 = (int32_t)(v2->f0xd0_32 << 7) >> 25, ((v3 == 8) | (v3 < 3)) == 0)) {
            this->f0x108_32 = v2->f0x1d8_32;
        }
    }
    return;
}
