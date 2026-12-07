#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1423c2ce0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"

void sub_1423c2ce0(void *a1, uint32_t a2, uint32_t a3)
{
    sub_1423c2cf0(a1 + 72, a2, a3); return;
}

void sub_1423c2cf0(struct s_1423c2cf0_0 *a1, uint32_t a2, uint32_t a3)
{
    a1->f0xc_32 = a2;
    a1->f0x8_32 = a3;
    return;
}

uint64_t sub_1423c2d00(struct s_1423c2d00_0 *a1, uint32_t a2)
{
    struct s_1423c2d00_32 *v1;
    uint32_t v2;

    v1 = (struct s_1423c2d00_32 *)a1->f0x68_64;
    if (v1 != NULL) {
        v2 = v1->f0x4_32;
        if (v2 != 0) {
            return ((uint64_t (*)(FD_ANYARGS))sub_1423c2ce0)(a1, v2, a2);
        }
    }
    return   (uint64_t)v1;
}
