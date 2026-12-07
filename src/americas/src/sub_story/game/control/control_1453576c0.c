#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1453576c0.h"
#include "americas/src/sub_story/game/audio/audio_1419ec400.h"

int8_t sub_1453576c0(struct s_1453576c0_0 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2, v3, v4;
    void *v5;

    v1 = a1->f0x8_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return 0;
    }
    v2 = v1 < 64 ? v1 : 64;
    if (__builtin_expect(!!(a1->f0x18_64 == (uint64_t)a2), 0)) {
        return 1;
    }
    v3 = v2 - 1;
    v4 = 0;
    v5 = (void *)a1 + 40;
    for (;;) {
        if (v3 == v4) {
            v4 = v2;
            break;
        }
        v4 = v4 + 1;
        if (*(uint64_u *)v5 != (uint64_t)a2) {
            v5 = v5 + 16;
        } else {
            break;
        }
    }
    return v4 < v2;
}
