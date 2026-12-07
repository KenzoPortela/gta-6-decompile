#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145d22e80.h"
#include "americas/src/sub_story/game/renderer/renderer_1409ce280.h"
#include "americas/src/sub_story/game/peds/peds_1457b7230.h"

int32_t sub_145d22e80(struct s_145d22e80_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v4;
    uint64_t v2;
    void *v3, *v5;

    v1 = a1->f0x4_32;
    if (v1 != a1->f0x0_32) {
        v2 = v1;
    } else {
        sub_1457b7230(a1, (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a1->f0x4_32;
    }
    v3 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v2 + 1;
    if (v3 != NULL) {
        v4 = *(uint32_u *)a3;
        v2 = (uint32_t)v2;
        v5 = v3 + (v2 << 3);
        *(uint32_u *)v5 = *(uint32_u *)a2;
        *(uint32_u *)(v5 + 4) = v4;
    }
    return v2;
}
