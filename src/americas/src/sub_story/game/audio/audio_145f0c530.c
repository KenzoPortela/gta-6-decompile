#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145f0c530.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/audio/audio_145365ea0.h"

void sub_145f0c530(struct s_145f0c530_0 *a1, uint64_t a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v5;
    struct s_145f0c530_32 *v4;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 >= (uint32_t)a2), 1)) {
        a1->f0x4_32 = a2;
        return;
    }
    if (a1->f0x0_32 < (uint32_t)a2) {
        v2 = (void *)a1->f0x8_64;
        if (v1 != 0) {
            memcpy(0, v2, (uint64_t)v1 * 9);
        }
        a1->f0x0_32 = a2;
        a2 = (uint32_t)a2;
    } else {
        v2 = (void *)a1->f0x8_64;
    }
    v3 = (uint64_t)v1 * 9;
    v4 = v2 + v3;
    v5 = (uint64_t)(uint32_t)a2 * 9 - v3;
    do {
        if (v4 != NULL) {
            v4->f0x0_64 = 0x3f800000ffffffff;
            v4->f0x8_8 = 0;
        }
        v4 = (void *)v4 + 9;
        v5 = v5 - 9;
    } while (v5 != 0);
    a1->f0x4_32 = a2;
    return;
}
