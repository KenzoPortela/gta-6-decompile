#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141e10dd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/network/network_1406cd1a0.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/camera/camera_140b971c0.h"
#include "americas/src/sub_story/game/task/ai_140cf0be0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113d760.h"
#include "americas/src/sub_story/game/renderer/renderer_14117a410.h"
#include "americas/src/sub_story/game/streaming/streaming_14131b190.h"
#include "americas/src/sub_story/game/physics/physics_141fea4c0.h"
#include "americas/src/sub_story/game/physics/physics_141fea530.h"
#include "americas/src/sub_story/game/physics/physics_142f397a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8ec80.h"
#include "americas/src/sub_story/game/physics/physics_145d22140.h"
#include "americas/src/sub_story/game/physics/physics_145da31a0.h"
#include "americas/src/sub_story/game/physics/physics_145da3f80.h"

struct class_146399310 *class_146399310::ctor(struct s_1400016d0_33 *a2, void *a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    uint64_t v1, v4, v5, v6, v7, v10, v14, v15, v16, v17, v20, v23, v24, v25, v28;
    uint32_t v2, v9, v19, v30;
    struct s_141e10dd0_33 *v3;
    bool v8, v18, v26;
    void *v11, *v12, *v21, *v22;
    struct s_141e10dd0_34 *v13;
    struct s_141e10dd0_1 *v27;
    struct s_141e10dd0_38 *v29;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a6;
    v2 = a5;
    local_58 = *(uint128_t *)a3;
    ((struct class_146398d60 *)((struct class_146398d60 *)this))->ctor_2(a2, &local_58, 1, a4, v2, v1);
    this->vt = ((struct class_146399310_vtbl *)((void *)&g_146399310));
    this->f0x8_64 = (uint64_t)"pH";
    *(uint128_t *)(((char *)((void *)this)) + 0x2cc0) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 0x2cd8) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 0x2cf0) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 0x2d08) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 0x2d20) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 0x2d38) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 0x2d50) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 0x2d68) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 0x2d80) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 0x2d98) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 0x2db0) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 0x2dc8) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 0x2de0) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 0x2df8) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 0x2e10) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 0x2e28) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 0x2e40) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 0x2e58) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 0x2e70) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 0x2e88) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 0x2ea0) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 0x2eb8) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 0x2ed0) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 0x2ee8) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 0x2f00) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 0x2f18) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 0x2f30) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 0x2f48) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 0x2f60) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 0x2f78) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 0x2f90) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 0x2fa8) = 0;
    this->f0x2fc0_32 = 1;
    *(v256_u *)(((char *)((void *)this)) + 0x30b0) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 0x3090) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 0x3070) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 0x3050) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 0x3030) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 0x3010) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 0x2ff0) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 0x2fd0) = v256(0, 0, 0, 0);
    this->f0x30e0_64 = 0x200000002;
    this->f0x3100_64 = 0x1000000010;
    this->f0x3210_64 = 126;
    this->f0x3410_64 = 0x1ffff0001ffff;
    ((struct class_146398538 *)((struct class_146398538 *)((uint64_t)this + 0x3420)))->ctor();
    this->f0x49e0_64 = 0;
    this->f0x49e8_64 = 0x1ffff0001ffff;
    this->f0x49f0_32 = 0x1ffff;
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_149296ea8));
    v4 = v3->f0x20_64;
    for (;;) {
        if ((uint32_t)v4 == 0xfffffe) break;
        v5 = (uint64_t)(uint32_t)v4 << 2;
        v6 = (*(uint32_u *)(v3->f0x28_64 + v5) & 0xffffff) | (v4 & 0xffffffff00000000);
        v7 = atomic_cas64((uint64_t)&v3->f0x20_64, v4, v6);
        v8 = v4 == v7;
        if (v4 == v7) {
            v9 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
            v10 = v3->f0x28_64 + v5;
            *(uint32_u *)v10 = *(uint32_u *)v10 | v3->f0x30_32;
            v11 = (void *)v3->f0x0_64;
            if (v11 == NULL) break;
            v12 = ((char *)(v11)) + v3->f0x8_32 * (uint32_t)v4;
            if (v3->f0x18_64 != 0) {
                sub_14004c030(v3, v12);
            }
            ((struct class_14652d640 *)((struct class_14652d640 *)v12))->ctor();
            this->f0x49f8_64 = (uint64_t)v12;
            ((struct class_14652df90 *)((struct class_14652df90 *)((uint64_t)this + 0x4a00)))->ctor();
            v13 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492977c8));
            v14 = v13->f0x20_64;
            for (;;) {
                if ((uint32_t)v14 == 0xfffffe) break;
                v15 = (uint64_t)(uint32_t)v14 << 2;
                v16 = (*(uint32_u *)(v13->f0x28_64 + v15) & 0xffffff) | (v14 & 0xffffffff00000000);
                v17 = atomic_cas64((uint64_t)&v13->f0x20_64, v14, v16);
                v18 = v14 == v17;
                if (v14 == v17) {
                    v19 = atomic_add32((uint64_t)&v13->f0x10_32, 1);
                    v20 = v13->f0x28_64 + v15;
                    *(uint32_u *)v20 = *(uint32_u *)v20 | v13->f0x30_32;
                    v21 = (void *)v13->f0x0_64;
                    if (v21 == NULL) break;
                    v22 = ((char *)(v21)) + v13->f0x8_32 * (uint32_t)v14;
                    if (v13->f0x18_64 != 0) {
                        sub_14004c030(v13, v22);
                    }
                    ((struct class_14652dd80 *)((struct class_14652dd80 *)v22))->ctor(this);
                    this->f0xab70_64 = (uint64_t)v22;
                    sub_140cf22d0(((struct s_1403fb050_0 *)(((char *)((void *)this)) + 0xab78)));
                    sub_140cf22d0(((struct s_1403fb050_0 *)(((char *)((void *)this)) + 0xab98)));
                    sub_140cf22d0(((struct s_1403fb050_0 *)(((char *)((void *)this)) + 0xabb8)));
                    *(uint128_t *)(((char *)((void *)this)) + 0xabe0) = *(uint128_t *)a3;
                    this->f0xabf0_64 = 0;
                    this->f0xabf8_32 = 1;
                    this->f0xac00_32 = 0xfffcffff;
                    *(uint128_u *)(((char *)((void *)this)) + 0xac08) = 0;
                    this->f0xac18_64 = 0x1ffff;
                    *(v256_u *)(((char *)((void *)this)) + 0xac20) = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
                    this->f0xac40_32 = 0x1ffff;
                    this->f0xac48_64 = 6;
                    this->f0xac80_64 = 1;
                    this->f0xac90_64 = 0;
                    this->f0xac98_32 = 0x1ffff;
                    sub_145a8f170(((struct s_141a357c0_0 *)(((char *)((void *)this)) + 0xac48)));
                    this->f0xaca0_64 = 0x1ffff;
                    this->f0xaca8_8 = this->f0xaca8_8 & 0xf0;
                    this->f0xacac_32 = 0;
                    this->f0xacb0_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
                    this->f0xacb4_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
                    *(v256_u *)(((char *)((void *)this)) + 0xacb8) = v256(0, 0, 0, 0);
                    this->f0xacd8_32 = 0xbf800000;
                    *(v256_u *)(((char *)((void *)this)) + 0xacdc) = v256(0, 0, 0, 0);
                    this->f0xacfc_32 = 0;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v23 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
                    if (*(uint64_u *)v23 == 0) {
                        this->f0xad00_32 = 0;
                    }
                    this->f0xad04_32 = 0xfffcffff;
                    this->f0xb11c_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
                    this->f0xb120_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
                    this->f0xb124_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
                    v24 = *(uint64_u *)&g_146df5b88;
                    v25 = (uint64_t)(uint32_t)v24 * 0x5cdcfaa7 + (v24 >> 32);
                    *(uint64_u *)&g_146df5b88 = v25;
                    this->f0xb128_32 = (uint32_t)v25 & 0x7fff;
                    *(v256_u *)(((char *)((void *)this)) + 0xb12c) = v256(0, 0, 0, 0);
                    this->f0xb14c_32 = 0;
                    v26 = a2 == NULL;
                    if (v26) {
                        v27 = NULL;
                    } else {
                        v27 = a2->f0x30_8 == 3 ? a2 : NULL;
                    }
                    this->f0xb150_32 = (uint32_t)sub_14131b190(v27, 1);
                    this->f0xb154_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
                    this->f0xb158_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
                    this->f0xb15c_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
                    this->f0xb160_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
                    this->f0xb164_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
                    this->f0xb168_32 = 0;
                    this->f0xb16c_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
                    this->f0xb170_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
                    this->f0xb174_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
                    this->f0xb178_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
                    this->f0xb17c_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
                    this->f0xb180_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
                    this->f0xb184_32 = 0;
                    this->f0xb188_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
                    this->f0xb18c_32 = 0;
                    this->f0xb190_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
                    this->f0xb194_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
                    this->f0xb198_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
                    this->f0xb19c_32 = 0;
                    this->f0xb1a0_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
                    this->f0xb1a4_32 = 0;
                    this->f0xb1a8_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
                    this->f0xb1ac_32 = 0;
                    this->f0xb1b0_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
                    this->f0xb1b4_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
                    this->f0xb1b8_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
                    *(uint64_u *)(((char *)((void *)this)) + 0xb1bc) = 0;
                    *(uint64_u *)(((char *)((void *)this)) + 0xb1c4) = 0xfffffffe;
                    this->f0xb1cc_32 = 0xffffffff;
                    this->f0xb1d0_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
                    this->f0xb1d4_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
                    this->f0xb1d8_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
                    this->f0xb1dc_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
                    this->f0xb1e0_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
                    this->f0xb1e4_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
                    this->f0xb1e8_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
                    this->f0xb1ec_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
                    this->f0xb214_8 = 0;
                    this->f0xb21d_16 = 0;
                    *(uint128_t *)(((char *)((void *)this)) + 0xb1f0) = 0;
                    this->f0xb200_64 = 0;
                    this->f0xb216_32 = 0;
                    this->f0xb21a_16 = 0;
                    this->f0xb220_64 = 0xffffffff;
                    this->f0xb228_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
                    *(uint128_u *)(((char *)((void *)this)) + 0xb22c) = 0;
                    *(uint128_t *)(((char *)((void *)this)) + 0xb240) = 0;
                    this->f0xb250_32 = 0;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    if (*(uint64_u *)v23 == 0) {
                        this->f0xb254_32 = 0;
                    }
                    *(uint64_u *)(((char *)((void *)this)) + 0xb258) = 0xffffffff00000000;
                    *(uint64_u *)(((char *)((void *)this)) + 0xb260) = 0;
                    this->f0xb268_32 = 0;
                    this->f0xb26c_8 = 255;
                    this->f0xb26d_32 = 0;
                    this->f0xb271_16 = 0;
                    this->f0xb273_8 = this->f0xb273_8 & 0xf4;
                    this->f0xb274_8 = this->f0xb274_8 & 0xdf;
                    this->f0xb278_64 = 0;
                    this->f0xb280_32 = 4;
                    this->f0xb2ac_64 = 0;
                    *(uint128_t *)(((char *)((void *)this)) + 0xb290) = 0;
                    *(uint128_u *)(((char *)((void *)this)) + 0xb299) = 0;
                    sub_141fea4c0(this);
                    this->f0xab40_64 = (uint64_t)this;
                    this->f0x4828_64 = (uint64_t)this;
                    this->f0xb270_8 = this->f0xb270_8 | 4;
                    this->f0x2c24_8 = 1;
                    sub_141fea530(this);
                    *(v256_u *)(((char *)((void *)this)) + 0x31f0) = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)((void *)this)) + 0x31d0) = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)((void *)this)) + 0x31b0) = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)((void *)this)) + 0x3190) = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)((void *)this)) + 0x3170) = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)((void *)this)) + 0x3150) = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)((void *)this)) + 0x3130) = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)((void *)this)) + 0x3110) = v256(0, 0, 0, 0);
                    *(uint128_u *)(((char *)((void *)this)) + 0x30e8) = 0;
                    if (!v26 && a2->f0x30_8 == 3) {
                        v28 = sub_140b977f0(a2->f0x9c_32);
                        if (v28 != 0) {
                            v29 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
                            v30 = (uint32_t)((v28 - v29->f0x0_64) / v29->f0x8_32) & 0x1ffff;
                            this->f0xac3c_32 = (*(uint32_u *)(v29->f0x28_64 + ((uint64_t)v30 << 2)) & 0xfffe0000) | v30;
                        }
                    }
                    local_68 = *(uint128_t *)a3;
                    this->vt->vf18(this, &local_68);
                    return this;
                }
                v14 = v18 ? v14 : v17;
            }
            __trap("bp");
        }
        v4 = v8 ? v4 : v7;
    }
    __trap("bp");
}
