#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1429946d0.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ac6d70.h"
#include "americas/src/sub_story/game/renderer/renderer_141fba160.h"
#include "americas/src/sub_story/game/network/network_143dddad0.h"

void class_146309160::vf2(struct s_1400189b0_35 *a2, uint32_t a3)
{
    void *v1;
    uint64_t v2;
    uint32_t v3;

    v1 = ((char *)((void *)this)) - 176;
    if (a3 == 1) {
        v2 = sub_141ac6d70(((struct class_146306520 *)(v1)), a2->f0x10_32) + 32;
        v3 = atomic_cas32(v2, 1, 2);
        if (v3 == 1) {
            ((uint64_t (*)(FD_ANYARGS))sub_143dde5c0)(a2, 2); return;
        }
    } else if (a3 == 0) {
        *(uint64_u *)sub_141ac6d70(((struct class_146306520 *)(v1)), a2->f0x10_32) = 0;
        VCALL(a2, 0)(a2, 1); return;
    }
    return;
}
