#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143eb97b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140093d90.h"
#include "americas/src/sub_story/game/animation/animation_1407cd5b0.h"
#include "americas/src/sub_story/game/network/network_141670590.h"

void sub_143eb97b0(uint32_t a1, uint32_t a2, uint8_t a3, uint8_t a4)
{
    struct s_143eb97b0_32 *v1;
    uint32_t v2, v3;
    void *v4;

    if ((uint8_t)sub_1407cd910(a1) == 0) {
        return;
    }
    v1 = *(ptr_u *)&g_149e576c8;
    v2 = a1 >> 8;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) == 0 && ((v3 ^ (a1 << 24)) & 0x7f000000) == 0) {
        v4 = (void *)v1->f0x0_64;
        if (v4 != NULL) {
            sub_141670590(v4 + v2 * v1->f0x8_32, a2, a4, a3); return;
        }
    }
    return;
}
