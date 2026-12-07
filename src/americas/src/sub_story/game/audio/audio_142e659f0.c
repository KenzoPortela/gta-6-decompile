#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142e659f0.h"
#include "americas/src/sub_story/game/audio/audio_145ad0110.h"
#include "americas/src/sub_story/game/scene/scene_145ecd720.h"

void sub_142e659f0(uint64_t a1, struct s_142e659f0_1 *a2)
{
    uint16_t v1, v2, v3, v4, v5;

    v1 = a2->f0x4a_16;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_145ad0110(a2->f0x40_64, v1);
    }
    v2 = a2->f0x3a_16;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_145ad0110(a2->f0x30_64, v2);
    }
    v3 = a2->f0x2a_16;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        sub_145ad0110(a2->f0x20_64, v3);
    }
    v4 = a2->f0x1a_16;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        sub_145ad0110(a2->f0x10_64, v4);
    }
    v5 = a2->f0xa_16;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        sub_145ecd720(a2->f0x0_64, v5); return;
    }
    return;
}
