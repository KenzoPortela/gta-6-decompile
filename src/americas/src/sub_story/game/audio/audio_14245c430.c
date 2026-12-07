#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14245c430.h"
#include "americas/src/sub_story/game/system/system_14019bd50.h"

void sub_14245c430(struct s_14245c430_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v3, v4;
    void *v5, *v6;

    v1 = a1->f0x2c4_32;
    v2 = a1->f0x2c8_64;
    v3 = (v1 << 2) + (v1 << 4);
    for (;;) {
        v4 = v3 - 20;
        if (v3 == 0) break;
        if (*(uint32_u *)(v2 + v3 - 12) == a2) {
            v5 = (void *)(v4 + v2);
            v6 = v5 + 20;
            memmove(v5, v6, v2 + v1 * 20 - (uint64_t)v6);
            a1->f0x2c4_32 = a1->f0x2c4_32 - 1;
            break;
        }
        v3 = v4;
    }
    return;
}
