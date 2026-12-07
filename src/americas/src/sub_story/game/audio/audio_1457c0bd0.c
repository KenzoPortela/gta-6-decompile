#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1457c0bd0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"

void sub_1457c0bd0(void *a1, struct s_1457c0bd0_1 *a2)
{
    struct s_1457c0bd0_32 *v1;
    uint32_t v2;

    if (a2->f0x18_64 != (uint64_t)a2 + 16) {
        *(uint8_t *)a1 = 1;
        return;
    }
    v1 = (struct s_1457c0bd0_32 *)a2->f0x0_64;
    v2 = v1->f0x10_32 & 0x1f;
    if (__builtin_expect(!!(v2 == 16), 0)) {
        if (v1->f0x18_32 != 6) {
            return;
        }
    } else {
        if (__builtin_expect(!!(v2 != 15), 1)) {
            return;
        }
        if ((v1->f0x18_32 & 0xfffffffe) != 12) {
            return;
        }
    }
    *(uint8_t *)a1 = 1;
    return;
}
