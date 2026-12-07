#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1436b4a70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/camera/camera_143695ac0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

int8_t class_1464b08e0::vf147(uint64_t a2, void *a3)
{
    uint32_t v1;
    struct s_1436b4a70_33 *v2;
    struct s_1436b4a70_34 *v3;

    v1 = *(uint32_u *)(((char *)(sub_144f200a0(this->f0x58_32))) + 156);
    if ((uint8_t)sub_144da28f0(v1) != 0) {
        v2 = (struct s_1436b4a70_33 *)sub_144da10f0(v1);
        if (v2 != NULL) {
            v3 = (struct s_1436b4a70_34 *)sub_144f3ea40(((struct class_146628a10 *)(v2->f0x650_64)), 102);
            if (v3 != NULL) {
                *(uint32_u *)a3 = v3->f0x228_32;
                return 1;
            }
        }
    }
    return 0;
}
