#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1439c0970.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/renderer/renderer_14068a740.h"
#include "americas/src/sub_story/game/scene/scene_1439c0950.h"

void sub_1439c0970(struct s_1439c0950_0 *a1, struct s_1439c0950_1 *a2, void *a3)
{
    void *v1;

    v1 = (void *)sub_1439c0950(a1, a2);
    if (v1 == NULL) {
        *(uint128_t *)a3 = 0;
        return;
    }
    sub_14068a740(v1, a3); return;
}
