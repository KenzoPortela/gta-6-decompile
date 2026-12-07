#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b12af0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/network/network_141a61c00.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"
#include "americas/src/sub_story/game/renderer/renderer_145b12b40.h"

void sub_145b12af0(struct s_145b12af0_0 *a1, float a2)
{
    uint64_t v1, v2;
    struct s_141a61c00_1 *v3;
    uint8_t local_28[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_141a61c00_1 *)sub_14526e340(local_28);
        if (v3 != NULL) {
            *(float_u *)sub_145b12b40(v3) = a2;
        }
    }
    return;
}
