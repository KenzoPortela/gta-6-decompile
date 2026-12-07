#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1442ad570.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403131c0.h"
#include "americas/src/sub_story/game/network/network_1406d2e80.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/camera/camera_140a51600.h"
#include "americas/src/sub_story/game/camera/camera_140a516f0.h"
#include "americas/src/sub_story/game/peds/peds_14101e4e0.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/control/control_141aadb90.h"
#include "americas/src/sub_story/game/audio/audio_1442ad500.h"
#include "americas/src/sub_story/game/text/text_14469c430.h"
#include "americas/src/sub_story/game/control/control_14469c440.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/network/network_1455c15e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

__regs_t class_1465d1250::vf1(struct s_14002dec0_36 *a2)
{
    uint128_t xmm0;
    struct s_1442ad570_33 *v1;
    struct s_1442ad570_34 *v2;
    struct s_1442ad570_35 *v3;
    void *v4;
    uint64_t v5;
    uint32_t v6, v8, v10, v11;
    struct s_140a51600_1 *v7;
    struct s_1442ad570_38 *v9;
    uint8_t v12;
    struct s_1450cb0e0_0 *v13;
    struct s_1450cb0e0_0 *v14;
    uint8_t local_b68[44];
    uint32_t local_b3c;
    uint8_t local_b38[136];
    uint8_t local_aa8[34];
    uint8_t local_918[2230];

    v1 = (struct s_1442ad570_33 *)sub_144f96a30(a2->f0x80_64);
    if (v1 == NULL) {
        return __regs(  (uint64_t)v1,   xmm0);
    }
    v1 = (struct s_1442ad570_33 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0x10_32);
    if (v1 == NULL) {
        return __regs(  (uint64_t)v1,   xmm0);
    }
    v2 = (struct s_1442ad570_34 *)sub_144da10f0(v1->f0x9c_32);
    if (v2 == NULL) {
        return __regs(  (uint64_t)v2,   xmm0);
    }
    v3 = (struct s_1442ad570_35 *)sub_141aadbe0(((struct class_146628a10 *)(v2->f0x650_64)));
    if (v3 == NULL) {
        return __regs(  (uint64_t)v3,   xmm0);
    }
    v4 = (void *)sub_1455c15e0(((struct s_1455c15e0_0 *)(*(uint64_u *)*(uint64_u *)&g_14abb6490)), this->f0x18_32);
    if (v4 == NULL) {
        return __tailcall(sub_14469c430(((struct s_14469c600_16 *)(v3->f0x8a0_64))));
    }
    v5 = VCALL(v4, 2)(v4, 0x529c1c5e,   &xmm0);
    if ((uint8_t)v5 == 0) {
        return __regs(  v5,   xmm0);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        local_b3c = 0;
    }
    v6 = v3->f0x1a0_32;
    if ((uint8_t)sub_14501bbd0(v6, v3->f0x1f0_8) == 0) {
        v7 = NULL;
    } else {
        v8 = v6 & 0x1ffff;
        if (v8 != 0x1ffff) {
            v9 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
            if (v9 == NULL) {
                v7 = NULL;
            } else {
                v10 = v9->f0x30_32;
                v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v8 << 2));
                v7 = (struct s_140a51600_1 *)((((v6 >> 22) ^ ((v11 >> 17) & 0x3ff)) | ((v11 & v10) ^ v10)) == 0 ? v8 * v9->f0x8_32 + v9->f0x0_64 : 0);
            }
        } else {
            v7 = NULL;
        }
    }
    sub_1406d2e80(((struct s_1406d2e80_0 *)(local_918)), v1, v7, &local_b3c);
    *(uint8_t *)&local_918[2229] = *(uint8_t *)&local_918[2229] | 8;
    sub_1406d5560(local_aa8, local_918);
    v12 = *(uint8_t *)&local_aa8[33];
    *(uint8_t *)&local_aa8[33] = v12 + 1;
    *(ptr_u *)(local_b68 + ((uint64_t)v12 << 3) + 232) = v4;
    *(uint128_t *)local_b38 = 0;
    *(uint64_u *)&local_b38[16] = 0;
    *(uint64_u *)&local_b38[24] = 0x3f80000000000000;
    *(uint128_t *)&local_b38[32] = 0;
    *(uint64_u *)&local_b38[48] = 0x3f8000003f800000;
    *(uint64_u *)&local_b38[56] = 0x3f8000003f800000;
    *(uint128_t *)&local_b38[64] = 0;
    *(uint32_u *)&local_b38[80] = 0x1ffff;
    *(uint64_u *)&local_b38[84] = 0;
    *(uint16_u *)&local_b38[92] = 255;
    *(uint8_t *)&local_b38[94] = 0;
    *(uint64_u *)&local_b38[96] = 0x1ffff00000000;
    *(uint64_u *)&local_b38[104] = 0x1ffff;
    *(uint32_u *)&local_b38[112] = 0;
    *(uint64_u *)&local_b38[120] = 0x1ffff00000000;
    *(uint64_u *)&local_b38[128] = 0;
    sub_140a0ac80(((struct s_140a0ac80_0 *)(local_b38)));
    sub_141899ff0(((struct s_1406d2d80_0 *)(local_aa8)), local_b38);
    if (*(uint64_u *)local_b38 != 0) {
        sub_14469c600(v3, ((struct s_140a516f0_1 *)(local_b38)), this->f0x1c_8);
    }
    v13 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_b38[8]));
    if (v13 != NULL) {
        sub_1450cb0e0(v13, &local_b38[8]);
    }
    *(uint64_u *)&local_b38[8] = 0;
    v14 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_b38));
    if (v14 != NULL) {
        sub_1450cb0e0(v14, local_b38);
    }
    ((uint64_t (*)(FD_ANYARGS))sub_14101e4e0)(local_918,   &xmm0,   &v1);
    return __regs(  (uint64_t)v1,   xmm0);
}
