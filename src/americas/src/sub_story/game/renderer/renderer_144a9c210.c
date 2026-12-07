#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144a9c210.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/scene/scene_145299a50.h"
#include "americas/src/sub_story/game/renderer/renderer_145299ca0.h"

void sub_144a9c210(struct s_144a9c210_0 *a1, uint128_t a2)
{
    uint64_t v1, v2;
    struct s_144a9c210_32 *v3;
    struct s_145299ca0_0 *v4;
    uint8_t local_50[16];
    uint8_t local_40[8];
    uint128_t local_38;

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_50 = v1;
    *(uint64_u *)&local_50[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144a9c210_32 *)sub_140d35050(local_50);
        if (v3 != NULL) {
            v4 = (struct s_145299ca0_0 *)sub_144ec2d10(v3->f0x9c_32);
            *(uint32_u *)local_40 = 0;
            sub_144ec2e30(local_40, a2);
            local_38 = *(uint64_u *)local_40;
            sub_145299a50(v4, 0x74d5e09100000000, &local_38, 4098, 0);
        }
    }
    return;
}
