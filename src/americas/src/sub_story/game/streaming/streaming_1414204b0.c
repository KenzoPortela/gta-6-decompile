#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1414204b0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/system/system_1407c0ca0.h"

int8_t sub_1414204b0(struct s_140240750_0 *a1, struct s_1414204b0_1 *a2, void *a3)
{
    uint32_t v1, v4;
    struct s_1414204b0_34 *v2;
    uint64_t v3;
    uint64_t local_20;

    v1 = *(uint32_u *)(VCALL(a2, 1)(a2)   + 104);
    if (v1 != *(uint32_u *)(*(uint64_u *)&g_146de6668 + 104)) {
        sub_140240750(a1, &local_20, a2->f0x8_32, 1, 0);
        v2 = (struct s_1414204b0_34 *)local_20;
        if (v2 != NULL) {
            v3 = VCALL(v2, 6)(v2);
            if ((uint32_t)v3 == 9) {
                v4 = v2->f0x108_32;
                *(uint32_u *)a3 = v4;
                return 1;
            }
        }
        return 0;
    }
    v3 = v1;
    v4 = a2->f0x8_32;
    *(uint32_u *)a3 = v4;
    return 1;
}
