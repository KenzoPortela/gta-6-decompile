#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145f36580.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/task/ai_14014b910.h"
#include "americas/src/sub_story/game/renderer/renderer_14019c160.h"
#include "americas/src/sub_story/game/network/network_140638420.h"
#include "americas/src/sub_story/game/network/network_144c71b20.h"

void sub_145f36580(struct s_145f36580_0 *a1, struct s_145f36580_1 *a2)
{
    uint32_t v1;
    uint64_t v2;
    void *v3, *v4;

    v1 = a1->f0x4_32;
    if (v1 == a1->f0x0_32) {
        sub_144c72d00(a1, (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a1->f0x4_32;
    } else {
        v2 = v1;
    }
    v3 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v2 + 1;
    if (v3 != NULL) {
        v4 = v3 + ((uint64_t)(uint32_t)v2 << 5);
        *(ptr_u *)v4 = (void *)&g_1462feb60;
        *(uint64_u *)(v4 + 8) = a2->f0x8_64;
        *(uint8_t *)(v4 + 16) = a2->f0x10_8;
        *(ptr_u *)v4 = (void *)&g_146334660;
        *(uint32_u *)(v4 + 24) = a2->f0x18_32;
    }
    return;
}
