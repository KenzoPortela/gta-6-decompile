#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143ea5260.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/stats/stats_1404e2f40.h"
#include "americas/src/sub_story/game/streaming/streaming_140609a20.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c16380.h"
#include "americas/src/sub_story/game/streaming/streaming_143ea5470.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_145416470.h"

int32_t sub_143ea5260(struct s_143ea5260_0 *a1, struct s_143ea5260_1 *a2, uint32_t a3)
{
    struct s_143ea5260_32 *v1;
    struct s_143ea5260_34 *v2;
    uint16_t v3;
    void *v4, *v5, *v8, *v10, *v12;
    struct s_143ea5260_35 *v6;
    uint32_t v7, v13, v18, v19;
    struct s_143ea5260_36 *v9;
    struct s_143ea5260_37 *v11;
    uint128_t v14;
    uint64_t v15, v16, v17, v20, v21, v22, v23;
    uint8_t local_bc[20];
    uint8_t local_a8[15];
    uint8_t local_99[89];

    *(uint32_u *)local_bc = a3;
    if (a2->f0x0_64 == 0) {
        return 1;
    }
    if (a2->f0x8_64 == 0) {
        return 1;
    }
    v1 = (struct s_143ea5260_32 *)a1->f0x10_64;
    *(ptr_u *)&local_bc[4] = a2;
    v2 = (struct s_143ea5260_34 *)sub_145416470(*(uint64_u *)(v1->f0x48_64 + 16), a2);
    if (v2 != NULL) {
        v3 = v2->f0x10_16;
        if (v3 != 0) {
            v4 = (void *)v2->f0x8_64;
            v5 = v4 + ((uint64_t)v3 << 3);
            *(ptr_u *)&local_bc[12] = v5;
            do {
                v6 = *(ptr_u *)v4;
                v7 = *(uint32_u *)a1->f0x8_64;
                if ((v7 != 0 && (v8 = v6->f0x38_64, *(uint32_u *)(v8 == NULL ? (uint64_t)&g_14671a1d0 : (uint64_t)v8 + 8) != v7)) || (v6->f0x40_32 != a3 && a3 != 0xd7e2d44a && a3 != 0xa1212100)) goto continue_b21;
                v9 = (struct s_143ea5260_36 *)a1->f0x0_64;
                v10 = (void *)v6 + 32;
                v11 = (struct s_143ea5260_37 *)v9->f0x0_64;
                v12 = (void *)v11->f0x8_64;
                v13 = v11->f0x4_32;
                if (v13 != 0) {
                    v14 = *(uint128_u *)v10;
                    v15 = (uint64_t)v13 << 4;
                    v16 = 0;
                    do {
                        if (v14 == *(uint128_u *)(v12 + v16)) goto continue_b21;
                        v16 = v16 + 16;
                    } while (v15 != v16);
                }
                if (v13 != v11->f0x0_32) {
                    v17 = v13;
                } else {
                    v18 = (v13 < 2 ? 1 : v13 >> 1) + v13;
                    v12 = (void *)sub_144d9c140(8, (uint64_t)v18 << 4);
                    v19 = v11->f0x4_32;
                    if (v19 != 0) {
                        memcpy(v12, v11->f0x8_64, (uint64_t)v19 << 4);
                    }
                    v20 = v11->f0x8_64;
                    if (v20 != 0) {
                        sub_144d9c130(v20);
                    }
                    v11->f0x8_64 = (uint64_t)v12;
                    v11->f0x0_32 = v18;
                    v17 = v11->f0x4_32;
                    v5 = *(ptr_u *)&local_bc[12];
                }
                v11->f0x4_32 = (uint32_t)v17 + 1;
                *(uint128_u *)(v12 + (v17 << 4)) = *(uint128_u *)v10;
                *(uint8_t *)v9->f0x8_64 = 1;
            continue_b21:
                v4 = v4 + 8;
            } while (v4 != v5);
        }
    }
    v21 = (uint64_t)local_99 & 0xfffffffffffffff0;
    if (v21 != 0) {
        v22 = *(uint64_u *)&local_bc[4];
        *(uint128_t *)v21 = *(uint128_u *)a1;
        *(ptr_u *)(v21 + 16) = local_bc;
        *(uint64_u *)(v21 + 24) = v22;
    }
    *(ptr_u *)&local_99[65] = (void *)sub_143ea5470;
    *(ptr_u *)&local_99[73] = (void *)sub_1403a85f0;
    *(ptr_u *)&local_99[81] = (void *)sub_140004380;
    sub_1408f7f20(a1->f0x10_64, local_a8, 0);
    v23 = *(uint64_u *)&local_99[81];
    if (v23 != 0) {
        ((fn_t)v23)(v21);
    }
    return 1;
}
