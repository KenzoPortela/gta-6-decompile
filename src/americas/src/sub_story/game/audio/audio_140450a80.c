#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140450a80.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/network/network_1416e79a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"

struct s_1406b19e0_16 *sub_140450a80(void *a1, uint64_t a2)
{
    uint32_t v1, v11, v14, v15;
    uint64_t v2, v3, v4, v5, v6, v7, v12, v13;
    struct s_140450a80_32 *v8;
    void *v9, *v10, *v16, *v18;
    struct s_1406b19e0_16 *v17;
    uint64_t local_460;
    uint8_t local_458[24];
    uint8_t local_440[1024];

    sub_144fc9930(local_458, 0);
    *(ptr_u *)&local_458[16] = local_440;
    *(uint64_u *)&local_458[8] = 1024;
    if (a2 == 0) {
        v1 = 0;
        v2 = (uint64_t)local_440;
    } else {
        v3 = 0;
        do {
            v4 = *(uint64_u *)(a1 + (v3 << 3));
            if (v4 == 0) goto continue_b19;
            v5 = *(uint64_u *)&g_14abce178;
            local_460 = v4;
            if (((v5 + 0x1fffff >= v4) & (v5 <= v4)) == 1) {
                v6 = *(uint64_u *)&g_14abce1e8;
                v7 = (uint64_t)&local_460 - v6;
                if (((v7 > 0xffffff) | ((uint64_t)&local_460 < v6)) == 0) {
                    *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v7 >> 9)) = 1;
                }
            }
            v8 = (struct s_140450a80_32 *)sub_1416e79a0(&local_460);
            if ((v8->f0x14_8 & 4) != 0) {
                v9 = (void *)v8->f0x28_64;
            } else {
                v9 = (void *)v8 + 40;
            }
            if (*(uint8_t *)v9 == 0) goto continue_b19;
            v10 = v9 + 1;
            for (;;) {
                v11 = *(uint32_u *)&local_458[12];
                if (v11 != *(uint32_u *)&local_458[8]) {
                    v12 = v11;
                    v13 = *(uint64_u *)&local_458[16];
                } else {
                    v14 = (v11 < 2 ? 1 : v11 >> 1) + v11;
                    if (v14 < 1025) {
                        v15 = v11;
                        v13 = (uint64_t)local_440;
                    } else {
                        v13 = sub_144d9c140(1, v14);
                        v15 = *(uint32_u *)&local_458[12];
                    }
                    if (v15 != 0) {
                        memcpy(v13, *(uint64_u *)&local_458[16], v15);
                    }
                    v16 = *(ptr_u *)&local_458[16];
                    if (((v16 == NULL) | ((void *)local_440 == v16)) == 0) {
                        sub_144d9c130(v16);
                    }
                    *(uint64_u *)&local_458[16] = v13;
                    *(uint32_u *)&local_458[8] = v14;
                    v12 = *(uint32_u *)&local_458[12];
                }
                *(uint32_u *)&local_458[12] = v12 + 1;
                *(uint8_t *)(v13 + (uint32_t)v12) = *(uint8_t *)(v10 - 1);
                if (*(uint8_t *)v10 != 0) {
                    v10 = v10 + 1;
                } else {
                    break;
                }
            }
        continue_b19:
            v3 = v3 + 1;
        } while (v3 != a2);
        v1 = *(uint32_u *)&local_458[12];
        v2 = *(uint64_u *)&local_458[16];
    }
    v17 = (struct s_1406b19e0_16 *)sub_1406b19e0(v2, v1, 0);
    *(uint32_u *)&local_458[12] = 0;
    v18 = *(ptr_u *)&local_458[16];
    if ((void *)local_440 != v18 && v18 != NULL) {
        sub_144d9c130(v18);
    }
    sub_144fd9d80(*(uint64_u *)local_458);
    return v17;
}
