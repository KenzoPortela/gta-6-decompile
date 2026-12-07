#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145b84880.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/system/system_140b25cb0.h"
#include "americas/src/sub_story/game/frontend/frontend_145a286f0.h"

uint64_t sub_145b84880(struct s_145b84880_0 *a1, struct s_145b84880_1 *a2, struct s_145b84880_2 *a3)
{
    uint32_t v1;
    struct s_145b84880_32 *v2;

    v1 = a3->f0x2e4_32;
    if (v1 != a2->f0x2e4_32) {
        v2 = *(ptr_u *)&g_1474fc260;
        a1->f0x24c_32 = (uint32_t)sub_145a28970(v2->f0x228_32, v2->f0x22c_32, v1);
    }
    return VCALL(a1, 111)(a1, a2, a3);
}
