#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142b45eb0.h"
#include "americas/src/sub_story/game/audio/audio_140668d50.h"
#include "americas/src/sub_story/game/network/network_140e18a40.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/animation/animation_142b8f850.h"

void sub_142b45eb0(struct s_142b45eb0_0 *a1, void *a2)
{
    struct s_142b8f850_0 *v1;
    void *v2;
    uint32_t v3;

    v1 = (struct s_142b8f850_0 *)sub_141312790(a1);
    if (v1 != NULL) {
        sub_142b8f850(v1, a2); return;
    }
    if ((uint8_t)sub_140e18a40((uint32_t)((int32_t)(a1->f0xd0_32 << 7) >> 25)) != 0) {
        v2 = (void *)a1->f0x248_64;
        if (v2 != NULL) {
            v3 = *(uint32_u *)v2;
            if (v3 != 0) {
                *(uint32_u *)a2 = v3;
            }
        }
    }
    return;
}
