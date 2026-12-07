#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145e83380.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/animation/animation_14036e8c0.h"
#include "americas/src/sub_story/game/audio/audio_140765e40.h"
#include "americas/src/sub_story/game/renderer/renderer_14166b310.h"
#include "americas/src/sub_story/game/text/text_1418cdd00.h"

uint64_t class_146698670::vf3()
{
    void *v1;
    struct s_145e83380_35 *v2;
    uint8_t v3;
    struct s_145e83380_36 *v4;
    struct s_145e83380_37 *v5;
    uint32_t v6, v7, v9, v10, v12, v13, v16, v17;
    struct s_145e83380_38 *v8;
    struct s_145e83380_39 *v11;
    uint64_t v14;
    struct s_145e83380_40 *v15;
    uint8_t local_48[29];
    uint8_t local_24[12];

    v1 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
    v2 = (struct s_145e83380_35 *)sub_14036f1c0(((void *)(*(uint64_u *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint8_t *)(((char *)(v1)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 48))));
    if ((v2->f0x90_8 & 1) == 0) {
        v3 = 2;
    } else {
        *(uint64_u *)local_48 = 0;
        *(uint32_u *)&local_48[8] = 0;
        *(uint64_u *)&local_48[16] = 0xffffffff00000000;
        *(uint32_u *)&local_48[24] = 0;
        *(uint32_u *)local_24 = 3;
        *(uint8_t *)&local_48[28] = 0;
        *(uint64_u *)&local_24[4] = 0x3f40000000000000;
        if ((uint8_t)sub_1418cdd00(((struct s_14036ec40_0 *)(this)), ((struct s_140214c90_1 *)(local_24)), ((struct s_140077fc0_33 *)(local_48)), 0) == 0) {
            v3 = 2;
        } else {
            v3 = 0;
        }
    }
    this->f0x61_8 = v3;
    this->f0x62_8 = this->f0x62_8 & 0xfd;
    v4 = (struct s_145e83380_36 *)this->f0x20_64;
    sub_1407674c0(((struct s_1407674c0_0 *)(local_48)), ((struct s_140481920_32 *)(v4->f0x138_64)));
    v5 = (struct s_145e83380_37 *)this->f0x100_64;
    if (v5 != NULL) {
        v6 = atomic_add32((uint64_t)&v5->f0x8_32, 0xffffffff);
        if (v6 == 1) {
            VCALL(v5, 1)(v5);
            v7 = atomic_add32((uint64_t)&v5->f0xc_32, 0xffffffff);
            if (v7 == 1) {
                VCALL(v5, 2)(v5);
            }
        }
    }
    *(uint128_u *)(((char *)((void *)this)) + 248) = *(uint128_t *)local_48;
    sub_1407674c0(((struct s_1407674c0_0 *)(local_48)), ((struct s_140481920_32 *)(v4->f0x128_64)));
    v8 = (struct s_145e83380_38 *)this->f0x110_64;
    if (v8 != NULL) {
        v9 = atomic_add32((uint64_t)&v8->f0x8_32, 0xffffffff);
        if (v9 == 1) {
            VCALL(v8, 1)(v8);
            v10 = atomic_add32((uint64_t)&v8->f0xc_32, 0xffffffff);
            if (v10 == 1) {
                VCALL(v8, 2)(v8);
            }
        }
    }
    *(uint128_u *)(((char *)((void *)this)) + 264) = *(uint128_t *)local_48;
    sub_1407674c0(((struct s_1407674c0_0 *)(local_48)), ((struct s_140481920_32 *)(v4->f0x148_64)));
    v11 = (struct s_145e83380_39 *)this->f0x120_64;
    if (v11 != NULL) {
        v12 = atomic_add32((uint64_t)&v11->f0x8_32, 0xffffffff);
        if (v12 == 1) {
            VCALL(v11, 1)(v11);
            v13 = atomic_add32((uint64_t)&v11->f0xc_32, 0xffffffff);
            if (v13 == 1) {
                VCALL(v11, 2)(v11);
            }
        }
    }
    *(uint128_u *)(((char *)((void *)this)) + 280) = *(uint128_t *)local_48;
    v14 = sub_1407674c0(((struct s_1407674c0_0 *)(local_48)), ((struct s_140481920_32 *)(v4->f0x158_64)));
    v15 = (struct s_145e83380_40 *)this->f0x130_64;
    if (v15 != NULL) {
        v16 = atomic_add32((uint64_t)&v15->f0x8_32, 0xffffffff);
        if (v16 == 1) {
            v14 = VCALL(v15, 1)(v15);
            v17 = atomic_add32((uint64_t)&v15->f0xc_32, 0xffffffff);
            if (v17 == 1) {
                v14 = VCALL(v15, 2)(v15);
            }
        }
    }
    *(uint128_u *)(((char *)((void *)this)) + 296) = *(uint128_t *)local_48;
    return v14;
}
