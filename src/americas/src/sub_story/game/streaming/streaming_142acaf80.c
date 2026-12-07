#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142acaf80.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"

int8_t class_14632f0a0__vf7(uint64_t a1, struct s_142acaf80_1 *a2, uint32_t a3)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v4, v5;

    v1 = a2->f0x38_16;
    if (v1 != 0) {
        v2 = (void *)a2->f0x30_64;
        if (*(uint32_u *)v2 == a3) {
            return 1;
        }
        v3 = (uint64_t)v1 - 1;
        v4 = 0;
        for (;;) {
            if (v3 == v4) {
                v5 = v1;
                break;
            }
            v5 = v4 + 1;
            if (*(uint32_u *)(v2 + (v4 << 3) + 8) == a3) break;
            v4 = v5;
        }
        return v5 < v1;
    }
    return 0;
}
