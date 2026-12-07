#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1451d2070.h"
#include "__w/1/s/Source/Shared/http_utils.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/script/script_14080e220.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/physics/physics_1451d2260.h"

void sub_1451d2070(struct class_1465a0740 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint8_t a6)
{
    uint16_t v1, v5, v10, v12;
    uint32_t v2, v3, v4;
    void *v6, *v11, *v13, *v16, *v17;
    uint64_t v7, v14, v15;
    struct s_1451d2070_32 *v8, *v9;
    uint8_t v18;
    uint16_t local_46;
    uint32_t local_44;

    v1 = (uint16_t)sub_1451d2210(a1);
    *(uint16_u *)a2 = v1;
    if (v1 == 0xfffe) {
        sub_1451d2260(a1->f0x8_64, &local_44, 4);
        v2 = local_44;
        v3 = v2 >> 28;
        *(uint16_u *)a3 = v3;
        v4 = v2 & 0xfffffff;
        v5 = v3;
    } else {
        *(uint16_u *)a3 = (uint16_t)((uint32_t)v1 >> 12);
        v4 = (uint32_t)*(uint16_u *)a2 & 0xfff;
        v5 = (uint32_t)v1 >> 12;
    }
    v6 = (void *)a5;
    *(uint32_u *)a4 = v4;
    if (v5 == 15) {
        v7 = 0;
    } else {
        v8 = (struct s_1451d2070_32 *)a1->f0x80_64;
        v9 = (struct s_1451d2070_32 *)(v8 != NULL ? (uint64_t)v8 : (uint64_t)a1 + 152);
        v10 = v9->f0x8_16;
        if (v4 != v10) {
            v7 = *(uint64_u *)(v9->f0x0_64 + ((uint64_t)v4 << 3));
            *(uint64_u *)v6 = v7;
            return;
        }
        v11 = (void *)v9->f0x0_64;
        if (v10 == v9->f0xa_16) {
            v12 = v4 + 16;
            v13 = (void *)sub_144d9c140(8, (uint32_t)(((uint64_t)v4 << 3) + 128));
            memcpy(v13, v11, (uint32_t)v10 << 3);
            if (v11 != NULL) {
                sub_144d9c130(v11);
            }
            v9->f0xa_16 = v12;
            v9->f0x0_64 = (uint64_t)v13;
            v14 = v9->f0x8_16;
            v11 = v13;
        } else {
            v14 = v10;
        }
        v9->f0x8_16 = v14 + 1;
        sub_1451d2260(a1->f0x8_64, &local_46, 2);
        v15 = local_46;
        v16 = (void *)sub_144f97130(v15 + 1);
        v17 = v11 + ((uint64_t)(uint16_t)v14 << 3);
        *(ptr_u *)v17 = v16;
        sub_1451d2260(a1->f0x8_64, v16, v15);
        v18 = a6;
        *(uint8_t *)(*(uint64_u *)v17 + local_46) = 0;
        if (v18 == 0) {
            if ((uint32_t)sub_144fc21d0(*(uint64_u *)v17, 0) == 0x671ed6fb) {
                a1->f0x88_8 = 1;
            }
        }
        v4 = *(uint32_u *)a4;
        v7 = *(uint64_u *)(v9->f0x0_64 + ((uint64_t)v4 << 3));
    }
    *(uint64_u *)v6 = v7;
    return;
}

int16_t sub_1451d2210(struct class_1465a0740 *a1)
{
    uint16_t v1;
    uint16_t local_12;

    local_12 = 0xfffc;
    for (;;) {
        sub_1451d2260(a1->f0x8_64, &local_12, 2);
        v1 = local_12;
        if (v1 != 0xfffc) break;
        sub_144066720(a1);
    }
    return v1;
}
