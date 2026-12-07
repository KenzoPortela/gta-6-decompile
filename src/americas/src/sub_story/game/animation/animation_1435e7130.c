#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1435e7130.h"
#include "americas/src/sub_story/game/audio/audio_14013f4b0.h"
#include "americas/src/sub_story/game/task/ai_14014ca70.h"
#include "americas/src/sub_story/game/streaming/streaming_14038d060.h"
#include "americas/src/sub_story/game/renderer/renderer_141702360.h"
#include "americas/src/sub_story/game/animation/animation_1435e71a0.h"

int8_t sub_1435e7130(struct s_1435e7130_0 *a1)
{
    void *v1;
    uint32_t v2;
    uint32_t local_78;
    uint128_t local_68;
    uint8_t local_58[40];

    v1 = (void *)a1->f0x8_64;
    if (v1 != NULL) {
        VCALL(v1, 13)(v1, &local_68, &local_78);
        sub_14014cfb0(local_58);
        v2 = local_78;
        *(uint128_t *)&local_58[16] = local_68;
        *(uint32_u *)&local_58[8] = v2;
        *(ptr_u *)local_58 = (void *)sub_1435e71a0;
        *(ptr_u *)&local_58[32] = a1;
        sub_14038d060(local_58);
    }
    return 1;
}
