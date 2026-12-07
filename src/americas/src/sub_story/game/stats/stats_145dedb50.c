#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145dedb50.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_140054850.h"
#include "americas/src/sub_story/game/physics/physics_1400f2a60.h"
#include "americas/src/sub_story/game/task/ai_140d885d0.h"
#include "americas/src/sub_story/game/stats/stats_141ca7dc0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_145791040.h"
#include "americas/src/sub_story/game/peds/peds_1459e8500.h"

void sub_145dedb50(struct s_145dedb50_0 *a1, struct s_145dedb50_1 *a2)
{
    uint32_t v1, v2, v4, v6, v8;
    uint64_t v3, v7;
    void *v5, *v9;
    uint32_t local_3c;
    uint8_t local_38[17];

    sub_140004b40(&g_1499fd1a8);
    v1 = a1->f0x14_32;
    local_3c = a2->f0x30_32;
    sub_1459e85e0(a1, local_38, &local_3c);
    if (*(uint8_t *)&local_38[16] == 1) {
        *(uint32_u *)(*(uint64_u *)local_38 + ((uint64_t)*(uint32_u *)&local_38[12] << 3) + 4) = v1;
    }
    v2 = a1->f0x14_32;
    if (v2 != a1->f0x10_32) {
        v3 = v2;
    } else {
        v4 = v2 >> 1;
        ((void * (*)(FD_ANYARGS))sub_145791040)((void *)a1 + 16, (v2 > 1 ? v4 : 1) + v2, (uint8_t)v4);
        v3 = a1->f0x14_32;
    }
    v5 = (void *)a1->f0x18_64;
    a1->f0x14_32 = v3 + 1;
    *(ptr_u *)(v5 + ((uint64_t)(uint32_t)v3 << 3)) = a2;
    v6 = a1->f0x24_32;
    if (v6 != a1->f0x20_32) {
        v7 = v6;
    } else {
        v8 = v6 >> 1;
        ((void (*)(FD_ANYARGS))sub_140054850)((void *)a1 + 32, (v6 > 1 ? v8 : 1) + v6, (uint8_t)v8);
        v7 = a1->f0x24_32;
    }
    v9 = (void *)a1->f0x28_64;
    a1->f0x24_32 = v7 + 1;
    *(uint32_u *)(v9 + ((uint64_t)(uint32_t)v7 << 2)) = 0;
    ((void * (*)(FD_ANYARGS))sub_144d9dab0)(&g_1499fd1a8, __noarg); return;
}
