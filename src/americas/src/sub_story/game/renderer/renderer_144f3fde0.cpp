#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/network/network_140004810.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140013900.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_1400400b0.h"
#include "americas/src/sub_story/game/audio/audio_140046740.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/control/control_14006dfe0.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/audio/audio_140073760.h"
#include "americas/src/sub_story/game/audio/audio_140073890.h"
#include "americas/src/sub_story/game/audio/audio_1400792d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14008fe30.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b44f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b4570.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bad30.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bade0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bafa0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_1400feec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/physics/physics_140129c40.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/stats/stats_140330020.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d6a30.h"
#include "americas/src/sub_story/game/stats/stats_140468500.h"
#include "americas/src/sub_story/game/task/ai_140500e50.h"
#include "americas/src/sub_story/game/renderer/renderer_140539af0.h"
#include "americas/src/sub_story/game/peds/peds_1407ca390.h"
#include "americas/src/sub_story/game/camera/camera_14080a870.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/audio/audio_140860bd0.h"
#include "americas/src/sub_story/game/system/system_1408be9b0.h"
#include "americas/src/sub_story/game/audio/audio_140a30530.h"
#include "americas/src/sub_story/game/audio/audio_140ae34f0.h"
#include "americas/src/sub_story/game/physics/physics_140c146b0.h"
#include "americas/src/sub_story/game/frontend/frontend_140ee5350.h"
#include "americas/src/sub_story/game/script/script_140fec5c0.h"
#include "americas/src/sub_story/game/peds/peds_1412d50f0.h"
#include "americas/src/sub_story/game/stats/stats_1418b7760.h"
#include "americas/src/sub_story/game/system/system_141a0e350.h"
#include "americas/src/sub_story/game/streaming/streaming_141dc4d50.h"
#include "americas/src/sub_story/game/weapons/weapons_1420aa900.h"
#include "americas/src/sub_story/game/camera/camera_14264cb00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14266a820.h"
#include "americas/src/sub_story/game/streaming/streaming_14271a3f0.h"
#include "americas/src/sub_story/game/scene/scene_142e62230.h"
#include "americas/src/sub_story/game/frontend/frontend_14354c7b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14354f7d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1435a1af0.h"
#include "americas/src/sub_story/game/peds/peds_14376a9b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/network/network_144db6760.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e40400.h"
#include "americas/src/sub_story/game/audio/audio_144e4c850.h"
#include "americas/src/sub_story/game/audio/audio_144e68150.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/audio/audio_144eeabd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16940.h"
#include "americas/src/sub_story/game/renderer/BatchReadback.h"
#include "americas/src/sub_story/game/peds/peds_144f6ad10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/camera/camera_144f9a620.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc9b60.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd2940.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc40.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/peds/peds_145071210.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/renderer/renderer_1450b59f0.h"
#include "americas/src/sub_story/game/scene/scene_1451fc9b0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_145247960.h"
#include "americas/src/sub_story/game/audio/audio_145290580.h"
#include "americas/src/sub_story/game/peds/peds_1453472f0.h"
#include "americas/src/sub_story/game/task/ai_145362750.h"
#include "americas/src/sub_story/game/physics/physics_1453c0060.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_1456a4ca0.h"
#include "americas/src/sub_story/game/peds/peds_1456a4f10.h"
#include "americas/src/sub_story/game/animation/animation_1456e7ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_145eef170.h"
uint64_t sub_144f41d49(FD_ANYARGS);

int8_t class_1462e68f0::vf63(uint8_t a2)
{
    uint64_t rax;
    struct s_144f3fde0_32 *v1;
    uint8_t v2, v32, v35;
    uint32_t v3, v6, v11, v13, v14, v19, v21, v28, v30;
    struct s_144f3fde0_33 *v4;
    struct class_1462e79e0 *v5;
    uint64_t v7, v10, v23, v24, v31, v34;
    uint16_t v8, v9, v17, v29;
    int32_t v12;
    void *v15, *v20, *v25;
    struct s_144f3fde0_34 *v16;
    struct class_14646d060 *v18, *v33;
    struct s_144f3fde0_35 *v22;
    struct s_1400b87b0_0 *v26;
    struct s_1400b9230_0 *v27;
    uint8_t local_138[64];
    uint8_t local_f8[126];
    uint8_t local_78[72];

    v1 = (struct s_144f3fde0_32 *)this->f0x20_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x84_8;
    if ((v2 & 8) == 0) {
        return 0;
    }
    if (__builtin_expect(!!((a2 & 1) != 0), 0)) {
        if (this->f0x28_64 != 0) {
            return 0;
        }
        if (__builtin_expect(!!((int8_t)this->f0x31_8 >= 0 && (this->f0x34_32 & 0x4001) == 0), 0)) {
            v3 = this->f0xb4_32 & 0x3e;
            if (v3 != 14 && v3 != 10) {
                return 0;
            }
        }
        v4 = (struct s_144f3fde0_33 *)sub_144e4c850(v1->f0x58_32, v2);
        if (__builtin_expect(!!(v4 != NULL), 1)) {
            v5 = (struct class_1462e79e0 *)v4->f0x18_64;
            this->f0xb0_32 = this->f0xb0_32 | 0x10;
        } else {
            if ((v1->f0x9a_8 & 0x7f) == 4) {
                v5 = (struct class_1462e79e0 *)sub_144f97130(192);
                if (v5 == NULL) {
                    return 0;
                }
                *(v256_u *)(((char *)((void *)v5)) + 160) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)v5)) + 128) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)v5)) + 96) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)v5)) + 64) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)v5)) + 32) = v256(0, 0, 0, 0);
                *(v256_u *)v5 = v256(0, 0, 0, 0);
                ((struct class_1466236a0 *)((struct class_1466236a0 *)v5))->ctor();
                v5->vt = ((struct class_1462e79e0_vtbl *)((void *)&g_1462e79e0));
                goto L_b28;
            }
            v5 = (struct class_1462e79e0 *)sub_144e91330(v1);
        }
        if (v5 == NULL) {
            return 0;
        }
    L_b28:
        v6 = (this->f0xb4_32 & 0xffbfffff) | (((uint32_t)v1->f0x9c_8 & 2) << 21);
        this->f0xb4_32 = v6;
        this->f0xb4_32 = (v6 & 0xff7fffff) | (((uint32_t)v1->f0x9c_8 & 4) << 21);
        if ((this->f0x95_8 & 1) == 0) {
            this->f0x94_8 = this->f0x94_8 | 0x40;
        }
        if (__builtin_expect(!!((v1->f0x50_8 & 4) != 0), 0)) {
            this->f0x37_8 = this->f0x37_8 | 4;
        }
        v7 = (uint64_t)this->vt->vf59;
        if (__builtin_expect(!!(v7 != (uint64_t)class_1462e68f0__vf59), 0)) {
            if (__builtin_expect(!!(v7 != (uint64_t)class_14633e180__vf59_off1), 0)) {
                ((fn_t)v7)(this);
            } else {
                class_14633e180__vf59_off1((struct class_1462e6510 *)this);
            }
        } else {
            class_1462e68f0__vf59(this);
        }
        sub_144f40880(this, v1->f0x94_32);
        v8 = this->f0x32_16;
        if (__builtin_expect(!!((int8_t)v1->f0x9b_8 < 0), 0)) {
            v9 = (uint32_t)v8 | 0x40;
        } else {
            v9 = (uint32_t)v8 & 0xffbf;
        }
        this->f0x32_16 = v9;
        v10 = sub_144f40590(((struct s_1400016d0_33 *)(this)), __noarg);
        v11 = this->f0x34_32;
        if (__builtin_expect(!!((uint8_t)v10 == 0), 0)) {
            v12 = v11 & 0xfffffbff;
        } else {
            v12 = v11 | 0x400;
        }
        this->f0x34_32 = v12;
        if (__builtin_expect(!!(v12 >= 0 && (int8_t)v1->f0x53_8 < 0), 0)) {
            v13 = (uint32_t)v12 | 0x80000000;
            this->f0x34_32 = v13;
            v12 = v13;
        }
        if (__builtin_expect(!!((v1->f0x9d_8 & 8) != 0), 0)) {
            v14 = (uint32_t)v12 | 0x8000;
        } else {
            v14 = (uint32_t)v12 & 0xffff7fff;
        }
        this->f0x34_32 = v14;
        v15 = ((char *)((void *)v1)) + 16;
        v16 = (struct s_144f3fde0_34 *)sub_144e8f430(v15, *(uint32_u *)&g_14999ec44);
        if (v16 != NULL && (v16->f0x8_8 & 1) != 0) {
            v17 = (uint32_t)this->f0x32_16 | 8;
        } else {
            v17 = (uint32_t)this->f0x32_16 & 0xfffffff7;
        }
        this->f0x32_16 = v17;
        v18 = (struct class_14646d060 *)sub_144f407b0(this, v5);
        this->f0x28_64 = (uint64_t)v18;
        if (__builtin_expect(!!(v18 == NULL), 0)) {
            return 0;
        }
        sub_1400b5480(this);
        v19 = this->f0x34_32;
        if (__builtin_expect(!!(!((v19 >> 8) & 1) && (v1->f0x99_8 & 0x10) != 0), 0)) {
            this->f0x34_32 = v19 | 0x100;
        }
        v20 = (void *)v5->f0x50_64;
        if (v20 == NULL) {
            v21 = (uint32_t)this->f0x32_16 & 0xffffffdf;
        } else {
            v22 = ((struct s_1400b6b80_33 *)(*(ptr_u *)*(uint64_u *)v20));
            if (v22 == NULL) {
                v21 = (uint32_t)this->f0x32_16 & 0xffffffdf;
            } else if ((v22->f0x31_8 & 1) != 0) {
                v23 = (uint64_t)v18->vt->vf28__purecall;
                if (v23 != (uint64_t)sub_144f6f700) {
                    if (((uint8_t (*)(FD_ANYARGS))((fn_t)v23))(v18)   != 0) {
                        v21 = (uint32_t)this->f0x32_16 | 0x20;
                    } else {
                        v21 = (uint32_t)this->f0x32_16 & 0xffffffdf;
                    }
                } else {
                    v21 = (uint32_t)this->f0x32_16 | 0x20;
                }
            } else {
                v21 = (uint32_t)this->f0x32_16 & 0xffffffdf;
            }
        }
        this->f0x32_16 = v21;
        if ((v1->f0x9c_8 & 1) != 0) {
            this->f0x32_16 = v21 | 1;
        }
        if (sub_144e8f430(v15, *(uint32_u *)&g_14999eeac) != 0) {
            this->f0x33_8 = this->f0x33_8 | 0x80;
        }
        if (((uint32_t)28 >> (this->f0x30_32 & 0x1f)) & 1) {
            v18->f0x128_8 = v18->f0x128_8 | 4;
        } else {
            sub_144f41080(((struct class_14646d8b0 *)(v18)), this, (__clobbered_r8 & 0xffffffffffffff00) | 1);
        }
        if ((int16_t)v18->f0x14_16 >= 0) {
            sub_144f40510(((struct class_14646e7e0 *)(v18)), v1, ((struct s_1400016d0_33 *)(this)));
        }
        v24 = (uint64_t)v18->vt->vf1;
        if (__builtin_expect(!!(v24 != (uint64_t)sub_144e89130), 1)) {
            if (__builtin_expect(!!(v24 != (uint64_t)class_14646d060__vf1), 0)) {
                if (v24 != (uint64_t)class_14646d6d0__vf1) {
                    ((fn_t)v24)(v18, this);
                } else {
                    class_14646d6d0__vf1((struct class_14646d6d0 *)v18, this);
                }
            } else {
                class_14646d060__vf1(v18, this);
            }
        }
        sub_144f404a0(this);
        rax = sub_144f40540(this);
        if (__builtin_expect(!!((uint32_t)rax != 0), 0)) {
            this->f0x35_8 = this->f0x35_8 | 1;
            ((int32_t (*)(FD_ANYARGS))sub_145071240)(this, (uint32_t)rax,   &rax);
        }
        if ((this->f0x34_8 & 0x40) != 0) {
            ((void (*)(FD_ANYARGS))sub_1400b6b20)(this->f0x28_64, v1,   &rax);
        }
    }
    if ((a2 & 2) == 0) {
        return this->f0x28_64 != 0;
    }
    if (this->f0x28_64 == 0) {
        return this->f0x28_64 != 0;
    }
    sub_1400b44f0(this);
    v25 = (void *)sub_144e3bfa0(this);
    v26 = (struct s_1400b87b0_0 *)sub_144e8f430(v25, *(uint32_u *)&g_14999af8c);
    if (__builtin_expect(!!(v26 != NULL && this->f0x30_8 == 12), 0)) {
        sub_1400b87b0(v26, this);
    }
    if ((uint8_t)sub_144f404e0(this) != 0) {
        if (this->f0x38_64 == 0) {
            this->vt->vf83(this);
            if (this->f0x38_64 == 0) goto L_b9;
            this->vt->vf84(this, __noarg, __noarg);
            goto L_b9;
        }
    }
    if (this->f0x30_8 == 4 && (this->f0x37_8 & 0x10) == 0 && this->f0x38_64 == 0) {
        v27 = (struct s_1400b9230_0 *)sub_144dd11e0(this->f0x9c_32);
        if (v27 != NULL) {
            sub_1400b9230(v27);
            sub_14080a870(v27);
        }
    }
L_b9:
    if ((int8_t)v1->f0xba_8 > -1) {
        v28 = (uint32_t)this->f0x98_16 & 0xff7f;
        this->f0x98_16 = v28;
        sub_1400b5ab0(v28, this->f0xa4_32);
    }
    v29 = this->f0x98_16;
    if (__builtin_expect(!!(((uint8_t)v29 & 0xc) != 0 && (v1->f0xba_8 & 0xc) == 0), 0)) {
        v30 = (uint32_t)v29 & 0xfff3;
        this->f0x98_16 = v30;
        sub_1400b5ab0(v30, this->f0xa4_32);
        v31 = this->f0x28_64 + 296;
        *(uint8_t *)v31 = *(uint8_t *)v31 | 0x80;
    }
    v32 = this->f0x31_8;
    if (__builtin_expect(!!((v32 & 8) == 0 && (this->f0x96_16 & 0xf) == 6), 0)) {
        this->f0x31_8 = v32 | 8;
        sub_1400b8660(*(uint32_u *)(this->f0x20_64 + 92));
    }
    v33 = (struct class_14646d060 *)this->f0x28_64;
    v34 = (uint64_t)v33->vt->vf0;
    if (v34 != (uint64_t)sub_144e89130) {
        ((fn_t)v34)(v33);
    }
    if ((this->f0x34_8 & 0x40) != 0) {
        sub_1400b6b50(this);
    }
    v35 = this->f0x30_8;
    if (__builtin_expect(!!((v35 == 4 || v35 == 1) && (v1->f0x9d_8 & 2) != 0), 0)) {
        rax = sub_144e8f2f0(((struct s_1400016d0_33 *)(this)), ((struct s_140001830_35 *)(&g_148ef9ae0)));
        if ((uint8_t)rax == 0) {
            rax = sub_1453472f0(((struct s_1400016d0_33 *)(this)));
            if ((uint8_t)rax == 0) {
                sub_145224aa0(((struct s_1400ff690_0 *)(local_138)), ((struct s_1400016d0_33 *)(this)));
                sub_140ae4a50(((struct s_140ae4a50_0 *)(local_f8)));
                sub_145072400(((struct s_1400ff690_0 *)(local_78)), ((struct s_1404e9720_34 *)(local_138)));
                *(uint32_u *)&local_f8[8] = 0;
                *(uint8_t *)&local_f8[125] = *(uint8_t *)&local_f8[125] | 0x10;
                ((int32_t (*)(FD_ANYARGS))sub_1400b9980)(local_f8,   &rax);
            }
        }
    } else {
        rax = v35;
    }
    return this->f0x28_64 != 0;
}

void sub_144f404a0(struct class_1462e68f0 *a1)
{
    sub_144f404b0(a1); return;
}

void sub_144f404b0(struct class_1462e68f0 *a1)
{
    void *v1;
    struct s_1400b8f40_0 *v2;

    v1 = (void *)sub_144e3bfa0(a1);
    v2 = (struct s_1400b8f40_0 *)sub_144e8f430(v1, *(uint32_u *)&g_1499f7794);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_1400b8f40(v2); return;
    }
    return;
}

int8_t sub_144f404e0(struct class_1462e68f0 *a1)
{
    uint32_t v1;

    if (__builtin_expect(!!(a1->f0x30_8 == 1), 0)) {
        v1 = (uint32_t)a1->f0x96_16 & 0xf;
        if (v1 == 5 || v1 == 0) {
            if ((a1->f0x34_32 & 0x10800000) == 0x800000) {
                return 1;
            }
        }
    }
    return 0;
}

void sub_144f40510(struct s_144f40660_0 *a1, struct s_144f41e90_2 *a2, struct s_144f40660_1 *a3)
{
    sub_144f41e90(((struct s_1400b8fb0_32 *)(((char *)((void *)a1)) + 24)), a3, a2);
    sub_144f40660(a1, a3); return;
}

int32_t sub_144f40540(struct class_1462e68f0 *a1)
{
    void *v1, *v2;
    struct s_144f40540_32 *v3;

    v1 = (void *)a1->f0x20_64;
    v2 = (void *)sub_144e3bfa0(a1);
    v3 = (struct s_144f40540_32 *)sub_144e8f430(v2, *(uint32_u *)&g_1499f7794);
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        v3 = (struct s_144f40540_32 *)sub_144e8f430(((char *)(v1)) + 16, *(uint32_u *)&g_1499f775c);
        if (__builtin_expect(!!(v3 == NULL), 1)) {
            return 0;
        }
    }
    return v3->f0x40_32;
}

int32_t sub_144f40590(struct s_144f40590_0 *a1, uint64_t a2)
{
    uint64_t rax;
    uint32_t v1, v3;
    uint8_t v2;
    uint64_t v4;

    if (__builtin_expect(!!(a1->f0x20_64 == 0), 0)) {
        v1 = 0;
    } else {
        v2 = a1->f0x30_8;
        v1 = (rax & 0xffffffffffffff00) | 1;
        if (v2 > 9) {
            v3 = a1->f0x34_32;
            if (((uint8_t)v3 & 0x10) != 0) {
                v1 = (a2 & 0xffffffffffffff00) | (((v2 != 4) & (uint8_t)((v3 & 4) >> 2)) | (uint8_t)v1);
            }
            return v1;
        }
        if (v2 == 4) {
            v4 = sub_144f40600(a1->f0x9c_32);
            v1 = (v4 & 0xffffffffffffff00) | ((uint8_t)v4 ^ 1);
        } else if (((uint32_t)864 >> ((uint32_t)v2 & 0x1f)) & 1) {
            a2 = 864;
            v1 = 0;
        } else {
            a2 = 864;
        }
        v3 = a1->f0x34_32;
        if (((uint8_t)v3 & 0x10) != 0) {
            v1 = (a2 & 0xffffffffffffff00) | (((v2 != 4) & (uint8_t)((v3 & 4) >> 2)) | (uint8_t)v1);
        }
    }
    return v1;
}

int8_t sub_144f40600(uint32_t a1)
{
    return sub_144f40610(a1);
}

int8_t sub_144f40610(uint32_t a1)
{
    uint8_t v1;
    struct s_144f40610_32 *v2;

    if (__builtin_expect(!!((a1 & 0x3e0000) != 0x80000 || *(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbe024 + 11) << 1)) == 0xffff), 1)) {
        v1 = 0;
    } else {
        v2 = ((struct s_140015330_32 *)(*(ptr_u *)&g_14abbe040));
        v1 = v2->f0xb0_64 != 0;
    }
    return v1;
}

void sub_144f40660(struct s_144f40660_0 *a1, struct s_144f40660_1 *a2)
{
    uint64_t v1;
    uint128_t v2, v3;

    v1 = sub_144f40700(a1->f0x28_64);
    a2->f0x32_16 = ((uint32_t)(uint8_t)v1 << 8) | ((uint32_t)a2->f0x32_16 & 0xfffffeff);
    if ((a1->f0x124_8 & 0x10) != 0) {
        v2 = a2->f0x6c_32;
        v3 = v_shuffle32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a2)) + 80), 0, 1, 6, 7);
        a1->f0xe8_64 = v_fadd32x4(v_shuffle32x4(v3, v3, 3, 0, 6, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        sub_144f40f70(((struct s_144f40f70_0 *)(a1)), a2);
    }
    sub_144f40710(a1);
    if ((int8_t)a1->f0x125_8 < 0) {
        sub_1400b6830(((struct s_1400b6830_0 *)(sub_1400b4570(a1))), a2, a1); return;
    }
    return;
}

int8_t sub_144f40700(uint32_t a1)
{
    return (a1 & 0x7fc00000) != 0;
}

void sub_144f40710(struct s_144f40710_0 *a1)
{
    uint64_t v1;
    uint8_t v2, v3;

    v1 = a1->f0x28_64;
    v2 = (a1->f0x125_8 & 0x3f) | ((uint8_t)(v1 >> 44) & 0x80);
    v3 = (a1->f0x126_8 & 0xc2) | ((uint8_t)(v1 >> 38) & 1);
    a1->f0x124_8 = (a1->f0x124_8 & 0xfd) | ((uint8_t)(v1 >> 45) & 2);
    a1->f0x125_8 = ((uint8_t)(v1 >> 42) & 0x40) | v2;
    a1->f0x126_8 = ((uint8_t)(v1 >> 38) & 0x20) | (((uint8_t)(v1 >> 36) & 0x10) | ((uint8_t)(v1 >> 51) & 8)) | (((uint8_t)(v1 >> 50) & 4) | v3);
    return;
}

void *sub_144f407b0(struct s_144f407b0_0 *a1, struct s_1400b7600_2 *a2)
{
    int32_t v1;
    struct class_14646d8b0 *v2;

    v1 = (uint32_t)a1->f0x30_8 - 1;
    if (v1 > 13) {
        return NULL;
    }
    switch ((uint64_t)v1) {
    case 0: case 4: case 5:
        v2 = (struct class_14646d8b0 *)((void * (*)(FD_ANYARGS))sub_1400b5b60)(a1, a2, 108);
        break;
    case 1:
        v2 = (struct class_14646d8b0 *)((struct class_14646f010 * (*)(FD_ANYARGS))sub_1400b6a80)(a1, a2, 108);
        break;
    case 2:
        v2 = (struct class_14646d8b0 *)((struct class_14646e7e0 * (*)(FD_ANYARGS))sub_1400b6ca0)(a1, a2, 108);
        break;
    case 3:
        v2 = (struct class_14646d8b0 *)((void * (*)(FD_ANYARGS))sub_144f42a90)(a1, a2, 108);
        break;
    case 6: case 8: case 10:
        return NULL;
    case 7:
        v2 = (struct class_14646d8b0 *)((struct class_14646d8b0 * (*)(FD_ANYARGS))sub_1400b6210)(a1, a2, 108);
        break;
    case 9:
        v2 = (struct class_14646d8b0 *)((uint64_t (*)(FD_ANYARGS))sub_1400b4590)(a1, a2, 108);
        break;
    case 11:
        v2 = (struct class_14646d8b0 *)((void * (*)(FD_ANYARGS))sub_144f40850)(a1, a2, 108);
        break;
    case 12:
        v2 = (struct class_14646d8b0 *)((uint64_t (*)(FD_ANYARGS))sub_1400b4580)(a1, a2, 108);
        break;
    case 13:
        v2 = (struct class_14646d8b0 *)((uint64_t (*)(FD_ANYARGS))sub_1400b8480)(a1, a2, 108);
        break;
    default:
        __unreachable();
    }
    if (v2 != NULL) {
        sub_144f40940(a1);
    }
    return (void *)v2;
}

void *sub_144f40850(struct s_1400b5f60_1 *a1, struct s_144f43760_2 *a2)
{
    void *v1;

    v1 = (void *)sub_144f40cd0(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return ((void *)(sub_1400b45a0(a1, a2)));
    }
    return v1;
}

int8_t sub_144f40880(struct s_144f40880_0 *a1, uint32_t a2)
{
    uint32_t v1, v5;
    uint8_t v2, v3, v4;

    v1 = a2 & 0xff00;
    v2 = v1 == 0;
    v3 = (((uint8_t)a2 & 1) == 0) | v2;
    v4 = v3;
    if (__builtin_expect(!!(((v1 != 0) & (((uint8_t)a2 & 0xc0) != 0)) != 0), 0)) {
        if (v3 == 0) {
            a1->f0x34_8 = a1->f0x34_8 | 4;
        }
        if (__builtin_expect(!!(((uint8_t)a2 & 2) != 0), 0)) {
            a1->f0x34_8 = a1->f0x34_8 | 8;
        }
        if (__builtin_expect(!!(((uint8_t)a2 & 4) != 0), 0)) {
            a1->f0x34_8 = a1->f0x34_8 | 0x10;
        }
        if (__builtin_expect(!!(((uint8_t)a2 & 8) != 0), 0)) {
            a1->f0x34_8 = a1->f0x34_8 | 0x20;
        }
        if (((uint8_t)a2 & 0x40) != 0) {
            a1->f0x34_8 = a1->f0x34_8 | 0x40;
        }
        if (__builtin_expect(!!((int8_t)a2 > -1), 0)) {
            return v4;
        }
        v5 = 128;
    } else {
        if (v3 == 0) {
            a1->f0x34_8 = a1->f0x34_8 | 4;
        }
        if (((((uint8_t)a2 & 2) == 0) | v2) == 0) {
            a1->f0x34_8 = a1->f0x34_8 | 8;
        }
        if (((((uint8_t)a2 & 4) == 0) | v2) == 0) {
            a1->f0x34_8 = a1->f0x34_8 | 0x10;
        }
        if (((((uint8_t)a2 & 8) == 0) | v2) != 0) {
            return v2;
        }
        v5 = 32;
    }
    a1->f0x34_32 = a1->f0x34_32 | v5;
    return v5;
}

void sub_144f40940(struct s_144f40940_0 *a1)
{
    uint8_t v1;
    struct s_144f40940_32 *v2;
    int32_t v3;
    uint32_t v4, v5, v7, v9, v11, v12, v14, v15, v17, v19;
    uint64_t v6, v8, v13, v16;
    void *v10, *v18;

    if ((uint8_t)sub_144f40a50(a1) == 0) {
        return;
    }
    v1 = a1->f0x30_8;
    v2 = ((struct s_14001b020_1 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3))));
    v3 = (uint32_t)v1 & 0x1f;
    v4 = ((uint64_t)a1 - v2->f0x0_64) / v2->f0x8_32;
    v5 = v4 & 0x1ffff;
    if (__builtin_expect(!!(v3 < 12), 0)) {
        if (v3 != 4) {
            if (v3 != 1) {
                if (v3 != 2) {
                    return;
                }
                v6 = v5 >> 5;
                v7 = (uint32_t)1 << ((uint8_t)v4 & 0x1f);
                v8 = *(uint64_u *)&g_149f16070 + (v6 << 2);
                v9 = atomic_or32(v8, v7);
                if (*(int8_t *)(a1->f0x20_64 + 132) > -1) {
                    return;
                }
                v10 = *(ptr_u *)&g_149f16080;
                v11 = v7;
            } else {
                v6 = v5 >> 5;
                v12 = (uint32_t)1 << ((uint8_t)v4 & 0x1f);
                v13 = *(uint64_u *)&g_149f16050 + (v6 << 2);
                v14 = atomic_or32(v13, v12);
                if (*(int8_t *)(a1->f0x20_64 + 132) > -1) {
                    return;
                }
                v10 = *(ptr_u *)&g_149f16060;
                v11 = v12;
            }
        } else {
            v6 = v5 >> 5;
            v15 = (uint32_t)1 << ((uint8_t)v4 & 0x1f);
            v16 = *(uint64_u *)&g_149f16090 + (v6 << 2);
            v17 = atomic_or32(v16, v15);
            if (__builtin_expect(!!(*(int8_t *)(a1->f0x20_64 + 132) > -1), 0)) {
                return;
            }
            v10 = *(ptr_u *)&g_149f160a0;
            v11 = v15;
        }
    } else {
        if (v3 != 12) {
            return;
        }
        v10 = *(ptr_u *)&g_149f160b0;
        v6 = v5 >> 5;
        v11 = (uint32_t)1 << ((uint8_t)v4 & 0x1f);
    }
    v18 = ((char *)(v10)) + (v6 << 2);
    v19 = atomic_or32((uint64_t)v18, v11);
    return;
}

int32_t sub_144f40a50(struct s_144f40a50_0 *a1)
{
    uint32_t v1, v2, v4, v5, v6;
    uint64_t v3;

    v1 = a1->f0x30_32;
    if (!(((uint32_t)4118 >> (v1 & 0x1f)) & 1)) {
        return 0;
    }
    v2 = a1->f0xb4_32;
    v3 = ((uint64_t)(sub_144fbbe40(v2, a1->f0xcc_32)));
    v4 = v2 & 0x3e;
    v5 = ((uint64_t)v4 & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(((v4 == 24) | (uint8_t)v3) != 0), 1)) {
        return v5;
    }
    if (__builtin_expect(!!((uint8_t)v1 == 4), 0)) {
        v6 = a1->f0x9c_32;
        if ((uint8_t)sub_144f9a620(v6) != 0) {
            return v5;
        }
        if (__builtin_expect(!!((uint8_t)sub_1400b4620(v6) != 0), 0)) {
            return v5;
        }
    }
    return 0;
}

uint64_t class_1462e68f0__vf59(struct class_1462e68f0 *self)
{
    uint8_t v1, v5;
    uint32_t v2, v3, v6, v7, v9, v10, v16, v17;
    bool v4;
    uint16_t v8, v12, v13, v15;
    uint64_t v11, v14;
    struct s_144f40ac0_32 *v18;

    v1 = self->f0x30_8;
    if (v1 > 13 || !(((uint32_t)0x350c >> ((uint32_t)v1 & 0x1f)) & 1)) {
        v2 = self->f0xb4_32 & 0x3e;
        if (v2 == 54) {
            v3 = (uint32_t)self->f0x32_16 | 1;
        } else {
            v4 = v1 == 4;
            v5 = self->f0xc0_16 == 14;
            if (v2 == 46) {
                v3 = (uint32_t)self->f0x32_16 | 1;
            } else if ((v4 & v5) != 0) {
                v3 = (uint32_t)self->f0x32_16 | 1;
            } else {
                v3 = (uint32_t)self->f0x32_16 & 0xfffffffe;
            }
        }
    } else {
        v3 = (uint32_t)self->f0x32_16 | 1;
    }
    v6 = (v3 & 0xfffffffd) + ((uint64_t)(((uint32_t)28 >> ((uint32_t)v1 & 0x1f)) & 1) << 1);
    if (__builtin_expect(!!(v1 == 1), 1)) {
        v7 = v6 | 0x10;
        v8 = v7 & 0xfffb;
    } else {
        v9 = v6 & 0xffef;
        if (v1 == 3) {
            v8 = v9 | 4;
        } else {
            v10 = v9;
            v8 = v10 & 0xfffb;
        }
    }
    self->f0x32_16 = v8;
    v11 = sub_144e8f2f0(((struct s_1400016d0_33 *)(self)), ((struct s_140001830_35 *)(&g_1477be870)));
    v12 = self->f0x32_16;
    if (__builtin_expect(!!((uint8_t)v11 != 0), 0)) {
        v13 = (uint32_t)v12 | 0x800;
    } else {
        v13 = (uint32_t)v12 & 0xf7ff;
    }
    self->f0x32_16 = v13;
    v14 = sub_144e8f2f0(((struct s_1400016d0_33 *)(self)), ((struct s_140001830_35 *)(&g_1477be890)));
    v15 = self->f0x32_16;
    if (__builtin_expect(!!((uint8_t)v14 != 0), 0)) {
        v16 = (uint32_t)v15 | 0x4000;
    } else {
        v16 = (uint32_t)v15 & 0xbfff;
    }
    self->f0x32_16 = v16;
    v17 = (uint32_t)self->f0x30_8 - 1;
    if (v17 >= 4) {
        return v17;
    }
    switch ((uint64_t)v17) {
    case 0: case 3:
        v18 = (struct s_144f40ac0_32 *)self->f0x20_64;
        if (v18 == NULL || (v18->f0x52_8 & 0x20) == 0) {
            return (uint64_t)v18;
        }
        self->f0x32_16 = v16 | 0x400;
        return (uint64_t)v18;
    case 1:
        v18 = (struct s_144f40ac0_32 *)(uint64_t)((self->f0xb4_32 & 0xffc03fff) | 0x8000);
        break;
    case 2:
        v18 = (struct s_144f40ac0_32 *)(uint64_t)((self->f0xb4_32 & 0xffc03fff) | 0x4000);
        break;
    default:
        __unreachable();
    }
    self->f0xb4_32 = (uint32_t)(uint64_t)v18;
    return (uint64_t)v18;
}

uint64_t class_14633e180__vf59_off1(struct class_1462e6510 *self)
{
    void *v1, *v3;
    struct s_144f40c40_32 *v2;
    uint64_t v4;
    uint32_t v5;

    class_1462e68f0__vf59((struct class_1462e68f0 *)self);
    v1 = (void *)self->f0x20_64;
    v2 = (struct s_144f40c40_32 *)sub_144dd11e0(self->f0x9c_32);
    if (__builtin_expect(!!(v2 == NULL || (v2->f0x306_8 & 0x10) == 0), 1)) {
        v3 = (void *)sub_144e3bfa0(self);
        v4 = sub_144e8f430(v3, *(uint32_u *)&g_148fe0fd4);
        if (v4 == 0) {
            v4 = sub_144e8f430(((char *)(v1)) + 16, *(uint32_u *)&g_14999f0e4);
            if (__builtin_expect(!!(v4 == 0), 0)) {
                return v4;
            }
        }
        self->f0x32_8 = self->f0x32_8 | 1;
    } else {
        self->f0x32_8 = self->f0x32_8 | 1;
        v5 = (self->f0xb4_32 & 0xffc03fff) | 0x8000;
        self->f0xb4_32 = v5;
        v4 = v5;
    }
    return v4;
}

uint64_t sub_144f40cd0(struct s_144f40cd0_0 *a1)
{
    struct s_144f40cd0_32 *v1;
    void *v2, *v13, *v14, *v16;
    struct s_144f40cd0_33 *v3;
    struct s_144f40cd0_34 *v4;
    struct s_144f40cd0_35 *v5;
    uint64_t v6, v7, v8, v9, v12;
    bool v10;
    uint32_t v11, v17;
    struct class_14646d060 *v15;

    if (__builtin_expect(!!((uint8_t)sub_144f40eb0(((struct class_1462e6510 *)(a1))) != 0), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14999b0a8)));
        v1 = (struct s_144f40cd0_32 *)a1->f0x20_64;
        v2 = ((char *)((void *)v1)) + 16;
        v3 = (struct s_144f40cd0_33 *)sub_144e8f430(v2, *(uint32_u *)&g_14999b114);
        if (__builtin_expect(!!(v3 == NULL), 0)) {
            if (sub_144e8f430(v2, *(uint32_u *)&g_14999b114) != 0) {
                v4 = NULL;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14999b0a8)));
                return (uint64_t)v4;
            }
            v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999b100));
            v6 = v5->f0x20_64;
            for (;;) {
                if ((uint32_t)v6 == 0xfffffe) break;
                v7 = (uint64_t)(uint32_t)v6 << 2;
                v8 = (*(uint32_u *)(v5->f0x28_64 + v7) & 0xffffff) | (v6 & 0xffffffff00000000);
                v9 = atomic_cas64((uint64_t)&v5->f0x20_64, v6, v8);
                v10 = v6 == v9;
                if (v6 == v9) {
                    v11 = atomic_add32((uint64_t)&v5->f0x10_32, 1);
                    v12 = v5->f0x28_64 + v7;
                    *(uint32_u *)v12 = *(uint32_u *)v12 | v5->f0x30_32;
                    v13 = (void *)v5->f0x0_64;
                    if (v13 == NULL) break;
                    v14 = ((char *)(v13)) + v5->f0x8_32 * (uint32_t)v6;
                    if (v5->f0x18_64 != 0) {
                        sub_14004c030(v5, v14);
                    }
                    ((struct class_14659d380 *)((struct class_14659d380 *)v14))->ctor();
                    sub_145290d80(sub_144e3bfa0(v1), v14);
                    v15 = (struct class_14646d060 *)sub_144f97130(880);
                    if (v15 != NULL) {
                        ((struct class_14646d060 *)(v15))->ctor(a1, ((struct class_1462e79e0 *)(sub_144e91330(v1))));
                    }
                    v16 = ((char *)(v14)) + 8;
                    *(ptr_u *)v16 = v15;
                    *(uint32_u *)(((char *)(v14)) + 16) = a1->f0x30_8;
                    sub_144f40510(((struct class_14646e7e0 *)(v15)), v1, a1);
                    v4 = ((struct s_1402f8260_0 *)(*(ptr_u *)v16));
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14999b0a8)));
                    return (uint64_t)v4;
                }
                v6 = v10 ? v6 : v9;
            }
            __trap("bp");
        }
        if (__builtin_expect(!!(v3->f0x10_32 != a1->f0x30_8), 1)) {
            v4 = NULL;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14999b0a8)));
            return (uint64_t)v4;
        }
        sub_144f40ef0(((void *)(v3->f0x8_64)), a1);
        v4 = (struct s_144f40cd0_34 *)v3->f0x8_64;
        if ((v4->f0x2e_8 & 8) == 0) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14999b0a8)));
            return (uint64_t)v4;
        }
        a1->f0x96_16 = ((uint32_t)a1->f0x96_16 & 0xffffff8f) | 0x30;
        v17 = (a1->f0xb4_32 & 0xffbfffff) | (((uint32_t)v1->f0x9c_8 & 2) << 21);
        a1->f0xb4_32 = v17;
        a1->f0xb4_32 = (v17 & 0xff7fffff) | (((uint32_t)v1->f0x9c_8 & 4) << 21);
        v16 = ((char *)((void *)v3)) + 8;
        v4 = ((struct s_1402f8260_0 *)(*(ptr_u *)v16));
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14999b0a8)));
        return (uint64_t)v4;
    }
    return 0;
}

int8_t sub_144f40eb0(struct s_144f40eb0_0 *a1)
{
    if (__builtin_expect(!!((a1->f0xb3_8 & 1) != 0 || (*(uint8_t *)(a1->f0x20_64 + 81) & 1) == 0 || (a1->f0x30_8 == 12 && (a1->f0x94_8 & 2) == 0)), 0)) {
        return 0;
    }
    return (a1->f0xb4_32 & 0x3e) == 24;
}

void sub_144f40ef0(void *a1, struct s_144f40ef0_1 *a2)
{
    void *v1;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = ((char *)(a1)) + 308;
    sub_144f16940(v1, &local_1c);
    if (__builtin_expect(!!((~local_1c & 0xfffffff) == 0), 0)) {
        sub_144d9edb0(*(uint32_u *)(*(uint64_u *)(*(uint64_u *)&g_14abcd210 + ((uint64_t)*(uint32_u *)&g_14ab5d128 << 3)) + 8), &local_20, *(uint32_u *)(a2->f0x20_64 + 92));
        sub_144fefc40(v1, local_20, (__clobbered_r8 & 0xffffffffffff0000) | 2); return;
    }
    return;
}

void sub_144f40f70(struct s_144f40f70_0 *a1, struct s_144f40f70_1 *a2)
{
    uint8_t v1;
    uint32_t v2, v3, v4, v8, v11;
    struct s_144f40f70_33 *v5;
    uint64_t v6;
    int32_t v7;
    void *v9;
    struct s_144f40f70_32 *v10;

    v1 = a2->f0x30_8;
    if (v1 == 4 || v1 == 1) {
        v2 = a2->f0xb4_32;
        v3 = (v2 >> 1) & 0x1f;
        if (__builtin_expect(!!(v3 <= 23), 0)) {
            if (lshr32(0x820100, v3) & 1) {
                v4 = a2->f0xd0_32;
                if ((v4 >> 17) & 1) {
                    v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9ec948));
                    v6 = *(uint64_u *)(*(uint64_u *)(((~*(uint32_u *)(v5->f0x28_64 + ((uint64_t)(uint16_t)v4 << 2)) & v5->f0x30_32) == 0 ? (uint16_t)v4 * v5->f0x8_32 + v5->f0x0_64 : 0) + 272) + 144) + (v4 >> 18 << 6);
                    v7 = *(uint32_u *)(v6 + 52);
                    if (__builtin_expect(!!(v7 > -1), 0)) {
                        v8 = ((uint32_t)v7 & 0xffffff) | (v2 & 0x7f000000);
                    } else {
                        v8 = v7;
                    }
                    a1->f0xfc_32 = v8;
                    a1->f0x11e_8 = *(uint8_t *)(v6 + 62);
                    a1->f0x11f_8 = *(uint8_t *)(v6 + 63);
                    return;
                }
            }
        }
    }
    v9 = (void *)sub_144e3bfa0(a2);
    v10 = (struct s_144f40f70_32 *)sub_144e8f430(v9, *(uint32_u *)&g_14999ae84);
    if (v10 != NULL) {
        v11 = v10->f0x8_32;
    } else {
        v11 = (a2->f0xb4_32 & 0x7f000000) | 0xffffff;
    }
    a1->f0xfc_32 = v11;
    return;
}

void sub_144f41080(struct class_14646d8b0 *a1, struct s_144f41080_1 *a2, uint32_t a3)
{
    uint8_t v1, v12;
    uint64_t v2, v4, v9;
    void *v3;
    uint128_t v5, v6;
    bool v7;
    struct s_144f41080_33 *v8;
    float v10;
    uint32_t v11;
    uint128_t local_e8;
    uint32_t local_bc;
    uint8_t local_b8[32];
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_70[8];
    uint128_t local_68;

    if ((a2->f0x34_8 & 8) == 0) {
        return;
    }
    v1 = a1->f0x128_8;
    if (__builtin_expect(!!(a1->f0x138_8 == 22), 0)) {
        v2 = ((uint64_t)(sub_144e40400(a1->f0x140_32)));
        if (v2 != 0) {
            v3 = (void *)(v2 + 3168);
            v4 = *(uint8_t *)(*(uint64_u *)&g_14a943ab0 + 1);
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
            }
            v1 = *(uint8_t *)(((char *)(v3)) + v4 * 480 + 474);
        }
    } else {
        *(uint64_u *)local_b8 = 0x7f7fffff7f7fffff;
        *(uint64_u *)&local_b8[8] = 0x7f7fffff7f7fffff;
        *(uint64_u *)&local_b8[16] = 0xff7fffffff7fffff;
        *(uint64_u *)&local_b8[24] = 0xff7fffffff7fffff;
        sub_144f412b0(((struct s_1400016d0_33 *)(a2)), local_b8);
        local_bc = 0;
        v5 = *(uint128_t *)local_b8;
        v6 = *(uint128_t *)&local_b8[16];
        local_98 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_98, &local_88);
        v7 = (a1->f0x128_8 & 4) == 0;
        v8 = (struct s_144f41080_33 *)sub_144dd1230(a2->f0x9c_32);
        if ((v7 & ((uint8_t)a3 ^ 1)) != 0) {
            a1->f0x128_8 = (a1->f0x128_8 & 0xfc) | (v1 & 3);
            return;
        }
        if (__builtin_expect(!!(v8 == NULL || (uint8_t)a3 != 0), 0)) {
            if (!v7) {
                if ((uint8_t)sub_1400b4630() == 0) {
                    v1 = 1;
                    a1->f0x128_8 = (a1->f0x128_8 & 0xfc) | (v1 & 3);
                    return;
                }
                v1 = 1;
            }
            sub_145362750(local_70);
            local_68 = local_88;
            local_e8 = 0;
            v9 = sub_144f413e0(&local_68, &local_bc, 1, a3, __unset(stack_28), __unset(stack_30), 1, ((uint64_t)(local_70)), 0);
            v10 = as_f32(local_bc);
        } else {
            v11 = v8->f0x14_32;
            if (v11 == 0) {
                v10 = -100000000.0f;
                v9 = v11;
            } else {
                v10 = as_f32(v8->f0x18_32);
                v9 = v11;
            }
        }
        v12 = ((uint32_t)v9 == 2) | (as_f32((uint32_t)v_shuffle64x2(v6, v6, 1, 2)) > v10);
        if (__builtin_expect(!!(v10 > as_f32((uint32_t)v_shuffle64x2(v5, v5, 1, 2))), 0)) {
            v1 = v12 | 2;
        } else {
            v1 = v12;
        }
    }
    a1->f0x128_8 = (a1->f0x128_8 & 0xfc) | (v1 & 3);
    return;
}

void *sub_144f412b0(struct s_144f412b0_0 *a1, void *a2)
{
    void *v1, *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;

    *(uint64_u *)a2 = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)(a2)) + 8) = 0x7f7fffff7f7fffff;
    v1 = ((char *)(a2)) + 16;
    *(uint64_u *)v1 = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)(v1)) + 8) = 0xff7fffffff7fffff;
    v2 = (void *)a1->f0x20_64;
    if (v2 != NULL) {
        v3 = *(uint128_t *)(((char *)((void *)a1)) + 64);
        v4 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        v5 = *(uint128_t *)(((char *)((void *)a1)) + 80);
        v6 = *(uint128_t *)(((char *)((void *)a1)) + 96);
        v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)a2 = *(uint128_t *)(((char *)(v2)) + 48);
        *(uint128_t *)v1 = *(uint128_t *)(((char *)(v2)) + 64);
        v8 = *(uint128_t *)a2;
        v9 = *(uint128_t *)v1;
        v10 = v_fmul32x4(v_fadd32x4(v9, v8), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v11 = v_fmul32x4(v_fsub32x4(v9, v8), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v12 = (uint32_t)v10;
        v13 = v_fmuladd32x4(v6, v_shuffle32x4(v10, v10, 2, 2, 6, 6), v_fmuladd32x4(v5, v_shuffle32x4(v10, v10, 1, 1, 5, 5), v_fmuladd32x4(v3, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v7, v7, 1, 3), 0x4200000042000000, v4))));
        v14 = (uint32_t)v11;
        v15 = v_fmuladd32x4(v6 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v11, v11, 2, 2, 6, 6), v_fmuladd32x4(v5 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v11, v11, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v3 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
        *(uint128_t *)a2 = v_fsub32x4(v13, v15);
        *(uint128_t *)v1 = v_fadd32x4(v13, v15);
    }
    return v2;
}

int32_t sub_144f413e0(void *a1, void *a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint8_t a7, uint64_t a8, uint64_t a9)
{
    uint64_t v1, v2, v4, v5;
    uint8_t v3;
    void *v6;
    uint8_t local_1f0[88];
    uint8_t local_198[76];
    uint8_t local_148[264];

    v1 = a5;
    v2 = a8;
    v3 = a7;
    sub_144f414d0(((struct s_144f414d0_0 *)(local_148)));
    *(uint64_u *)&local_198[40] = 0;
    *(uint8_t *)&local_198[58] = 1;
    *(uint32_u *)&local_198[60] = 0xccbebc20;
    *(uint64_u *)&local_198[64] = 0;
    *(uint32_u *)&local_198[72] = 0;
    *(uint128_t *)local_198 = *(uint128_t *)a1;
    *(uint32_u *)&local_198[16] = a3;
    *(ptr_u *)&local_198[32] = local_148;
    *(uint64_u *)&local_198[24] = 0;
    *(uint8_t *)&local_198[56] = a4;
    *(uint8_t *)&local_198[57] = v3;
    *(uint64_u *)&local_198[48] = v2;
    *(uint128_u *)&local_1f0[25] = 0;
    *(uint128_u *)&local_1f0[16] = 0;
    *(uint64_u *)&local_1f0[80] = 0;
    v4 = a6;
    *(v256_u *)&local_1f0[48] = v256(0, 0, 0, 0);
    *(ptr_u *)local_1f0 = a2;
    *(uint64_u *)&local_1f0[64] = v1;
    *(uint64_u *)&local_1f0[8] = v4;
    v5 = sub_1400b47e0(((struct s_1400b47e0_0 *)(local_198)), ((struct s_1400b47e0_1 *)(local_1f0)));
    v6 = (void *)a9;
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        *(uint8_t *)v6 = *(uint8_t *)&local_1f0[40];
    }
    return v5;
}

struct s_144f414d0_0 *sub_144f414d0(struct s_144f414d0_0 *a1)
{
    uint32_t v1;
    uint128_t v2, v3, v6;
    struct s_144f414d0_35 *v4;
    uint8_t v5;
    uint64_t v7, v8;

    a1->f0x30_64 = (uint64_t)&g_14652cdc0;
    *(uint128_u *)(((char *)((void *)a1)) + 56) = 0;
    a1->f0x50_64 = (uint64_t)&g_14652cdc0;
    *(uint128_u *)(((char *)((void *)a1)) + 88) = 0;
    a1->f0x70_64 = (uint64_t)&g_14652cdc0;
    *(uint128_u *)(((char *)((void *)a1)) + 120) = 0;
    a1->f0x90_64 = (uint64_t)&g_14652cdc0;
    *(uint128_u *)(((char *)((void *)a1)) + 152) = 0;
    a1->f0xb0_64 = (uint64_t)&g_14652cdc0;
    *(uint128_u *)(((char *)((void *)a1)) + 184) = 0;
    a1->f0xd0_64 = (uint64_t)&g_14652cdc0;
    a1->f0xf0_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 216) = 0;
    a1->f0x0_8 = 0;
    v1 = *(uint128_u *)&g_1476b41e0;
    v2 = *(uint64_u *)&g_1476b41d8;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(  &v3);
        v4 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v5 = v4->f0x8_8 == 0;
    } else {
        v3 = 0;
        v5 = 0;
    }
    v6 = v1;
    v7 = (uint64_t)*(uint32_u *)(g_1476b41f4 + ((uint32_t)((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 6) != 0) << 4)) << 3;
    v8 = *(uint64_u *)(g_1476b4220 + v7);
    *(uint64_u *)(((char *)((void *)a1)) + 16) = v8;
    *(uint64_u *)(((char *)((void *)a1)) + 24) = v_fmuladd32x4(v_sitof32x4(v_add32x4(v2, v_eq32x4(v3, v3))), v_shuffle32x4(v6, v6, 0, 0, 0, 0), (uint128_t)v8);
    if (__builtin_expect(!!(v5 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(128);
    }
    sub_144f41620(((struct s_140047220_0 *)(((char *)((void *)a1)) + 32)));
    return a1;
}

int32_t sub_144f41620(struct s_144f41850_0 *a1)
{
    uint64_t rbx;
    uint64_t v1;
    uint32_t v2, v3;
    uint128_t v4;
    uint8_t local_110[12];
    uint32_t local_fc;
    uint32_t local_f8;
    uint32_t local_f4;
    uint8_t local_f0[4];
    uint8_t local_ec[4];
    uint8_t local_e8[176];

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if ((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 6) != 0) {
        *(uint32_u *)&local_110[8] = *(uint32_u *)&g_14a92296c;
        v1 = *(uint64_u *)&g_14a922964;
    } else {
        *(uint32_u *)&local_110[8] = *(uint32_u *)&g_14a922978;
        v1 = *(uint64_u *)&g_14a922970;
    }
    *(uint64_u *)local_110 = v1;
    v2 = *(uint32_u *)&local_110[4] & *(uint32_u *)local_110;
    v3 = (rbx & 0xffffffffffffff00) | (uint8_t)(v2 != -1);
    if (v2 != -1) {
        *(uint64_u *)local_e8 = 0x3f80000000000001;
        *(uint32_u *)&local_e8[8] = 0;
        *(uint64_u *)&local_e8[16] = 0x3f80000000000001;
        *(uint32_u *)&local_e8[24] = 0;
        *(uint64_u *)&local_e8[32] = 0x3f80000000000001;
        *(uint32_u *)&local_e8[40] = 0;
        *(uint64_u *)&local_e8[48] = 0;
        *(uint64_u *)&local_e8[64] = 0;
        *(v256_u *)&local_e8[80] = v256(0, 0, 0, 0);
        *(v256_u *)&local_e8[112] = v256(0, 0, 0, 0);
        *(v256_u *)&local_e8[144] = v256(0, 0, 0, 0);
        v4 = sub_144f417b0(&g_14a922960, ((struct s_140005a50_0 *)(local_110)), &local_fc, &local_f8, ((uint64_t)(&local_f4)), ((uint64_t)(local_f0)), ((uint64_t)(local_ec)));
        sub_144f41a30(&g_14a4dc080, ((struct s_144f41a30_1 *)(local_e8)), *(uint32_u *)&g_14a91d3ac, local_fc, local_f8);
        sub_144f41850(a1, local_e8, insert128(__clobbered_xmm1, as_u32((float)(int32_t)(*(uint32_u *)&g_14a92296c & 0xfffffff)), 0, 32), local_f4, (uint32_t)v4);
    }
    return v3;
}

float sub_144f417b0(void *a1, struct s_144f417b0_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v3;
    uint32_t v4, v5, v6, v7, v8;
    float v9;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = (void *)a7;
    v4 = a2->f0x0_32;
    v5 = a2->f0x4_32;
    if (__builtin_expect(!!(v5 == -1), 0)) {
        *(uint32_u *)a3 = v4;
        *(uint32_u *)a4 = v4;
        *(uint32_u *)v1 = 0x3f800000;
        v6 = 0;
    } else if (v4 == -1) {
        *(uint32_u *)a3 = v5;
        *(uint32_u *)a4 = a2->f0x4_32;
        *(uint32_u *)v1 = 0x3f800000;
        v6 = 0;
    } else {
        *(uint32_u *)a3 = v4;
        v7 = a2->f0x4_32;
        *(uint32_u *)a4 = v7;
        v8 = *(uint32_u *)(((char *)(a1)) + (uint64_t)a2->f0x0_32 * 12 + 36);
        v9 = (float)(int64_t)(uint64_t)(*(uint32_u *)(((char *)(a1)) + (uint64_t)v7 * 12 + 36) - v8);
        *(float_u *)v1 = v9;
        v6 = as_u32(f32_min_x86(1.0f, (float)(int64_t)(uint64_t)(a2->f0x8_32 - v8) / v9));
    }
    *(uint32_u *)v2 = *(uint32_u *)(((char *)(a1)) + (uint64_t)*(uint32_u *)a3 * 12 + 36);
    *(uint32_u *)v3 = *(uint32_u *)(((char *)(a1)) + (uint64_t)*(uint32_u *)a4 * 12 + 36);
    return as_f32(v6);
}

void sub_144f41850(struct s_144f41850_0 *a1, void *a2, float a3, float a4, uint32_t a5)
{
    uint32_t v1;
    bool v2, v3;
    uint64_t v4, v6, v7, v8, v14, v17;
    uint8_t v5, v12, v19;
    void *v9, *v15, *v18;
    struct s_144f41850_32 *v10;
    struct s_144f41850_33 *v11;
    struct s_144f41850_35 *v13;
    struct s_144f41850_37 *v16;

    v1 = a5;
    sub_1400b4760();
    v2 = *(uint64_u *)&g_147ed03d0 != 0;
    sub_1400b46e0();
    v3 = *(uint64_u *)&g_147ec8950 != 0;
    sub_1400b4670();
    a1->f0xc_32 = 3;
    v4 = *(uint64_u *)&g_147ed0410;
    v5 = (v4 != 0) & (v3 & v2);
    v6 = 68;
    v7 = 0;
    v8 = __clobbered_rcx;
    for (;;) {
        if ((v5 & 1) == 0 || *(uint32_u *)(((char *)(a2)) + v6 - 60) == 0) break;
        v9 = ((char *)(a2)) + (v7 << 3);
        v10 = ((struct s_144f41850_32 *)(*(ptr_u *)(((char *)(v9)) + 104)));
        v11 = ((struct s_144f41850_33 *)(*(ptr_u *)(((char *)(v9)) + 80)));
        if (v11 == NULL) {
            v12 = 0;
        } else {
            v12 = v10 != NULL;
        }
        if (v12 == 0) break;
        v13 = ((struct s_1400b46e0_32 *)(*(ptr_u *)(v11->f0x10_64 + 8)));
        if (v13 != NULL) {
            v14 = v11->f0x18_64;
            v15 = ((char *)((void *)a1)) + (v6 << 1);
            *(uint64_u *)(((char *)(v15)) - 96) = *(uint64_u *)&g_147ec8940;
            *(uint64_u *)(((char *)(v15)) - 104) = ((uint64_t)v13->f0x3a_16 << 32) | v13->f0x38_16;
            if (__builtin_expect(!!(v14 == 0), 0)) {
                v14 = ((uint64_t)(sub_144fd2940(v13->f0x18_64, ((void *)(v13->f0x20_64)))));
            }
            *(uint64_u *)(((char *)(v15)) - 112) = v14;
        }
        v16 = ((struct s_1400b46e0_32 *)(*(ptr_u *)(v10->f0x10_64 + 8)));
        if (v16 == NULL) {
            v17 = *(uint64_u *)(((char *)((void *)a1)) + (v6 << 1) - 16);
        } else {
            v17 = v10->f0x18_64;
            v18 = ((char *)((void *)a1)) + (v6 << 1);
            *(uint64_u *)v18 = *(uint64_u *)&g_147ec8940;
            *(uint64_u *)(((char *)(v18)) - 8) = ((uint64_t)v16->f0x3a_16 << 32) | v16->f0x38_16;
            if (v17 == 0) {
                v17 = ((uint64_t)(sub_144fd2940(v16->f0x18_64, ((void *)(v16->f0x20_64)))));
            }
            *(uint64_u *)(((char *)(v18)) - 16) = v17;
        }
        v7 = v7 + 1;
        v19 = (v17 != 0) & (*(uint64_u *)(((char *)((void *)a1)) + (v6 << 1) - 112) != 0);
        v8 = a1->f0xc_32;
        if (v7 >= v8) {
            if (v19 == 0) break;
            a1->f0x4_32 = as_u32(a3);
            a1->f0x8_32 = as_u32(a4);
            a1->f0x0_32 = v1;
            a1->f0xd0_64 = (uint64_t)&g_147ec8678;
            a1->f0xd8_32 = *(uint32_u *)&g_14a91d740;
            break;
        }
        v5 = v19;
        v6 = v6 + 16;
    }
    return;
}

void sub_144f41a30(void *a1, struct s_144f41a30_1 *a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint64_t v1;
    uint32_t v2, v3;
    uint8_t local_3c[12];

    v1 = a4;
    v2 = a5;
    a2->f0x30_32 = (*(uint32_u *)((uint64_t)a1 + (v1 << 2) + 0x4416ac) >> 3) & 1;
    if (__builtin_expect(!!(v2 == -1), 0)) {
        v3 = 0;
    } else {
        v3 = (*(uint32_u *)((uint64_t)a1 + ((uint64_t)v2 << 2) + 0x4416ac) >> 3) & 1;
    }
    a2->f0x34_32 = v3;
    a2->f0x40_64 = 0;
    if ((*(uint8_t *)((uint64_t)a1 + 0x4416a8) & 8) == 0) {
        return;
    }
    a2->f0x8_32 = 1;
    sub_144f41d10(((struct s_141dc4d50_0 *)((uint64_t)a1 + 0x440f30)), ((struct s_14005d3e0_0 *)(local_3c)));
    a2->f0x0_32 = *(uint32_u *)local_3c;
    a2->f0x4_32 = *(uint32_u *)&local_3c[8];
    if (a2->f0x30_32 != 0) {
        a2->f0x50_64 = ((uint64_t)(v1 * 48 + ((char *)(sub_144f41cf0(a1, 0)))));
    }
    if (a2->f0x34_32 != 0) {
        a2->f0x68_64 = ((uint64_t)((uint64_t)v2 * 48 + ((char *)(sub_144f41cf0(a1, 0)))));
    }
    if (a2->f0x40_32 != 0) {
        a2->f0x80_64 = ((uint64_t)(v1 * 48 + ((char *)(sub_144f41cf0(a1, 0)))));
    }
    if (a2->f0x44_32 != 0) {
        a2->f0x98_64 = ((uint64_t)((uint64_t)v2 * 48 + ((char *)(sub_144f41cf0(a1, 0)))));
    }
    a2->f0x18_32 = 0;
    if (__builtin_expect(!!(a3 == 0), 0)) {
        a2->f0x28_32 = 0;
    } else {
        a2->f0x18_32 = 1;
        sub_144f41d10(((struct s_141dc4d50_0 *)((uint64_t)a1 + 0x440fc0)), ((struct s_14005d3e0_0 *)(local_3c)));
        a2->f0x10_32 = *(uint32_u *)local_3c;
        a2->f0x14_32 = *(uint32_u *)&local_3c[8];
        if (a2->f0x30_32 != 0) {
            a2->f0x58_64 = ((uint64_t)(v1 * 48 + ((char *)(sub_144f41cf0(a1, 1)))));
        }
        if (a2->f0x34_32 != 0) {
            a2->f0x70_64 = ((uint64_t)((uint64_t)v2 * 48 + ((char *)(sub_144f41cf0(a1, 1)))));
        }
        if (a2->f0x40_32 != 0) {
            a2->f0x88_64 = ((uint64_t)(v1 * 48 + ((char *)(sub_144f41cf0(a1, 1)))));
        }
        if (a2->f0x44_32 != 0) {
            a2->f0xa0_64 = ((uint64_t)((uint64_t)v2 * 48 + ((char *)(sub_144f41cf0(a1, 1)))));
        }
        a2->f0x28_32 = 0;
        if (a3 == 1) {
            return;
        }
        a2->f0x28_32 = 1;
        sub_144f41d10(((struct s_141dc4d50_0 *)((uint64_t)a1 + 0x441050)), ((struct s_14005d3e0_0 *)(local_3c)));
        a2->f0x20_32 = *(uint32_u *)local_3c;
        a2->f0x24_32 = *(uint32_u *)&local_3c[8];
        if (a2->f0x30_32 != 0) {
            a2->f0x60_64 = ((uint64_t)(v1 * 48 + ((char *)(sub_144f41cf0(a1, 2)))));
        }
        if (a2->f0x34_32 != 0) {
            a2->f0x78_64 = ((uint64_t)((uint64_t)v2 * 48 + ((char *)(sub_144f41cf0(a1, 2)))));
        }
        if (a2->f0x40_32 != 0) {
            a2->f0x90_64 = ((uint64_t)(v1 * 48 + ((char *)(sub_144f41cf0(a1, 2)))));
        }
        if (a2->f0x44_32 != 0) {
            a2->f0xa8_64 = ((uint64_t)((uint64_t)v2 * 48 + ((char *)(sub_144f41cf0(a1, 2)))));
        }
    }
    return;
}

void *sub_144f41cf0(void *a1, uint32_t a2)
{
    return (void *)((uint64_t)a1 + (uint64_t)a2 * 240 + 0x4413d0);
}

void sub_144f41d10(struct s_144f41d10_0 *a1, struct s_144f41d10_1 *a2)
{
    uint64_t v1;
    void *v2;
    int32_t v3, v4, v5;

    v1 = a1->f0x10_64;
    v2 = (void *)a1->f0x0_64;
    a2->f0x0_64 = v1;
    v3 = a1->f0x8_32;
    v4 = *(uint32_u *)(((char *)(v2)) + 12) - 1;
    v5 = v3 < v4 ? v3 : v4;
    if (v5 == 2) {
        v2 = ((char *)(v2)) + 8;
    } else if (v5 != 1) {
        if (__builtin_expect(!!(v5 != 0), 0)) {
            __trap("bp");
        }
    } else {
        v2 = ((char *)(v2)) + 4;
    }
    a2->f0x8_f32 = 6.2831855f / ((float)(int32_t)v1 * *(float_u *)v2);
    return;
}

uint64_t sub_144f41d65(struct s_144f41d65_0 *a1)
{
    uint64_t rdx;

    return sub_144f41d49(a1, rdx, a1->f0x10_32);
}

uint64_t class_14646d6d0__vf1(struct class_14646d6d0 *self, struct class_1462e68f0 *a2)
{
    struct s_144f41d70_32 *v1;
    uint16_t v2;
    void *v3, *v8;
    uint64_t v4, v5, v13, v14;
    float v6, v9, v11;
    uint128_t v7, v10, v12;
    uint32_t local_18;
    uint32_t local_14;

    if (a2->f0x30_8 == 12) {
        v1 = (struct s_144f41d70_32 *)a2->f0x110_64;
        v2 = v1->f0x98_16;
        if (v2 != 0) {
            v3 = (void *)v1->f0x90_64;
            v4 = (uint32_t)v2 << 6;
            v5 = 0;
            v6 = self->f0x328_f32;
            v7 = self->f0x32c_64;
            do {
                v8 = ((char *)(v3)) + v5;
                v9 = 1.0f / *(float_u *)(((char *)(v8)) + 48);
                v10 = insert128(0x3f800000, as_u32(v9), 0, 32);
                if (__builtin_expect(!!(v9 > v6), 0)) {
                    self->f0x328_f32 = v9;
                    v6 = as_f32((uint32_t)v10);
                }
                v11 = 1.0f / *(float_u *)(((char *)(v8)) + 56);
                v12 = insert128(0x3f800000, as_u32(v11), 0, 32);
                if (v11 > v6) {
                    self->f0x328_f32 = v11;
                    v6 = as_f32((uint32_t)v12);
                }
                v5 = v5 + 64;
                v7 = v_fmax_x86_32x4(v_shuffle32x4(v10, v12, 0, 4, 2, 3), v7);
            } while (v4 != v5);
            self->f0x32c_64 = v7;
        }
    }
    v13 = self->f0x28_64;
    if ((v13 >> 47) & 1) {
        self->f0x33d_8 = self->f0x33d_8 | 2;
    }
    self->f0x2cc_8 = (uint8_t)(v13 >> 51) & 1;
    self->vt->vf11__purecall(self, &local_14);
    if (__builtin_expect(!!((uint8_t)sub_145290e70(local_14) != 0), 0)) {
        self->vt->vf11__purecall(self, &local_18);
        v14 = ((uint64_t)(sub_145248630(local_18)));
    } else {
        v14 = 0;
    }
    self->f0x320_64 = v14;
    return v14;
}

void *sub_144f41e80(struct s_144f41e80_0 *a1, void *a2)
{
    *(uint32_u *)a2 = a1->f0x100_32;
    return a2;
}

void sub_144f41e90(struct s_144f41e90_0 *a1, void *a2, struct s_144f41e90_2 *a3)
{
    void *v1, *v2, *v3, *v5, *v8, *v11, *v19, *v24, *v27;
    uint64_t v4, v7, v12, v16, v20, v23, v28, v30, v32;
    uint32_t v6, v9, v10, v13, v18, v22, v25, v26, v29, v31, v33, v34;
    struct s_144f41e90_32 *v14;
    struct s_144f41e90_33 *v15;
    uint16_t v17;
    struct class_1465005b0 *v21;

    if (a3 == NULL) {
        return;
    }
    if ((a3->f0x9a_8 & 0x7f) == 4) {
        v1 = *(ptr_u *)(*(uint64_u *)&g_1492d7da8 + 8);
        v2 = (void *)g_146514bc0;
        v3 = (void *)g_146500a90;
        v4 = 0;
        do {
            if ((uint32_t)sub_144f42210(((struct s_144f42240_0 *)(*(uint64_u *)(*(uint64_u *)v1 + 3224) + 8)), *(uint32_u *)v2, 0) != 1) goto continue_b6;
            v5 = (void *)((fn_t)*(uint64_u *)v3)(a2, 0, a3, a1);
            if (v5 == NULL) goto continue_b6;
            a1->f0x10_64 = a1->f0x10_64 | ((uint64_t)0x80000000 << ((uint8_t)v4 & 0x3f));
            v6 = a1->f0x4_32;
            if (__builtin_expect(!!(v6 != a1->f0x0_32), 0)) {
                v7 = v6;
                v8 = (void *)a1->f0x8_64;
            } else {
                v9 = (v6 < 2 ? 1 : v6 >> 1) + v6;
                v8 = (void *)sub_144d9c140(8, (uint64_t)v9 << 3);
                v10 = a1->f0x4_32;
                if (v10 != 0) {
                    v11 = (void *)a1->f0x8_64;
                    if (__builtin_expect(!!(v10 != 1), 0)) {
                        if (v10 != 2) {
                            memcpy(v8, v11, (uint64_t)v10 << 3);
                        } else {
                            *(uint128_u *)v8 = *(uint128_u *)v11;
                        }
                    } else {
                        *(uint64_u *)v8 = *(uint64_u *)v11;
                    }
                }
                v12 = a1->f0x8_64;
                if (v12 != 0) {
                    sub_144d9c130(v12);
                }
                a1->f0x8_64 = (uint64_t)v8;
                a1->f0x0_32 = v9;
                v7 = a1->f0x4_32;
            }
            a1->f0x4_32 = v7 + 1;
            *(ptr_u *)(((char *)(v8)) + ((uint64_t)(uint32_t)v7 << 3)) = v5;
            if (v4 < 5) {
                v13 = 0;
            } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 1))(v5)   == 0) {
                v13 = 0;
            } else {
                v13 = (uint64_t)1 << ((a1->f0x4_8 - 1) & 0x3f);
            }
            a1->f0x10_64 = ((v13 << 22) & 0x7fc00000) | a1->f0x10_64 | 0x8000000000000000;
        continue_b6:
            v2 = ((char *)(v2)) + 4;
            v3 = ((char *)(v3)) + 8;
            v4 = v4 + 1;
        } while (v4 != 24);
    } else {
        v14 = (struct s_144f41e90_32 *)sub_144e91330(a3);
        if (__builtin_expect(!!(v14 == NULL), 0)) {
            return;
        }
        v15 = (struct s_144f41e90_33 *)v14->f0x10_64;
        v16 = 0;
        do {
            v17 = v15->f0x18_16;
            if (v17 == 0) goto continue_b28;
            v18 = *(uint32_u *)(g_146514bc0 + (v16 << 2));
            v19 = (void *)v15->f0x10_64;
            v20 = 0;
            for (;;) {
                if ((uint32_t)sub_144f42210(((struct s_144f42240_0 *)(*(uint64_u *)(*(uint64_u *)*(uint64_u *)(((char *)(v19)) + (v20 << 3)) + 3224) + 8)), v18, 0) == 1) break;
                v20 = v20 + 1;
                if (v17 == v20) goto continue_b28;
            }
            v21 = (struct class_1465005b0 *)((fn_t)*(uint64_u *)(g_146500a90 + (v16 << 3)))(a2, v14, a3, a1);
            if (v21 == NULL) goto continue_b28;
            a1->f0x10_64 = a1->f0x10_64 | ((uint64_t)0x80000000 << ((uint8_t)v16 & 0x3f));
            v22 = a1->f0x4_32;
            if (v22 != a1->f0x0_32) {
                v23 = v22;
                v24 = (void *)a1->f0x8_64;
            } else {
                v25 = (v22 < 2 ? 1 : v22 >> 1) + v22;
                v24 = (void *)sub_144d9c140(8, (uint64_t)v25 << 3);
                v26 = a1->f0x4_32;
                if (v26 != 0) {
                    v27 = (void *)a1->f0x8_64;
                    if (__builtin_expect(!!(v26 != 1), 0)) {
                        if (v26 != 2) {
                            memcpy(v24, v27, (uint64_t)v26 << 3);
                        } else {
                            *(uint128_u *)v24 = *(uint128_u *)v27;
                        }
                    } else {
                        *(uint64_u *)v24 = *(uint64_u *)v27;
                    }
                }
                v28 = a1->f0x8_64;
                if (v28 != 0) {
                    sub_144d9c130(v28);
                }
                a1->f0x8_64 = (uint64_t)v24;
                a1->f0x0_32 = v25;
                v23 = a1->f0x4_32;
            }
            a1->f0x4_32 = v23 + 1;
            *(ptr_u *)(((char *)(v24)) + ((uint64_t)(uint32_t)v23 << 3)) = v21;
            if (v16 < 5) {
                v29 = 0;
                a1->f0x10_64 = ((v29 << 22) & 0x7fc00000) | a1->f0x10_64 | 0x8000000000000000;
            } else {
                v30 = (uint64_t)v21->vt->vf1;
                if (__builtin_expect(!!(v30 != (uint64_t)class_1465005b0__vf1), 0)) {
                    if (__builtin_expect(!!(v30 == (uint64_t)class_146500630__vf1), 0)) {
                        if (v21->f0x28_32 == 0) {
                            v31 = 0;
                            a1->f0x10_64 = ((v31 << 22) & 0x7fc00000) | a1->f0x10_64 | 0x8000000000000000;
                            goto continue_b28;
                        }
                        v32 = 1;
                    } else if (v30 == (uint64_t)sub_1456e7ce0) {
                        v32 = 1;
                    } else {
                        v32 = ((fn_t)v30)(v21);
                    }
                } else {
                    v32 = class_1465005b0__vf1(v21);
                }
                if ((uint8_t)v32 == 0) {
                    v33 = 0;
                    a1->f0x10_64 = ((v33 << 22) & 0x7fc00000) | a1->f0x10_64 | 0x8000000000000000;
                } else {
                    v34 = (uint64_t)1 << ((a1->f0x4_8 - 1) & 0x3f);
                    a1->f0x10_64 = ((v34 << 22) & 0x7fc00000) | a1->f0x10_64 | 0x8000000000000000;
                }
            }
        continue_b28:
            v16 = v16 + 1;
        } while (v16 != 24);
    }
    return;
}

int32_t sub_144f42210(struct s_144f42240_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1;
    struct s_144f42210_32 *v2;

    v1 = a3;
    v2 = (struct s_144f42210_32 *)sub_144f42240(a1, a2);
    if (__builtin_expect(!!(v2 != NULL && (v2->f0x0_8 & 3) == 0), 0)) {
        v1 = v2->f0x4_32;
    }
    return v1;
}

void *sub_144f42240(struct s_144f42240_0 *a1, uint32_t a2)
{
    uint8_t v1;
    uint32_t v2;
    uint64_t v3, v4;
    void *v5;

    v1 = a1->f0x3_8;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return NULL;
    }
    v2 = a2 & 0x3fffffff;
    v3 = a1->f0xe_16 + (uint64_t)a1;
    v4 = 0;
    for (;;) {
        v5 = (void *)(v3 + (v4 << 3));
        if (v2 == *(uint32_u *)v5 >> 2) break;
        v4 = v4 + 1;
        if (v1 == v4) {
            return NULL;
        }
    }
    return v5;
}

uint64_t sub_144f42280(struct s_144f42280_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct class_1465005b0 *v1;

    if ((a1->f0x94_8 & 3) == 0) {
        v1 = (struct class_1465005b0 *)sub_144f97130(72);
        if (v1 != NULL) {
            ((struct class_1465005b0 *)(v1))->ctor(((struct class_1462e6510 *)(a1)), a4);
            return (uint64_t)v1;
        }
    }
    return 0;
}

int32_t class_1465005b0__vf1(struct class_1465005b0 *self)
{
    uint64_t rsi;
    uint8_t v1;
    uint32_t v2, v3;

    v1 = self->f0x40_8;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((v1 & 1) != 0) {
        return v2;
    }
    v3 = self->f0x24_32;
    if ((uint8_t)sub_144db68c0(v3) == 0 || (v1 & 0x10) != 0) {
        v2 = as_f32((uint32_t)sub_1451fc9b0(v3)) != 0.0f;
    }
    return v2;
}

struct class_1465005b0 *class_1465005b0::ctor(struct class_1462e6510 *a2, uint64_t a3)
{
    ((struct class_1465004b0 *)((struct class_1465004b0 *)this))->ctor(9, a3, 0);
    this->vt = ((struct class_1465005b0_vtbl *)((void *)&g_1465005b0));
    *(uint64_u *)(((char *)((void *)this)) + 32) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 40) = 0xffff0000ffffff00;
    *(uint128_u *)(((char *)((void *)this)) + 48) = 0;
    this->f0x40_8 = this->f0x40_8 & 0xe4;
    if (__builtin_expect(!!(((void * (*)(FD_ANYARGS))sub_144f42390)(a2, 9)   != 0), 0)) {
        this->f0x40_8 = this->f0x40_8 | 1;
    }
    sub_144f42480(this, ((struct s_1400016d0_33 *)(a2)));
    return this;
}

void *sub_144f42390(struct s_144f42390_0 *a1)
{
    uint64_t v1, v2;
    uint8_t v3;

    v1 = *(uint64_u *)(a1->f0x0_64 + 288);
    if (__builtin_expect(!!(v1 != (uint64_t)class_1462e6510__vf36), 0)) {
        if (v1 == (uint64_t)sub_140004810) {
            return NULL;
        }
        v2 = ((fn_t)v1)(a1, sub_140004810);
    } else {
        v2 = ((uint64_t)(((void * (*)(FD_ANYARGS))class_1462e6510__vf36)((struct class_1462e6510 *)a1, 96)));
    }
    if (v2 == 0) {
        return NULL;
    }
    v3 = *(uint8_t *)(v2 + *(uint8_t *)&g_14abc3ab0 + 192);
    if (v3 == 255) {
        return NULL;
    }
    return *(ptr_u *)(v2 + ((uint64_t)v3 << 3) + 16);
}

uint64_t sub_144f423f0(struct s_144f423f0_0 *a1, uint64_t a2, struct s_144f423f0_2 *a3, uint64_t a4)
{
    uint8_t v1;
    struct s_144f423f0_32 *v2;
    struct class_1465004f0 *v3;

    if (a2 == 0) {
        return 0;
    }
    if (a3 == NULL) {
        v1 = 0;
    } else {
        v1 = (a3->f0x60_64 != 0) & ((a3->f0x51_8 & 4) >> 2);
    }
    if (__builtin_expect(!!(a1->f0x30_8 == 2), 0)) {
        v2 = (struct s_144f423f0_32 *)sub_144e68150(a1->f0x9c_32);
        if (v2 != NULL) {
            if (v1 != 0 || (v2->f0x4e9_8 & 4) != 0) goto L_144f4244d;
            return 0;
        }
    }
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return 0;
    }
L_144f4244d:
    v3 = (struct class_1465004f0 *)sub_144f97130(128);
    if (v3 != NULL) {
        ((struct class_1465004f0 *)(v3))->ctor(a4);
        return (uint64_t)v3;
    }
    return 0;
}

void sub_144f42480(struct class_1465005b0 *a1, struct s_144f42480_1 *a2)
{
    uint128_t xmm0;
    uint128_t local_48;
    uint128_t local_38;

    sub_144f425f0(((struct s_14003aff0_32 *)(a1)), insert128(xmm0, as_u32((float)(int32_t)(uint32_t)a2->f0xba_8 * 0.003921569f), 0, 32));
    sub_144f42640(((struct s_14003aff0_32 *)(a1)), insert128(__clobbered_xmm2, as_u32((float)(int32_t)(uint32_t)a2->f0xbb_8 * 0.003921569f), 0, 32));
    local_38 = 0;
    sub_144f42570(((struct s_140052c00_37 *)(a1)), ((struct s_1418bb130_34 *)(&local_38)));
    local_48 = 0;
    sub_144f425a0(((struct s_14003aff0_32 *)(a1)), &local_48);
    sub_144f42690(a1, 0.0);
    sub_144f42530(a1);
    sub_144f426e0(a1, a2, 0.0);
    sub_144f42550(a1, 0.0f); return;
}

void sub_144f42530(struct class_1465005b0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x2c_32;
    if (__builtin_expect(!!(v1 < 0xffff0000), 0)) {
        a1->f0x2c_32 = v1 | 0xffff0000;
        sub_1450b6bd0(((struct class_1465006b0 *)(a1))); return;
    }
    return;
}

__regs_t sub_144f42550(struct class_1465005b0 *a1, float a2)
{
    uint64_t rax;
    float v1;
    bool v2;

    v1 = a1->f0x34_f32;
    v2 = f32_unordered(v1, a2);
    if (f32_lessgreater(v1, a2) || v2) {
        a1->f0x34_f32 = a2;
        return __tailcall(sub_1450b6bd0(((struct class_1465006b0 *)(a1))));
    }
    return __regs(  rax,   (uint128_t)as_u32(v1));
}

void sub_144f42570(struct s_144f42570_0 *a1, struct s_144f42740_0 *a2)
{
    uint32_t v1;

    v1 = (uint32_t)sub_144f42740(a2);
    if (a1->f0x30_32 != v1) {
        a1->f0x30_32 = v1;
        sub_1450b6bd0(((struct class_1465006b0 *)(a1))); return;
    }
    return;
}

void sub_144f425a0(struct s_144f425a0_0 *a1, void *a2)
{
    int64_t v1;
    uint32_t v2, v3;
    uint128_t local_18;

    local_18 = *(uint64_u *)a2;
    v1 = sub_144f42740(((struct s_1418bb130_34 *)(&local_18)));
    v2 = a1->f0x20_32;
    v3 = (v2 & 0xffff0000) | (uint32_t)v1;
    if (v2 != v3) {
        a1->f0x20_32 = v3;
        sub_1450b6bd0(((struct class_1465006b0 *)(a1))); return;
    }
    return;
}

void sub_144f425f0(struct s_144f425f0_0 *a1, uint128_t a2)
{
    uint32_t v1, v2;

    v1 = a1->f0x20_32;
    v2 = (v1 & 0xffffff) | (f32_to_i32_trunc(as_f32((uint32_t)(~insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a2)) * 255.0f), 0, 32)))) << 24);
    if (__builtin_expect(!!(v1 == v2), 0)) {
        return;
    }
    a1->f0x20_32 = v2;
    sub_1450b6bd0(((struct class_1465006b0 *)(a1))); return;
}

void sub_144f42640(struct s_144f42640_0 *a1, uint128_t a2)
{
    uint32_t v1, v2;

    v1 = a1->f0x20_32;
    v2 = (v1 & 0xff00ffff) | ((uint32_t)(uint8_t)f32_to_i32_trunc(as_f32((uint32_t)(~insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a2)) * 255.0f), 0, 32)))) << 16);
    if (__builtin_expect(!!(v1 == v2), 0)) {
        return;
    }
    a1->f0x20_32 = v2;
    sub_1450b6bd0(((struct class_1465006b0 *)(a1))); return;
}

void sub_144f42690(struct s_144f42690_0 *a1, uint128_t a2)
{
    uint32_t v1, v2;

    v1 = a1->f0x24_32;
    v2 = (v1 & 0xff00ffff) | ((uint32_t)(uint8_t)f32_to_i32_trunc(as_f32((uint32_t)(~insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a2)) * 255.0f), 0, 32)))) << 16);
    if (v1 != v2) {
        a1->f0x24_32 = v2;
        sub_1450b6bd0(((struct class_1465006b0 *)(a1))); return;
    }
    return;
}

void sub_144f426e0(struct s_144f426e0_0 *a1, struct s_1400b8fb0_1 *a2, uint128_t a3)
{
    uint32_t v1, v2;

    v1 = a1->f0x24_32;
    v2 = (v1 & 0xffffff) | (f32_to_i32_trunc(as_f32((uint32_t)(~insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a3)) * 255.0f), 0, 32)))) << 24);
    if (v1 != v2) {
        a1->f0x24_32 = v2;
        sub_1400b8fb0(((struct s_1400b8fb0_0 *)(a1)), a2);
        sub_1450b6bd0(((struct class_1465006b0 *)(a1))); return;
    }
    return;
}

int32_t sub_144f42740(struct s_144f42740_0 *a1)
{
    float v1, v2, v3;
    uint128_t v4, v5;

    v1 = a1->f0x0_f32;
    v2 = v1 * 255.0f;
    if (__builtin_expect(!!(v1 > 1.0f || 0.0f > v1), 0)) {
        v2 = as_f32(-(int32_t)!(v1 < 0.0f) & (uint32_t)v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)!(1.0f < v1), 0, 32), (uint128_t)as_u32(v2), u128(0x437f0000437f0000, 0x437f0000437f0000)));
    }
    v3 = a1->f0x4_f32;
    v4 = a1->f0x8_64;
    v5 = v_shlv32x4(v_ftosi_rtz32x4(v_fcmp_uge32x4(v4, 0) & v_fmul32x4(v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v4), u128(0x437f0000437f0000, 0x437f0000437f0000))) & 0xff000000ff, 0x1800000010);
    return (uint32_t)(v5 >> 32) | ((uint32_t)v5 | (((f32_to_i32_trunc(as_f32((uint32_t)~(int32_t)-(int32_t)(v3 < 0.0f) & as_u32(f32_min_x86(1.0f, v3) * 255.0f))) & 0xff) << 8) | (f32_to_i32_trunc(v2) & 0xff)));
}

uint64_t sub_144f42830(struct s_144f42960_1 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1, v2, v6, v8, v9, v12, v14, v15, v16, v19;
    uint64_t v3, v5, v17;
    void *v4, *v10, *v13;
    uint128_t v7, v11;
    struct class_146500c10 *v18;

    v1 = *(uint32_u *)&g_148fc31c0;
    if (v1 == 0) {
        return 0;
    }
    v2 = v1 - 1;
    v3 = ((a3 >> 33) ^ a3) * 0xff51afd7ed558ccd;
    v4 = *(ptr_u *)&g_148fc31c8;
    v5 = ((v3 >> 33) ^ v3) * 0xc4ceb9fe1a85ec53;
    v6 = (v5 >> 33) ^ v5;
    v7 = (uint8_t)v6 & 0x7f;
    v8 = v6 >> 7;
    for (;;) {
        v9 = v8 & v2;
        v10 = ((char *)(v4)) + (uint64_t)v9 * 272;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = ((char *)(v10)) + 16;
            v14 = (uint16_t)v12;
            do {
                v15 = ctz32(v14);
                if (*(uint64_u *)(((char *)(v13)) + (v15 << 4)) != a3) goto continue_144f42934;
                v16 = (v9 << 4) | v15;
                if (v16 == -1) {
                    return 0;
                }
                v17 = *(uint64_u *)(((char *)(v4)) + (uint64_t)(v16 >> 4) * 272 + ((v15 & 0xf) << 4) + 24);
                v18 = (struct class_146500c10 *)sub_144f97130(56);
                if (v18 == NULL) {
                    return 0;
                }
                ((struct class_146500c10 *)(v18))->ctor(a1, v17, a4);
                return (uint64_t)v18;
            continue_144f42934:
                v19 = (v14 - 1) & v14;
                v14 = v19;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) {
            return 0;
        }
        v8 = v9 + 1;
    }
}

struct class_146500c10 *class_146500c10::ctor(struct s_140231120_104 *a2, uint64_t a3, uint64_t a4)
{
    ((struct class_1465004b0 *)((struct class_1465004b0 *)this))->ctor(0, a4, 0);
    this->vt = ((struct class_146500c10_vtbl *)((void *)&g_146500c10));
    this->f0x20_64 = 0xbf800000;
    this->f0x28_64 = a3;
    sub_144f429f0(this, a2->f0xb4_32);
    return this;
}

struct class_1465004b0 *class_1465004b0::ctor(uint32_t a2, uint64_t a3, uint8_t a4)
{
    this->vt = ((struct class_1465004b0_vtbl *)((void *)&g_1465004b0));
    this->f0x8_64 = a3;
    this->f0x10_32 = a2;
    this->f0x14_32 = 0xffffffff;
    this->f0x18_8 = (this->f0x18_8 & 0xfc) | a4 | 2;
    return this;
}

uint64_t sub_144f429f0(struct s_144f429f0_0 *a1, uint32_t a2)
{
    uint128_t v1;
    int64_t v2;
    float v3;

    v1 = ((float (*)(FD_ANYARGS))sub_144f42a40)(a1->f0x28_64, (uint8_t)(a2 >> 24) & 0x7f,   &v2);
    v3 = a1->f0x20_f32;
    a1->f0x30_32 = v1;
    if (f32_lessgreater(v3, as_f32((uint32_t)v1)) || f32_unordered(v3, as_f32((uint32_t)v1))) {
        a1->f0x20_32 = v1;
        return sub_1450b6bd0(((struct class_1465006b0 *)(a1)));
    }
    return v2;
}

float sub_144f42a40(struct s_144f42a40_0 *a1, uint8_t a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;
    float v4;
    uint8_t v5;

    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x8_64;
        v3 = 0;
        v4 = 0.0f;
        for (;;) {
            v5 = *(uint8_t *)(((char *)(v2)) + (v3 << 2) + 1);
            v3 = v3 + 1;
            v4 = f32_max_x86((float)(int32_t)(v5 > a2 ? (uint32_t)a2 : (v5 == 0 ? 0 : (uint32_t)(uint8_t)(v5 - 1))), v4);
            if (v1 == v3) {
                return v4;
            }
        }
    }
    return 0.0f;
}

void *sub_144f42a90(struct s_144f42a90_0 *a1, struct s_144f42a90_1 *a2)
{
    void *v1, *v2, *v3, *v4, *v13;
    struct s_144f42a90_36 *v5;
    uint64_t v6, v7, v8, v9, v12, v18;
    bool v10, v17;
    uint32_t v11, v14, v19;
    struct s_144f42a90_32 *v15;
    struct s_144f42a90_35 *v16;

    v1 = (void *)a1->f0x20_64;
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (void *)sub_144f40cd0(a1);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        return v2;
    }
    v3 = ((char *)(v1)) + 16;
    if (__builtin_expect(!!(sub_144e8f430(v3, *(uint32_u *)&g_14999ee14) != 0), 0)) {
        a1->f0x35_8 = a1->f0x35_8 | 1;
        sub_1400b9180(a1->f0xa4_32, 1, 1);
        return ((void *)(sub_1400b96f0(a1, ((struct class_1462e79e0 *)(a2)))));
    }
    v4 = (void *)sub_144e3bfa0(a1);
    if (sub_144e8f430(v4, *(uint32_u *)&g_148fe0fd4) == 0) {
        if (sub_144e8f430(v3, *(uint32_u *)&g_14999f0e4) == 0) {
            if (__builtin_expect(!!((int8_t)a1->f0x101_8 < 0), 0)) {
                v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_1487703b0));
                v6 = v5->f0x20_64;
                for (;;) {
                    if ((uint32_t)v6 == 0x1fffe) break;
                    v7 = (uint64_t)(uint32_t)v6 << 2;
                    v8 = (*(uint32_u *)(v5->f0x28_64 + v7) & 0x1ffff) | (v6 & 0xffffffff00000000);
                    v9 = atomic_cas64((uint64_t)&v5->f0x20_64, v6, v8);
                    v10 = v6 == v9;
                    if (v6 == v9) {
                        v11 = atomic_add32((uint64_t)&v5->f0x10_32, 1);
                        v12 = v5->f0x28_64 + v7;
                        *(uint32_u *)v12 = *(uint32_u *)v12 | v5->f0x30_32;
                        v13 = (void *)v5->f0x0_64;
                        if (v13 == NULL) break;
                        v2 = ((char *)(v13)) + v5->f0x8_32 * (uint32_t)v6;
                        if (v5->f0x18_64 != 0) {
                            sub_14004c030(v5, v2);
                        }
                        ((struct class_14646eb40 *)((struct class_14646eb40 *)v2))->ctor(a1, ((struct class_1462e79e0 *)(a2)));
                        return v2;
                    }
                    v6 = v10 ? v6 : v9;
                }
                __trap("bp");
            }
            if ((uint8_t)sub_144eeb4c0(((struct class_1462e6510 *)(a1))) != 0) {
                if (__builtin_expect(!!(sub_144e8f430(v4, *(uint32_u *)&g_14aae388c) == 0), 1)) {
                    if (__builtin_expect(!!((uint8_t)sub_144f42e00(a1) == 0), 1)) {
                        return sub_1400b5b60(a1, ((struct class_1462e79e0 *)(a2)));
                    }
                }
            }
            if ((*(uint8_t *)(((char *)(v1)) + 155) & 0x10) != 0) {
                return ((void *)(sub_1456a4f10(a1, ((struct class_1462e79e0 *)(a2)))));
            }
            if (a1->f0xc0_16 == 15) {
                return ((void *)(sub_1400b6700(a1, ((struct class_1462e79e0 *)(a2)))));
            }
            if ((*(uint8_t *)(((char *)(v1)) + 153) & 7) == 4) {
                return ((void *)(sub_1400b8e00(a1, ((struct class_1462e79e0 *)(a2)))));
            }
            v14 = a1->f0x9c_32;
            if ((a1->f0xb0_8 & 0x10) != 0) {
                if ((uint8_t)sub_144fc9b60(v14) != 0) {
                    return ((void *)(sub_1400ba8f0(a1, ((struct class_1462e79e0 *)(a2)))));
                }
                return ((void *)(sub_1400b5ec0(a1, ((struct class_1462e79e0 *)(a2)))));
            }
            v15 = (struct s_144f42a90_32 *)sub_1453c0100(v14);
            if (v15 == NULL) {
                if (a2->f0x18_64 == 0) {
                    return ((void *)(sub_1400b9000(a1, ((struct class_1462e79e0 *)(a2)))));
                }
                return ((void *)(sub_1400b8240(a1, ((struct class_1462e79e0 *)(a2)))));
            }
            if (v15->f0x18_64 == 0) {
                return NULL;
            }
            v16 = ((struct s_1400535c0_34 *)(*(ptr_u *)(*(uint64_u *)(((char *)(sub_1453c0100(v14))) + 24) + 592)));
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v16, 1))(v16)   == 1) {
                return ((void *)(sub_1400ba6c0(a1, v16, ((struct class_1462e79e0 *)(a2)))));
            }
            return ((void *)(sub_1400b8d70(a1, ((struct s_140014c20_0 *)(v16)), ((struct class_1462e79e0 *)(a2)))));
        }
    }
    v17 = ((uint8_t)a1->f0xb0_32 & 0x10) == 0;
    if (v17) {
        v2 = (void *)sub_1435a6490(a1, ((struct class_1462e79e0 *)(a2)));
    } else {
        v2 = (void *)sub_1456a4cf0(a1, ((struct class_1462e79e0 *)(a2)));
    }
    v18 = sub_144e8f430(v4, *(uint32_u *)&g_148fe0fd4);
    if (v18 == 0) {
        v18 = sub_144e8f430(v3, *(uint32_u *)&g_14999f0e4);
        if (__builtin_expect(!!(v18 == 0), 1)) {
            return v2;
        }
    }
    sub_1400bad30(((struct s_1400bad30_0 *)(v18 - 96)));
    v19 = *(uint32_u *)(v18 - 88);
    if (v19 == 0) {
        return v2;
    }
    if (v17) {
        sub_1435a6510(((struct s_140f56460_33 *)(v2)), v19);
        return v2;
    }
    sub_1400b9170(((struct s_1400b9170_0 *)(v2)), v19);
    return v2;
}

int8_t sub_144f42e00(struct s_144f42e00_0 *a1)
{
    struct s_144f42e00_32 *v1;
    void *v2;
    uint64_t v3;

    v1 = (struct s_144f42e00_32 *)a1->f0x80_64;
    if (v1 != NULL) {
        if ((v1->f0x94_8 & 1) != 0 && a1->f0x92_16 != 0xffff) {
            v2 = (void *)sub_144e3bfa0(v1);
            v3 = sub_144e8f430(v2, *(uint32_u *)&g_14999af8c);
            a1 = (struct s_144f42e00_0 *)((v3 & 0xffffffffffffff00) | (uint8_t)(v3 != 0));
            return (uint8_t)(uint64_t)a1 & 1;
        }
    }
    return (uint8_t)(uint64_t)a1 & 0;
}

uint64_t class_14646d060__vf1(struct class_14646d060 *self, struct class_1462e68f0 *a2)
{
    uint32_t v1, v2, v6, v7, v9, v10, v11, v12, v15, v16, v18, v19, v22, v24, v25, v26, v27, v28, v30,
        v31, v32, v33, v34, v35, v36, v37, v38, v41, v42, v44, v45, v48, v50, v51, v52, v53, v54, v56,
        v57, v58, v59, v60, v61, v62, v63, v64;
    uint64_t v3, v29, v39, v55, v65;
    uint8_t v4, v13;
    struct s_144f42e50_32 *v5;
    struct s_144f42e50_33 *v8;
    uint128_t v14, v21, v47;
    void *v17, *v20, *v23, *v43, *v46, *v49;
    struct s_144f42e50_34 *v40;

    if ((int8_t)self->f0x2d_8 < 0) {
        self->f0x33d_8 = self->f0x33d_8 | 2;
    }
    v1 = atomic_add32((uint64_t)&self->f0x348_32, 1);
    v2 = a2->f0x30_32;
    if (__builtin_expect(!!(!(((uint32_t)28 >> (v2 & 0x1f)) & 1)), 1)) {
        v3 = v2;
        self->f0x2cc_8 = 0;
        return v3;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14876fc28)));
    v4 = a2->f0x30_8;
    v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3))));
    v6 = (uint32_t)(((uint64_t)a2 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
    v7 = (((uint32_t)v4 & 0x1f) << 17) | v6 | ((*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) << 5) & 0xffc00000);
    v8 = (struct s_144f42e50_33 *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(80, __noarg);
    if (v8 != NULL) {
        v8->f0x40_32 = 0;
    }
    v9 = ((v7 >> 16) ^ v7) * 0x85ebca6b;
    v10 = ((v9 >> 13) ^ v9) * 0xc2b2ae35;
    v11 = (v10 >> 16) ^ v10;
    v12 = v11 >> 7;
    v13 = (uint8_t)v11 & 0x7f;
    v14 = v_shuffle8x16((uint128_t)v13, (uint128_t)v13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    for (;;) {
        v15 = *(uint32_u *)&g_14876fc58;
        if (v15 == 0) {
            v16 = 0;
        } else {
            v17 = *(ptr_u *)&g_14876fc60;
            v18 = v15 - 1;
            v19 = v12 & v18;
            for (;;) {
                v20 = ((char *)(v17)) + (uint64_t)v19 * 272;
                v21 = *(uint128_t *)v20;
                v22 = movemask8x16(v_eq8x16(v21, v14));
                if (v22 != 0) {
                    v23 = ((char *)(v20)) + 16;
                    v24 = (uint16_t)v22;
                    for (;;) {
                        v25 = ctz32(v24);
                        if (*(uint32_u *)(((char *)(v23)) + (v25 << 4)) == v7) {
                            v26 = v15 << 4;
                            v27 = v25 | (v19 << 4);
                            if (v27 == v26) goto break_b16;
                            v28 = v26 - 1;
                            v29 = v27;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v17)) + (uint64_t)((uint32_t)v29 >> 4) * 272 + ((uint32_t)v29 & 0xf)))) goto break_b16;
                                if (v28 == (uint32_t)v29) goto break_b16;
                                v29 = (uint32_t)(v29 + 1);
                            }
                        }
                        v30 = (v24 - 1) & v24;
                        if (v30 == 0) break;
                        v24 = v30;
                    }
                }
                v31 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
                if (v31 != 0) break;
                v19 = (v19 + 1) & v18;
            }
            v32 = *(uint32_u *)&g_14876fc5c;
            if (v32 != v15 * 1392 / 100) {
                v33 = ctz32(v31);
                v34 = v15 << 4;
                v35 = (v19 << 4) | v33;
                *(uint8_t *)(((char *)(v20)) + v33) = v13;
                *(uint32_u *)&g_14876fc5c = v32 + 1;
                if (v35 == v34) {
                    v36 = v34;
                } else {
                    v37 = v35;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v17)) + (uint64_t)(v37 >> 4) * 272 + (v37 & 0xf)))) {
                            v36 = v37;
                            goto L_b15;
                        }
                        v38 = v37 + 1;
                        v37 = v38;
                    } while (v34 != v37);
                    v36 = v34;
                }
            L_b15:
                v39 = ((v36 & 0xf) << 4) + ((uint64_t)v17 + (uint64_t)(v36 >> 4) * 272);
                *(uint32_u *)(v39 + 16) = v7;
                *(ptr_u *)(v39 + 24) = v8;
                break;
            }
            v16 = v32;
        }
        sub_1400bade0(v16 << 1);
    }
break_b16:
    if ((self->f0x33d_8 & 4) == 0) {
        v3 = ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14876fc28)))));
    } else {
        v40 = (struct s_144f42e50_34 *)sub_144f97130(40);
        if (v40 != NULL) {
            *(v256_u *)v40 = v256(0xffffffff00000000, 0x0, 0xffffffff00000000, 0x0);
            v40->f0x20_32 = 0;
            v40->f0x24_16 = 0;
        }
        for (;;) {
            v41 = *(uint32_u *)&g_14876fc68;
            if (v41 == 0) {
                v42 = 0;
            } else {
                v43 = *(ptr_u *)&g_14876fc70;
                v44 = v41 - 1;
                v45 = v12 & v44;
                for (;;) {
                    v46 = ((char *)(v43)) + (uint64_t)v45 * 272;
                    v47 = *(uint128_t *)v46;
                    v48 = movemask8x16(v_eq8x16(v47, v14));
                    if (v48 != 0) {
                        v49 = ((char *)(v46)) + 16;
                        v50 = (uint16_t)v48;
                        for (;;) {
                            v51 = ctz32(v50);
                            if (*(uint32_u *)(((char *)(v49)) + (v51 << 4)) == v7) {
                                v52 = v41 << 4;
                                v53 = v51 | (v45 << 4);
                                if (__builtin_expect(!!(v53 == v52), 1)) {
                                    v3 = ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14876fc28)))));
                                    self->f0x2cc_8 = 0;
                                    return v3;
                                }
                                v54 = v52 - 1;
                                v55 = v53;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v43)) + (uint64_t)((uint32_t)v55 >> 4) * 272 + ((uint32_t)v55 & 0xf)))) {
                                        v3 = ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14876fc28)))));
                                        self->f0x2cc_8 = 0;
                                        return v3;
                                    }
                                    if (v54 != (uint32_t)v55) {
                                        v55 = (uint32_t)(v55 + 1);
                                    } else {
                                        break;
                                    }
                                }
                                v3 = ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14876fc28)))));
                                self->f0x2cc_8 = 0;
                                return v3;
                            }
                            v56 = (v50 - 1) & v50;
                            if (v56 == 0) break;
                            v50 = v56;
                        }
                    }
                    v57 = movemask8x16(v_select8x16(v47, v_neg8x16(v47), v47) & v_ne8x16(v47, 0));
                    if (v57 != 0) break;
                    v45 = (v45 + 1) & v44;
                }
                v58 = *(uint32_u *)&g_14876fc6c;
                if (v58 != v41 * 1392 / 100) {
                    v59 = ctz32(v57);
                    v60 = v41 << 4;
                    v61 = (v45 << 4) | v59;
                    *(uint8_t *)(((char *)(v46)) + v59) = v13;
                    *(uint32_u *)&g_14876fc6c = v58 + 1;
                    if (v61 == v60) {
                        v62 = v60;
                    } else {
                        v63 = v61;
                        do {
                            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)(((char *)(v43)) + (uint64_t)(v63 >> 4) * 272 + (v63 & 0xf)))), 0)) {
                                v62 = v63;
                                goto L_b28;
                            }
                            v64 = v63 + 1;
                            v63 = v64;
                        } while (v60 != v63);
                        v62 = v60;
                    }
                L_b28:
                    v65 = ((v62 & 0xf) << 4) + ((uint64_t)v43 + (uint64_t)(v62 >> 4) * 272);
                    *(uint32_u *)(v65 + 16) = v7;
                    *(ptr_u *)(v65 + 24) = v40;
                    v3 = ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14876fc28)))));
                    break;
                }
                v42 = v58;
            }
            sub_1400bafa0(v42 << 1);
        }
    }
    self->f0x2cc_8 = 0;
    return v3;
}
