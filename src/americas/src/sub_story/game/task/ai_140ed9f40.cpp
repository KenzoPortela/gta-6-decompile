#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140ed9f40.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_14038b000.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/renderer/renderer_140c3f380.h"
#include "americas/src/sub_story/game/script/script_14100aec0.h"
#include "americas/src/sub_story/game/text/text_1410fbf80.h"
#include "americas/src/sub_story/game/task/ai_1411e2830.h"
#include "americas/src/sub_story/game/task/ai_1411e2b50.h"
#include "americas/src/sub_story/game/text/text_1414c0120.h"
#include "americas/src/sub_story/game/renderer/renderer_1414c0170.h"
#include "americas/src/sub_story/game/vfx/vfx_141502e00.h"
#include "americas/src/sub_story/game/renderer/renderer_141816a70.h"
#include "americas/src/sub_story/game/task/ai_142f63480.h"
#include "americas/src/sub_story/game/audio/audio_142f65580.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/camera/camera_1453e9e90.h"

uint64_t class_1463a0480::vf19()
{
    void *v1, *v4, *v5, *v8, *v19, *v20;
    uint64_t v2, v3, v12, v13, v15, v16, v23, v24;
    struct s_140ed9f40_32 *v6;
    struct s_140ed9f40_33 *v7;
    struct s_140ed9f40_34 *v9;
    uint32_t v10, v11, v14, v17, v18, v22;
    struct s_1411e2830_0 *v21;
    uint8_t local_118[48];
    uint8_t local_e8[16];
    uint8_t local_d8[8];
    uint8_t local_d0[144];

    v1 = ((char *)((void *)this)) + 312;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    if (this->f0xdc_32 == 0) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
    }
    v2 = 4;
    v3 = 0;
    for (;;) {
        v4 = (void *)this->f0xe0_64;
        v5 = ((char *)(v4)) + v2;
        if ((uint8_t)sub_1453e9e90(*(uint32_u *)v5, *(uint32_u *)(((char *)(v5)) + 4)) == 0) break;
        if ((uint8_t)sub_140c3f740(((struct s_140196350_32 *)(v5))) != 0) {
            v4 = (void *)this->f0xe0_64;
            break;
        }
        v3 = v3 + 1;
        v2 = v2 + 12;
        if (v3 >= this->f0xdc_32) {
            return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
        }
    }
    v6 = (struct s_140ed9f40_32 *)sub_140504440(((void *)(this->f0x48_64)), this->f0x50_32, *(uint32_u *)(((char *)(v4)) + v3 * 12));
    if (v6 != NULL) {
        v7 = (struct s_140ed9f40_33 *)v6->f0x8_64;
        v8 = (void *)sub_142f65600(v7->f0x30_32, v7->f0x34_32);
        if (v8 != NULL) {
            v9 = (struct s_140ed9f40_34 *)VCALL(v8, 32)(v8);
            if (v9 != NULL) {
                v10 = *(uint32_u *)(v6->f0x8_64 + 60);
                if (v10 != 0) {
                    v11 = v10;
                } else {
                    VCALL(v9, 1)(v9, local_d8);
                    v11 = *(uint32_u *)local_d8;
                }
                *(uint32_u *)&local_118[40] = v9->f0x70_32;
                v12 = VCALL(v8, 18)(v8, 0);
                v13 = VCALL(v8, 19)(v8, 0);
                *(uint32_u *)&local_118[44] = 0x33104e7c;
                if ((uint32_t)v12 < (uint32_t)v13) {
                    v14 = v9->f0x6c_32;
                    *(uint32_u *)&local_118[44] = 0xfdeccf42;
                    *(uint32_u *)&local_118[40] = v14;
                }
                if (*(uint32_u *)&local_118[40] != 0) {
                    *(uint32_u *)local_d8 = 9;
                    v15 = VCALL(v8, 18)(v8, 0);
                    sub_1414c0120(((struct s_1414c0120_0 *)(local_e8)), (uint32_t)v15);
                    *(uint32_u *)&local_d8[4] = 1;
                    sub_1415046f0(((struct s_140c3f7d0_33 *)(local_d0)), ((struct s_1414c0120_0 *)(local_e8)));
                    sub_1411e2b50(((struct s_140c3f7d0_33 *)(local_e8)));
                    v16 = VCALL(v8, 19)(v8, 0);
                    sub_1414c0120(((struct s_1414c0120_0 *)(local_e8)), (uint32_t)v16);
                    v17 = *(uint32_u *)&local_d8[4];
                    *(uint32_u *)&local_d8[4] = v17 + 1;
                    sub_1415046f0(((struct s_140c3f7d0_33 *)(local_118 + ((uint64_t)v17 << 4) + 72)), ((struct s_1414c0120_0 *)(local_e8)));
                    sub_1411e2b50(((struct s_140c3f7d0_33 *)(local_e8)));
                    sub_1414c0170(((struct s_140c3f7d0_33 *)(local_e8)), v11);
                    v18 = *(uint32_u *)&local_d8[4];
                    *(uint32_u *)&local_d8[4] = v18 + 1;
                    sub_1415046f0(((struct s_140c3f7d0_33 *)(local_118 + ((uint64_t)v18 << 4) + 72)), ((struct s_1414c0120_0 *)(local_e8)));
                    sub_1411e2b50(((struct s_140c3f7d0_33 *)(local_e8)));
                    ((struct class_1467165d0 *)((struct class_1467165d0 *)local_e8))->ctor_2(*(uint32_u *)&local_118[40], ((uint64_t)(local_d8)));
                    v19 = (void *)sub_1410fbf80(v11, 1);
                    v20 = (void *)sub_14100b8b0(((void *)(*(uint64_u *)&local_e8[8])), ((void *)(__noarg)));
                    sub_142f634c0(v6, v19, v20, *(uint32_u *)&local_118[44]);
                    *(ptr_u *)local_e8 = (void *)&g_1467165d0;
                    v21 = ((struct class_1465018d0 *)(*(ptr_u *)&local_e8[8]));
                    if (v21 != NULL) {
                        sub_1411e2830(v21);
                    }
                    v22 = *(uint32_u *)&local_d8[4];
                    if (v22 != 0) {
                        v23 = (uint64_t)local_d0;
                        v24 = (uint64_t)v22 << 4;
                        do {
                            sub_1411e2b50(((struct s_140c3f7d0_33 *)(v23)));
                            v23 = v23 + 16;
                            v24 = v24 - 16;
                        } while (v24 != 0);
                    }
                }
            }
        }
    }
    if (this->f0xdc_32 > (uint32_t)v3) {
        sub_142f65680(((struct s_1400095e0_32 *)(((char *)((void *)this)) + 216)), ((void *)((uint64_t)(uint32_t)v3 * 12 + this->f0xe0_64)));
    }
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
}
