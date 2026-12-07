#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14401ef40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/peds/peds_1407c8e00.h"
#include "americas/src/sub_story/game/script/script_141f95ab0.h"

void sub_14401ef40(struct s_14401ef40_0 *a1)
{
    uint16_t v1, v4;
    struct s_14401ef40_32 *v2;
    uint64_t v3;

    sub_141f95ab0(3);
    v1 = a1->f0x8_16;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14abb6918;
        v3 = 0;
        do {
            v4 = *(uint16_u *)(a1->f0x0_64 + (v3 << 1));
            sub_1407c8e00((~*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v4 << 2)) & v2->f0x30_32) != 0 ? 0 : v4 * v2->f0x8_32 + v2->f0x0_64);
            v3 = v3 + 1;
        } while (v1 != v3);
    }
    return;
}
