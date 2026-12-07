#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141f9d920.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145299800.h"

uint64_t class_14625ec90::vf57()
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_141f9d920_32 *v3;
    void *v6, *v7;

    v1 = this->f0xf0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return 0;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return 0;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return 0;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return 0;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        v7 = NULL;
    } else {
        v7 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
        if (*(uint8_t *)(((char *)(v7)) + 48) == 2) {
            return ((uint64_t)(sub_145299800(((struct class_1461f7650 *)(v7)), 0, 0)));
        }
    }
    return (uint64_t)v7;
}
