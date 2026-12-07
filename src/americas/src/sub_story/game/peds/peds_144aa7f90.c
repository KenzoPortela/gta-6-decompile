#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144aa7f90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/vfx/vfx_141aeea60.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

int8_t sub_144aa7f90(struct s_144aa7f90_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v4;
    struct s_144aa7f90_32 *v3;
    uint8_t local_20[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144aa7f90_32 *)sub_14526e340(local_20);
        if (v3 != NULL) {
            if (sub_1450ab0d0(v3->f0x9c_32) != 0) {
                v4 = sub_141aeea60(v3, a2);
                if (v4 != 0) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
