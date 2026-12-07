#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140f57f10.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1060.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f57f80.h"
#include "americas/src/sub_story/game/streaming/streaming_14550c740.h"

int8_t sub_140f57f10(struct s_14550c740_0 *a1)
{
    uint64_t v1;
    struct s_140f57f10_32 *v2;
    uint32_t local_38;
    uint32_t local_34;
    uint8_t local_30[16];

    if (a1 != NULL) {
        ((struct class_146300e48 *)((struct class_146300e48 *)local_30))->ctor_6();
        v1 = sub_14550c740(a1, ((struct s_140050480_35 *)(local_30)));
        if ((uint8_t)v1 != 0) {
            v2 = ((struct s_14000c2f0_35 *)(*(ptr_u *)&local_30[8]));
            sub_140019da0(v2->f0x20_32, &local_34);
            if (local_34 != 0) {
                sub_140019da0(v2->f0x24_32, &local_38);
                if (local_38 != 0) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
