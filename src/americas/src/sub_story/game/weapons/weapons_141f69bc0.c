#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141f69bc0.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"

void sub_141f69bc0(void *a1, uint64_t a2)
{
    void *v1;
    struct s_14503e5c0_0 *v2;
    struct s_14503e5c0_0 *v3;
    uint64_t v4;

    if (a2 == 0) {
        return;
    }
    v1 = a1 + a2 * 40 - 8;
    for (;;) {
        v2 = *(ptr_u *)v1;
        if (v2 != NULL) {
            sub_14503e5c0(v2);
        }
        v3 = *(ptr_u *)(v1 - 8);
        if (v3 != NULL) {
            sub_14503e5c0(v3);
        }
        v1 = v1 - 40;
        v4 = a2 - 1;
        if (a2 == 1) break;
        a2 = v4;
    }
    return;
}
