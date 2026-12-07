#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143324ce0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/scene/scene_140a7bec0.h"
#include "americas/src/sub_story/game/peds/peds_141a7baf0.h"
#include "americas/src/sub_story/game/renderer/renderer_143308680.h"
#include "americas/src/sub_story/game/peds/peds_143324d50.h"
#include "americas/src/sub_story/game/scene/scene_145458010.h"

uint64_t sub_143324ce0(struct s_143324ce0_0 *a1, struct s_143324ce0_1 *a2, uint64_t a3)
{
    uint64_t v1, v2, v4;
    struct s_145458010_0 *v3;
    uint8_t local_28[12];
    uint8_t local_18[12];

    *(uint32_u *)&local_28[8] = a2->f0x8_32;
    *(uint64_u *)local_28 = a2->f0x0_64;
    v1 = sub_143324d50(a1->f0x0_64, local_28, (a3 & 0xffffffffffffff00) | a1->f0x8_8, a1->f0x10_64);
    if ((uint8_t)v1 != 0) {
        *(uint8_t *)a1->f0x18_64 = 1;
        v2 = *(uint64_u *)local_28;
        v3 = *(ptr_u *)&g_1492e0470;
        v4 = (uint64_t)a1->f0x8_8 | 0x100000000;
        *(uint32_u *)&local_18[8] = *(uint32_u *)&local_28[8];
        *(uint64_u *)local_18 = v2;
        v1 = sub_145458010(v3, local_18, 1, v4);
    }
    return v1;
}
