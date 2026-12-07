#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1440b7110.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/audio/audio_14059e840.h"
#include "americas/src/sub_story/game/streaming/streaming_140609a20.h"
#include "americas/src/sub_story/game/peds/peds_140a34eb0.h"
#include "americas/src/sub_story/game/physics/physics_1414739b0.h"

void sub_1440b7110(uint32_t a1, uint32_t a2, void *a3, void *a4, uint64_t a5)
{
    uint64_t v1;
    struct s_1440b7110_32 *v2;
    struct s_140a35080_2 *v3;
    uint128_t local_38;

    v1 = a5;
    if (a1 != 0) {
        if (sub_1414739b0(a1) != 0) {
            *(uint32_u *)a3 = a1;
            return;
        }
    }
    if (a2 != 0) {
        v2 = *(ptr_u *)&g_14ab7f650;
        v3 = (struct s_140a35080_2 *)sub_1400ff260(v2->f0x2c8_64, v2->f0x2d0_16, a2);
        if (v3 != NULL) {
            local_38 = 0;
            sub_140100410(a3, a4, v1, v3, __unset(stack_28), __unset(stack_30));
            return;
        }
    }
    *(uint32_u *)a3 = 0;
    return;
}
