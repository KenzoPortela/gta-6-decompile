#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffe360.h"
#include "americas/src/sub_story/game/task/ai_14014ba90.h"
#include "americas/src/sub_story/game/peds/peds_14024fa60.h"
#include "americas/src/sub_story/game/audio/audio_1403930b0.h"
#include "americas/src/sub_story/game/audio/audio_145102de0.h"

int32_t class_14671d7a0::vf2(struct s_1403930b0_47 *a2)
{
    uint64_t rsi;
    uint32_t v1, v2;
    void *v3;
    uint64_t v4, v5;
    struct class_14671a240 *v6;

    v1 = this->f0xc_32;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == 0) {
        return v2;
    }
    v3 = (void *)this->f0x10_64;
    v4 = (uint64_t)v1 << 3;
    v5 = 0;
    for (;;) {
        v6 = ((struct class_14671a240 *)(*(ptr_u *)(((char *)(v3)) + v5)));
        if (v6 == NULL) break;
        if ((uint8_t)sub_145102de0(v6, a2) == 0) break;
        v5 = v5 + 8;
        if (v4 == v5) {
            return v2;
        }
    }
    return 0;
}
