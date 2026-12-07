#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d45f80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"

int32_t sub_142d45f80(void *a1, uint16_t a2)
{
    struct s_142d45f80_32 *v1;
    void *v2;
    uint64_t v3;
    uint32_t v4, v5;

    if (a2 == 0) {
        return 0xffffffff;
    }
    v1 = *(ptr_u *)&g_14abb6918;
    v2 = a1 + 16;
    v3 = 0;
    for (;;) {
        v4 = *(uint32_u *)v2;
        if (v4 == 0x1ffff) break;
        v5 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)(v4 & 0x1ffff) << 2));
        if ((~v5 & v1->f0x30_32) != 0 || (v5 & 0x7fe0000) != (v4 & 0xfffe0000) || v1->f0x0_64 == 0) break;
        v3 = v3 + 1;
        if (a2 == v3) {
            return 0xffffffff;
        }
        v2 = v2 + 24;
    }
    return v3;
}
