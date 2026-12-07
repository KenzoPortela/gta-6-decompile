#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141c477b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/renderer/renderer_141408da0.h"
#include "americas/src/sub_story/game/scene/scene_141c477f0.h"

int32_t class_14659e650::sub_141c477b0(void *a2, void *a3)
{
    struct s_141c477b0_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4;

    v1 = (struct s_141c477b0_32 *)sub_141c477f0(this, a2, a3);
    if (v1 == NULL) {
        v2 = 0xffffffff;
    } else {
        v3 = *(ptr_u *)v1->f0x8_64;
        if (v3 == NULL) {
            v2 = 0xffffffff;
        } else {
            v4 = VCALL(v3, 1)(v3, *(uint32_u *)&g_1498d4ac4);
            if (v4 == 0) {
                v2 = 0xffffffff;
            } else {
                v2 = *(uint32_u *)v4;
            }
        }
    }
    return v2;
}
