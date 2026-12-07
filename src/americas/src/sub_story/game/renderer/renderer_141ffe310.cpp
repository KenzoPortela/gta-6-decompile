#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffe310.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/task/ai_14014ba90.h"
#include "americas/src/sub_story/game/audio/audio_1403930b0.h"
#include "americas/src/sub_story/game/audio/audio_145102de0.h"

int8_t class_14671d770::vf2(struct s_1403930b0_47 *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4, v6;
    struct class_14671a240 *v5;

    v1 = this->f0xc_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)this->f0x10_64;
    v3 = (uint64_t)v1 << 3;
    v4 = 0;
    do {
        v5 = ((struct class_14671a240 *)(*(ptr_u *)(((char *)(v2)) + v4)));
        if (v5 == NULL) break;
        v6 = sub_145102de0(v5, a2);
        if ((uint8_t)v6 != 0) {
            return 1;
        }
        v4 = v4 + 8;
    } while (v3 != v4);
    return 0;
}
