#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_140b4a0b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/scene/scene_144f828d0.h"
#include "americas/src/sub_story/game/scene/scene_144f82a00.h"
#include "americas/src/sub_story/game/renderer/renderer_1456dee10.h"

void sub_140b4a0b0(struct s_140b4a0b0_0 *a1, uint64_t a2, void *a3, uint32_t a4)
{
    uint32_t v1, v2, v17;
    uint64_t v3, v4, v5, v7, v8, v9, v10;
    struct s_140b4a0b0_32 *v6;
    uint16_t v11, v15;
    uint8_t v12;
    void *v13, *v14, *v16;
    uint8_t local_48[16];
    uint8_t local_38[24];

    sub_1400fd6e0(a1);
    if (a2 != 0) {
        v1 = a1->f0x28_32;
        if (v1 != 0) {
            v2 = v1 - 1;
            v3 = ((a2 + 0x651e95c4d06fbfb1) ^ 7) * 0x9ddfea08eb382d69;
            v4 = ((v3 >> 47) ^ v3 ^ 7) * 0x9ddfea08eb382d69;
            v5 = a1->f0x30_64;
            v6 = (struct s_140b4a0b0_32 *)(v5 + ((uint64_t)((((uint32_t)(v4 >> 47) ^ (uint32_t)v4) * 0xeb382d69) & v2) << 4));
            v7 = *(uint64_u *)v6;
            while (v7 != 0) {
                if (v7 != a2) goto continue_140b4a156;
                v8 = v6->f0x8_64;
                if ((v8 & 0x3c00000000000000) != 0x1c00000000000000) goto continue_140b4a156;
                *(uint64_u *)(a1->f0x48_64 + ((uint32_t)v8 & 0x3ffffff)) = *(uint64_u *)a3;
                v9 = v6->f0x8_64;
                if (((uint32_t)(v9 >> 62) | 2) == 3) {
                    v10 = v9 & 0x3fffffffffffffff;
                } else {
                    v10 = (v9 & 0x3fffffffffffffff) | 0x8000000000000000;
                }
                v6->f0x8_64 = v10;
                if ((uint16_t)(v10 >> 26) == 0) {
                    sub_140522430(a1); return;
                }
                v11 = v10 >> 42;
                if ((uint16_t)(v10 >> 42) == 0xffff || a1->f0x50_32 == 0) {
                    v12 = 0;
                } else {
                    v13 = (void *)a1->f0x68_64;
                    v12 = 0;
                    do {
                        v14 = v13 + ((uint32_t)v11 << 4);
                        v15 = *(uint16_u *)(v14 + 8);
                        v12 = v12 | *(uint8_t *)(*(uint64_u *)v14 + 16);
                        v11 = v15;
                    } while (v11 != 0xffff);
                }
                sub_144f82a00(a1, a2, a4, 7, v12);
                sub_140522430(a1); return;
            continue_140b4a156:
                v6 = (struct s_140b4a0b0_32 *)(v5 + ((uint64_t)((uint32_t)(((uint64_t)v6 - v5 + 16) >> 4) & v2) << 4));
                v7 = *(uint64_u *)v6;
            }
        }
    }
    v16 = (void *)a1 + 40;
    v17 = (uint32_t)sub_144f828d0((void *)a1 + 56, 8);
    *(uint64_u *)(a1->f0x48_64 + v17) = *(uint64_u *)a3;
    *(uint64_u *)local_48 = a2;
    *(uint64_u *)&local_48[8] = (uint64_t)(v17 & 0x3ffffff) | 0x1ffffc0000000000;
    sub_1456dee10(v16, local_38, local_48);
    sub_140522430(a1); return;
}
