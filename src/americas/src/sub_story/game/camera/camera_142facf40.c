#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142facf40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/audio/audio_14059e840.h"
#include "americas/src/sub_story/game/streaming/streaming_140609a20.h"
#include "americas/src/sub_story/game/peds/peds_140a34eb0.h"
#include "americas/src/sub_story/game/network/network_142962a80.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"

void sub_142facf40(void *a1, struct s_142facf40_1 *a2, uint64_t a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1;
    struct s_142facf40_32 *v2;
    uint16_t v3;
    struct s_140a35080_2 *v4;
    struct s_142facf40_33 *v5;
    uint128_t local_28;

    v1 = a5;
    if ((uint32_t)a4 != 0) {
        *(uint32_u *)a1 = a4;
        return;
    }
    if (v1 == 0) {
        a4 = 0;
        *(uint32_u *)a1 = a4;
        return;
    }
    v2 = *(ptr_u *)&g_14ab7f650;
    v3 = v2->f0x2d0_16;
    v4 = (struct s_140a35080_2 *)sub_1400ff260(v2->f0x2c8_64, v3, v1);
    if (v4 == NULL) {
        a4 = 0;
    } else {
        local_28 = 0;
        sub_140100410(a1, a2, a3, v4, __unset(stack_28), __unset(stack_30));
        if (*(uint32_u *)a1 != 0x88632b9e) {
            return;
        }
        v5 = (struct s_142facf40_33 *)sub_144eda820(a2->f0x9c_32);
        if (v5 == NULL) {
            return;
        }
        a4 = v5->f0x314_32;
    }
    *(uint32_u *)a1 = a4;
    return;
}
