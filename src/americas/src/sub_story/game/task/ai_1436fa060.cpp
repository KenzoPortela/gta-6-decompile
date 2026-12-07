#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436fa060.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/renderer/renderer_1401614a0.h"
#include "americas/src/sub_story/game/audio/audio_140164480.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/network/network_1406af070.h"
#include "americas/src/sub_story/game/scene/scene_140f271a0.h"
#include "americas/src/sub_story/game/task/ai_14223c3b0.h"
#include "americas/src/sub_story/game/control/control_1422d4c90.h"
#include "americas/src/sub_story/game/control/control_1422db5b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1427510e0.h"
#include "americas/src/sub_story/game/streaming/streaming_142fec420.h"
#include "americas/src/sub_story/game/streaming/streaming_143061b30.h"
#include "americas/src/sub_story/game/streaming/streaming_143062960.h"
#include "americas/src/sub_story/game/network/network_1436ddf40.h"
#include "americas/src/sub_story/game/task/ai_1436f7f30.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_1456c6710.h"
#include "americas/src/sub_story/game/peds/peds_14042cc40.h"

void class_1464c4870::vf76()
{
    struct s_1422d60e0_0 *v1;
    struct s_1436fa060_33 *v2;
    struct s_1436fa060_34 *v3;
    uint32_t v4, v8, v18, v21;
    uint64_t v5, v10, v11, v13;
    struct s_1436fa060_35 *v6;
    void *v7;
    struct s_1436fa060_36 *v9;
    struct s_1436fa060_39 *v12;
    struct s_1436fa060_42 *v14;
    uint8_t v15;
    struct s_1450cb0e0_0 *v16;
    struct s_1436fa060_40 *v17;
    struct s_1450cb0e0_0 *v19;
    struct s_1436fa060_41 *v20;
    uint8_t local_238[16];
    uint32_t local_224;
    uint8_t local_220[20];
    uint8_t local_208[12];
    uint8_t local_1f8[64];
    uint8_t local_1b8[100];
    uint8_t local_148[40];
    uint64_t local_d8;
    uint8_t local_60[40];

    v1 = (struct s_1422d60e0_0 *)this->f0x1f0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1436fa060_33 *)sub_1436f9800(this->f0x58_32);
    if (v2 == NULL) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf43)(this)   != 0) {
        return;
    }
    v3 = (struct s_1436fa060_34 *)sub_1436f9200(((struct s_1436f8370_33 *)(this->f0x980_64)));
    if (v3 == NULL || (v3->f0x2c_8 & 0x20) == 0) {
        return;
    }
    sub_142ff4f50(&local_224, v2, 0, 4);
    v4 = local_224;
    if (v4 == 0) {
        return;
    }
    v5 = sub_1406af070(v2->f0x9c_32, 0);
    v6 = ((struct s_140f29720_0 *)(*(ptr_u *)&g_149e25800));
    v7 = ((char *)((void *)v6)) + 480;
    ((void * (*)(FD_ANYARGS))sub_140004b40)(v7, 0);
    v8 = v6->f0xf70_32;
    if (v8 != 0) {
        v9 = ((struct s_1436fa060_36 *)(*(ptr_u *)(v6->f0xf68_64 + ((uint64_t)((uint32_t)v5 % v8) << 3))));
        for (; v9 != NULL; v9 = ((struct s_1436fa060_36 *)(v9->f0x120_64))) {
            if (v9->f0x0_32 == (uint32_t)v5) {
                sub_144d9dab0(((struct s_140004b40_0 *)(v7)));
                sub_1422d60e0(v1, (uint32_t)v5);
                return;
            }
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v7)));
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_220)), 0, 0);
    *(uint32_u *)&local_220[16] = 0;
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_238)), ((void *)(&g_14678d1bb)), 0);
    if ((uint8_t)sub_143061b30(v2, ((struct s_140008d40_0 *)(local_238)), 1) != 0) {
        v10 = *(uint64_u *)local_238;
        sub_1456c6710(((struct s_140008d40_0 *)(local_220)), ((void *)(*(int8_t *)&local_238[15] < 0 ? (uint64_t)local_238 : (v10 != 0 ? v10 : (uint64_t)&g_14678d1bb))));
    } else {
        *(uint128_t *)local_148 = 0;
        sub_1427510e0(v2->f0x9c_32, local_148);
        sub_1422db5b0(((struct s_1422db5b0_0 *)(local_220)), v4, ((struct s_14034f550_32 *)(local_148)));
        sub_140161950(((struct s_14007c4d0_32 *)(local_148)));
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    v11 = this->vt->vf40(this, 0);
    *(uint64_u *)local_208 = 0;
    *(uint32_u *)&local_208[8] = 0;
    sub_145072400(((struct s_1400ff690_0 *)(local_1f8)), ((struct s_1404e9720_34 *)(((char *)((void *)this)) + 48)));
    *(uint64_u *)local_1b8 = 0;
    *(uint64_u *)&local_1b8[8] = 0x4348000000000000;
    *(uint64_u *)&local_1b8[16] = 0x3f80000043480000;
    *(uint32_u *)&local_1b8[24] = v11;
    v12 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    if (v12->f0x8_8 == 0) {
        sub_1455db994();
        v13 = *(uint32_u *)&g_146e08b2c;
        v14 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + (v13 << 3))));
        *(uint64_u *)&local_1b8[32] = 0;
        if (v14->f0x8_8 != 0) {
            v15 = 1;
        } else {
            sub_1455db994();
            v15 = *(uint64_u *)&local_1b8[32] == 0;
        }
    } else {
        *(uint64_u *)&local_1b8[32] = 0;
        v15 = 1;
    }
    *(uint64_u *)&local_1b8[40] = 0;
    *(uint64_u *)&local_1b8[48] = 0xffffffff00000000;
    *(uint32_u *)&local_1b8[56] = 0x10000;
    *(uint64_u *)&local_1b8[64] = 0;
    *(uint128_t *)&local_1b8[80] = 0;
    *(uint32_u *)&local_1b8[96] = 0xbf800000;
    if (v15 != 0) {
        *(uint64_u *)&local_1b8[32] = 1;
    }
    sub_1436e07d0(((struct s_1436e07d0_0 *)(local_148)), ((struct s_14223c1b0_1 *)(local_220)), ((struct s_1436e07d0_2 *)(local_208)), (uint32_t)v5);
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf105)(this)   != 0) {
        *(uint8_t *)&local_148[4] = *(uint8_t *)&local_148[4] | 8;
    }
    ((struct class_14619ce68 *)(*(uint64_u *)&g_149e25800))->sub_14223c3b0(((struct s_14223c3b0_1 *)(local_148)));
    sub_1403c9020(((struct s_140008d40_0 *)(local_60)));
    v16 = (struct s_1450cb0e0_0 *)local_d8;
    if (v16 != NULL) {
        sub_1450cb0e0(v16, &local_d8);
    }
    local_d8 = 0;
    v17 = ((struct s_140004ce0_1 *)(*(ptr_u *)&local_148[32]));
    if (v17 != NULL) {
        v18 = atomic_add32((uint64_t)&v17->f0x8_32, 0xffffffff);
        if (v18 == 1) {
            VCALL(v17, 3)(v17, 1);
        }
    }
    v19 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_1b8));
    if (v19 != NULL) {
        sub_1450cb0e0(v19, local_1b8);
    }
    *(uint64_u *)local_1b8 = 0;
    v20 = ((struct s_140004ce0_1 *)(*(ptr_u *)local_208));
    if (v20 != NULL) {
        v21 = atomic_add32((uint64_t)&v20->f0x8_32, 0xffffffff);
        if (v21 == 1) {
            VCALL(v20, 3)(v20, 1);
        }
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_238)));
    sub_1403c9020(((struct s_140008d40_0 *)(local_220)));
    sub_1422d60e0(v1, (uint32_t)v5);
    return;
}
