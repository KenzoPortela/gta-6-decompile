#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14588c290.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/peds/peds_1411cd990.h"
#include "americas/src/sub_story/game/scene/scene_141326ec0.h"
#include "americas/src/sub_story/game/frontend/frontend_141b97dc0.h"
#include "americas/src/sub_story/game/frontend/frontend_141b97e80.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd00.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd90.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"

void sub_14588c290(struct s_14588c290_0 *a1, struct s_141b97dc0_0 *a2)
{
    struct s_14588c290_32 *v1;
    struct s_1451fcd90_0 *v2;
    uint64_t v3, v4;
    uint64_t local_48;
    uint32_t local_40;
    uint8_t local_38[20];

    v1 = (struct s_14588c290_32 *)sub_141b97dc0(a2);
    if (v1 == NULL) {
        return;
    }
    *(uint64_u *)local_38 = 0;
    *(uint64_u *)&local_38[8] = 0xffffffff00000000;
    *(uint32_u *)&local_38[16] = 0;
    sub_14132ad80(local_38, 0xa3bab11d);
    v2 = *(ptr_u *)local_38;
    if (v2 != NULL) {
        v3 = sub_144fc21d0("Text_Alert", 0);
        sub_1451fcd00(v2, *(uint32_u *)&local_38[12], &local_48, (uint32_t)v3);
        sub_145213ee0(&local_48, &local_40);
        if (local_40 - 1 <= 0xfffffffc) {
            v1->f0xa4_64 = local_48;
            sub_141b97e80(v1);
            v4 = a1->f0x518_64;
            if (!((v4 >> 27) & 1)) {
                a1->f0x518_64 = v4 | 0x8000000;
            }
        }
    }
    return;
}
