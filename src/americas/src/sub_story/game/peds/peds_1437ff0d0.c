#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1437ff0d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"

int32_t sub_1437ff0d0(struct s_1437ff0d0_0 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2;
    void *v3;
    uint32_t v4;
    int64_t v5;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x370_32;
    if (v1 < 1) {
        return 0;
    }
    v2 = (uint32_t)(v1 - 1);
    v3 = (void *)a1 + v2 * 88 + 48;
    v4 = 0;
    v5 = v2 + 1;
    for (;;) {
        if ((uint32_t)sub_144dc06c0(*(uint32_u *)v3) <= 0x7530) {
            v4 = v4 + (*(uint64_u *)(v3 - 40) == (uint64_t)a2);
        }
        if (v5 > 1) {
            v3 = v3 - 88;
            v5 = v5 - 1;
        } else {
            break;
        }
    }
    return v4;
}
