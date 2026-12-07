#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456f11b0.h"
#include "americas/src/sub_story/game/task/ai_1402529b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b56050.h"
#include "americas/src/sub_story/game/network/network_141a26300.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d54d50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_146336820::vf8(struct s_140b56050_1 *a2)
{
    struct s_140b56050_0 *v1;
    uint64_t v2, v3;
    uint8_t local_260[48];
    uint8_t local_230[16];
    uint8_t local_220[512];

    v1 = ((struct s_140252dd0_32 *)(*(ptr_u *)&g_149e48c28));
    *(ptr_u *)&local_230[8] = local_220;
    *(uint64_u *)local_230 = 64;
    sub_140b56050(v1, a2, ((struct s_140003fc0_0 *)(local_230)));
    sub_141d54d50(((struct s_1403dd990_0 *)(local_260)), ((struct s_141d54d50_1 *)(a2)));
    if (*(uint32_u *)&local_230[4] != 0) {
        v2 = 0;
        do {
            *(uint64_u *)&local_260[40] = *(uint64_u *)(*(uint64_u *)&local_230[8] + (v2 << 3));
            this->vt->vf9(this, local_260);
            v2 = v2 + 1;
        } while (v2 < *(uint32_u *)&local_230[4]);
    }
    *(uint32_u *)&local_230[4] = 0;
    v3 = *(uint64_u *)&local_230[8];
    if ((uint64_t)local_220 != v3 && v3 != 0) {
        sub_144d9c130(v3);
    }
    return;
}
