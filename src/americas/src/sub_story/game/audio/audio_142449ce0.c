#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142449ce0.h"
#include "americas/src/sub_story/game/network/network_140372fb0.h"

void sub_142449ce0(struct s_142449ce0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2;

    if (__builtin_expect(!!(a1->f0x27c_32 != a2), 0)) {
        v1 = a1->f0x280_32;
        if (v1 == 0) {
            a1->f0x27c_32 = a2;
        } else if (v1 == a2) {
            v2 = a1->f0x290_32 + 1;
            a1->f0x290_32 = v2;
            if (__builtin_expect(!!(v2 < 6), 1)) {
                a1->f0x280_32 = a2;
                return;
            }
            a1->f0x280_32 = a2;
            a1->f0x27c_32 = a2;
            return;
        }
    }
    a1->f0x280_32 = a2;
    a1->f0x290_32 = 0;
    return;
}
