#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141a33730.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/frontend/frontend_141a337b0.h"

void sub_141a33730(struct s_141a33730_0 *a1, void *a2, uint8_t a3)
{
    int32_t v1;
    struct s_141a33730_32 *v2;
    struct s_141a33730_33 *v3;
    uint64_t v4;
    uint32_t v5, v6, v7;

    v1 = a1->f0x74_32;
    if (v1 < 1) {
        return;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = (void *)a1 + 128;
    v4 = v1;
    do {
        v5 = v3->f0x60_32;
        if (v5 == 0x1ffff) goto continue_141a3378d;
        v6 = v5 & 0x1ffff;
        v7 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v6 << 2));
        if ((~v7 & v2->f0x30_32) == 0 && (v7 & 0x7fe0000) == (v5 & 0xfffe0000) && v6 * v2->f0x8_32 + v2->f0x0_64 == (uint64_t)a2) {
            sub_141a337b0(a1, v3, a3, 0); return;
        }
    continue_141a3378d:
        v3 = (void *)v3 + 464;
        v4 = v4 - 1;
    } while (v4 != 0);
    return;
}
