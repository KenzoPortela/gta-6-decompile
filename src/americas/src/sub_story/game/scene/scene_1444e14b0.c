#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1444e14b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_14049c1f0.h"
#include "americas/src/sub_story/game/scene/scene_1405295a0.h"
#include "americas/src/sub_story/game/peds/peds_140b78e60.h"
#include "americas/src/sub_story/game/peds/peds_143206350.h"
#include "americas/src/sub_story/game/frontend/frontend_1440eabb0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

void sub_1444e14b0(struct s_1444e14b0_0 *a1)
{
    uint64_t v1, v2, v6;
    struct s_1444e14b0_32 *v3;
    uint32_t v4;
    struct s_1440eabb0_0 *v5;
    uint8_t local_58[57];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_58 = v1;
    *(uint64_u *)&local_58[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_1444e14b0_32 *)sub_14526e340(local_58);
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x9c_32;
    if (sub_144d9f7c0(v4) != 0) {
        v5 = (struct s_1440eabb0_0 *)sub_1405295a0(v4);
        if (v5 != NULL) {
            *(uint64_u *)&local_58[48] = 0;
            *(uint8_t *)&local_58[56] = 1;
            *(uint32_u *)local_58 = 0;
            *(uint128_t *)&local_58[16] = 0;
            *(uint32_u *)&local_58[32] = 0x1ffff;
            sub_1440eabb0(v5, local_58);
        }
        v6 = (__clobbered_r8 & 0xffffffffffff0000) | 0xffff;
        sub_140b78e60(v3, 1, v6);
        sub_143206350(v3, 1, v6); return;
    }
    return;
}
