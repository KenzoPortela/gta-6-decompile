#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141742a40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_140113960.h"
#include "americas/src/sub_story/game/renderer/renderer_141742aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1420861b0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

void sub_141742a40(struct s_141742a40_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    struct s_1420861b0_0 *v3;
    uint8_t local_20[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_1420861b0_0 *)sub_14526e340(local_20);
        if (v3 != NULL) {
            *(uint32_u *)local_20 = a2;
            if (sub_140113960(a2) != 0) {
                sub_141742aa0(v3, local_20, 0);
            }
        }
    }
    return;
}
