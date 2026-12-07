#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443e2a10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"

uint64_t sub_1443e2a10(void)
{
    struct s_1443e2a10_32 *v1;
    struct s_1443e2a10_33 *v2;
    uint32_t v3, v5, v6;
    struct s_1443e2a10_34 *v4;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1443e2a10_33 *)sub_145226dc0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x660_32;
    if (v3 != 0x1ffff) {
        v4 = *(ptr_u *)&g_14abb6918;
        v5 = v3 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) == 0 && (v6 & 0x7fe0000) == (v3 & 0xfffe0000)) {
            return v5 * v4->f0x8_32 + v4->f0x0_64;
        }
    }
    return 0;
}
