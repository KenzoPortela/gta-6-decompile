#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144422a70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/network/network_141bc2c90.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7efb0.h"
#include "americas/src/sub_story/game/network/network_142cc3ee0.h"
#include "americas/src/sub_story/game/physics/physics_144422a00.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/scene/scene_144f81f90.h"

int8_t class_146605c30::vf4(struct s_14002dec0_36 *a2)
{
    struct s_144422a70_32 *v1;
    struct s_144422a70_33 *v2, *v3;
    uint64_t v4;
    uint8_t v5;

    v1 = (struct s_144422a70_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_144422a70_33 *)sub_144ef6110(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_144422a70_33 *)sub_144f81f90(v2->f0x128_32);
            if (v3 != NULL) {
                sub_142cc3ee0(a2->f0x80_64);
                v4 = ((uint64_t)(sub_141f7efb0(v3, (uint32_t)(int8_t)v2->f0x114_8)));
                v2 = (struct s_144422a70_33 *)((v4 & 0xffffffffffffff00) | (uint8_t)(v4 != 0));
                v5 = 1;
                return (uint8_t)(uint64_t)v2 & v5;
            }
            v2 = v3;
        }
        v5 = 0;
        return (uint8_t)(uint64_t)v2 & v5;
    }
    return 0;
}
