#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144aa1400.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/peds/peds_14282f270.h"
#include "americas/src/sub_story/game/camera/camera_1440f7960.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

void sub_144aa1400(struct s_144aa1400_0 *a1, float a2)
{
    uint64_t v1, v2;
    struct s_14282f270_0 *v3;
    struct s_144aa1400_32 *v4;
    uint8_t local_28[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_14282f270_0 *)sub_14526e340(local_28);
        if (v3 != NULL) {
            v4 = (struct s_144aa1400_32 *)sub_14282f270(v3);
            if (v4 != NULL) {
                v4->f0xcb8_32 = as_u32(a2);
            }
        }
    }
    return;
}
