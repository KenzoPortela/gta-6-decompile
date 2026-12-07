#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee0ad0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/renderer/renderer_14183f490.h"

void sub_142ee0ad0(struct s_142ee0ad0_0 *a1, struct s_142ee0ad0_1 *a2)
{
    struct s_142ee0ad0_2 *r8;
    uint64_t v1, v3, v7;
    uint32_t v2, v4, v5, v6;

    if (a2->f0xc_32 == 5) {
        return;
    }
    v1 = a1->f0x20_64;
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x38_32;
    if (v2 == 0x1ffff) {
        v3 = v2;
    } else {
        r8 = *(ptr_u *)&g_14abb6918;
        v4 = v2 & 0x1ffff;
        v5 = *(uint32_u *)(r8->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & r8->f0x30_32) != 0) {
            v3 = v2;
        } else {
            v6 = v2 & 0xfffe0000;
            if ((v5 & 0x7fe0000) == v6) {
                v7 = v4 * r8->f0x8_32 + r8->f0x0_64;
                v3 = v6;
                ((fn_t)v1)(((uint64_t)a1 + 15) & 0xfffffffffffffff0, v7, r8, v3); return;
            }
            v3 = v6;
        }
    }
    v7 = 0;
    ((fn_t)v1)(((uint64_t)a1 + 15) & 0xfffffffffffffff0, v7, r8, v3); return;
}
