#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14030c4a0.h"
#include "americas/src/sub_story/game/peds/peds_1401ef860.h"

void *sub_14030c4a0(struct s_1401ef860_0 *a1, uint32_t a2)
{
    void *v1;
    uint32_t local_4;

    local_4 = a2;
    if (a1 == NULL) {
        v1 = NULL;
    } else {
        v1 = (void *)sub_1401ef860(a1, &local_4);
    }
    return v1;
}
