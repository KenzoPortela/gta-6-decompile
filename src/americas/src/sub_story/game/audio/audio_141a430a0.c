#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141a430a0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/script/script_145171e80.h"

int8_t sub_141a430a0(void *a1, uint32_t a2, void *a3)
{
    uint64_t v1;
    struct s_141a430a0_32 *v2;
    uint32_t v3;
    uint8_t local_28[16];

    *(uint128_t *)local_28 = 0;
    v1 = sub_144fc21d0(a1, a2);
    if ((uint8_t)sub_145171e80(sub_144ddb100(5), (uint32_t)v1, local_28) != 0) {
        v2 = *(ptr_u *)local_28;
        if (((v2 != NULL) & (uint8_t)sub_144dd33e0(v2, *(uint64_u *)&local_28[8], 1, 5)) == 1) {
            v3 = v2->f0x8_32;
            *(uint32_u *)a3 = v3;
            return 1;
        }
    }
    return 0;
}
