#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fd04d0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1120.h"
#include "americas/src/sub_story/game/renderer/renderer_14013d990.h"

void sub_141fd04d0(struct s_141fd04d0_0 *a1)
{
    uint64_t r15;
    uint64_t v1, v4, v7, v9, v16;
    void *v2, *v5, *v11;
    uint32_t v3, v6, v8, v10, v12, v14, v15;
    uint8_t v13;
    uint8_t local_50[16];

    if (a1->f0x10_16 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = (void *)a1->f0x8_64;
        v3 = *(uint32_u *)&g_149fefaf8;
        v4 = v1 << 2;
        v5 = v2 + v4;
        if (v3 != 0) {
            v6 = *(uint32_u *)v5;
            if (v6 != 0) {
                v7 = *(uint64_u *)&g_149fefb00;
                v8 = v3 - 1;
                v9 = v6 & v8;
                v10 = *(uint32_u *)(v7 + (v9 << 3));
                r15 = (r15 & 0xffffffffffffff00) | (uint8_t)(v10 != 0);
                if (v10 != 0 && v10 != v6) {
                    v11 = (void *)(v7 + 8);
                    do {
                        v9 = (uint32_t)(((uint64_t)v11 + (v9 << 3) - v7) >> 3) & v8;
                        v12 = *(uint32_u *)(v7 + (v9 << 3));
                        v13 = v12 != 0;
                        r15 = (r15 & 0xffffffffffffff00) | v13;
                    } while ((v13 & (v12 != v6)) != 0);
                }
                if ((uint8_t)r15 != 0) goto continue_b9;
            }
        }
        v14 = *(uint32_u *)&g_147c23878;
        *(uint32_u *)&g_147c23878 = v14 + 1;
        sub_14013dc10(&g_149fefaf8, local_50, v5);
        *(uint32_u *)(*(uint64_u *)local_50 + ((uint64_t)*(uint32_u *)&local_50[12] << 3) + 4) = v14;
        v2 = (void *)a1->f0x8_64;
        r15 = v14;
    continue_b9:
        sub_14013dc10(&g_149fefaf8, local_50, v2 + v4);
        v1 = v1 + 1;
        v15 = *(uint32_u *)(*(uint64_u *)local_50 + ((uint64_t)*(uint32_u *)&local_50[12] << 3) + 4);
        v16 = (uint64_t)a1 + ((uint64_t)(v15 >> 5) << 2) + 24;
        *(uint32_u *)v16 = *(uint32_u *)v16 | ((uint32_t)1 << ((uint8_t)v15 & 0x1f));
    } while (v1 < a1->f0x10_16);
    return;
}
