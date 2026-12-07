#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_142144a90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/network/network_1406d2230.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

int8_t sub_142144a90(struct s_142144a90_0 *a1)
{
    uint64_t v1, v2;
    struct s_142144a90_32 *v3;
    struct s_142144a90_33 *v4;
    uint32_t v5;
    uint8_t local_10[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = (struct s_142144a90_32 *)sub_14526e340(local_10);
    if (v3 != NULL) {
        v4 = (struct s_142144a90_33 *)sub_1450f21c0(v3->f0x9c_32);
        if (v4 != NULL) {
            v5 = v4->f0x4ac_32 & 0xf;
            if (v5 == 6) {
                return 1;
            }
        }
    }
    return 0;
}
