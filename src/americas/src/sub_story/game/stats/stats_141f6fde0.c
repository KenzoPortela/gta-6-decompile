#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141f6fde0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/stats/stats_1404e1cd0.h"
#include "americas/src/sub_story/game/peds/peds_140e43a60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144eb0640.h"

void sub_141f6fde0(struct s_141f6fde0_0 *a1, struct s_141f6fde0_1 *a2, struct s_144eb0640_2 *a3, void *a4, uint32_t a5)
{
    uint128_t v1, v6;
    uint32_t v2, v3, v8, v9, v11, v14, v15, v17;
    void *v4, *v7, *v10, *v18, *v21;
    uint64_t v5, v12, v13, v16, v19, v20, v22, v23;
    uint128_t local_58;

    v1 = *(uint128_t *)a4;
    v2 = a1->f0xc4_32;
    v3 = a5;
    v4 = (void *)a1->f0xc8_64;
    local_58 = v1;
    v5 = sub_144eb0640(v2, v4, a3, &local_58, 0);
    if (((uint8_t)v5 & 1) != 0) {
        v6 = v_shuffle32x4(v1, v1, 3, 3, 7, 7);
        *(uint128_t *)a1 = v_fmin_x86_32x4(v_fsub32x4(v1, v6), *(uint128_u *)a1);
        v7 = (void *)a1 + 16;
        *(uint128_t *)v7 = v_fmax_x86_32x4(v_fadd32x4(v6, v1), *(uint128_u *)v7);
    }
    a2->f0xa0_32 = v3 | 0x20000;
    sub_1404e1cd0(a1->f0x80_64, a2);
    v8 = a1->f0x64_32;
    if (v8 == a1->f0x60_32) {
        v9 = v8 + 8;
        v10 = (void *)sub_144d9c140(4, (uint64_t)v9 << 2);
        v11 = a1->f0x64_32;
        if (v11 != 0) {
            memcpy(v10, a1->f0x68_64, (uint64_t)v11 << 2);
        }
        v12 = a1->f0x68_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
        a1->f0x68_64 = (uint64_t)v10;
        a1->f0x60_32 = v9;
        v13 = a1->f0x64_32;
    } else {
        v13 = v8;
        v10 = (void *)a1->f0x68_64;
    }
    a1->f0x64_32 = v13 + 1;
    *(uint32_u *)(v10 + ((uint64_t)(uint32_t)v13 << 2)) = v5;
    v14 = a1->f0x74_32;
    if (v14 == a1->f0x70_32) {
        v15 = (v14 > 1 ? v14 >> 1 : 1) + v14;
        v16 = sub_144d9c140(16, (uint64_t)v15 << 4);
        v17 = a1->f0x74_32;
        if (v17 != 0) {
            v18 = (void *)a1->f0x78_64;
            v19 = (uint64_t)v17 << 4;
            v20 = 0;
            do {
                v21 = (void *)(v16 + v20);
                if (v21 != NULL) {
                    *(uint128_t *)v21 = *(uint128_t *)(v18 + v20);
                }
                v20 = v20 + 16;
            } while (v19 != v20);
        }
        v22 = a1->f0x78_64;
        if (v22 != 0) {
            sub_144d9c130(v22);
        }
        a1->f0x78_64 = v16;
        a1->f0x70_32 = v15;
        v23 = a1->f0x74_32;
    } else {
        v23 = v14;
        v16 = a1->f0x78_64;
    }
    a1->f0x74_32 = v23 + 1;
    if (v16 != 0) {
        *(uint128_t *)(v16 + ((uint64_t)(uint32_t)v23 << 4)) = *(uint128_t *)a4;
    }
    return;
}
