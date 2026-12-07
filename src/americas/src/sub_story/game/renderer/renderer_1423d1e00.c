#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1423d1e00.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"

void sub_1423d1e00(struct class_14655ce30 *a1, struct s_1423d1e00_1 *a2)
{
    int32_t v1;
    int64_t v2;
    struct s_1423d1e00_32 *v3;
    uint32_t v4;
    void *v5;

    if (a1->f0x8_64 == 0) {
        return;
    }
    v1 = a1->f0x10_32 - 1;
    if (v1 < 0) {
        return;
    }
    v2 = (uint64_t)(uint32_t)v1 + 1;
    for (;;) {
        v3 = *(ptr_u *)(a1->f0x8_64 + (v2 << 3) - 8);
        if (v3 == NULL) goto continue_b6;
        if (!(((uint32_t)0x3032 >> (v3->f0x30_32 & 0x1f)) & 1)) {
            VCALL(v3, 51)(v3);
            v5 = (void *)a2->f0x8_64;
            v4 = a2->f0x4_32;
            a2->f0x4_32 = v4 + 1;
            *(ptr_u *)(v5 + ((uint64_t)v4 << 3)) = v3;
        }
    continue_b6:
        if (v2 > 1) {
            v2 = v2 - 1;
        } else {
            break;
        }
    }
    return;
}
