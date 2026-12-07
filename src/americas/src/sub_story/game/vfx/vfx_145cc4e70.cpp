#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145cc4e70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400fbbe0.h"
#include "americas/src/sub_story/game/text/text_1408866d0.h"
#include "americas/src/sub_story/game/vfx/vfx_1414fb130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf6d70.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"

int32_t class_146282220::vf55(void *a2)
{
    uint64_t v1;
    uint32_t v2;
    struct s_145cc4e70_32 *v3;

    v1 = ((uint64_t)(this->vf94()));
    if (v1 == 0) {
        v2 = 4;
    } else {
        v3 = (struct s_145cc4e70_32 *)sub_1408866d0(this);
        if (v3 == NULL) {
            return ((uint32_t)this->f0xb3_8 >> 1) & 1;
        }
        if (((uint64_t)(sub_1414fc240(v3->f0x9c_32, 1))) != v1) {
            return 15;
        }
        if (v3 == a2) {
            return 69;
        }
        if (sub_144fab120(v3->f0x9c_32) != 0) {
            return 42;
        }
        v2 = ((uint32_t)this->f0xb3_8 >> 1) & 1;
    }
    return v2;
}
