#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1450495c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/peds/peds_145049640.h"
#include "americas/src/sub_story/game/audio/audio_1451e6420.h"

void *sub_1450495c0(struct s_1450495c0_0 *a1)
{
    uint32_t v1, v3;
    void *v2;

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_1451e64e0(v1) == 0) {
        v2 = (void *)sub_145049640(v1);
        if (v2 != NULL) {
            return v2;
        }
        sub_14052a0c0(*(uint64_u *)&g_14ab56e30, a1, a1->f0xc0_16, 21, 1, 1, 1, 1, 5);
        v3 = a1->f0x9c_32;
    } else {
        v3 = v1;
    }
    return sub_145049640(v3);
}
