#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142a99130.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"

void *sub_142a99130(void *a1, uint16_t a2, uint32_t a3)
{
    struct s_142a99130_32 *v1;
    uint32_t v2, v4, v5;
    struct s_142a99130_33 *v3;

    if (a2 <= a3) {
        return NULL;
    }
    v1 = *(ptr_u *)(a1 + (uint64_t)a3 * 224 + 168);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = v1->f0x58_32;
    if (v2 != 0x1ffff) {
        v3 = *(ptr_u *)&g_14abb6918;
        v4 = v2 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) == 0 && (v5 & 0x7fe0000) == (v2 & 0xfffe0000)) {
            return (void *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    return NULL;
}
