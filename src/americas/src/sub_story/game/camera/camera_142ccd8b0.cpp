#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142ccd8b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_140435640.h"
#include "americas/src/sub_story/game/camera/camera_142ccd850.h"
#include "americas/src/sub_story/game/renderer/renderer_143c8d5f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_1453a9440.h"

void class_146362ad0::vf19(struct s_14004dc20_0 *a2)
{
    struct s_142ccd8b0_32 *v1;
    struct s_142ccd8b0_33 *v2;
    struct s_142ccd930_0 *v3;
    uint8_t local_19;

    v1 = (struct s_142ccd8b0_32 *)sub_144e6ea00(a2, this->f0x8_32);
    v2 = (struct s_142ccd8b0_33 *)sub_144e6ea00(a2, this->f0xc_32);
    if (((v2 == NULL) | (v1 == NULL)) == 0) {
        v3 = (struct s_142ccd930_0 *)sub_144f013e0(v1->f0x9c_32);
        if (v3 != NULL) {
            sub_1453aaed0(&local_19, v2->f0x9c_32);
            sub_142ccd930(v3, local_19);
        }
    }
    return;
}

void sub_142ccd930(struct s_142ccd930_0 *a1, uint8_t a2)
{
    struct s_143c8d5f0_0 *v1;

    if (a1->f0x260_16 > (uint16_t)a2) {
        *(uint32_u *)(a1->f0x258_64 + ((uint64_t)a2 << 2)) = 0;
    }
    v1 = (struct s_143c8d5f0_0 *)sub_144f3aef0(*(uint32_u *)(a1->f0x58_64 + 156));
    if (v1 == NULL) {
        return;
    }
    sub_143c8d5f0(v1, a2); return;
}
