#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144fdde00.h"
#include "americas/src/sub_story/game/task/ai_14012c410.h"
#include "americas/src/sub_story/game/renderer/renderer_141ba6780.h"
#include "americas/src/sub_story/game/frontend/frontend_142b08d60.h"

int32_t sub_144fdde00(void)
{
    uint32_t v1, v2, v5;
    struct class_146324b70 *v3;
    uint64_t v4;

    v1 = atomic_add32((uint64_t)&g_14ab5d5b0, 1);
    if (v1 > 108) {
        return v1;
    }
    v2 = v1;
    do {
        v3 = *(ptr_u *)(g_14ab5d248 + ((uint64_t)v2 << 3));
        if (v3 == NULL) goto continue_b5;
        v4 = (uint64_t)v3->vt->vf1;
        if (v4 != (uint64_t)class_146324b70__vf1) {
            ((fn_t)v4)(v3);
        } else {
            class_146324b70__vf1(v3);
        }
    continue_b5:
        v5 = atomic_add32((uint64_t)&g_14ab5d5b0, 1);
        v2 = v5;
    } while (v2 < 109);
    return v5;
}
