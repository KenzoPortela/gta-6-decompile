#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142014630.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/physics/physics_1400f1680.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144dd1900.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_142014630(struct s_142014630_0 *a1, int32_t a2)
{
    uint64_t v1, v5, v10, v11, v12;
    void *v2, *v4, *v13;
    uint32_t v3, v8, v9;
    struct s_142014630_32 *v6, *v7;
    struct s_142014630_33 *v14;
    uint8_t local_58[24];

    *(uint32_u *)&local_58[4] = a2;
    v1 = (uint64_t)(uint32_t)a2 << 3;
    v2 = (void *)sub_144f97130(a2 > -1 ? v1 : 0xffffffffffffffff);
    memset(v2, 0, v1);
    v3 = a1->f0x8_32;
    v4 = (void *)a1->f0x0_64;
    *(ptr_u *)&local_58[8] = a1;
    *(uint64_u *)&local_58[16] = v3;
    if (v3 != 0) {
        v5 = 0;
        do {
            v6 = *(ptr_u *)(v4 + (v5 << 3));
            while (v6 != NULL) {
                v7 = (struct s_142014630_32 *)v6->f0x18_64;
                v8 = v6->f0x4_32;
                v9 = v6->f0x8_32;
                *(uint32_u *)local_58 = v6->f0x0_32;
                v10 = sub_144dd1900(local_58, 4, 0);
                *(uint32_u *)local_58 = v8;
                v11 = sub_144dd1900(local_58, 4, (uint32_t)v10);
                *(uint32_u *)local_58 = v9;
                v12 = sub_144dd1900(local_58, 4, (uint32_t)v11);
                v13 = v2 + ((uint64_t)((uint32_t)v12 % *(uint32_u *)&local_58[4]) << 3);
                v6->f0x18_64 = *(uint64_u *)v13;
                *(ptr_u *)v13 = v6;
                v6 = v7;
            }
            v5 = v5 + 1;
        } while (v5 != *(uint64_u *)&local_58[16]);
    }
    v14 = *(ptr_u *)&local_58[8];
    v14->f0x8_32 = *(uint32_u *)&local_58[4];
    if (v4 != NULL) {
        sub_144d9c130(v4);
    }
    v14->f0x0_64 = (uint64_t)v2;
    return;
}
