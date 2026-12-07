#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1456a3770.h"
#include "americas/src/sub_story/game/audio/audio_140327f80.h"
#include "americas/src/sub_story/game/peds/peds_14546e170.h"

void sub_1456a3770(struct s_1456a3770_0 *a1)
{
    uint64_t v1;
    void *v2;
    uint32_t v3, v4;

    if (a1->f0xc_32 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = *(ptr_u *)((void *)a1 + ((uint64_t)(uint32_t)v1 << 3) + 16);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 10))(v2)   == 0) {
            v3 = v1 - 1;
            sub_14546e1c0(a1, (uint32_t)v1);
            v1 = v3;
        }
        v4 = (uint32_t)v1 + 1;
        v1 = v4;
    } while (v4 < a1->f0xc_32);
    return;
}
