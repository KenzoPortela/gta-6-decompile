#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140bd3310.h"
#include "americas/src/sub_story/game/task/ai_1403e37c0.h"
#include "americas/src/sub_story/game/control/control_1406f8640.h"
#include "americas/src/sub_story/game/audio/audio_140be9ec0.h"
#include "americas/src/sub_story/game/network/network_141f67db0.h"

int8_t class_146309280::vf34(struct s_1406f8640_33 *a2)
{
    return ((struct class_14618c2a0 *)((struct class_14618c2a0 *)this))->vf34(a2);
}

int8_t class_14618c2a0::vf34(struct s_1406f8640_33 *a2)
{
    struct s_141f67db0_0 *v1;

    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 9))(a2)   != 0) {
        v1 = (struct s_141f67db0_0 *)sub_140bea0f0();
        if (sub_141f67db0(v1, a2->f0x8_16, a2->f0x10_32, this) != 0) {
            return 0;
        }
    }
    VCALL(a2, 5)(a2);
    return 1;
}
