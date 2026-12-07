#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140093560.h"
#include "americas/src/sub_story/game/audio/audio_142433f00.h"

int8_t sub_140093560(struct s_140093560_0 *a1, void *a2)
{
    uint32_t v1, v4;
    uint64_t v2, v3, v5;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = 0;
    v3 = 0;
    v4 = v1;
    do {
        if (a1->f0x20_8 == 1 && (*(uint32_u *)((void *)a1 + (v2 >> 5 << 2) + 16) >> ((uint32_t)v2 & 0x1f)) & 1) goto continue_b6;
        v5 = sub_142433f00(a1->f0x8_64 + v3, *(uint32_u *)a2);
        if ((uint32_t)v5 != 0) {
            return 1;
        }
        v4 = a1->f0x4_32;
    continue_b6:
        v2 = v2 + 1;
        v3 = v3 + 16;
    } while (v2 < v4);
    return 0;
}
