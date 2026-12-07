#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_142144a40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

int8_t sub_142144a40(struct s_142144a40_0 *a1)
{
    uint64_t v1, v2;
    struct s_142144a40_32 *v3;
    struct s_142144a40_33 *v4;
    uint8_t local_10[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_142144a40_32 *)sub_14526e340(local_10);
        if (v3 != NULL) {
            v4 = (struct s_142144a40_33 *)sub_144eda820(v3->f0x9c_32);
            if (v4 != NULL) {
                return (v4->f0x13_8 & 0x10) >> 4;
            }
        }
    }
    return 0;
}
