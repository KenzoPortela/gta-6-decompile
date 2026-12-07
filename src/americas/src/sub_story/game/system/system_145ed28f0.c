#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145ed28f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_14133bbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"

void sub_145ed28f0(void *a1, struct s_145ed28f0_1 *a2)
{
    uint64_t v1, v2, v5;
    struct s_145ed28f0_32 *v3;
    struct s_145ed28f0_33 *v4;
    uint8_t local_18[16];

    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_145ed28f0_32 *)sub_14133bbd0(local_18);
        if (v3 != NULL) {
            v4 = (struct s_145ed28f0_33 *)sub_144fbbe70(v3->f0x9c_32);
            if (v4 != NULL) {
                v5 = *(uint64_u *)(v4->f0x40_64 + 16);
                *(uint64_u *)a1 = v5;
                return;
            }
        }
        v5 = 0;
        *(uint64_u *)a1 = v5;
        return;
    }
    v5 = 0;
    *(uint64_u *)a1 = v5;
    return;
}
