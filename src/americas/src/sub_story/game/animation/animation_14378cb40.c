#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14378cb40.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"

void sub_14378cb40(struct s_14378cb40_0 *a1)
{
    struct s_14378cb40_32 *v1;
    uint32_t v2;
    uint64_t v3;
    struct s_14378cb40_33 *v4;
    int32_t v5;

    a1->f0x8_16 = 0xffff;
    if (*(uint16_u *)((void *)a1 - 8) == 0) {
        return;
    }
    v1 = (void *)a1 - 24;
    v2 = 0;
    do {
        v3 = (uint64_t)v2 << 4;
        v4 = *(ptr_u *)(v1->f0x8_64 + v3 + 8);
        if (v4 == NULL) continue;
        VCALL(v4, 1)(v4);
        v5 = v2 + 1;
        v4->f0x10_32 = *(uint32_u *)(v1->f0x8_64 + v3);
        if (v5 < v1->f0x10_16) {
            v2 = v5;
        } else {
            v2 = 0;
            v1 = NULL;
        }
    } while (((v1 != NULL) | (v2 != 0)) != 0);
    return;
}
