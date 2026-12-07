#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14074c120.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/script/script_14074c0d0.h"

void *sub_14074c120(struct s_14074c120_0 *a1)
{
    uint32_t v1, v2, v4, v5;
    struct s_14074c120_32 *v3;

    v1 = a1->f0x24c_32;
    if (__builtin_expect(!!(v1 >= a1->f0x144_32), 1)) {
        return NULL;
    }
    v2 = *(uint32_u *)(a1->f0x148_64 + ((uint64_t)v1 << 2));
    if (v2 != 0x1ffff) {
        v3 = *(ptr_u *)&g_14abbe8c8;
        v4 = v2 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) == 0 && (v5 & 0x7fe0000) == (v2 & 0xfffe0000)) {
            return (void *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    return NULL;
}
