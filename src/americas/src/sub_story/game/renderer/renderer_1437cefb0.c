#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1437cefb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/control/control_14006e6b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b6e460.h"

void *sub_1437cefb0(void *a1, uint64_t a2)
{
    struct s_1437cefb0_32 *v1;
    uint32_t v2, v4, v5, v6;
    struct s_1437cefb0_33 *v3;

    v1 = (struct s_1437cefb0_32 *)sub_145b6e460(a1, a2);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = v1->f0xa8_32;
    if (v2 != 0x1ffff) {
        v3 = *(ptr_u *)&g_14ab7f648;
        v4 = v2 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((v2 ^ v5) > 0x1ffff || (v6 = v3->f0x30_32, (v5 & v6) != v6)) {
            return NULL;
        }
        return (void *)(v4 * v3->f0x8_32 + v3->f0x0_64);
    }
    return NULL;
}
