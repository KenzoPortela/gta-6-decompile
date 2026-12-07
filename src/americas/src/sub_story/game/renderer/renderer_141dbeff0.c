#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141dbeff0.h"
#include "americas/src/sub_story/game/camera/camera_1401881b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb4ca0.h"
#include "americas/src/sub_story/game/audio/audio_142a966d0.h"

int32_t sub_141dbeff0(struct s_141dbeff0_0 *a1, struct class_146706290 *a2)
{
    uint64_t rsi;
    struct class_146706290 *v1;
    uint32_t v2;

    v1 = (struct class_146706290 *)a1->f0xf8_64;
    v2 = (rsi & 0xffffffffffffff00) | (uint8_t)(v1 != NULL);
    if (v1 != NULL) {
        if (v1->f0xa0_64 != a2->f0xa0_64) {
            v2 = 0;
            sub_142a966d0(a1);
            return v2;
        }
        if (*(uint8_t *)(v1->f0x8_64 + 86) != 1) {
            v2 = 0;
            sub_142a966d0(a1);
            return v2;
        }
    }
    a1->f0xf8_64 = (uint64_t)a2;
    sub_142a966d0(a1);
    return v2;
}
