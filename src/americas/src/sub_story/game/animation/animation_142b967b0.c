#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142b967b0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/peds/peds_1407e00f0.h"

void sub_142b967b0(void)
{
    struct s_142b967b0_32 *v1;
    uint32_t v2;

    v1 = *(ptr_u *)&g_14800a030;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1); return;
        }
    }
    return;
}
