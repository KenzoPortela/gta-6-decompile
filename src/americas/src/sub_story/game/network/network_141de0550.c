#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141de0550.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/game/renderer/renderer_14157fab0.h"
#include "americas/src/sub_story/game/network/network_145a55310.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb8fc0.h"

int32_t sub_141de0550(void)
{
    struct s_141de0550_32 *v1;
    uint32_t v2, v4, v8, v10, v12, v13, v15;
    uint64_t v3, v7;
    struct s_141de0550_33 *v5, *v14;
    void *v6, *v9;
    struct s_141de0550_34 *v11;
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[64];

    sub_145bb8fc0();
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
    *(uint64_u *)&local_58[16] = 0xffffffff00000113;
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
        if (*(uint32_u *)(v6 + v3 + 336) == 275) {
            v5 = v6 + v7;
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    sub_1403c9020(local_58);
    v8 = v5->f0x94_32;
    if (v8 == -1) {
        return v8;
    }
    v9 = (void *)v5 + 148;
    v10 = v8;
    do {
        if (v5->f0xa1_8 == 0) {
            sub_145a55310(*(uint64_u *)&g_14abcd240, v5);
            v10 = *(uint32_u *)v9;
        }
        v11 = *(ptr_u *)&g_14abcd238;
        v12 = v11->f0x4_32;
        v13 = v10 + 1;
        for (;;) {
            if (v13 >= v12) {
                v5 = (void *)v11 + 96;
                break;
            }
            v14 = (struct s_141de0550_33 *)(v11->f0x8_64 + (uint64_t)v13 * 192);
            if (v14->f0x90_32 == v5->f0x90_32) {
                v5 = v14;
                break;
            }
            v13 = v13 + 1;
        }
        v15 = v5->f0x94_32;
        v9 = (void *)v5 + 148;
        v10 = v15;
    } while (v10 != -1);
    return v15;
}
