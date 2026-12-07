#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed2150.h"
#include "americas/src/sub_story/game/audio/audio_144c31770.h"

void sub_145ed2150(uint32_t a1, struct s_145ed2150_1 *a2, uint32_t a3)
{
    uint64_t v1;

    if (a2 == NULL) {
        return;
    }
    if (__builtin_expect(!!(a3 != 0), 1)) {
        a2->f0x38_32 = 0;
        if (a3 == 1) {
            a2->f0x40_32 = 0;
            a2->f0x44_32 = 0;
        } else {
            a2->f0x3c_32 = 0;
            if (a3 == 2) goto L_145ed2196;
            a2->f0x40_32 = 0;
            if (a3 != 3) {
                v1 = 68;
                goto L_b10;
            }
        }
        v1 = 72;
        goto L_b10;
    }
    a2->f0x3c_32 = 0;
    a2->f0x40_32 = 0;
L_145ed2196:
    a2->f0x44_32 = 0;
    v1 = 72;
L_b10:
    *(uint32_u *)((void *)a2 + v1) = 0;
    *(uint32_u *)((void *)a2 + ((uint64_t)a3 << 2) + 56) = a1;
    return;
}
