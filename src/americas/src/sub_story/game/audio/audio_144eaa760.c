#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144eaa760.h"
#include "americas/src/sub_story/game/animation/animation_1423c3de0.h"
#include "americas/src/sub_story/game/system/system_145eafc40.h"

struct s_144eaa760_0 *sub_144eaa760(struct s_144eaa760_0 *a1)
{
    uint32_t v1, v3;
    struct s_144eaa760_32 *v2;
    uint64_t v4;
    bool v5;

    for (;;) {
        v1 = a1->f0x8_32 + 1;
        a1->f0x8_32 = v1;
        v2 = (struct s_144eaa760_32 *)a1->f0x0_64;
        if (v1 >= v2->f0x10_32) {
            a1->f0x0_64 = 0;
            a1->f0x8_64 = 0xffffffff;
            break;
        }
        v3 = v1 & 0x3fffff;
        v4 = *(uint64_u *)(v2->f0x0_64 + 240);
        if (__builtin_expect(!!(v4 != (uint64_t)sub_145eafc40), 0)) {
            v5 = v4 == (uint64_t)sub_1423c73d0;
            if (!v5 && !v5) {
                if (((uint8_t (*)(FD_ANYARGS))((fn_t)v4))(v2, ((v2->f0xc_32 & 0x3f) << 22) | v3, v3)   == 0) continue;
                break;
            }
        }
        if (v3 == 0x3fffff) continue;
        if (((uint32_t)*(uint8_t *)(v2->f0x60_64 + (v3 >> 3)) >> (v1 & 7)) & 1) break;
    }
    return a1;
}
