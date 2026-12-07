#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145748570.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"

int8_t sub_145748570(uint32_t a1)
{
    struct s_145748570_32 *v1;
    uint32_t v2, v3;

    if (a1 != 0x1ffff) {
        v1 = *(ptr_u *)&g_14abb6918;
        v2 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)(a1 & 0x1ffff) << 2));
        if ((~v2 & v1->f0x30_32) == 0) {
            v3 = v2 & 0x7fe0000;
            if (v3 == (a1 & 0xfffe0000)) {
                if (v1->f0x0_64 != 0) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
