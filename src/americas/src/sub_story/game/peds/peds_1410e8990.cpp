#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1410e8990.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1404386e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140510cf0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/renderer/renderer_14528eee0.h"
#include "americas/src/sub_story/game/peds/peds_1452f06f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_1410e8990(void *a1, uint64_t a2, uint32_t a3, struct class_14651f720 *a4)
{
    struct s_1410e8990_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct s_1410e8990_33 *v10;

    if (__builtin_expect(!!((a3 & 0x3e0000) == 0x60000 && *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 27) << 1)) != 0xffff), 0)) {
        if (*(uint64_u *)(*(uint64_u *)&g_14abbeee8 + 432) != 0) {
            a4 = NULL;
            return (uint64_t)a4;
        }
    }
    if (a4 == NULL) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab100));
        v2 = v1->f0x20_64;
        for (;;) {
            if ((uint32_t)v2 == 0x1fffe) break;
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
            v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
            v6 = v2 == v5;
            if (__builtin_expect(!!(v2 == v5), 0)) {
                v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
                v8 = v1->f0x28_64 + v3;
                *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
                v9 = (void *)v1->f0x0_64;
                if (v9 == NULL) break;
                a4 = ((struct class_14651f720 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, a4);
                }
                ((struct class_14651f720 *)(a4))->ctor();
                goto L_b10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
L_b10:
    v10 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab100));
    *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 27) << 1)) = ((uint64_t)a4 - v10->f0x0_64) / v10->f0x8_32;
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

struct class_14651f720 *class_14651f720::ctor()
{
    void *v1;
    struct s_1410e8ac0_33 *v2;
    uint64_t v3, v4, v5, v6;

    this->f0x8_64 = 0;
    this->vt = ((struct class_14651f720_vtbl *)((void *)&g_14651f720));
    this->f0x10_64 = 8;
    this->f0x98_32 = 0;
    this->f0x9c_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 160) = v256(0, 0, 0, 0);
    this->f0xc0_64 = 0;
    this->f0xc8_32 = 26;
    this->f0xd8_32 = 1000;
    *(v256_u *)(((char *)((void *)this)) + 220) = v256(0, 0, 0, 0);
    this->f0xfc_8 = 0;
    this->f0xfd_8 = this->f0xfd_8 & 0xfe;
    sub_140438820(((char *)((void *)this)) + 256);
    this->f0x140_32 = 0;
    this->f0x120_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 272) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 296) = 0;
    this->f0x138_32 = 0;
    this->f0x144_8 = this->f0x144_8 & 0xf0;
    this->f0x145_8 = 0;
    this->f0x148_64 = 16;
    this->f0x190_64 = 16;
    this->f0x298_32 = 3;
    this->f0x29c_8 = 0;
    this->f0x2a0_64 = 16;
    this->f0x2e8_64 = 16;
    this->f0x3f0_32 = 3;
    this->f0x3f4_8 = 0;
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = ((struct s_140003fc0_33 *)(*(ptr_u *)v1));
    *(uint64_u *)(((char *)((void *)this)) + 1016) = 0x3e8000003e800000;
    *(uint64_u *)(((char *)((void *)this)) + 1024) = 0;
    this->f0x408_64 = 0x3f8000003f800000;
    this->f0x410_32 = 0x3f800000;
    this->f0x414_8 = 0;
    this->f0x418_32 = 0;
    this->f0x41c_8 = this->f0x41c_8 & 0xfc;
    this->f0x420_32 = 0;
    this->f0x428_64 = 0;
    this->f0x430_32 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v3 = v2->f0x1448_64;
    if (v3 == 0) {
        this->f0x434_32 = 0;
    }
    this->f0x438_32 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1088) = 0x3e8000003e800000;
    *(uint64_u *)(((char *)((void *)this)) + 1096) = 0;
    this->f0x450_64 = 0x3f8000003f800000;
    this->f0x458_32 = 0x3f800000;
    this->f0x45c_8 = 0;
    this->f0x460_32 = 0;
    this->f0x464_8 = this->f0x464_8 & 0xfc;
    this->f0x468_32 = 0;
    this->f0x470_64 = 0;
    this->f0x478_32 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v3 = v2->f0x1448_64;
    }
    if (v3 == 0) {
        this->f0x47c_32 = 0;
    }
    this->f0x480_32 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1160) = 0x3e8000003e800000;
    *(uint64_u *)(((char *)((void *)this)) + 1168) = 0;
    this->f0x498_64 = 0x3f8000003f800000;
    this->f0x4a0_32 = 0x3f800000;
    this->f0x4a4_8 = 0;
    this->f0x4a8_32 = 0;
    this->f0x4ac_8 = this->f0x4ac_8 & 0xfc;
    this->f0x4b0_32 = 0;
    this->f0x4b8_64 = 0;
    this->f0x4c0_32 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v3 = v2->f0x1448_64;
    }
    if (v3 == 0) {
        this->f0x4c4_32 = 0;
    }
    this->f0x4c8_32 = 0;
    this->f0x4d0_32 = 0;
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 1240)));
    this->f0x4f0_64 = 0;
    this->f0x4f8_64 = 0xbf800000bf800000;
    sub_1452f06f0(((struct s_140003c80_0 *)(((char *)((void *)this)) + 1288)));
    sub_1452f06f0(((struct s_140003c80_0 *)(((char *)((void *)this)) + 1304)));
    sub_1452f06f0(((struct s_140003c80_0 *)(((char *)((void *)this)) + 1320)));
    this->f0x538_64 = 0;
    this->f0x540_32 = 0;
    this->f0x544_8 = (this->f0x544_8 & 0xf0) | 7;
    *(uint128_u *)(((char *)((void *)this)) + 1352) = 0;
    this->f0x558_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1376) = 0x3e8000003e800000;
    *(uint64_u *)(((char *)((void *)this)) + 1384) = 0x3f8000003e800000;
    this->f0x570_64 = 0x3f8000003f800000;
    this->f0x578_8 = 0;
    this->f0x57c_32 = 0;
    this->f0x580_16 = 0;
    this->f0x582_8 = 0;
    this->f0x584_32 = 0x1ffff;
    this->f0x588_8 = this->f0x588_8 & 0xc0;
    this->f0x120_32 = 0;
    this->f0x138_32 = 0;
    this->f0x140_32 = 0;
    v4 = *(uint64_u *)&g_146df5b88;
    v5 = *(uint32_u *)&g_14abbef40;
    v6 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
    *(uint64_u *)&g_146df5b88 = v6;
    this->f0xd0_32 = v5 + f32_to_i32_trunc((float)(int32_t)((uint32_t)v6 & 0x7fff) * 0.02746582f) - 900;
    this->f0xd4_32 = 0xffffffff;
    this->f0x4d0_32 = 3;
    return this;
}
