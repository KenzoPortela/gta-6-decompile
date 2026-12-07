#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145cb00a0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1060.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/network/network_14120e120.h"
#include "americas/src/sub_story/game/streaming/streaming_14550c740.h"

int8_t sub_145cb00a0(struct s_14550c740_0 *a1)
{
    uint8_t v1;
    struct s_145cb00a0_32 *v2;
    uint8_t local_30[16];

    ((struct class_146300e48 *)((struct class_146300e48 *)local_30))->ctor_10();
    if ((uint8_t)sub_14550c740(a1, ((struct s_140050480_35 *)(local_30))) == 0) {
        v1 = 0;
    } else {
        v2 = ((struct s_14003aff0_32 *)(*(ptr_u *)&local_30[8]));
        v1 = v2->f0x20_32 == 1;
    }
    return v1;
}
