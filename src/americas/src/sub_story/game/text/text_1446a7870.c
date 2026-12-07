#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1446a7870.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/text/text_142e81eb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"

int32_t sub_1446a7870(uint64_t a1, struct s_1446a7870_1 *a2)
{
    uint32_t v1, v3, v4;
    struct s_1446a7870_32 *v2;

    v1 = a2->f0x2ae0_32;
    if (v1 != 0x1ffff) {
        v2 = *(ptr_u *)&g_14abb6918;
        v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
        if ((~v3 & v2->f0x30_32) == 0) {
            if ((v3 & 0x7fe0000) == (v1 & 0xfffe0000) && v2->f0x0_64 != 0) {
                sub_142e84370(a2);
            }
        }
    }
    v4 = (uint32_t)sub_144fd53c0() + 5000;
    *(v256_u *)((void *)a2 + 0x29e8) = *(v256_t *)&g_14617fe20;
    a2->f0x2a08_32 = 0x40800000;
    *(uint64_u *)((void *)a2 + 0x2a0c) = 0xbb8000003e8;
    *(uint64_u *)((void *)a2 + 0x2a14) = 0xbb8000000fa;
    a2->f0x2a1c_32 = v4;
    return v4;
}
