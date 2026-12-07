#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c7ec0.h"
#include "americas/src/sub_story/game/peds/peds_1401ef860.h"

uint64_t sub_1430c7ec0(struct s_1401ef860_0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint32_t local_4;

    local_4 = a2;
    if (a1 == NULL) {
        v1 = 0;
    } else {
        v1 = sub_1401ef860(a1, &local_4);
    }
    return v1;
}
