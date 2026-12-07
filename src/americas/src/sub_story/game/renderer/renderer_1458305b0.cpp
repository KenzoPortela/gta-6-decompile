#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1458305b0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/network/network_1406cd1a0.h"
#include "americas/src/sub_story/game/peds/peds_140f4a1b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae3670.h"

int32_t sub_1458305b0(struct class_1463985b0 *a1, struct s_140f504e0_0 *a2, struct s_141ae3670_2 *a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    uint8_t local_3c[4];
    uint8_t local_38[24];

    if ((uint8_t)sub_140f504e0(a2, local_38, local_3c) == 0) {
        return 0;
    }
    return ((struct class_1463985b0 *)(a1))->vf10(a2, a3, a4, a5, a6);
}
