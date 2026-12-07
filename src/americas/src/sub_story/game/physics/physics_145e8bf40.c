#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145e8bf40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_140b79aa0.h"
#include "americas/src/sub_story/game/physics/physics_140bfe220.h"
#include "americas/src/sub_story/game/vfx/vfx_141aeea60.h"
#include "americas/src/sub_story/game/vfx/vfx_141aeea70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

int32_t sub_145e8bf40(struct s_145e8bf40_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v6, v7, v8;
    uint32_t v3;
    struct s_141aeea70_0 *v4;
    void *v5;
    uint8_t local_1f0[424];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_1f0 = v1;
    *(uint64_u *)&local_1f0[8] = v2;
    if (v1 == 0) {
        v3 = 0;
    } else {
        v4 = (struct s_141aeea70_0 *)sub_14526e340(local_1f0);
        if (v4 == NULL) {
            return 0;
        }
        v5 = (void *)sub_141aeea60(v4, a2);
        if (v5 == NULL) {
            return 0;
        }
        sub_140b7a090(local_1f0, v5, v4);
        v6 = sub_140bff460(local_1f0);
        *(uint32_u *)&local_1f0[412] = 0;
        v3 = v6;
        v7 = *(uint64_u *)&local_1f0[416];
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        *(uint32_u *)&local_1f0[408] = 0;
        *(uint64_u *)&local_1f0[416] = 0;
        *(uint32_u *)&local_1f0[380] = 0;
        v8 = *(uint64_u *)&local_1f0[384];
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    }
    return v3;
}
