#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_141b8b490.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/text/text_144fc0fb0.h"
#include "americas/src/sub_story/game/renderer/renderer_145299800.h"

void *sub_141b8b490(uint32_t a1)
{
    struct s_141b8b490_32 *v1;
    uint32_t v2, v3;
    void *v4, *v5, *v6;

    if (a1 == 0x1ffff) {
        return NULL;
    }
    v1 = *(ptr_u *)&g_14abbe8c8;
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) == 0 && (v3 & 0x7fe0000) == (a1 & 0xfffe0000)) {
        v4 = (void *)v1->f0x0_64;
        if (v4 != NULL) {
            v5 = v4 + v2 * v1->f0x8_32;
            v6 = (void *)sub_145299800(v5, 0, 0);
            if (v6 == NULL) {
                return sub_144fc0fb0(*(uint8_t *)(v5 + 48), *(uint32_u *)(v5 + 156));
            }
            return v6;
        }
    }
    return NULL;
}
