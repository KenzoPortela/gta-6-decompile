#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1402b5680.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/vfx/vfx_14367a4f0.h"

int8_t sub_1402b5680(struct s_1402b5680_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2, v3, v4;

    v1 = a1->f0xc_32;
    if (v1 == a1->f0x8_32) {
        return 0;
    }
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = ((uint64_t)v1 << 7) + ((uint64_t)v1 << 2);
        v4 = 0;
        do {
            if (*(uint32_u *)((void *)a1 + v4 + 16) == a2) {
                return 0;
            }
            v4 = v4 + 132;
        } while (v3 != v4);
        v2 = v1;
    }
    a1->f0xc_32 = v1 + 1;
    sub_14367a4f0((void *)a1 + ((v2 << 7) + (v2 << 2)) + 16, a2, (void *)a1 + 2392, (void *)a1 + 2416);
    return 1;
}
