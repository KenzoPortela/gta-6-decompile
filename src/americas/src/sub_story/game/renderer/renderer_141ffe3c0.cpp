#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffe3c0.h"
#include "americas/src/sub_story/game/task/ai_14014ba90.h"
#include "americas/src/sub_story/game/audio/audio_1403930b0.h"
#include "americas/src/sub_story/game/audio/audio_145102de0.h"

int8_t class_14671a460::vf2(struct s_1403930b0_47 *a2)
{
    struct class_14671a240 *v1;
    uint64_t v2;

    v1 = (struct class_14671a240 *)this->f0x8_64;
    if (v1 != NULL) {
        v2 = sub_145102de0(v1, a2);
        if ((uint8_t)v2 == 0) {
            return 1;
        }
    }
    return 0;
}
