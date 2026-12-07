#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144c1f6e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_14133bbd0.h"
#include "americas/src/sub_story/game/peds/peds_14523b630.h"

void sub_144c1f6e0(void *a1, struct s_144c1f6e0_1 *a2)
{
    uint64_t v1, v2;
    uint32_t v3;
    struct s_144c1f6e0_32 *v4;
    struct s_144c1f6e0_33 *v5;
    uint8_t local_20[16];

    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 == 0) {
        v3 = 0;
    } else {
        v4 = (struct s_144c1f6e0_32 *)sub_14133bbd0(local_20);
        if (v4 == NULL) {
            v3 = 0;
        } else {
            v5 = (struct s_144c1f6e0_33 *)sub_14523b630(v4->f0x9c_32);
            if (v5 == NULL) {
                v3 = 0;
            } else {
                v3 = v5->f0x10_32;
            }
        }
    }
    *(uint32_u *)a1 = v3;
    return;
}
