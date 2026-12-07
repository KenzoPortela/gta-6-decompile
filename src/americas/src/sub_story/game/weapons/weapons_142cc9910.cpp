#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_142cc9910.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4d0b0.h"
#include "americas/src/sub_story/game/task/ai_14178f240.h"
#include "americas/src/sub_story/game/weapons/weapons_142cc98b0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14591a360.h"

uint64_t class_146363fd0::vf19(struct s_14004dc20_0 *a2)
{
    struct s_142cc9910_32 *v1;
    uint64_t v2;

    v1 = (struct s_142cc9910_32 *)sub_144e6ea00(a2, this->f0x8_32);
    if (v1 != NULL) {
        v1 = (struct s_142cc9910_32 *)sub_14591a360(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v1->f0x9c_32) + 1616))));
        if (v1 != NULL) {
            v2 = sub_140e4d270(this->f0xc_32, this->f0x10_32);
            return sub_14178f240(((struct class_146404bd0 *)(v1)), (uint32_t)v2, __noarg);
        }
    }
    return (uint64_t)v1;
}
