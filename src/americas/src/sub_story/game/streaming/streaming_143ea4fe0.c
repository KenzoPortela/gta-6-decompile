#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143ea4fe0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/stats/stats_1404e2f40.h"
#include "americas/src/sub_story/game/streaming/streaming_140c16380.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int32_t sub_143ea4fe0(struct s_143ea4fe0_0 *a1, struct s_143ea4fe0_1 *a2, uint32_t a3)
{
    uint16_t v1;
    void *v2, *v7, *v11;
    uint64_t v3, v4, v10, v14;
    struct s_143ea4fe0_32 *v5;
    uint32_t v6, v9, v12, v13;
    struct s_143ea4fe0_33 *v8;

    v1 = a2->f0x10_16;
    if (v1 == 0) {
        return 1;
    }
    v2 = (void *)a2->f0x8_64;
    v3 = (uint32_t)v1 << 3;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(v2 + v4);
        v6 = *(uint32_u *)a1->f0x8_64;
        if (v6 != 0 && (v7 = v5->f0x38_64, *(uint32_u *)(v7 == NULL ? (uint64_t)&g_14671a1d0 : (uint64_t)v7 + 8) != v6)) goto continue_b15;
        if (v5->f0x40_32 != a3 && a3 != 0xd7e2d44a && a3 != 0xa1212100) goto continue_b15;
        v8 = (struct s_143ea4fe0_33 *)a1->f0x0_64;
        v9 = v8->f0x4_32;
        if (v9 != v8->f0x0_32) {
            v10 = v9;
            v11 = (void *)v8->f0x8_64;
        } else {
            v12 = (v9 < 2 ? 1 : v9 >> 1) + v9;
            v11 = (void *)sub_144d9c140(8, (uint64_t)v12 << 4);
            v13 = v8->f0x4_32;
            if (v13 != 0) {
                memcpy(v11, v8->f0x8_64, (uint64_t)v13 << 4);
            }
            v14 = v8->f0x8_64;
            if (v14 != 0) {
                sub_144d9c130(v14);
            }
            v8->f0x8_64 = (uint64_t)v11;
            v8->f0x0_32 = v12;
            v10 = v8->f0x4_32;
        }
        v8->f0x4_32 = v10 + 1;
        *(uint128_u *)(v11 + ((uint64_t)(uint32_t)v10 << 4)) = *(uint128_u *)((void *)v5 + 32);
        *(uint8_t *)a1->f0x10_64 = 1;
    continue_b15:
        v4 = v4 + 8;
    } while (v3 != v4);
    return 1;
}
