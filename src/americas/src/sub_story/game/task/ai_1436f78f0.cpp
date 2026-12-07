#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436f78f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140073c90.h"
#include "americas/src/sub_story/game/renderer/renderer_1401614a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14038b000.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/audio/audio_14059e840.h"
#include "americas/src/sub_story/game/network/network_1406af070.h"
#include "americas/src/sub_story/game/control/control_140d109b0.h"
#include "americas/src/sub_story/game/scene/scene_140f271a0.h"
#include "americas/src/sub_story/game/scene/scene_1410246f0.h"
#include "americas/src/sub_story/game/task/ai_1411e2830.h"
#include "americas/src/sub_story/game/task/ai_1411e2b50.h"
#include "americas/src/sub_story/game/renderer/renderer_1414c0170.h"
#include "americas/src/sub_story/game/renderer/renderer_141816a70.h"
#include "americas/src/sub_story/game/task/ai_14223c3b0.h"
#include "americas/src/sub_story/game/control/control_1422d4c90.h"
#include "americas/src/sub_story/game/control/control_1422db5b0.h"
#include "americas/src/sub_story/game/control/control_1422db770.h"
#include "americas/src/sub_story/game/renderer/renderer_1427510e0.h"
#include "americas/src/sub_story/game/streaming/streaming_143061c00.h"
#include "americas/src/sub_story/game/network/network_1436ddf40.h"
#include "americas/src/sub_story/game/task/ai_1436f75c0.h"
#include "americas/src/sub_story/game/task/ai_1436f7eb0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_14042cc40.h"

void class_1464c2eb0::vf76()
{
    struct s_14050ac40_0 *v1;
    struct s_1436f78f0_33 *v2;
    uint64_t v3, v10, v25, v26, v27;
    struct s_1436f78f0_34 *v4;
    void *v5;
    uint32_t v6, v8, v13, v16, v20, v21, v23, v24;
    struct s_1436f78f0_35 *v7;
    struct s_1436f78f0_43 *v9;
    struct s_1450cb0e0_0 *v11;
    struct s_1436f78f0_39 *v12;
    struct s_1450cb0e0_0 *v14;
    struct s_1436f78f0_40 *v15;
    struct s_140d109b0_0 *v17;
    struct s_1436f78f0_41 *v18;
    struct s_1436f78f0_42 *v19;
    struct s_1411e2830_0 *v22;
    uint32_t local_244;
    uint8_t local_240[20];
    uint128_t local_228;
    uint8_t local_218[16];
    uint8_t local_208[64];
    uint8_t local_1c8[100];
    uint8_t local_158[16];
    uint8_t local_148[8];
    uint8_t local_140[32];
    uint64_t local_d8;
    uint8_t local_60[40];

    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf43)(this)   != 0) {
        return;
    }
    v1 = (struct s_14050ac40_0 *)this->f0x1f0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1436f78f0_33 *)sub_1436f7eb0(this->f0x58_32);
    if (v2 == NULL) {
        return;
    }
    local_244 = 0;
    sub_143061c00(v2, &local_244);
    v3 = sub_1406af070(v2->f0x9c_32, 0);
    v4 = ((struct s_140f29720_0 *)(*(ptr_u *)&g_149e25800));
    v5 = ((char *)((void *)v4)) + 480;
    sub_140004b40(((struct s_140004b40_0 *)(v5)));
    v6 = v4->f0xf70_32;
    if (v6 != 0) {
        v7 = ((struct s_1436f78f0_35 *)(*(ptr_u *)(v4->f0xf68_64 + ((uint64_t)((uint32_t)v3 % v6) << 3))));
        for (; v7 != NULL; v7 = ((struct s_1436f78f0_35 *)(v7->f0x120_64))) {
            if (v7->f0x0_32 == (uint32_t)v3) {
                sub_144d9dab0(((struct s_140004b40_0 *)(v5)));
                goto L_b26;
            }
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v5)));
    local_228 = 0;
    sub_1427510e0(v2->f0x9c_32, &local_228);
    v8 = local_244;
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_240)), 0, 0);
    *(uint32_u *)&local_240[16] = 0;
    sub_1422db5b0(((struct s_1422db5b0_0 *)(local_240)), v8, ((struct s_14034f550_32 *)(&local_228)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    sub_145224aa0(((struct s_1400ff690_0 *)(local_148)), v2);
    *(uint64_u *)local_218 = 0;
    *(uint32_u *)&local_218[8] = 0;
    sub_145072400(((struct s_1400ff690_0 *)(local_208)), ((struct s_1404e9720_34 *)(local_148)));
    *(uint64_u *)local_1c8 = 0;
    *(uint64_u *)&local_1c8[8] = 0x4040000000000000;
    *(uint64_u *)&local_1c8[16] = 0x3f80000040400000;
    *(uint32_u *)&local_1c8[24] = 1000;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v9 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint64_u *)&local_1c8[32] = 0;
        if (v9->f0x8_8 != 0) {
            v10 = 0;
        } else {
            sub_1455db994();
            v10 = *(uint64_u *)&local_1c8[32];
        }
    } else {
        *(uint64_u *)&local_1c8[32] = 0;
        v10 = 0;
    }
    *(uint64_u *)&local_1c8[40] = 0;
    *(uint64_u *)&local_1c8[48] = 0xffffffff00000000;
    *(uint32_u *)&local_1c8[56] = 0x10000;
    *(uint64_u *)&local_1c8[64] = 0;
    *(uint128_t *)&local_1c8[80] = 0;
    *(uint32_u *)&local_1c8[96] = 0xbf800000;
    if (v10 == 0) {
        *(uint64_u *)&local_1c8[32] = 1;
    }
    sub_1436e07d0(((struct s_1436e07d0_0 *)(local_148)), ((struct s_14223c1b0_1 *)(local_240)), ((struct s_1436e07d0_2 *)(local_218)), (uint32_t)v3);
    ((struct class_14619ce68 *)(*(uint64_u *)&g_149e25800))->sub_14223c3b0(((struct s_14223c3b0_1 *)(local_148)));
    sub_1403c9020(((struct s_140008d40_0 *)(local_60)));
    v11 = (struct s_1450cb0e0_0 *)local_d8;
    if (v11 != NULL) {
        sub_1450cb0e0(v11, &local_d8);
    }
    local_d8 = 0;
    v12 = ((struct s_140004ce0_1 *)(*(ptr_u *)&local_140[24]));
    if (v12 != NULL) {
        v13 = atomic_add32((uint64_t)&v12->f0x8_32, 0xffffffff);
        if (v13 == 1) {
            VCALL(v12, 3)(v12, 1);
        }
    }
    v14 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_1c8));
    if (v14 != NULL) {
        sub_1450cb0e0(v14, local_1c8);
    }
    *(uint64_u *)local_1c8 = 0;
    v15 = ((struct s_140004ce0_1 *)(*(ptr_u *)local_218));
    if (v15 != NULL) {
        v16 = atomic_add32((uint64_t)&v15->f0x8_32, 0xffffffff);
        if (v16 == 1) {
            VCALL(v15, 3)(v15, 1);
        }
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_240)));
    sub_140161950(((struct s_14007c4d0_32 *)(&local_228)));
L_b26:
    sub_1422d60e0(((struct s_1405050c0_0 *)(v1)), (uint32_t)v3);
    v17 = (struct s_140d109b0_0 *)sub_144fa4a90(v2->f0x9c_32);
    if (v17 != NULL) {
        if ((uint8_t)sub_140d109b0(v17) != 0) {
            v18 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
            if (v18 != NULL) {
                v19 = (struct s_1436f78f0_42 *)sub_144f3a1d0(v18->f0x9c_32);
                if (v19 != NULL) {
                    *(uint32_u *)local_240 = 0;
                    if ((uint8_t)sub_1410246f0(v19->f0x8_64, v2, local_240) != 0) {
                        sub_14050ac40(v1, ((void *)("BLIP_SWAP")));
                        sub_1422dd350(v1, ((void *)("BLIP_SWAP")));
                        v20 = local_244;
                        *(uint64_u *)local_148 = 0x100000009;
                        sub_1414c0170(((struct s_140c3f7d0_33 *)(local_140)), v20);
                        v21 = *(uint32_u *)local_240;
                        if (v21 == 0) {
                            ((struct class_1467165d0 *)((struct class_1467165d0 *)local_218))->ctor_2(0x412417a4, ((uint64_t)(local_148)));
                            sub_1422dd390(v1, ((void *)(*(uint64_u *)&local_218[8])));
                            *(ptr_u *)local_218 = (void *)&g_1467165d0;
                            v22 = ((struct class_1465018d0 *)(*(ptr_u *)&local_218[8]));
                        } else {
                            v23 = *(uint32_u *)&local_148[4];
                            *(uint32_u *)&local_148[4] = v23 + 1;
                            sub_1414c0170(((struct s_140c3f7d0_33 *)(local_140 + ((uint64_t)v23 << 4))), v21);
                            ((struct class_1467165d0 *)((struct class_1467165d0 *)local_218))->ctor_2(0x691ea606, ((uint64_t)(local_148)));
                            sub_1422dd390(v1, ((void *)(*(uint64_u *)&local_218[8])));
                            *(ptr_u *)local_218 = (void *)&g_1467165d0;
                            v22 = ((struct class_1465018d0 *)(*(ptr_u *)&local_218[8]));
                        }
                        if (v22 != NULL) {
                            sub_1411e2830(v22);
                        }
                        v24 = *(uint32_u *)&local_148[4];
                        if (v24 == 0) {
                            return;
                        }
                        v25 = (uint64_t)local_140;
                        v26 = (uint64_t)v24 << 4;
                        do {
                            sub_1411e2b50(((struct s_140c3f7d0_33 *)(v25)));
                            v25 = v25 + 16;
                            v26 = v26 - 16;
                        } while (v26 != 0);
                        return;
                    }
                }
            }
        }
    }
    sub_14059ed00(((struct s_140026270_2 *)(local_158)), local_244);
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, sub_14059ee90(0xd87a1d4b, 1, local_158),   &v27);
    sub_1422dd320(v1, (uint32_t)v27);
    return;
}
