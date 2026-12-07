#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141075fb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400763f0.h"
#include "americas/src/sub_story/game/camera/camera_140f05120.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143654ba0.h"
#include "americas/src/sub_story/game/animation/animation_14365de60.h"

void *sub_141075fb0(void *a1, struct s_141075fb0_1 *a2, struct s_14365e920_1 *a3)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;
    uint8_t local_98[8];
    uint8_t local_90[72];
    uint8_t local_48[32];

    *(uint64_u *)local_98 = 18;
    v1 = a2->f0x4_32;
    if (v1 != 0) {
        v2 = (void *)a2 + 8;
        v3 = (uint64_t)v1 << 2;
        if (v1 >= 19) {
            *(uint32_u *)local_98 = v1;
        }
        memcpy(local_90, v2, v3);
        *(uint32_u *)&local_98[4] = v1;
    }
    if (a3 != NULL) {
        sub_14365e920(a1 + 80, a3, local_98, 1);
    }
    *(v256_u *)local_48 = v256(0, 0, 0, 0);
    return (void *)sub_14365a030(a1 + 16, local_98, local_48);
}
