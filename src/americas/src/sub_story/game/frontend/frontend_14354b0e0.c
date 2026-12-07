#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14354b0e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"

int32_t sub_14354b0e0(struct s_14354b0e0_0 *a1)
{
    uint32_t v1, v2, v4;
    struct s_14354b0e0_32 *v3;

    v1 = a1->f0x118_32;
    if (v1 == 0x1ffff) {
        v2 = 1;
    } else {
        v3 = *(ptr_u *)&g_14abb6918;
        v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
        if ((~v4 & v3->f0x30_32) != 0 || (v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = 1;
        } else {
            v2 = v3->f0x0_64 == 0;
        }
    }
    return v2;
}
