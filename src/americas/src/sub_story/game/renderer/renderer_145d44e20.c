#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145d44e20.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f0d80.h"

void sub_145d44e20(struct s_145d44e20_0 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2;
    void *v3, *v5, *v6;
    struct s_145d44e20_32 *v4;

    v1 = a1->f0x4_32;
    if (v1 != a1->f0x0_32) {
        v2 = v1;
    } else {
        sub_1415f2380(a1, (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a1->f0x4_32;
    }
    v3 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v2 + 1;
    if (v3 != NULL) {
        v4 = *(ptr_u *)a2;
        v5 = v3 + (uint64_t)(uint32_t)v2 * 10;
        *(uint64_u *)v5 = 0;
        v6 = v5 + 8;
        *(uint16_u *)v6 = 0;
        if (v4 != NULL) {
            *(uint8_t *)v6 = v4->f0x13_8;
        }
    }
    return;
}
