#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141fd1720.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_145227370.h"

int8_t sub_141fd1720(uint64_t a1)
{
    struct s_141fd1720_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5;
    uint8_t v6;

    if ((uint32_t)a1 == 0x1ffff) {
        return 0 & (uint8_t)a1;
    }
    v1 = *(ptr_u *)&g_14abb6918;
    v2 = (uint32_t)a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) == 0) {
        v4 = (uint32_t)a1 & 0xfffe0000;
        if ((v3 & 0x7fe0000) != v4) {
            a1 = v4;
        } else {
            a1 = v1->f0x0_64;
            if (a1 != 0) {
                v5 = sub_145227370(*(uint32_u *)(a1 + v2 * v1->f0x8_32 + 156));
                v6 = 1;
                a1 = (uint32_t)v5;
                return v6 & (uint8_t)a1;
            }
        }
    }
    return 0 & (uint8_t)a1;
}
