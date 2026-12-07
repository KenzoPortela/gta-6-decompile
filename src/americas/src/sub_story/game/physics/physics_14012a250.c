#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14012a250.h"
#include "americas/src/sub_story/game/audio/audio_140129c60.h"

void sub_14012a250(uint32_t a1, struct s_14012a250_1 *a2, uint32_t a3)
{
    uint64_t v1, v2;
    uint32_t v3;

    if (a1 == 0) {
        return;
    }
    v1 = a1;
    v2 = (v1 << 3) + (v1 << 6);
    while (a2->f0x0_32 != a3) {
        if (v2 == 72) {
            return;
        }
        a2 = (void *)a2 + 72;
        v2 = v2 - 72;
    }
    if (a2->f0x38_8 != 0) {
        return;
    }
    v3 = a2->f0x4_32;
    if (__builtin_expect(!!(v3 == 0 || a2->f0x3c_32 == 0 || v3 == 2 || a2->f0x44_8 == 0), 1)) {
        a2->f0x45_8 = 1;
        return;
    }
    a2->f0x46_8 = 1;
    return;
}
