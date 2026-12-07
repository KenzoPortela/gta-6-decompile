#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14000aa20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

int32_t sub_14000aa20(struct s_14000aa20_0 *a1, int32_t a2)
{
    int32_t v1;
    uint32_t v2;
    uint64_t v3;
    void *v4;
    float v5;

    v1 = a1->f0x15f0_32;
    v2 = v1 - a2;
    if (__builtin_expect(!!(v1 <= a2), 1)) {
        return 0xffffffff;
    }
    v3 = (uint32_t)a2;
    v4 = (void *)a1 + v3 * 160 + 164;
    for (;;) {
        v5 = *(float_u *)v4;
        if (v5 == 0.0f) break;
        if (v2 == 1) {
            return 0xffffffff;
        }
        v4 = v4 + 160;
        v3 = v3 + 1;
        v2 = v2 - 1;
    }
    return v3;
}
