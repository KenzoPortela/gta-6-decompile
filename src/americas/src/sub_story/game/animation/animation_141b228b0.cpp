#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141b228b0.h"
#include "americas/src/sub_story/game/network/network_1400050a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400054d0.h"
#include "americas/src/sub_story/game/audio/audio_140073530.h"
#include "americas/src/sub_story/game/vfx/vfx_1406ed5a0.h"
#include "americas/src/sub_story/game/scene/scene_1406ed5e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1406ed890.h"
#include "americas/src/sub_story/game/audio/audio_140d85ed0.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/system/system_143136140.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/animation/animation_145572a70.h"

void sub_141b228b0(struct class_1466dd400 *a1)
{
    uint64_t v1, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;
    uint32_t v2, v3, v4;
    uint8_t local_198[16];
    uint8_t local_188[52];
    uint8_t local_150[265];
    uint8_t local_40[16];

    sub_140073530(((struct class_14670d520 *)(local_198)), a1->f0x118_32, a1->f0x11c_32);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_198[8]) == 0) {
        return;
    }
    ((struct class_14671ce60 *)((struct class_14671ce60 *)local_188))->ctor();
    *(uint128_u *)(((char *)((void *)a1)) + 720) = *(uint128_u *)&local_188[8];
    a1->f0x2e0_32 = *(uint32_u *)&local_188[24];
    *(uint128_u *)(((char *)((void *)a1)) + 740) = *(uint128_u *)&local_188[28];
    a1->f0x2f4_64 = *(uint64_u *)&local_188[44];
    sub_145572a70(((struct class_14671ce10 *)(((char *)((void *)a1)) + 768)), ((struct s_145572a70_1 *)(local_150)));
    a1->f0x400_64 = *(uint64_u *)&local_150[256];
    a1->f0x408_8 = *(uint8_t *)&local_150[264];
    if ((void *)local_40 != &a1->f0x410_32) {
        sub_1406ed890(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 1040)));
        v1 = a1->f0x418_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
        v2 = *(uint32_u *)&local_40[4];
        v3 = *(uint32_u *)local_40;
        if ((((v3 & 0xfffffff) == 0) & (v2 != 0)) != 1) {
            a1->f0x410_32 = v3;
            a1->f0x414_32 = v2;
            *(uint32_u *)&local_40[4] = 0;
            a1->f0x418_64 = *(uint64_u *)&local_40[8];
            *(uint64_u *)&local_40[8] = 0;
            *(uint32_u *)local_40 = 0;
        } else {
            if (v2 < 14) {
                v4 = 1;
            } else {
                v5 = mulhi_u64((uint64_t)v2 * 100 + 86, 0x2f149902f149903) - 1;
                v6 = (v5 >> 1) | v5;
                v7 = (v6 >> 2) | v6;
                v8 = (v7 >> 4) | v7;
                v9 = (v8 >> 8) | v8;
                v10 = (v9 >> 16) | v9;
                v4 = (((v10 >> 32) | v10) + 1) >> 4;
            }
            a1->f0x418_64 = 0;
            a1->f0x410_32 = 0;
            v11 = (uint64_t)v4 * 5264;
            v12 = sub_144d9c140(16, v11);
            a1->f0x418_64 = v12;
            if (v12 == 0) {
                __trap("bp");
            }
            a1->f0x410_32 = v4;
            v13 = 0;
            do {
                *(uint64_u *)(v12 + v13) = 0x8080808080808080;
                *(uint64_u *)(((char *)((void *)(v12 + v13))) + 8) = 0x8080808080808080;
                v13 = v13 + 5264;
            } while (v11 != v13);
            sub_14313d9a0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 1040)), ((struct s_140003fc0_0 *)(local_40)));
        }
    }
    *(ptr_u *)local_188 = (void *)&g_14671ce60;
    sub_1406ed890(((struct s_140003fc0_0 *)(local_40)));
    v14 = *(uint64_u *)&local_40[8];
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    *(uint32_u *)local_40 = 0;
    *(uint64_u *)&local_40[8] = 0;
    *(ptr_u *)local_188 = (void *)&g_14671ce40;
    ((struct class_14671ce10 *)((struct class_14671ce10 *)local_150))->dtor();
    if ((a1->f0x494_8 & 1) != 0) {
        ((struct class_14670d520 *)((struct class_14670d520 *)local_198))->vf3();
        a1->f0x494_8 = a1->f0x494_8 & 0xfe;
    }
    return;
}
