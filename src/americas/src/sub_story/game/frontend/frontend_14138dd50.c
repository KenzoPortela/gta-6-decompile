#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14138dd50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/audio/audio_14059e840.h"
#include "americas/src/sub_story/game/streaming/streaming_140609a20.h"
#include "americas/src/sub_story/game/peds/peds_140a34eb0.h"

void *sub_14138dd50(struct s_14138dd50_0 *a1, void *a2, void *a3, uint32_t a4)
{
    void *v1;
    struct s_14138dd50_32 *v2;
    struct s_140a35080_2 *v3;
    uint128_t local_38;
    uint32_t local_24;

    if (a4 != 0) {
        v1 = (void *)sub_1400ff260(a1->f0x1c0_64, a1->f0x1c8_16, a4);
        if (v1 != NULL) {
            return v1;
        }
        v2 = *(ptr_u *)&g_14ab7f650;
        v3 = (struct s_140a35080_2 *)sub_1400ff260(v2->f0x2c8_64, v2->f0x2d0_16, a4);
        if (v3 != NULL) {
            local_38 = 0;
            sub_140100410(&local_24, a2, a3, v3, __unset(stack_28), __unset(stack_30));
            v1 = (void *)sub_1400ff260(a1->f0x1c0_64, a1->f0x1c8_16, local_24);
            if (v1 != NULL) {
                return v1;
            }
        }
    }
    return NULL;
}
