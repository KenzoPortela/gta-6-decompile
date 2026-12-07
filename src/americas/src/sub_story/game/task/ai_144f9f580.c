#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144f9f580.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"

uint64_t sub_144f9f580(struct s_144f9f580_0 *a1, uint64_t a2)
{
    uint32_t v1;
    uint64_t v2, v3;
    void *v4;

    v1 = a2 - 1;
    if (v1 > 33) {
        if ((uint32_t)a2 >= 35) {
            v2 = v1;
            goto L_b4;
        }
    } else {
        *(uint16_u *)((void *)a1 + ((uint64_t)v1 << 3) + 4) = 0xffff;
    }
    v2 = (uint64_t)(uint32_t)a2 + 1;
    v3 = v2;
    for (;;) {
        v2 = v2 + 1;
        v4 = (void *)a1 + (v3 << 3);
        *(uint16_u *)(v4 - 4) = 0xffff;
        *(uint8_t *)(v4 - 2) = 0;
        *(uint32_u *)(v4 - 8) = 0xffffffff;
        if ((uint32_t)v3 != 35) {
            v3 = v2;
        } else {
            break;
        }
    }
L_b4:
    a1->f0x11c_64 = 0;
    a1->f0x124_32 = 0x7f7fffff;
    a1->f0x12c_32 = 0xffffffff;
    return v2;
}
