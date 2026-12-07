#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436f9f40.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"

int32_t class_1464c4870__vf50(uint64_t a1, void *a2)
{
    struct s_1436f9f40_33 *v1;
    uint32_t v2;
    uint8_t v3;

    v1 = (struct s_1436f9f40_33 *)sub_1450da490(*(uint32_u *)(*(uint64_u *)a2 + 156));
    if (v1 == NULL) {
        v2 = 865;
    } else {
        v3 = v1->f0x14_32;
        if ((v3 & 8) == 0) {
            v2 = 865;
        } else {
            v2 = (v3 & 0x10) == 0 ? (uint32_t)1 : 865;
        }
    }
    return v2;
}
