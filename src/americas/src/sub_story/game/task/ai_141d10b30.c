#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141d10b30.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/system/system_1400e8a70.h"
#include "americas/src/sub_story/game/system/system_1409d9030.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd5f70.h"

void sub_141d10b30(struct s_141d10b30_0 *a1, uint32_t a2)
{
    uint32_t v1, v5, v6, v8;
    uint64_t v2, v10, v11, v12;
    void *v3, *v4, *v7, *v9, *v13;
    uint8_t local_2c[12];

    sub_1400e8f70(local_2c, 7);
    v1 = a2 & 0xfffffff;
    v2 = ((uint64_t)a1->f0x14_32 << 4) + ((uint64_t)(v1 != 0xfffffff ? v1 - (uint32_t)(((uint64_t)v1 * 0x104949cd) >> 37) * 503 : 189) * 160 + (uint64_t)a1);
    v3 = (void *)(v2 + 32);
    v4 = (void *)(v2 + 36);
    v5 = *(uint32_u *)v4;
    if (v5 == *(uint32_u *)v3) {
        v6 = (v5 > 1 ? v5 >> 1 : 1) + v5;
        v7 = (void *)sub_144d9c140(4, (uint64_t)v6 * 9 + (uint64_t)v6 * 18 + v6);
        v8 = *(uint32_u *)v4;
        if (v8 != 0) {
            memcpy(v7, *(uint64_u *)(v2 + 40), (uint64_t)v8 * 9 + (uint64_t)v8 * 18 + v8);
        }
        v9 = (void *)(v2 + 40);
        v10 = *(uint64_u *)v9;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
        *(ptr_u *)v9 = v7;
        *(uint32_u *)v3 = v6;
        v11 = *(uint32_u *)v4;
    } else {
        v11 = v5;
        v7 = *(ptr_u *)(v2 + 40);
    }
    *(uint32_u *)v4 = v11 + 1;
    v12 = (uint32_t)v11;
    v13 = v7 + v12 + (v12 * 9 + v12 * 18);
    if (v7 != NULL) {
        sub_144fd5f70(v13, a2);
    }
    sub_1409db920(v13, 6);
    sub_1400e8c30(local_2c);
    return;
}
