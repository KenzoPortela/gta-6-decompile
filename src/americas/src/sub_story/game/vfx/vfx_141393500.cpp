#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141393500.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/audio/audio_140668d50.h"
#include "americas/src/sub_story/game/renderer/renderer_141187270.h"
#include "americas/src/sub_story/game/control/control_1413937f0.h"
#include "americas/src/sub_story/game/control/control_141393830.h"
#include "americas/src/sub_story/game/system/system_14467c040.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d6430.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_14665f830 *class_14665f830::vf4()
{
    struct s_141393500_33 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7, v11, v15;
    void *v9, *v12, *v13, *v14, *v16, *v17;
    struct class_14665f830 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_14665f830 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_14665f830 *)(v10))->ctor(((struct s_1401013c0_1 *)(((char *)((void *)this)) + 352)), this->f0x308_32);
            *(uint32_u *)(((char *)((void *)v10)) + 804) = this->f0x324_32;
            v11 = this->f0x340_32;
            v12 = ((char *)((void *)v10)) + 832;
            if (*(uint32_u *)v12 != v11) {
                *(uint32_u *)v12 = v11;
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            *(uint32_u *)(((char *)((void *)v10)) + 840) = this->f0x348_32;
            *(uint64_u *)(((char *)((void *)v10)) + 848) = this->f0x350_64;
            *(uint32_u *)(((char *)((void *)v10)) + 856) = this->f0x358_32;
            *(uint32_u *)(((char *)((void *)v10)) + 768) = this->f0x300_32;
            *(uint32_u *)(((char *)((void *)v10)) + 772) = this->f0x304_32;
            sub_141189f40(v10, this->f0x318_32);
            sub_141189ff0(v10, this->f0x1b0_8);
            sub_141189f80(v10, this->f0x1c8_8);
            sub_141393830(((struct s_1406692d0_0 *)(v10)), this->f0x1e0_8);
            sub_1413937f0(((struct s_1406692d0_0 *)(v10)), this->f0x1f8_8);
            v13 = (void *)this->f0x248_64;
            if (v13 != NULL) {
                sub_14467c040(v10, ((struct class_1463ca1c0 *)(VCALL(v13, 4)(v13))));
            }
            v14 = (void *)this->f0x250_64;
            if (v14 != NULL) {
                sub_1454d6430(((char *)((void *)v10)) + 592, ((struct class_1463ca1c0 *)(VCALL(v14, 4)(v14))));
            }
            *(uint64_u *)(((char *)((void *)v10)) + 608) = this->f0x260_64;
            *(uint32_u *)(((char *)((void *)v10)) + 1152) = this->f0x480_32;
            v15 = this->f0x210_32;
            v16 = ((char *)((void *)v10)) + 528;
            if (*(uint32_u *)v16 != v15) {
                *(uint32_u *)v16 = v15;
            }
            *(uint128_t *)(((char *)((void *)v10)) + 976) = *(uint128_t *)(((char *)((void *)this)) + 976);
            *(uint64_u *)(((char *)((void *)v10)) + 992) = this->f0x3e0_64;
            *(uint32_u *)(((char *)((void *)v10)) + 1000) = this->f0x3e8_32;
            *(uint64_u *)(((char *)((void *)v10)) + 1020) = this->f0x3fc_64;
            *(uint128_u *)(((char *)((void *)v10)) + 1004) = *(uint128_u *)(((char *)((void *)this)) + 1004);
            *(uint128_u *)(((char *)((void *)v10)) + 1080) = *(uint128_u *)(((char *)((void *)this)) + 1080);
            *(uint64_u *)(((char *)((void *)v10)) + 1096) = this->f0x448_64;
            *(uint32_u *)(((char *)((void *)v10)) + 1104) = this->f0x450_32;
            *(uint64_u *)(((char *)((void *)v10)) + 1124) = this->f0x464_64;
            *(uint128_u *)(((char *)((void *)v10)) + 1108) = *(uint128_u *)(((char *)((void *)this)) + 1108);
            v17 = ((char *)((void *)v10)) + 616;
            *(uint8_t *)v17 = (*(uint8_t *)v17 & 0xfb) | (this->f0x268_8 & 4);
            *(uint32_u *)(((char *)((void *)v10)) + 1136) = this->f0x470_32;
            *(uint32_u *)(((char *)((void *)v10)) + 1140) = this->f0x474_32;
            *(uint8_t *)(((char *)((void *)v10)) + 1144) = this->f0x478_8;
            *(uint64_u *)(((char *)((void *)v10)) + 784) = this->f0x310_64;
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}
