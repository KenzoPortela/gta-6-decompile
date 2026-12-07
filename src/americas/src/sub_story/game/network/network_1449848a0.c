#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1449848a0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_1422b2820.h"
#include "americas/src/sub_story/game/stats/stats_143601420.h"
#include "americas/src/sub_story/game/network/network_144984f00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint32_t sub_1449848a0(struct s_1449848a0_0 *a1, uint64_t a2)
{
    uint32_t v1, v4, v5, v18, v21, v22;
    uint64_t v2, v3, v7, v10, v13, v14, v15, v16, v19, v23;
    void *v6, *v8, *v9, *v11, *v12, *v17, *v20;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a1->f0x124_32;
    if (__builtin_expect(!!(v1 != a1->f0x120_32), 0)) {
        v2 = v1;
        v3 = a1->f0x128_64;
    } else {
        local_50 = a2;
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = sub_144d9c140(8, (uint64_t)v4 * 104);
        v5 = a1->f0x124_32;
        if (v5 != 0) {
            v6 = (void *)a1->f0x128_64;
            v7 = (uint64_t)v5 * 104;
            v8 = (void *)(v3 + 15);
            local_48 = (uint64_t)v8;
            v9 = v6 + 15;
            v10 = 0;
            do {
                v11 = (void *)(v3 + v10);
                if (v11 == NULL) goto continue_b7;
                v12 = v6 + v10;
                v13 = *(uint64_u *)(v12 + 88);
                if (v13 != 0) {
                    ((fn_t)v13)(((uint64_t)v8 + v10) & 0xfffffffffffffff0, ((uint64_t)v9 + v10) & 0xfffffffffffffff0);
                }
                *(uint64_u *)(v11 + 80) = *(uint64_u *)(v12 + 80);
                *(uint64_u *)(v11 + 88) = v13;
                *(uint64_u *)(v11 + 96) = *(uint64_u *)(v12 + 96);
            continue_b7:
                v10 = v10 + 104;
            } while (v7 != v10);
            v14 = 0;
            do {
                v15 = *(uint64_u *)(v6 + v14 + 96);
                if (v15 != 0) {
                    ((fn_t)v15)(((uint64_t)v9 + v14) & 0xfffffffffffffff0);
                }
                v14 = v14 + 104;
            } while (v7 != v14);
        }
        v16 = a1->f0x128_64;
        if (v16 != 0) {
            sub_144d9c130(v16);
        }
        a1->f0x128_64 = v3;
        a1->f0x120_32 = v4;
        v2 = a1->f0x124_32;
    }
    a1->f0x124_32 = v2 + 1;
    if (v3 != 0) {
        v17 = (void *)(v3 + (uint64_t)(uint32_t)v2 * 104);
        *(ptr_u *)(v17 + 80) = (void *)sub_144984f00;
        *(ptr_u *)(v17 + 88) = (void *)sub_1422b2820;
        *(ptr_u *)(v17 + 96) = (void *)sub_140004380;
    }
    v18 = a1->f0x134_32;
    if (v18 != a1->f0x130_32) {
        v19 = v18;
        v20 = (void *)a1->f0x138_64;
    } else {
        v21 = (v18 > 1 ? v18 >> 1 : 1) + v18;
        v20 = (void *)sub_144d9c140(8, (uint64_t)v21 << 3);
        v22 = a1->f0x134_32;
        if (v22 != 0) {
            memcpy(v20, a1->f0x138_64, (uint64_t)v22 << 3);
        }
        v23 = a1->f0x138_64;
        if (v23 != 0) {
            sub_144d9c130(v23);
        }
        a1->f0x138_64 = (uint64_t)v20;
        a1->f0x130_32 = v21;
        v19 = a1->f0x134_32;
    }
    a1->f0x134_32 = v19 + 1;
    *(uint64_u *)(v20 + ((uint64_t)(uint32_t)v19 << 3)) = a2;
    return v18;
}
