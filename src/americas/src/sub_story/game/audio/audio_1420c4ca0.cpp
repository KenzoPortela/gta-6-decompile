#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420c4ca0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/peds/peds_1404ae8f0.h"
#include "americas/src/sub_story/game/peds/peds_1408dc300.h"
#include "americas/src/sub_story/game/streaming/streaming_140fbb760.h"
#include "americas/src/sub_story/game/task/ai_140fbb810.h"
#include "americas/src/sub_story/game/renderer/renderer_1417754e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_1450e55f0.h"

int32_t class_1465d3f90::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t v1;
    struct s_1420c4ca0_32 *v2;
    uint32_t v3;
    uint8_t local_88[41];

    v1 = ((uint64_t)(sub_144e6ea00(a2, 0)));
    if (v1 == 0) {
        return 0;
    }
    if ((uint8_t)((struct class_1465c6a20 *)((struct class_1465c6a20 *)this))->vf4(((struct s_14002dec0_36 *)(a2))) != 0) {
        sub_1450e5730(((struct s_1450e5730_0 *)(local_88)));
        *(uint64_u *)&local_88[16] = v1;
        *(uint32_u *)&local_88[24] = 0x41c80000;
        *(uint8_t *)&local_88[40] = *(uint8_t *)&local_88[40] | 1;
        v2 = (struct s_1420c4ca0_32 *)sub_141775ab0(((struct s_140240e40_0 *)(*(uint64_u *)&g_14ab5cdf8)), ((struct s_140219d90_2 *)(local_88)));
        if (v2 != NULL) {
            if ((uint8_t)sub_1404af040(v2->f0xcc_32, v2->f0x360_32) != 0) {
                v3 = (uint32_t)sub_1408dc300(v2);
                return v3;
            }
        }
    }
    return 0;
}
