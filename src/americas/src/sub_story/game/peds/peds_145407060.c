#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145407060.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"

int32_t sub_145407060(struct s_1408a16d0_1 *a1)
{
    uint32_t v1;
    uint16_t v2;
    void *v3;
    uint64_t v4;
    uint32_t local_14;

    sub_1408a17a0(&local_14, a1);
    v1 = local_14;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(uint16_u *)&g_147612c90;
    if (v2 == 0) {
        return 0;
    }
    v3 = *(ptr_u *)&g_147612c88;
    v4 = v2;
    while (*(uint32_u *)v3 != v1) {
        if (v4 == 1) {
            return 0;
        }
        v3 = v3 + 696;
        v4 = v4 - 1;
    }
    return sub_1408a16d0(v3, a1);
}
