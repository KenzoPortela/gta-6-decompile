#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1454c3790.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/task/ai_140d774f0.h"
#include "americas/src/sub_story/game/camera/camera_140dd4530.h"
#include "americas/src/sub_story/game/peds/peds_140dd4cc0.h"

uint64_t sub_1454c3790(struct s_140dd4cc0_0 *a1, void *a2, void *a3, struct s_1454c3790_3 *a4, uint64_t a5, uint64_t a6)
{
    struct s_1454c3790_32 *v1;
    uint64_t v2, v9, v10;
    uint32_t v3, v5, v7, v11, v12, v14;
    uint8_t v4;
    void *v6;
    struct s_140dd4cc0_3 *v8;
    uint16_t v13;
    uint8_t local_78[16];
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_1454c3790_32 *)a6;
    v1->f0x18_32 = 0x7f7fffff;
    if (a4->f0x1e_16 == 0) {
        return (uint64_t)v1;
    }
    v2 = a5 + 60;
    v3 = 0;
    v4 = 0;
    for (;;) {
        v5 = v3 & 0x1f;
        v6 = (void *)(v2 + ((uint64_t)(v3 >> 5) << 2));
        v7 = *(uint32_u *)v6;
        *(uint32_u *)v6 = v7 | shl32(1, v5);
        if (!(lshr32(v7, v5) & 1)) {
            *(ptr_u *)local_78 = a4;
            v8 = (struct s_140dd4cc0_3 *)a5;
            *(uint64_u *)&local_78[8] = v3;
            v9 = a6;
            local_58 = *(uint128_t *)a3;
            local_68 = *(uint128_t *)a2;
            v10 = sub_140dd4cc0(a1, &local_68, &local_58, v8, local_78, v9);
            if ((uint8_t)v10 == 0) {
                v11 = ~shl32(1, (uint8_t)v5);
                v12 = atomic_and32((uint64_t)v6, v11);
                v10 = v11;
            }
            v4 = 1;
        }
        v13 = a4->f0x1e_16;
        v14 = v3 + 1;
        if (v14 < v13) {
            v3 = v14;
            continue;
        }
        if (((~v4 | (v13 == 0)) & 1) != 0) {
            v1 = NULL;
            break;
        }
        v3 = 0;
        v4 = 0;
    }
    return (uint64_t)v1;
}
