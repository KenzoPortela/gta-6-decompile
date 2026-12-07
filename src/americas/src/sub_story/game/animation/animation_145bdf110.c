#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145bdf110.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/camera/camera_140d8f3e0.h"
#include "americas/src/sub_story/game/peds/peds_141baf210.h"
#include "americas/src/sub_story/game/peds/peds_141ddd490.h"

void sub_145bdf110(void)
{
    struct s_145bdf110_32 *v1;
    uint64_t v2;
    uint8_t local_15;
    uint32_t local_14;
    uint64_t local_10;

    sub_141baf210(0, 0, 0xfb9a114d, 0, 0);
    if (*(uint8_t *)&g_1476d18a8 != 0) {
        return;
    }
    *(uint8_t *)&g_1476d18a8 = 1;
    local_15 = 1;
    v1 = *(ptr_u *)&g_14ab760c8;
    if (v1 != NULL) {
        sub_140d8f3e0(&local_14, v1->f0x9c_32);
        v2 = local_14;
    } else {
        v2 = 0;
    }
    local_10 = v2;
    sub_141ddd490(0x71c21326, &local_15, &local_10);
    return;
}
