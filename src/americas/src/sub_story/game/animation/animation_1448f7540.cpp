#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1448f7540.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"
#include "americas/src/sub_story/game/animation/animation_14036e8c0.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410eb010.h"
#include "americas/src/sub_story/game/text/text_1418cdd00.h"
#include "americas/src/sub_story/game/renderer/renderer_14212c260.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/script/script_144f62370.h"
#include "americas/src/sub_story/game/script/script_144f626a0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

uint64_t class_1466985d0::vf2()
{
    float v1;
    struct s_1448f7540_32 *v2;
    bool v3;
    struct s_1448f7540_36 *v4, *v6;
    uint32_t v5, v7, v8, v9, v11;
    struct s_1448f7540_38 *v10;
    void *v12, *v14, *v15, *v17;
    struct s_144f62a80_2 *v13;
    struct s_1448f7540_40 *v16;
    uint8_t local_3b94[12];
    uint8_t local_3b88[15192];

    __chkstk();
    v1 = this->f0x90_f32;
    v2 = (struct s_1448f7540_32 *)this->f0x20_64;
    v3 = f32_unordered(v1, -1.0f);
    if (!f32_lessgreater(v1, -1.0f) && !v3) {
        v1 = v2->f0x20_f32;
        this->f0x90_f32 = v1;
    }
    this->f0x98_f32 = v1;
    v4 = (struct s_1448f7540_36 *)sub_1410eb190(((struct s_1410eb190_0 *)(this)), ((struct s_140075a70_38 *)(*(uint64_u *)(((char *)(sub_14010ac60(((void *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152)))))) + 8))));
    if (this->f0x88_64 != (uint64_t)v4) {
        v5 = atomic_add32((uint64_t)&v4->f0x30_32, 1);
        v6 = (struct s_1448f7540_36 *)this->f0x88_64;
        if (v6 != NULL) {
            v7 = atomic_add32((uint64_t)&v6->f0x30_32, 0xffffffff);
            if (v7 == 1) {
                sub_144e3f350(v6);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 64);
            }
        }
        this->f0x88_64 = (uint64_t)v4;
    }
    v8 = atomic_add32((uint64_t)&v4->f0x30_32, 0xffffffff);
    if (v8 == 1) {
        sub_144e3f350(v4);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 64);
    }
    v9 = this->f0x9c_32;
    if (v2->f0x34_8 != 0) {
        v10 = (struct s_1448f7540_38 *)(uint64_t)v9;
    } else {
        v11 = v9 | 1;
        this->f0x9c_32 = v11;
        v10 = (struct s_1448f7540_38 *)(uint64_t)v11;
    }
    if (((uint8_t)(uint64_t)v10 & 2) == 0) {
        v10 = (struct s_1448f7540_38 *)sub_14069fd50(((void *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152))));
        if ((uint8_t)(uint64_t)v10 != 0 || (this->f0x9c_8 & 4) == 0) {
            v12 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
            v10 = (struct s_1448f7540_38 *)sub_14036f1c0(((void *)(*(uint64_u *)(*(uint64_u *)(((char *)(v12)) + ((uint64_t)*(uint8_t *)(((char *)(v12)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 48))));
            if ((v10->f0x90_8 & 1) != 0) {
                *(uint64_u *)local_3b88 = 0;
                *(uint32_u *)&local_3b88[8] = 0;
                *(uint64_u *)&local_3b88[16] = 0xffffffff00000000;
                *(uint32_u *)&local_3b88[24] = 0;
                *(uint32_u *)local_3b94 = 3;
                *(uint8_t *)&local_3b88[28] = 0;
                *(uint64_u *)&local_3b94[4] = 0x3f40000000000000;
                v10 = (struct s_1448f7540_38 *)sub_1418cdd00(((struct s_14036ec40_0 *)(this)), ((struct s_140214c90_1 *)(local_3b94)), ((struct s_140077fc0_33 *)(local_3b88)), 0);
                if ((uint8_t)(uint64_t)v10 != 0) {
                    *(uint64_u *)&local_3b88[15184] = 0;
                    v13 = (struct s_144f62a80_2 *)sub_14010ac60(((void *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152))));
                    v14 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
                    sub_144f626a0(((struct s_144f626a0_0 *)(local_3b88)), ((struct class_146696f80 *)(*(uint64_u *)(((char *)(v14)) + ((uint64_t)*(uint8_t *)(((char *)(v14)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v13, 0);
                    this->f0x61_8 = (uint8_t)sub_14212c260(((struct s_14010ab40_32 *)(this->f0x28_64)), this->f0x9c_32, ((struct s_14212c260_2 *)(local_3b88)), -4.0f) << 1;
                    this->f0x62_8 = this->f0x62_8 & 0xfd;
                    v15 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
                    v16 = (struct s_1448f7540_40 *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(((char *)(v15)) + ((uint64_t)*(uint8_t *)(((char *)(v15)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40))));
                    v10 = (struct s_1448f7540_38 *)v16->f0x90_64;
                    if (v10 != NULL && (*(uint8_t *)(((char *)((void *)v10)) + 886) != 1 || (*(uint8_t *)(((char *)((void *)v10)) + 884) & 1) != 0)) {
                        *(uint128_t *)(((char *)((void *)v10)) + 848) = 0;
                        *(uint32_u *)(((char *)((void *)v10)) + 884) = 0;
                        *(uint64_u *)(((char *)((void *)v10)) + 864) = 0;
                        *(uint64_u *)(((char *)((void *)v10)) + 872) = 0x3f800000;
                    }
                    v17 = *(ptr_u *)&local_3b88[15184];
                    if (v17 == NULL) {
                        return (uint64_t)v10;
                    }
                    v10 = (struct s_1448f7540_38 *)VCALL(v17, 0)(v17, 0);
                    return (uint64_t)v10;
                }
            }
            this->f0x9c_8 = this->f0x9c_8 | 0x20;
        }
    }
    this->f0x61_8 = 1;
    this->f0x62_8 = this->f0x62_8 & 0xfd;
    return (uint64_t)v10;
}
