#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141e03f70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/game/camera/camera_14362d170.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141e03f70(void)
{
    struct s_141e03f70_33 *v1;
    uint32_t v2, v4, v18, v19;
    uint64_t v3, v7, v9, v13;
    struct s_141e03f70_34 *v5, *v20;
    void *v6, *v8, *v12;
    struct s_141e03f70_36 *v10;
    uint8_t v11, v15;
    struct s_141e03f70_37 *v14;
    struct s_141e03f70_38 *v16;
    struct s_141e03f70_39 *v17;
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[64];

    if (*(uint64_u *)&g_148ef9fd8 == 0) {
        return;
    }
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
    *(uint64_u *)&local_58[16] = 0xffffffff00000180;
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
        if (*(uint32_u *)(v6 + v3 + 336) == 384) {
            v5 = v6 + v7;
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    sub_1403c9020(local_58);
    if (v5->f0x94_32 == -1) {
        return;
    }
    v8 = (void *)*(uint64_t __seg_gs *)0x58;
    v9 = *(uint64_u *)v8 + 4176;
    v10 = *(ptr_u *)(v8 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    v11 = v10->f0x8_8;
    v12 = (void *)v5 + 148;
    do {
        if (v11 == 0) {
            sub_1455db994();
        }
        v13 = *(uint64_u *)&g_148ef9fd8;
        *(uint64_u *)v9 = 0x100000;
        sub_14362d170(v5, v13);
        v14 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v15 = v14->f0x8_8;
        if (v15 != 0) {
            v11 = v15;
        } else {
            sub_1455db994();
            v16 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v11 = v16->f0x8_8;
        }
        v17 = *(ptr_u *)&g_14abcd238;
        *(uint64_u *)v9 = 0;
        v18 = v17->f0x4_32;
        v19 = *(uint32_u *)v12 + 1;
        for (;;) {
            if (v19 >= v18) {
                v5 = (void *)v17 + 96;
                break;
            }
            v20 = (struct s_141e03f70_34 *)(v17->f0x8_64 + (uint64_t)v19 * 192);
            if (v20->f0x90_32 == v5->f0x90_32) {
                v5 = v20;
                break;
            }
            v19 = v19 + 1;
        }
        v12 = (void *)v5 + 148;
    } while (v5->f0x94_32 != -1);
    return;
}
