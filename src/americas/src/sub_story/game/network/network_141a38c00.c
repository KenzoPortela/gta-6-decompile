#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a38c00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140be8e70.h"

void sub_141a38c00(struct class_146216120 *a1, struct s_141a38c00_1 *a2)
{
    uint32_t v1, v3, v4;
    struct s_141a38c00_32 *v2;
    uint64_t v5;

    a2->f0xa0_64 = a1->f0xa0_64;
    v1 = a1->f0x100_32;
    if (__builtin_expect(!!(v1 != 0x1ffff), 0)) {
        v2 = *(ptr_u *)&g_14abb6918;
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) != 0) {
            v5 = 0;
        } else if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v5 = 0;
        } else {
            v5 = v3 * v2->f0x8_32 + v2->f0x0_64;
        }
    } else {
        v5 = 0;
    }
    VCALL(a2, 140)(a2, v5);
    a2->f0xfc_8 = a1->f0xfc_8;
    a2->f0xfd_8 = a1->f0xfd_8;
    return;
}
