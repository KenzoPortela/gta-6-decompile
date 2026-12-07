#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14203adc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1406dd590.h"
#include "americas/src/sub_story/game/camera/camera_141b6f320.h"

int32_t sub_14203adc0(struct s_14203adc0_0 *a1)
{
    struct s_14203adc0_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_14203adc0_32 *)sub_1406dd590(a1->f0x9c_32);
        if (v1 != NULL) {
            return sub_141b6f430(v1->f0x548_32);
        }
    }
    return 0;
}
