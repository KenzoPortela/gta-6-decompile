#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1447b3020.h"
#include "americas/src/sub_story/game/audio/audio_140327f80.h"
#include "americas/src/sub_story/game/physics/physics_14086f090.h"
#include "americas/src/sub_story/game/renderer/renderer_1439f0820.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1447b3020(struct s_1447b3020_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v3, v8, v10, v11, v14, v16;
    struct s_1447b3020_32 *v2, *v4, *v15;
    uint64_t v5, v6, v9, v12, v17, v18, v21;
    void *v7, *v19, *v20;
    struct s_1447b3020_33 *v13;
    uint8_t local_54[20];

    v1 = a5;
    *(uint128_u *)&local_54[4] = 0;
    v2 = (struct s_1447b3020_32 *)a1->f0xa0_64;
    v3 = a1->f0x9c_32;
    if (v3 == 0) {
        v4 = v2;
    } else {
        v5 = v3;
        v4 = v2;
        do {
            v6 = v5 >> 1;
            v7 = (void *)v4 + v6 * 40;
            v8 = *(uint32_u *)(v7 + 8);
            v5 = v8 <= a3 ? v6 : ~v6 + v5;
            v4 = (struct s_1447b3020_32 *)(v8 > a3 ? (uint64_t)v7 + 40 : (uint64_t)v4);
        } while ((int64_t)v5 > 0);
    }
    if (!((uint64_t)v4 == (uint64_t)v2 + (uint64_t)v3 * 40)) {
        if (v4->f0x0_64 == a2 && v4->f0x8_32 == a3 && v4->f0xc_32 == a4 && v4->f0x10_32 == v1) {
            return;
        }
        if (v3 == a1->f0x98_32) {
            v14 = (v3 > 1 ? v3 >> 1 : 1) + v3;
            v15 = (struct s_1447b3020_32 *)sub_144d9c140(8, ((uint64_t)v14 << 3) + ((uint64_t)v14 << 5));
            v16 = a1->f0x9c_32;
            if (v16 != 0) {
                memcpy(v15, a1->f0xa0_64, ((uint64_t)v16 << 3) + ((uint64_t)v16 << 5));
            }
            v17 = a1->f0xa0_64;
            if (v17 != 0) {
                sub_144d9c130(v17);
            }
            a1->f0xa0_64 = (uint64_t)v15;
            a1->f0x98_32 = v14;
            v18 = a1->f0x9c_32;
        } else {
            v15 = v2;
            v18 = v3;
        }
        v13 = (void *)v15 + (uint64_t)((uint32_t)(((uint64_t)v4 - (uint64_t)v2) >> 3) * 0xcccccccd) * 40;
        v19 = (void *)v15 + v18 * 40;
        v20 = (void *)v15 + (uint64_t)((uint32_t)v18 - 1) * 40;
        v21 = (uint64_t)v19 - (uint64_t)v13 - 40;
        *(uint64_u *)(v19 + 32) = *(uint64_u *)(v20 + 32);
        *(v256_u *)v19 = *(v256_u *)v20;
        memmove(v19 - v21, v13, v21);
        a1->f0x9c_32 = a1->f0x9c_32 + 1;
    } else {
        if (v3 != a1->f0x98_32) {
            v9 = v3;
        } else {
            v10 = (v3 > 1 ? v3 >> 1 : 1) + v3;
            v2 = (struct s_1447b3020_32 *)sub_144d9c140(8, ((uint64_t)v10 << 3) + ((uint64_t)v10 << 5));
            v11 = a1->f0x9c_32;
            if (v11 != 0) {
                memcpy(v2, a1->f0xa0_64, ((uint64_t)v11 << 3) + ((uint64_t)v11 << 5));
            }
            v12 = a1->f0xa0_64;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            a1->f0xa0_64 = (uint64_t)v2;
            a1->f0x98_32 = v10;
            v9 = a1->f0x9c_32;
        }
        a1->f0x9c_32 = (uint32_t)v9 + 1;
        v13 = (void *)v2 + v9 * 40;
    }
    v13->f0x0_64 = a2;
    v13->f0x8_32 = a3;
    v13->f0xc_32 = a4;
    v13->f0x10_32 = v1;
    *(uint128_u *)((void *)v13 + 20) = *(uint128_u *)local_54;
    v13->f0x24_32 = *(uint32_u *)&local_54[16];
    return;
}
