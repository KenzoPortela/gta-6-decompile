#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14000a980.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

int32_t sub_14000a980(struct s_14000a980_0 *a1)
{
    int32_t v1;
    void *v2;
    uint64_t v3;
    float v4;
    bool v5;

    v1 = a1->f0x15f0_32;
    if (v1 < 1) {
        return 0xffffffff;
    }
    v2 = (void *)a1 + 164;
    v3 = 0;
    for (;;) {
        v4 = *(float_u *)v2;
        v5 = f32_unordered(v4, 0.0f);
        if (f32_lessgreater(v4, 0.0f) || v5) break;
        v3 = v3 + 1;
        if ((uint64_t)v1 == v3) {
            return 0xffffffff;
        }
        v2 = v2 + 160;
    }
    return v3;
}
