#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1440cbe50.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/network/network_141bffd90.h"
#include "americas/src/sub_story/game/vfx/vfx_1440cbe30.h"

uint64_t sub_1440cbe50(struct s_1440cbe50_0 *a1, uint32_t a2, uint8_t a3)
{
    struct s_1440cbe50_32 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_1440cbe50_32 *)sub_141bffd90(a1);
    if (v1 != NULL) {
        if (v1->f0x888_32 != a2) {
            v1->f0x888_32 = a2;
        }
    }
    v2 = a1->f0x180_32;
    if ((uint8_t)((v2 >> 13) & 1) == a3) {
        v3 = v2;
    } else {
        a1->f0x180_32 = (v2 & 0xffffdfff) | ((uint32_t)a3 << 13);
        v3 = a1->f0x198_64 | a1->f0x188_64;
        if (v3 != 0) {
            return ((fn_t)a1->f0x1a0_64)((void *)a1 + 392, 13);
        }
    }
    return v3;
}
