#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1427628d0.h"
#include "americas/src/sub_story/game/audio/audio_1400f25f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14271a3f0.h"
#include "americas/src/sub_story/game/camera/camera_142761770.h"

void *sub_1427628d0(uint64_t a1, uint64_t a2, void *a3)
{
    uint16_t v1;
    uint128_t v2;
    struct s_1427618e0_0 *v3;
    uint64_t v4;
    uint128_t local_48;

    v1 = *(uint16_u *)&g_14999ee88;
    if (v1 != 0) {
        v2 = *(uint128_t *)a3;
        v3 = *(ptr_u *)&g_14999ee80;
        v4 = (uint32_t)v1 << 7;
        do {
            local_48 = v2;
            if ((uint8_t)sub_1427618e0(v3, a1, a2, &local_48, 1) != 0) {
                return (void *)v3;
            }
            v3 = (void *)v3 + 128;
            v4 = v4 - 128;
        } while (v4 != 0);
    }
    return NULL;
}
