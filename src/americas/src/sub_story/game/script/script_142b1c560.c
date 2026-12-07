#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142b1c560.h"
#include "americas/src/sub_story/game/scene/scene_141daad20.h"
#include "americas/src/sub_story/game/frontend/frontend_1426431a0.h"

uint64_t sub_142b1c560(uint32_t a1)
{
    struct class_146325b90 *v1;
    uint64_t v2;
    struct class_146325b90 *v3;

    v1 = *(ptr_u *)&g_147bdbff0;
    v2 = v1->vt->vf2(v1, a1);
    if (a1 == 1) {
        v3 = *(ptr_u *)&g_147bdbff0;
        if (v3 != NULL) {
            v2 = v3->vt->vf0_deleting_dtor(v3, 1);
        }
        *(uint64_u *)&g_147bdbff0 = 0;
    }
    return v2;
}
