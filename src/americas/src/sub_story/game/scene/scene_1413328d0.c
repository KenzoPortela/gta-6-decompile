#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1413328d0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_140394aa0.h"
#include "americas/src/sub_story/game/script/script_140aec130.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_1413328d0(struct s_1413328d0_0 *a1)
{
    int32_t v1, v4;
    void *v2, *v5;
    int64_t v3;

    sub_140004b40(&g_14ab7f9a0);
    v1 = a1->f0x5c_32;
    if (v1 >= 1) {
        v2 = (void *)a1 + 8;
        v3 = 0;
        v4 = v1;
        do {
            v5 = *(ptr_u *)(v2 + ((uint32_t)*(uint16_u *)((void *)a1 + (v3 << 1) + 84) << 4) + 8);
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
                v4 = a1->f0x5c_32;
            }
            v3 = v3 + 1;
        } while (v3 < v4);
    }
    a1->f0x5c_32 = 0;
    a1->f0x48_64 = 0x3000200010000;
    a1->f0x50_16 = 4;
    return sub_144d9dab0(&g_14ab7f9a0);
}
