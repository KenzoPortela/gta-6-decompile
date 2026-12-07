#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141fc0d90.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/audio/audio_140ad6430.h"

int32_t sub_141fc0d90(struct s_141fc0d90_0 *a1)
{
    int32_t v1;
    uint64_t v2;
    uint32_t v3;
    struct s_141fc0d90_32 *v4;

    v1 = a1->f0xb78_32;
    if (__builtin_expect(!!(v1 >= 1), 1)) {
        v2 = 0;
        v3 = 0;
        for (;;) {
            v4 = *(ptr_u *)((void *)a1 + (v2 << 3) + 2648);
            v3 = v3 + (uint32_t)sub_140ad7450(v4->f0x30_16, v4->f0x160_32);
            v2 = v2 + 1;
            if ((uint64_t)v1 == v2) {
                return v3;
            }
        }
    }
    return 0;
}
