#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14157fab0.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/game/audio/audio_140674e00.h"
#include "americas/src/sub_story/game/audio/audio_1410d6220.h"
#include "americas/src/sub_story/game/renderer/renderer_1455216c0.h"
#include "americas/src/sub_story/game/system/system_145b318a0.h"

void sub_14157fab0(void)
{
    struct s_14157fab0_32 *v1;
    int32_t v2, v11, v14, v19;
    uint64_t v3, v5, v8, v9, v16, v18, v20, v21;
    int64_t v4, v6;
    struct s_14157fab0_33 *v7;
    uint32_t v10, v15, v17, v22;
    void *v12;
    struct s_14157fab0_34 *v13;
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[64];

    v1 = *(ptr_u *)&g_14abcd238;
    sub_1401bd1f0(local_58, 0, 0);
    *(uint64_u *)&local_58[29] = 0;
    *(uint64_u *)&local_58[24] = 0;
    *(uint32_u *)&local_58[37] = 1;
    *(uint8_t *)&local_58[41] = 1;
    *(uint64_u *)&local_58[44] = 0;
    *(uint64_u *)&local_58[56] = 0;
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    v2 = v1->f0x4_32;
    *(uint32_u *)&local_58[20] = v2;
    *(uint32_u *)&local_58[16] = 17;
    v3 = (uint32_t)(~(v2 >> 31) & v2);
    v4 = v3 + 1;
    v5 = (v3 << 6) + (v3 << 7);
    for (;;) {
        v6 = v4 - 1;
        if (v4 < 2) {
            v7 = (void *)v1 + 96;
            break;
        }
        v8 = v1->f0x8_64;
        v9 = v5 - 192;
        if (*(uint32_u *)(v8 + v5 - 48) == 17) {
            v7 = (struct s_14157fab0_33 *)(v8 + v9);
            break;
        }
        v4 = v6;
        v5 = v9;
    }
    sub_1403c9020(local_58);
    sub_1410d6400();
    v10 = v7->f0x94_32;
    if (v10 == -1) {
        sub_1455216c0(); return;
    }
    v11 = v10;
    v12 = (void *)v7 + 148;
    do {
        if (v7->f0xa1_8 == 0) {
            sub_14157fc10(v7);
            v11 = *(uint32_u *)v12;
        }
        v13 = *(ptr_u *)&g_14abcd238;
        v14 = v13->f0x4_32;
        if (v11 < 0) {
            v15 = 0;
        } else {
            v15 = v11 < v14 ? v11 : v14;
        }
        v16 = v15;
        v17 = v15 + 1;
        v18 = (v16 << 6) + (v16 << 7);
        for (;;) {
            v19 = v17 - 1;
            if (v19 < 1) {
                v7 = (void *)v13 + 96;
                break;
            }
            v20 = v13->f0x8_64;
            v21 = v18 - 192;
            if (*(uint32_u *)(v20 + v18 - 48) == v7->f0x90_32) {
                v7 = (struct s_14157fab0_33 *)(v20 + v21);
                break;
            }
            v17 = v19;
            v18 = v21;
        }
        sub_1410d6400();
        v22 = v7->f0x94_32;
        v11 = v22;
        v12 = (void *)v7 + 148;
    } while (v11 != -1);
    sub_1455216c0(); return;
}

void sub_14157fc10(void *a1)
{
    sub_145b318a0(a1, "zmt", &g_14a031698); return;
}
