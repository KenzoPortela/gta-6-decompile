#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142550530.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"

void sub_142550530(void *a1, struct s_142550530_1 *a2)
{
    uint32_t v1;
    struct s_142550530_32 *v2;

    if (a2 == NULL) {
        v1 = 0;
    } else {
        v2 = (struct s_142550530_32 *)a2->f0x18_64;
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v1 = v2->f0x20_32;
        }
    }
    *(uint32_u *)a1 = v1;
    return;
}
