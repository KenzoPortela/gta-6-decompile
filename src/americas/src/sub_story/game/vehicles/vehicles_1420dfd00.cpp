#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1420dfd00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140140130.h"
#include "americas/src/sub_story/game/renderer/renderer_140a29070.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141acf380.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_1465fe8e0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420dfd00_32 *v1;
    uint64_t v2;
    struct s_140140130_0 *v3;
    int32_t v4;
    uint32_t local_c;

    v1 = (struct s_1420dfd00_32 *)sub_144e6ea00(a2, this->f0x24_32);
    if (v1 == NULL) {
        return 0;
    }
    if (this->f0x28_8 != 0) {
        return 0;
    }
    v2 = sub_144e6ea40(v1->f0x9c_32);
    if (v2 == 0) {
        return 0;
    }
    v3 = (struct s_140140130_0 *)sub_144e6e9f0(((void *)(v2)));
    local_c = 0;
    if ((uint8_t)sub_140a29070(v3, this->f0x10_32, this->f0x20_32, &local_c) != 0) {
        v4 = local_c;
        if (v4 >= (int32_t)this->f0x18_32 && v4 <= (int32_t)this->f0x1c_32) {
            return 1;
        }
    }
    return 0;
}
