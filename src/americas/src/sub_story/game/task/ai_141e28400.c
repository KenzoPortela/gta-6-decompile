#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141e28400.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/game/task/ai_142ef4fc0.h"
#include "americas/src/sub_story/game/task/ai_142f6da90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/network_14553aad0.h"
#include "americas/src/sub_story/game/text/text_1458cbea0.h"
#include "americas/src/sub_story/game/task/ai_145d22bb0.h"

void sub_141e28400(void)
{
    struct s_141e28400_32 *v1;
    uint32_t v2, v4, v11, v14, v16, v18, v19, v23, v24;
    uint64_t v3, v7, v12, v20;
    struct s_141e28400_33 *v5, *v25;
    void *v6, *v8, *v13, *v17, *v21;
    struct s_141e28400_34 *v9;
    struct s_142ef5600_0 *v10;
    struct s_142ef4fc0_0 *v15;
    struct s_141e28400_35 *v22;
    uint8_t local_f8[32];
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[64];

    sub_142f6da90();
    v1 = *(ptr_u *)&g_14abcd238;
    *(uint32_u *)&g_14a95165c = 0;
    sub_1401bd1f0(local_78, 0, 0);
    *(uint64_u *)&local_78[29] = 0;
    *(uint64_u *)&local_78[24] = 0;
    *(uint32_u *)&local_78[37] = 1;
    *(uint8_t *)&local_78[41] = 1;
    *(uint64_u *)&local_78[44] = 0;
    *(uint64_u *)&local_78[56] = 0;
    *(v256_u *)local_f8 = v256(0, 0, 0, 0);
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_78[16] = 0xffffffff00000147;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        v4 = v2 - 1;
        if (v2 == 1) {
            v5 = (void *)v1 + 96;
            break;
        }
        v6 = (void *)v1->f0x8_64;
        v7 = v3 + 192;
        if (*(uint32_u *)(v6 + v3 + 336) == 327) {
            v5 = v6 + v7;
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    sub_1403c9020(local_78);
    if (v5->f0x94_32 == -1) {
        sub_14553aad0(); return;
    }
    v8 = (void *)v5 + 148;
    do {
        v9 = (struct s_141e28400_34 *)sub_144f97130(32);
        *(v256_u *)v9 = v256(0, 0, 0, 0);
        if ((uint8_t)sub_1458cbea0(v5, v9) == 0) {
            v10 = (struct s_142ef5600_0 *)v9->f0x18_64;
            v11 = v9->f0x14_32;
            if (v11 != 0) {
                v12 = (uint64_t)v11 * 112;
                do {
                    sub_142ef5600(v10);
                    v10 = (void *)v10 + 112;
                    v12 = v12 - 112;
                } while (v12 != 0);
                v10 = (struct s_142ef5600_0 *)v9->f0x18_64;
            }
            v9->f0x14_32 = 0;
            if (v10 != NULL) {
                sub_144d9c130(v10);
            }
            v9->f0x10_32 = 0;
            v9->f0x18_64 = 0;
            v13 = (void *)v9->f0x8_64;
            v14 = v9->f0x4_32;
            if (v14 != 0) {
                v15 = v13 + 8;
                v16 = v14;
                do {
                    v17 = (void *)v15 - 8;
                    if (*(uint32_u *)v17 != 0) {
                        *(uint32_u *)v17 = 0;
                        sub_142ef4fc0(v15);
                        v18 = v9->f0x4_32 - 1;
                        v9->f0x4_32 = v18;
                        v16 = v18;
                    }
                    v15 = (void *)v15 + 256;
                } while (v16 != 0);
                v13 = (void *)v9->f0x8_64;
            }
            if (v13 != NULL) {
                sub_144d9c130(v13);
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v9, 32);
        } else {
            v19 = *(uint32_u *)&g_14a95165c;
            if (v19 == *(uint32_u *)&g_14a951658) {
                sub_145d22bb0((v19 < 2 ? 1 : v19 >> 1) + v19);
                v20 = *(uint32_u *)&g_14a95165c;
            } else {
                v20 = v19;
            }
            v21 = *(ptr_u *)&g_14a951660;
            *(uint32_u *)&g_14a95165c = v20 + 1;
            *(ptr_u *)(v21 + ((uint64_t)(uint32_t)v20 << 3)) = v9;
        }
        v22 = *(ptr_u *)&g_14abcd238;
        v23 = v22->f0x4_32;
        v24 = *(uint32_u *)v8 + 1;
        for (;;) {
            if (v24 >= v23) {
                v5 = (void *)v22 + 96;
                break;
            }
            v25 = (struct s_141e28400_33 *)(v22->f0x8_64 + (uint64_t)v24 * 192);
            if (v25->f0x90_32 == v5->f0x90_32) {
                v5 = v25;
                break;
            }
            v24 = v24 + 1;
        }
        v8 = (void *)v5 + 148;
    } while (v5->f0x94_32 != -1);
    sub_14553aad0(); return;
}
