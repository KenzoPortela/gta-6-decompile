#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141b4e3d0.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/text/text_14050c420.h"
#include "americas/src/sub_story/game/system/system_141b4e450.h"

int32_t sub_141b4e3d0(uint16_t a1, uint8_t a2, struct s_141b4e4a0_1 *a3, uint8_t a4)
{
    void *v1;
    uint64_t v2, v3;
    uint32_t v4, v5;
    uint8_t local_48[16];
    uint8_t local_34[4];
    uint8_t local_30[16];

    *(uint16_u *)local_34 = a1;
    *(uint8_t *)&local_34[2] = a2;
    *(uint8_t *)&local_34[3] = 0;
    sub_14050c420(&g_14ab778d0, local_30, local_34);
    v1 = *(ptr_u *)local_30;
    v2 = *(uint64_u *)&local_30[8];
    *(ptr_u *)local_48 = v1;
    *(uint64_u *)&local_48[8] = v2;
    if (v2 == 0) {
        v3 = sub_141b4e450(local_48, a3, a4);
    } else {
        v4 = atomic_add32((uint64_t)v1, 1);
        v3 = sub_141b4e450(local_48, a3, a4);
        v5 = atomic_add32((uint64_t)v1, 0xffffffff);
    }
    return v3;
}
