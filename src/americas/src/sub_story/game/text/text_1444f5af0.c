#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444f5af0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140a1fec0.h"
#include "americas/src/sub_story/game/task/ai_142cef3a0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"

int32_t sub_1444f5af0(struct s_1444f5af0_0 *a1, struct s_142cef3a0_1 *a2)
{
    uint64_t v1, v2;
    struct s_1444f5af0_32 *v3;
    struct s_1444f5af0_33 *v4;
    uint8_t local_68[21];
    uint8_t local_50[32];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_68 = v1;
    *(uint64_u *)&local_68[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = (struct s_1444f5af0_32 *)sub_14526e340(local_68);
    if (v3 != NULL) {
        v4 = (struct s_1444f5af0_33 *)sub_144f3e9a0(v3->f0x9c_32, 0, 0xffffffff);
        if (v4 == NULL) {
            return 0;
        }
        sub_145071840(local_68);
        *(uint128_t *)local_68 = *(uint128_t *)((void *)v4 + 1952);
        *(uint64_u *)&local_68[13] = v4->f0x7ad_64;
        sub_1453c60b0(local_50, (void *)v4 + 1976);
        *(uint64_u *)&local_50[24] = v4->f0x7d0_64;
        if ((uint8_t)sub_145311e80(local_68) != 0) {
            sub_142cef3a0(local_68, a2);
            return ((uint64_t)local_68 & 0xffffffffffffff00) | 1;
        }
    }
    return 0;
}
