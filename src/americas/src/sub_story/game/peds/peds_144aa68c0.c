#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144aa68c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/network/network_14120e120.h"
#include "americas/src/sub_story/game/renderer/renderer_14133bbd0.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"

int32_t sub_144aa68c0(struct s_144aa68c0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v4;
    struct s_144aa68c0_32 *v3;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144aa68c0_32 *)sub_14133bbd0(local_18);
        if (v3 != NULL) {
            v4 = sub_144eaa5a0(v3->f0x9c_32);
            if (v4 != 0) {
                return sub_14120e7f0(v4 + 40, a2);
            }
        }
    }
    return 0;
}
