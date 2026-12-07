#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143733cb0.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"

uint64_t sub_143733cb0(struct s_143733cb0_0 *a1)
{
    uint64_t v1, v2;
    void *v3;

    if (a1->f0x18_16 == 0) {
        v1 = 0;
    } else {
        v2 = 0;
        do {
            v3 = *(ptr_u *)(a1->f0x10_64 + (v2 << 3));
            v1 = VCALL(v3, 9)(v3);
            if ((uint8_t)v1 != 0) {
                return v1;
            }
            v2 = v2 + 1;
        } while (v2 < a1->f0x18_16);
    }
    return v1;
}
