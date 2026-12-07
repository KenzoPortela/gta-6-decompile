#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1418ff620.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1418ff690.h"
#include "americas/src/sub_story/game/peds/peds_142db3fc0.h"

void sub_1418ff620(uint32_t a1, struct s_142db4730_0 *a2)
{
    uint32_t v1, v3, v4;
    struct s_1418ff620_32 *v2;
    void *v5;

    v1 = a1 & 0x1ffff;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3));
    if (v2 == NULL) {
        return;
    }
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
    if (((v3 >> 17) & 0x3ff) != a1 >> 22) {
        return;
    }
    v4 = v2->f0x30_32;
    if ((v3 & v4) == v4) {
        v5 = (void *)v2->f0x0_64;
        if (v5 != NULL) {
            if (*(uint8_t *)(v5 + v1 * v2->f0x8_32 + 48) == 2) {
                sub_1418ff690(a2); return;
            }
        }
    }
    return;
}
