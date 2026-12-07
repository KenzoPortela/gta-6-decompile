#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142cdbe70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_14088dc30.h"
#include "americas/src/sub_story/game/peds/peds_142cdb740.h"
#include "americas/src/sub_story/game/peds/peds_142cdb810.h"
#include "americas/src/sub_story/game/peds/peds_142cdbe00.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

uint64_t class_14634f030::vf20(struct s_14004dc20_0 *a2)
{
    uint64_t v1;
    struct s_142cdbe70_32 *v2;
    uint32_t v3;
    struct s_142cdbe70_33 *v4;
    uint8_t local_38[31];

    *(uint32_u *)&local_38[27] = 0;
    *(uint64_u *)&local_38[20] = 0;
    v1 = this->f0x20_64;
    *(uint64_u *)local_38 = v1;
    *(uint32_u *)&local_38[8] = this->f0x28_32;
    *(uint32_u *)&local_38[12] = 2;
    v2 = (struct s_142cdbe70_32 *)sub_144e6ea00(a2, v1 >> 32);
    if (v2 == NULL) {
        v3 = 0x1fc5f0e3;
    } else {
        v4 = (struct s_142cdbe70_33 *)sub_144e23bb0(v2->f0x9c_32);
        if (v4 == NULL) {
            v3 = 0x1fc5f0e3;
        } else if ((uint8_t)sub_14088dc30(v4->f0x10_32, v4->f0x210_32, 1) == 0) {
            v3 = 0x1fc5f0e3;
        } else {
            v3 = this->f0x34_8 != 0 ? (uint32_t)0xd829c9c5 : 0x51a519b0;
        }
    }
    *(uint32_u *)&local_38[16] = v3;
    *(uint32_u *)&local_38[24] = this->f0x30_32;
    *(uint8_t *)&local_38[28] = this->f0x34_8;
    *(uint8_t *)&local_38[29] = 1;
    return class_14634ee50__vf28(((uint64_t)((struct class_14634ee50 *)__noarg)), a2, ((struct s_142cdb810_2 *)(local_38)));
}
