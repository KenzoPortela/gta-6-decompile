#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145c0a620.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/frontend/frontend_1410ea7d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410eabc0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"

int32_t sub_145c0a620(struct class_146663950 *a1)
{
    uint64_t rsi;
    void *v1;
    uint32_t v2, v3, v4;
    struct s_145c0a620_33 *v5;

    v1 = (void *)a1->f0x10_64;
    v2 = a1->f0x188_32;
    v3 = *(uint32_u *)(sub_1450fb340(a1->f0x140_32) + 156);
    v4 = (rsi & 0xffffffffffffff00) | 1;
    v5 = (struct s_145c0a620_33 *)sub_1410eabc0(v3, v2, v1, 1);
    if (v5 != NULL) {
        if ((uint8_t)sub_144e238f0(v5->f0x9c_32) != 0) {
            return v4;
        }
    }
    return 0;
}
