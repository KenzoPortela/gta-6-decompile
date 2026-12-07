#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffb720.h"
#include "americas/src/sub_story/game/stats/stats_14049fe10.h"

void *sub_141ffb720(struct s_14049fe10_0 *a1, uint32_t a2)
{
    void *v1;
    uint64_t local_18;
    uint8_t local_c[4];

    if ((~a2 & 0x3fffff) == 0) {
        v1 = NULL;
    } else {
        local_18 = 0;
        if ((uint8_t)sub_14049fe10(a1, a2, &local_18, local_c) == 0) {
            v1 = NULL;
        } else {
            v1 = (void *)local_18;
        }
    }
    return v1;
}
