#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1459abad0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/physics/physics_1400f1680.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144dd1900.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_1459abad0(struct s_1459abad0_0 *a1, int32_t a2)
{
    uint64_t v1, v5, v7, v9, v10;
    void *v2, *v4, *v11;
    uint32_t v3;
    struct s_1459abad0_32 *v6, *v8;
    struct s_1459abad0_33 *v12;
    uint32_t local_50;
    uint8_t local_4c[12];

    local_50 = a2;
    v1 = (uint64_t)(uint32_t)a2 << 3;
    v2 = (void *)sub_144f97130(a2 > -1 ? v1 : 0xffffffffffffffff);
    memset(v2, 0, v1);
    v3 = a1->f0x8_32;
    v4 = (void *)a1->f0x0_64;
    *(ptr_u *)&local_4c[4] = a1;
    if (v3 != 0) {
        v5 = 0;
        do {
            v6 = *(ptr_u *)(v4 + (v5 << 3));
            while (v6 != NULL) {
                v7 = v6->f0x0_64;
                v8 = (struct s_1459abad0_32 *)v6->f0x10_64;
                *(uint32_u *)local_4c = v7;
                v9 = sub_144dd1900(local_4c, 4, 0);
                *(uint32_u *)local_4c = (uint32_t)(v7 >> 32);
                v10 = sub_144dd1900(local_4c, 4, (uint32_t)v9);
                v11 = v2 + ((uint64_t)((uint32_t)v10 % local_50) << 3);
                v6->f0x10_64 = *(uint64_u *)v11;
                *(ptr_u *)v11 = v6;
                v6 = v8;
            }
            v5 = v5 + 1;
        } while (v5 != v3);
    }
    v12 = *(ptr_u *)&local_4c[4];
    v12->f0x8_32 = local_50;
    if (v4 != NULL) {
        sub_144d9c130(v4);
    }
    v12->f0x0_64 = (uint64_t)v2;
    return;
}
