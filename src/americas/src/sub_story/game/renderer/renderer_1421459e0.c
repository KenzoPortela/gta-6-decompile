#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1421459e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3aa30.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"
#include "americas/src/sub_story/game/network/network_145324520.h"

int8_t sub_1421459e0(struct s_1421459e0_0 *a1, void *a2)
{
    uint128_t v1;
    struct s_144f01450_0 *v2;
    struct s_1421459e0_32 *v3;
    uint64_t v4, v5, v6;
    uint8_t local_38[16];

    if (a1 == NULL) {
        return 0;
    }
    v1 = *(uint128_t *)a2;
    v2 = (struct s_144f01450_0 *)sub_144f013e0(a1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1421459e0_32 *)sub_144f01450(v2);
    if (v3 != NULL) {
        v4 = sub_144f3ad40(v3);
        if ((uint8_t)v4 != 0) {
            if (v1 == 0) {
                return 1;
            }
            *(uint64_u *)local_38 = v1;
            *(uint64_u *)&local_38[8] = (uint64_t)(v1 >> 64);
            if ((uint64_t)v1 == 0) {
                return 0;
            }
            v5 = sub_14526e340(local_38);
            if (v5 == 0) {
                return 0;
            }
            v6 = sub_144f200a0(v3->f0x68_32);
            return v6 == v5;
        }
    }
    v4 = sub_145324520(a1);
    if ((uint32_t)v4 != 0) {
        return 1;
    }
    return 0;
}
