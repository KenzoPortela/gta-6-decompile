#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144a542c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/physics/physics_140038160.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_1408050b0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/renderer/renderer_140a72420.h"
#include "americas/src/sub_story/game/renderer/renderer_140a724a0.h"
#include "americas/src/sub_story/game/network/network_141a537d0.h"
#include "americas/src/sub_story/game/camera/camera_14362d230.h"
#include "americas/src/sub_story/game/camera/camera_14362d260.h"
#include "americas/src/sub_story/game/camera/camera_1436b6ca0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/peds/peds_1452f06f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_1466cc0d0 *class_1466cc0d0::ctor(uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5, uint8_t a6, uint8_t a7)
{
    uint8_t v1, v2, v14;
    struct s_144a542c0_51 *v3;
    void *v4, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13;
    uint64_t v5, v17, v18;
    struct s_144a542c0_42 *v15;
    uint32_t v16, v19;

    v1 = a6;
    v2 = a7;
    v3 = (struct s_144a542c0_51 *)a5;
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_1466cc0d0_vtbl *)((void *)&g_1466cc0d0));
    *(uint128_u *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    sub_1452f06f0(((struct s_140003c80_0 *)(((char *)((void *)this)) + 280)));
    sub_141a537d0(((struct s_14043a010_0 *)(((char *)((void *)this)) + 296)));
    sub_14362d430(((struct s_14362d430_0 *)(((char *)((void *)this)) + 368)));
    v4 = (void *)*(uint64_t __seg_gs *)0x58;
    v5 = *(uint64_u *)v4 + 5192;
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v4)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v6 = *(ptr_u *)v5;
    if (v6 != NULL) {
        if (this->f0x1b8_64 != 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v6 = *(ptr_u *)v5;
            }
            sub_140038160(((void *)(*(uint64_u *)v6)), ((char *)((void *)this)) + 440);
        }
    } else {
        this->f0x1b8_64 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v7 = *(ptr_u *)v5;
    if (v7 != NULL) {
        if (this->f0x1c0_64 != 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v7 = *(ptr_u *)v5;
            }
            sub_140038160(((void *)(*(uint64_u *)v7)), ((char *)((void *)this)) + 448);
        }
    } else {
        this->f0x1c0_64 = 0;
    }
    *(uint64_u *)(((char *)((void *)this)) + 456) = 0xfffffff0fffffff;
    *(uint64_u *)(((char *)((void *)this)) + 464) = 0xfffffff0fffffff;
    this->f0x1d8_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v8 = *(ptr_u *)v5;
    if (v8 != NULL) {
        if (this->f0x1e0_64 != 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v8 = *(ptr_u *)v5;
            }
            sub_140038160(((void *)(*(uint64_u *)v8)), ((char *)((void *)this)) + 480);
        }
    } else {
        this->f0x1e0_64 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v9 = *(ptr_u *)v5;
    if (v9 != NULL) {
        if (this->f0x1e8_64 != 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v9 = *(ptr_u *)v5;
            }
            sub_140038160(((void *)(*(uint64_u *)v9)), ((char *)((void *)this)) + 488);
        }
    } else {
        this->f0x1e8_64 = 0;
    }
    *(uint64_u *)(((char *)((void *)this)) + 496) = 0xfffffff0fffffff;
    *(uint64_u *)(((char *)((void *)this)) + 504) = 0xfffffff0fffffff;
    this->f0x200_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v10 = *(ptr_u *)v5;
    if (v10 != NULL) {
        if (this->f0x208_64 != 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v10 = *(ptr_u *)v5;
            }
            sub_140038160(((void *)(*(uint64_u *)v10)), ((char *)((void *)this)) + 520);
        }
    } else {
        this->f0x208_64 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v11 = *(ptr_u *)v5;
    if (v11 != NULL) {
        if (this->f0x210_64 != 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v11 = *(ptr_u *)v5;
            }
            sub_140038160(((void *)(*(uint64_u *)v11)), ((char *)((void *)this)) + 528);
        }
    } else {
        this->f0x210_64 = 0;
    }
    *(uint64_u *)(((char *)((void *)this)) + 536) = 0xfffffff0fffffff;
    *(uint64_u *)(((char *)((void *)this)) + 544) = 0xfffffff0fffffff;
    this->f0x228_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v12 = *(ptr_u *)v5;
    if (v12 != NULL) {
        if (this->f0x230_64 != 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v12 = *(ptr_u *)v5;
            }
            sub_140038160(((void *)(*(uint64_u *)v12)), ((char *)((void *)this)) + 560);
        }
    } else {
        this->f0x230_64 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v13 = *(ptr_u *)v5;
    if (v13 != NULL) {
        if (this->f0x238_64 != 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v13 = *(ptr_u *)v5;
            }
            sub_140038160(((void *)(*(uint64_u *)v13)), ((char *)((void *)this)) + 568);
        }
    } else {
        this->f0x238_64 = 0;
    }
    *(uint64_u *)(((char *)((void *)this)) + 576) = 0xfffffff0fffffff;
    *(uint64_u *)(((char *)((void *)this)) + 584) = 0xfffffff0fffffff;
    this->f0x250_32 = 0;
    this->f0x258_32 = 4;
    *(uint128_u *)(((char *)((void *)this)) + 608) = 0;
    ((struct class_14633ab50 *)((struct class_14633ab50 *)((uint64_t)this + 624)))->ctor();
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)this)) + 720)));
    this->f0x2f0_64 = 0;
    this->f0x300_64 = 0;
    this->f0x308_64 = 0xffffffffffffffff;
    *(uint128_u *)(((char *)((void *)this)) + 784) = 0;
    this->f0x320_8 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 804) = 0xbf800000bf800000;
    *(uint64_u *)(((char *)((void *)this)) + 812) = 0xbf800000bf800000;
    this->f0x334_64 = 0xffffffffbf800000;
    *(uint64_u *)(((char *)((void *)this)) + 828) = 0xbf800000bf800000;
    *(uint64_u *)(((char *)((void *)this)) + 836) = 0xbf800000bf800000;
    this->f0x34c_64 = 0xbf800000bf800000;
    this->f0x354_32 = 0xbf800000;
    this->f0x358_8 = 0;
    this->f0x35c_64 = 0xffffffffffffffff;
    this->f0x364_32 = 0;
    this->f0x367_32 = 0;
    sub_1450e1440(((struct s_1408f7fa0_0 *)(((char *)((void *)this)) + 880)), 0);
    sub_1450e1440(((struct s_1408f7fa0_0 *)(((char *)((void *)this)) + 896)), 0);
    this->f0x390_32 = 2;
    *(uint128_u *)(((char *)((void *)this)) + 920) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 929) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 952) = 0;
    this->f0x3c8_64 = 0x1ffff;
    if (v3 != NULL) {
        v14 = v3->f0x30_8;
        v15 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v14 << 3))));
        v16 = (uint32_t)(((uint64_t)v3 - v15->f0x0_64) / v15->f0x8_32) & 0x1ffff;
        this->f0x3c8_32 = (((uint32_t)v14 & 0x1f) << 17) | v16 | ((*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) << 5) & 0xffc00000);
    }
    *(uint128_u *)(((char *)((void *)this)) + 976) = 0;
    this->f0x3e0_8 = v2;
    *(uint128_u *)(((char *)((void *)this)) + 1000) = 0;
    this->f0x3f8_8 = v1;
    *(uint128_u *)(((char *)((void *)this)) + 1024) = 0;
    this->f0x410_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1048) = 0;
    this->f0x428_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1072) = 0;
    this->f0x440_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1096) = 0;
    this->f0x458_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1120) = 0;
    this->f0x470_32 = a4;
    *(uint128_u *)(((char *)((void *)this)) + 1144) = 0;
    this->f0x488_32 = 0xfffffffe;
    this->f0x4a0_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1168) = 0;
    this->f0x4b8_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1192) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1216) = 0;
    this->f0x4d0_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1240) = 0;
    this->f0x4e8_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1264) = 0;
    this->f0x500_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1288) = 0;
    this->f0x518_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1312) = 0;
    this->f0x530_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1336) = 0;
    this->f0x548_32 = 0xffffffff;
    *(uint128_u *)(((char *)((void *)this)) + 1360) = 0;
    this->f0x560_32 = 0xffffffff;
    *(uint128_u *)(((char *)((void *)this)) + 1384) = 0;
    this->f0x578_8 = 0;
    this->f0x590_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1408) = 0;
    this->f0x594_64 = 0xbf800000;
    this->f0x59c_8 = 0;
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)this)) + 1440)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)this)) + 1464)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)this)) + 1488)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)this)) + 1512)));
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x48;
    if ((*(uint8_t *)&g_14a955019 & 1) == 0) {
        v17 = atomic_or64((uint64_t)&g_14a955018, 256);
    }
    if ((*(uint8_t *)&g_14a955099 & 1) == 0) {
        v18 = atomic_or64((uint64_t)&g_14a955098, 256);
    }
    if (this->f0x530_32 != a3) {
        this->f0x530_32 = a3;
    }
    if (this->f0x548_32 != a2) {
        this->f0x548_32 = a2;
    }
    v19 = this->f0x470_32;
    if (v19 != 0) {
        this->f0x2f8_64 = ((uint64_t)(sub_14362d230(v19)));
    }
    return this;
}
