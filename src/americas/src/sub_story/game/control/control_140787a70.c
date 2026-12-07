#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140787a70.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/control/control_140787b20.h"
#include "americas/src/sub_story/game/streaming/streaming_140c753c0.h"
#include "americas/src/sub_story/game/network/network_1414e71b0.h"
#include "americas/src/sub_story/game/system/system_144de8620.h"
#include "americas/src/sub_story/game/streaming/streaming_144e9b630.h"

void sub_140787a70(struct s_140787a70_0 *a1, struct s_140787a70_1 *a2)
{
    uint64_t v1, v5;
    uint32_t v2, v3;
    void *v4;
    struct class_1461af450 *v6;
    uint128_t local_38;

    if (a1->f0x82b10_8 != 1) {
        return;
    }
    v1 = sub_144de8620();
    v2 = a2->f0x0_32;
    if (v1 != a1->f0x8_64) {
        v3 = a2->f0x4_32;
        v4 = (void *)a1 + 6728;
        sub_140c75480(v4);
        if (a1->f0x63d0_8 == 1) {
            v5 = sub_1414e7960(v4, 16);
            if (v5 != 0) {
                v6 = *(ptr_u *)v5;
                if (v6 != NULL) {
                    v6->f0x8_32 = v2;
                    v6->f0xc_32 = v3;
                    v6->vt = (void *)&g_1461af450;
                }
            }
        }
        sub_144e9b630(v4); return;
    }
    local_38 = insert128((uint128_t)v2, a2->f0x4_32, 32, 32);
    sub_140787b20(a1, &local_38);
    return;
}
