#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1450a0bf0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401160e0.h"

int32_t sub_1450a0bf0(struct s_1450a0bf0_0 *a1)
{
    uint32_t v1;

    if (a1->f0xd0_8 == 1) {
        return a1->f0xb4_32;
    }
    if (__builtin_expect(!!(a1->f0xe0_8 != 0 || a1->f0xd9_8 != 0), 0)) {
        v1 = 1;
    } else {
        v1 = a1->f0xac_32;
    }
    return v1;
}
