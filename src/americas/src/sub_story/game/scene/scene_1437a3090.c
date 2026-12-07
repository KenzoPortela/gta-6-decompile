#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1437a3090.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/renderer/renderer_1403131c0.h"
#include "americas/src/sub_story/game/network/network_1406d2d80.h"
#include "americas/src/sub_story/game/network/network_1406d3150.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a080.h"
#include "americas/src/sub_story/game/weapons/weapons_1437a17b0.h"
#include "americas/src/sub_story/game/scene/scene_1437a3220.h"
#include "americas/src/sub_story/game/vfx/vfx_1437a3260.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/streaming/streaming_145509880.h"

void sub_1437a3090(struct s_1437a3090_0 *a1, struct s_1437a3090_1 *a2, struct s_1437a3260_2 *a3, void *a4)
{
    struct s_1437a3090_32 *v1;
    struct s_1437a3090_34 *v2;
    int32_t v3;
    uint64_t v4, v5, v7, v11, v13, v17, v18;
    struct s_1437a17b0_0 *v6;
    uint16_t v8;
    struct s_1437a3090_35 *v9, *v12;
    uint32_t v10, v15, v16;
    void *v14;
    uint8_t local_8b8[32];
    uint8_t local_898[64];
    uint8_t local_850[16];
    uint8_t local_840[2048];

    *(ptr_u *)&local_850[8] = local_840;
    *(uint64_u *)local_850 = 256;
    v1 = (struct s_1437a3090_32 *)a2->f0x0_64;
    if ((v1->f0x8b5_8 & 4) != 0) {
        v2 = (struct s_1437a3090_34 *)sub_144eda700(*(uint32_u *)(v1->f0x890_64 + 156));
        if (v2 != NULL) {
            *(v256_u *)&local_898[32] = v256(0, 0, 0, 0);
            *(v256_u *)local_898 = v256(0, 0, 0, 0);
            sub_1437a3220(v2->f0xf874_32, v2->f0xf878_64, local_898);
            v3 = *(uint32_u *)&local_898[60];
            if (v3 != 0) {
                v4 = (int64_t)v3 << 2;
                v5 = 0;
                v6 = *(ptr_u *)&g_14abb6490;
                do {
                    v7 = sub_1437a17b0(v6, *(uint32_u *)(local_8b8 + v5 + 32));
                    if (v7 != 0) {
                        sub_140a2a080(local_850, v7);
                        v6 = *(ptr_u *)&g_14abb6490;
                    }
                    v5 = v5 + 4;
                } while (v4 != v5);
            }
        }
    }
    v8 = a1->f0x10_16;
    if (v8 != 0) {
        v9 = (struct s_1437a3090_35 *)a1->f0x8_64;
        v10 = *(uint32_u *)a4;
        v11 = v8;
        v12 = v9;
        do {
            v13 = v11 >> 1;
            v14 = (void *)v12 + (v13 << 3);
            v15 = *(uint32_u *)v14;
            v11 = v15 >= v10 ? v13 : ~v13 + v11;
            v12 = (struct s_1437a3090_35 *)(v15 < v10 ? (uint64_t)v14 + 8 : (uint64_t)v12);
        } while ((int64_t)v11 > 0);
        if ((uint64_t)v12 != (uint64_t)v9 + ((uint64_t)v8 << 3) && v12->f0x0_32 == v10) {
            v16 = v12->f0x4_32;
            if (v16 != 0) {
                v17 = sub_145509880(*(uint64_u *)(*(uint64_u *)&g_14abb6490 + 96), v16);
                if (v17 != 0) {
                    sub_140a2a080(local_850, v17);
                }
            }
        }
    }
    sub_1437a3260(local_850, a2, a3);
    *(uint32_u *)&local_850[4] = 0;
    v18 = *(uint64_u *)&local_850[8];
    if ((uint64_t)local_840 != v18 && v18 != 0) {
        sub_144d9c130(v18);
    }
    return;
}
