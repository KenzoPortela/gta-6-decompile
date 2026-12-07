#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14593a3a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14117a410.h"
#include "americas/src/sub_story/game/network/network_141b3e2c0.h"
#include "americas/src/sub_story/game/scene/scene_145855d10.h"

int8_t sub_14593a3a0(uint32_t a1)
{
    uint64_t v1, v3;
    void *v2;
    uint8_t v4;
    uint128_t local_18;

    if (sub_145855e70(a1) == 0) {
        return 0;
    }
    v1 = sub_141b3e2c0(a1);
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14a01fed0;
        if (v2 != NULL) {
            local_18 = *(uint128_t *)(v1 + 0x2ad0);
            v3 = VCALL(v2, 22)(v2, &local_18);
            v4 = 1;
            if ((uint8_t)v3 != 0) {
                return v4;
            }
        }
    }
    return 0;
}
