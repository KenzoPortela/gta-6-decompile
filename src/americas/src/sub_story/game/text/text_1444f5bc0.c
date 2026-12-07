#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444f5bc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

int32_t sub_1444f5bc0(struct s_1444f5bc0_0 *a1)
{
    uint64_t v1, v2;
    uint32_t v3, v5;
    struct s_1444f5bc0_32 *v4;
    struct s_1444f5bc0_34 *v6;
    struct s_1444f5bc0_36 *v7;
    uint8_t local_20[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 == 0) {
        v3 = 0;
    } else {
        v4 = (struct s_1444f5bc0_32 *)sub_14526e340(local_20);
        if (v4 == NULL) {
            return 0;
        }
        v5 = v4->f0x9c_32;
        v6 = (struct s_1444f5bc0_34 *)sub_144f3ea60(*(uint64_u *)(sub_144da10f0(v5) + 1624), 354, 1);
        if (v6 == NULL) {
            v6 = (struct s_1444f5bc0_34 *)sub_144f3ea60(*(uint64_u *)(sub_144da10f0(v5) + 1616), 354, 3);
            if (v6 == NULL) {
                return 0;
            }
        }
        v7 = (struct s_1444f5bc0_36 *)v6->f0x3f0_64;
        if (v7 == NULL) {
            v3 = 0;
        } else {
            v3 = v7->f0x8_32;
        }
    }
    return v3;
}
