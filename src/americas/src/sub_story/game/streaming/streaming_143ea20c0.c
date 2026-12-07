#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143ea20c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14020a340.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t sub_143ea20c0(struct s_143ea20c0_0 *a1, struct s_143ea20c0_1 *a2)
{
    uint64_t v1, v2, v12, v16;
    uint32_t v3, v7, v9, v10, v11, v14, v15, v17;
    struct s_143ea20c0_32 *v4;
    uint8_t v5;
    struct s_143ea20c0_33 *v6;
    struct s_143ea20c0_34 *v8;
    void *v13;
    uint8_t local_48[16];

    a2->f0x10_32 = a1->f0x0_32;
    a2->f0x14_8 = 1;
    a2->f0x8_64 = a1->f0x4_64;
    a2->f0x18_32 = a1->f0xc_32;
    v1 = a1->f0x10_64;
    v2 = a1->f0x18_64;
    *(uint64_u *)local_48 = v1;
    *(uint64_u *)&local_48[8] = v2;
    if (v1 == 0) {
        v3 = 0x1ffff;
    } else {
        v4 = (struct s_143ea20c0_32 *)sub_140350170(local_48);
        if (v4 == NULL) {
            v3 = 0x1ffff;
        } else {
            v5 = v4->f0x30_8;
            v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v5 << 3));
            v7 = (uint32_t)(((uint64_t)v4 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
            v3 = (((uint32_t)v5 & 0x1f) << 17) | v7 | ((*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) << 5) & 0xffc00000);
        }
    }
    a2->f0x1c_32 = v3;
    v8 = (struct s_143ea20c0_34 *)a1->f0x20_64;
    if (v8 == NULL) {
        return (uint64_t)v8;
    }
    if (v8->f0x8_32 == 0) {
        return (uint64_t)v8;
    }
    v9 = 0;
    do {
        v10 = *(uint32_u *)((void *)v8 + v8->f0x10_32 * v9 + 40);
        v11 = a2->f0x24_32;
        if (v11 != a2->f0x20_32) {
            v12 = v11;
            v13 = (void *)a2->f0x28_64;
        } else {
            v14 = (v11 < 2 ? 1 : v11 >> 1) + v11;
            v13 = (void *)sub_144d9c140(4, (uint64_t)v14 << 2);
            v15 = a2->f0x24_32;
            if (v15 != 0) {
                memcpy(v13, a2->f0x28_64, (uint64_t)v15 << 2);
            }
            v16 = a2->f0x28_64;
            if (v16 != 0) {
                sub_144d9c130(v16);
            }
            a2->f0x28_64 = (uint64_t)v13;
            a2->f0x20_32 = v14;
            v12 = a2->f0x24_32;
        }
        v17 = v9 + 1;
        a2->f0x24_32 = v12 + 1;
        *(uint32_u *)(v13 + ((uint64_t)(uint32_t)v12 << 2)) = v10;
        v8 = (struct s_143ea20c0_34 *)a1->f0x20_64;
        v9 = v17;
    } while (v9 < v8->f0x8_32);
    return (uint64_t)v8;
}
