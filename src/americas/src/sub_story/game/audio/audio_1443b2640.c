#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443b2640.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"

int32_t sub_1443b2640(struct s_1443b2640_0 *a1)
{
    uint32_t v1, v6;
    uint64_t v2, v3;
    uint8_t v4;
    struct s_1443b2640_32 *v5;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return 3;
    }
    v2 = (uint64_t)v1 << 3;
    v3 = 0;
    v4 = 1;
    do {
        v5 = *(ptr_u *)((void *)a1 + v3 + 8);
        if (v5 == NULL) goto continue_b6;
        v6 = v5->f0xc_32;
        if (v6 == 0) {
            return 3;
        }
        if (v6 == 5) {
            return 2;
        }
        v4 = v4 & (v6 == 4);
    continue_b6:
        v3 = v3 + 8;
    } while (v2 != v3);
    return ~v4 & 1;
}
