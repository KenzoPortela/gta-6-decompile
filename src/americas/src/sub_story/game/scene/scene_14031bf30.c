#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14031bf30.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_14031bf30(struct s_14031bf30_0 *a1, uint64_t a2, uint32_t a3)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v3, v7, v8, v10;
    void *v6, *v9, *v11;

    v1 = a1->f0x1c_32;
    if (v1 != a1->f0x18_32) {
        v2 = v1;
        v3 = a1->f0x20_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = sub_144d9c140(4, (uint64_t)v4 << 4);
        v5 = a1->f0x1c_32;
        if (v5 != 0) {
            v6 = (void *)a1->f0x20_64;
            v7 = (uint64_t)v5 << 4;
            v8 = 0;
            do {
                v9 = (void *)(v3 + v8);
                if (v9 != NULL) {
                    *(uint128_u *)v9 = *(uint128_u *)(v6 + v8);
                }
                v8 = v8 + 16;
            } while (v7 != v8);
        }
        v10 = a1->f0x20_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
        a1->f0x20_64 = v3;
        a1->f0x18_32 = v4;
        v2 = a1->f0x1c_32;
    }
    a1->f0x1c_32 = v2 + 1;
    v11 = (void *)(v3 + ((uint64_t)(uint32_t)v2 << 4));
    *(uint64_u *)v11 = a2;
    *(uint64_u *)(v11 + 8) = a3 | ((uint64_t)(uint8_t)v1 << 32) | 0xff0000000000;
    return (void *)(a1->f0x20_64 + ((uint64_t)(a1->f0x1c_32 - 1) << 4) + 8);
}
