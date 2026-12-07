#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142564e40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_141f887d0.h"

int8_t sub_142564e40(void *a1)
{
    uint32_t v1, v3, v4;
    struct s_142564e40_32 *v2;
    struct s_141f887d0_0 *v5;
    uint8_t local_8[8];

    v1 = *(uint32_u *)a1;
    if (v1 != 0x1ffff) {
        v2 = *(ptr_u *)&g_14abb6918;
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0) {
            if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                v5 = (struct s_141f887d0_0 *)(v3 * v2->f0x8_32 + v2->f0x0_64);
                return sub_141f887d0(v5, a1 + 8, local_8);
            }
        }
    }
    v5 = NULL;
    return sub_141f887d0(v5, a1 + 8, local_8);
}
