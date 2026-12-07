#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ef620.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003c10.h"
#include "americas/src/sub_story/game/peds/peds_140003c80.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/physics/physics_140062b90.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140073530.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/renderer/renderer_1401ef950.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_14021d1d0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/network/network_140269d30.h"
#include "americas/src/sub_story/game/peds/peds_1402d6a30.h"
#include "americas/src/sub_story/game/peds/peds_1402e3f20.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/renderer/renderer_1403495d0.h"
#include "americas/src/sub_story/game/network/network_1403766b0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/task/ai_1403b4dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d21f0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/task/ai_140629aa0.h"
#include "americas/src/sub_story/game/audio/audio_1406333a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406492d0.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/renderer/renderer_14067b160.h"
#include "americas/src/sub_story/game/camera/camera_140747410.h"
#include "americas/src/sub_story/game/camera/camera_140747520.h"
#include "americas/src/sub_story/game/camera/camera_1407478c0.h"
#include "americas/src/sub_story/game/camera/camera_140747c20.h"
#include "americas/src/sub_story/game/camera/camera_1407482e0.h"
#include "americas/src/sub_story/game/system/system_140810f10.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/audio/audio_140a326b0.h"
#include "americas/src/sub_story/game/physics/physics_140c7e870.h"
#include "americas/src/sub_story/game/network/network_140d37ba0.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/task/ai_140e52d10.h"
#include "americas/src/sub_story/game/camera/camera_140e9d5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f7b2b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141061200.h"
#include "americas/src/sub_story/game/audio/audio_141061cb0.h"
#include "americas/src/sub_story/game/audio/audio_1411ae720.h"
#include "americas/src/sub_story/game/renderer/renderer_141392060.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f27e0.h"
#include "americas/src/sub_story/game/network/network_1417f1b50.h"
#include "americas/src/sub_story/game/renderer/renderer_1417fbb90.h"
#include "americas/src/sub_story/game/network/network_1417fbc60.h"
#include "americas/src/sub_story/game/renderer/renderer_1418efd60.h"
#include "americas/src/sub_story/game/peds/peds_141935200.h"
#include "americas/src/sub_story/game/renderer/renderer_142137b90.h"
#include "americas/src/sub_story/game/renderer/renderer_1427504f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1430daa60.h"
#include "americas/src/sub_story/game/renderer/renderer_14315b960.h"
#include "americas/src/sub_story/game/physics/physics_1448909c0.h"
#include "americas/src/sub_story/game/physics/physics_144892980.h"
#include "americas/src/sub_story/game/task/ai_144a37000.h"
#include "americas/src/sub_story/game/camera/camera_144a4ffc0.h"
#include "americas/src/sub_story/game/camera/camera_144a500c0.h"
#include "americas/src/sub_story/game/camera/camera_144a500f0.h"
#include "americas/src/sub_story/game/camera/camera_144a50210.h"
#include "americas/src/sub_story/game/camera/camera_144a50330.h"
#include "americas/src/sub_story/game/audio/audio_144c4a480.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/peds/peds_144eb7520.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_144fdafd0.h"
#include "americas/src/sub_story/game/peds/peds_144fde700.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/audio/audio_145103520.h"
#include "americas/src/sub_story/game/audio/audio_1451a42b0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/system/system_1452290f0.h"
#include "americas/src/sub_story/game/frontend/frontend_145229410.h"
#include "americas/src/sub_story/game/physics/physics_14525fbb0.h"
#include "americas/src/sub_story/game/peds/peds_14526ac00.h"
#include "americas/src/sub_story/game/renderer/renderer_14528eee0.h"
#include "americas/src/sub_story/game/network/network_1452cb110.h"
#include "americas/src/sub_story/game/network/network_1452cb800.h"
#include "americas/src/sub_story/game/peds/peds_1452f06f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452feab0.h"
#include "americas/src/sub_story/game/control/control_1453587f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145359720.h"
#include "americas/src/sub_story/game/renderer/renderer_1453597b0.h"
#include "americas/src/sub_story/game/peds/peds_1453b2ce0.h"
#include "americas/src/sub_story/game/script/script_1453d5d80.h"
#include "americas/src/sub_story/game/physics/physics_1453ed290.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d6430.h"
#include "americas/src/sub_story/game/renderer/renderer_1454f86a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145759fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14575a010.h"

void class_146705a30::sub_1413ef620(struct s_14023cbc0_0 *a2, struct s_1400016d0_33 *a3, uint128_t a4, uint32_t a5, uint32_t a6, uint8_t a7)
{
    struct s_1413ef620_32 *v1, *v35;
    uint64_t v2, v4, v7, v8, v9, v12, v17, v25, v30, v32, v33, v39, v41, v49, v50, v56, v58;
    void *v3, *v11;
    struct s_1413ef620_33 *v5;
    struct s_1413ef620_34 *v6;
    struct s_1413ef620_35 *v10, *v13;
    uint8_t v14, v38, v51, v52;
    uint32_t v15, v16, v18, v40, v44, v45;
    float v19, v20, v21, v22;
    struct s_1413ef620_36 *v23;
    struct class_1466cb1e0 *v24;
    struct s_1413ef620_37 *v26;
    struct s_1403805c0_0 *v27;
    struct s_1413ef620_38 *v28;
    struct s_1413ef620_39 *v29;
    struct s_145227d20_0 *v31;
    struct s_1413ef620_40 *v34;
    uint128_t v36, v37, v57;
    struct s_1413ef620_43 *v42;
    struct s_1452290f0_2 *v43, *v46, *v47;
    struct s_1413ef620_41 *v48;
    struct s_1413ef620_42 *v53;
    struct s_1413ef620_44 *v54;
    struct s_144893080_0 *v55;
    uint8_t local_110[16];
    uint8_t local_100[8];
    uint8_t local_f8[8];
    uint8_t local_f0[8];
    uint8_t local_e8[16];
    uint64_t local_d8;
    uint32_t local_cc;
    uint8_t local_c8[79];

    v1 = (struct s_1413ef620_32 *)this->f0x8_64;
    v2 = v1->f0x80_64;
    *(uint64_u *)local_110 = v2;
    *(uint64_u *)local_e8 = v1->f0x90_64;
    *(uint64_u *)local_f8 = v1->f0x98_64;
    v3 = ((char *)((void *)this)) + 80;
    v4 = v1->f0xa0_64;
    *(ptr_u *)&local_110[8] = v3;
    *(uint64_u *)local_100 = v4;
    sub_145227d00(((struct s_1403805c0_0 *)(v3)), local_c8);
    v5 = ((struct s_1413ef620_33 *)(*(ptr_u *)local_c8));
    *(ptr_u *)&local_e8[8] = v5;
    if (v5 != NULL) {
        v6 = (struct s_1413ef620_34 *)v5->f0x128_64;
        if (__builtin_expect(!!((uint8_t)sub_145227d20(((struct s_140210970_34 *)(v6))) != 0), 0)) {
            v2 = v6->f0x0_64;
            v7 = v6->f0x8_64;
            v8 = v6->f0x10_64;
            v9 = v6->f0x18_64;
            *(uint64_u *)local_110 = v2;
            *(uint64_u *)local_e8 = v9;
            *(uint64_u *)local_f8 = v7;
            *(uint64_u *)local_100 = v8;
        }
    }
    if (((uint8_t)v2 & 0xa0) != 0) {
        *(uint32_u *)local_110 = (uint32_t)v2 & 0xffffff5f;
    }
    v10 = (struct s_1413ef620_35 *)a2->f0x8_64;
    if (__builtin_expect(!!(v10 != NULL && v10->f0x148_32 < 14), 0)) {
        sub_145227d00(((struct s_1403805c0_0 *)(*(uint64_u *)&local_110[8])), local_c8);
        v11 = *(ptr_u *)local_c8;
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v11, 6))(v11)   == 3) {
            *(uint8_t *)&local_100[1] = *(uint8_t *)&local_100[1] | 4;
        }
    }
    v12 = this->vt->vf51(this);
    v13 = (struct s_1413ef620_35 *)a2->f0x8_64;
    if (v13 == NULL) {
        v14 = 0;
    } else {
        v14 = (v13->f0x158_8 & 0x10) >> 4;
    }
    v15 = *(uint32_u *)local_110;
    v16 = (2 - (uint32_t)((uint8_t)v12 & (v14 ^ 1))) | v15;
    *(uint32_u *)local_110 = v16;
    if ((v15 >> 8) & 1) {
        v17 = sub_145227fa0(((struct class_1463cd890 *)(this)));
        if ((*(uint8_t *)(this->f0x8_64 + 136) & 1) == 0) {
            *(uint32_u *)local_110 = v16 & 0xfffffeff;
        } else {
            v18 = *(uint32_u *)local_f8;
            if (((uint8_t)v18 & 1) != 0) {
                *(uint32_u *)local_110 = v16 & 0xfffffeff;
            } else if ((~(uint8_t)v17 & !((v18 >> 20) & 1)) == 0) {
                *(uint32_u *)local_110 = v16 & 0xfffffeff;
            }
        }
    }
    v19 = as_f32(a6);
    v20 = as_f32(a5);
    if (__builtin_expect(!!(a3->f0x30_8 == 2), 0)) {
        if (__builtin_expect(!!((uint8_t)(a3->f0xfa_8 - 12) < 3), 0)) {
            sub_145227d00(((struct s_1403805c0_0 *)(*(uint64_u *)&local_110[8])), local_c8);
            if (*(uint8_t *)(*(uint64_u *)local_c8 + 784) == 1) {
                *(uint8_t *)&local_100[1] = *(uint8_t *)&local_100[1] | 0x40;
            }
        }
        sub_14064d230(a3, a2->f0x5c_32, 0);
    }
    v21 = f32_max_x86(v19, 0.0f);
    v22 = f32_max_x86(v20, 0.0f);
    v23 = ((struct s_1411ae720_33 *)(*(ptr_u *)(this->f0x8_64 + 208)));
    if (v23 != NULL && v23->f0x10_8 == 1 && this->f0x1c0_64 != 0) {
        this->sub_1413f1db0();
    }
    v24 = (struct class_1466cb1e0 *)this->vt->vf65(this, a2, a3, a4, v22, v21, local_110, local_f8, local_100, local_e8);
    v25 = *(uint64_u *)(this->f0x8_64 + 272);
    if (v25 != 0) {
        v24->f0xa30_64 = v25;
    }
    if ((v24->f0x501_8 & 1) != 0) {
        if ((v24->f0x510_32 & 0x100001) == 0) {
            v26 = (struct s_1413ef620_37 *)sub_145227ef0(((struct class_1466cb1e0 *)(this->f0x160_64)));
            if (__builtin_expect(!!(v26 == NULL), 0)) {
                v26 = (struct s_1413ef620_37 *)sub_1413f0110(this);
                if (v26 == NULL) goto L_b18;
            }
            if ((v26->f0x501_8 & 1) != 0 && (v26->f0x510_32 & 0x100001) == 0) {
                sub_1413f06b0(v26, v24);
            }
        }
    }
L_b18:
    sub_1454d6430(((char *)((void *)this)) + 352, ((struct class_1463ca1c0 *)(v24)));
    v27 = ((struct s_1403805c0_0 *)(*(ptr_u *)&local_110[8]));
    sub_145227d00(v27, local_c8);
    v28 = ((struct class_1466cb1e0 *)(*(ptr_u *)local_c8));
    sub_1454f86a0(((struct s_140005030_32 *)(local_f0)), a2->f0x60_32, 0);
    ((int32_t (*)(FD_ANYARGS))sub_1403805c0)(v27, &local_cc, 0);
    sub_1413efe80(v24, *(uint64_u *)local_f0, local_cc);
    v29 = ((struct class_1466cb1e0 *)(*(ptr_u *)&local_e8[8]));
    if (v29 == NULL) {
        v30 = this->f0x8_64 + 140;
    } else {
        v31 = (struct s_145227d20_0 *)v29->f0x128_64;
        if (__builtin_expect(!!((uint8_t)sub_145227d20(v31) != 0), 0)) {
            v30 = (uint64_t)v31 + 32;
        } else {
            v30 = this->f0x8_64 + 140;
        }
    }
    sub_1413efe10(v24, *(uint32_u *)v30);
    sub_1413eff20(v24, *(uint32_u *)(this->f0x8_64 + 92));
    local_d8 = (uint64_t)sub_1448909c0;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_c8)), v28, 0, &local_d8, 8);
    *(ptr_u *)&local_c8[24] = (void *)sub_1403b4dc0;
    *(uint128_u *)(((char *)((void *)v24)) + 2464) = *(uint128_u *)local_c8;
    v24->f0x9b0_64 = *(uint64_u *)&local_c8[16];
    v24->f0x9b8_64 = *(uint64_u *)&local_c8[24];
    v24->f0xc5_8 = v24->f0xc5_8 | 8;
    if (a2->f0x43c_32 == 8) {
        sub_144a50330(v24);
    }
    if ((uint8_t)sub_1413f0200(this) != 0) {
        v24->f0xb2f_8 = v24->f0xb2f_8 | 0x40;
        v32 = sub_1413efe20(this);
        v24->f0xb30_8 = (v24->f0xb30_8 & 0xfe) | (uint8_t)v32;
        v33 = sub_1413f0090(this);
        v24->f0xb2f_8 = (v24->f0xb2f_8 & 0x7f) | ((uint8_t)v33 << 7);
    }
    v34 = (struct s_1413ef620_40 *)this->f0x168_64;
    if (__builtin_expect(!!(v34 != NULL), 0)) {
        if ((uint8_t)sub_14526ac00(((struct s_140003c10_0 *)(v34->f0x38_64))) == 0) {
            if ((uint8_t)sub_1451a42b0(((struct s_140241810_32 *)(this->f0x168_64 + 88))) == 0) goto L_1413ef9d7;
        }
        v35 = (struct s_1413ef620_32 *)this->f0x8_64;
        v36 = v35->f0x108_32;
        v37 = v35->f0x10c_32;
        sub_144a500f0(v24, ((struct s_144a372b0_38 *)(sub_145229410(((struct s_140188290_32 *)(*(uint64_u *)(this->f0x168_64 + 8))), __noarg, __noarg, ((void *)(__noarg))))), v37, v36);
    }
L_1413ef9d7:
    v38 = a7;
    *(uint64_u *)local_c8 = 0;
    *(uint64_u *)&local_c8[8] = 0x3f80000000000000;
    *(uint128_t *)&local_c8[16] = 0;
    *(uint64_u *)&local_c8[32] = 0x3f8000003f800000;
    *(uint128_t *)&local_c8[48] = 0;
    *(uint64_u *)&local_c8[40] = 0x3f8000003f800000;
    *(uint32_u *)&local_c8[64] = 0x1ffff;
    *(uint64_u *)&local_c8[68] = 0;
    *(uint16_u *)&local_c8[76] = 255;
    *(uint8_t *)&local_c8[78] = 0;
    if ((uint8_t)sub_1403814f0(this, a2, ((struct s_1403814f0_2 *)(local_c8))) != 0) {
        v39 = sub_144fde700(((struct s_144fde700_0 *)(local_c8)));
        v40 = *(uint32_u *)&local_c8[64];
        v41 = (uint64_t)v40 & 0x1ffff;
        if (v41 != 0x1ffff) {
            v42 = ((struct s_1413ef620_43 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v40 >> 17) & 0x1f) << 3))));
            if (v42 == NULL) {
                v43 = NULL;
                sub_140380fd0(((struct s_140380fd0_0 *)(v24)), local_c8, v43, (uint32_t)v39);
            } else {
                v44 = v42->f0x30_32;
                v45 = *(uint32_u *)(v42->f0x28_64 + (v41 << 2));
                v46 = (struct s_1452290f0_2 *)((((v40 >> 22) ^ ((v45 >> 17) & 0x3ff)) | ((v45 & v44) ^ v44)) == 0 ? v42->f0x8_32 * (uint32_t)v41 + v42->f0x0_64 : 0);
                sub_140380fd0(((struct s_140380fd0_0 *)(v24)), local_c8, v46, (uint32_t)v39);
            }
        } else {
            v47 = NULL;
            sub_140380fd0(((struct s_140380fd0_0 *)(v24)), local_c8, v47, (uint32_t)v39);
        }
    }
    if (v38 != 0) {
        v48 = (struct s_1413ef620_41 *)VCALL(v28, 76)(v28, 1);
        if (__builtin_expect(!!(v48 != NULL), 0)) {
            v49 = v48->f0xa70_64;
            if (*(uint32_u *)local_f0 == (uint32_t)v49 && *(uint32_u *)&local_f0[4] == (uint32_t)(v49 >> 32) && ((*(uint8_t *)local_f8 ^ v48->f0x510_8) & 1) == 0) {
                sub_1413f1060(v48, 0, 0, 0);
            }
        }
    }
    v50 = sub_1413f0300(this, v28);
    if ((uint8_t)v50 != 0) {
        ((void (*)(FD_ANYARGS))sub_145759fc0)(v24, 1,   &v50);
    }
    v51 = a3->f0x30_8;
    if (v51 != 3) {
        v52 = v51;
    } else {
        v53 = (struct s_1413ef620_42 *)sub_144fa1860(a3->f0x9c_32);
        if (v53 == NULL || (a3->f0x31_8 & 1) == 0) {
            sub_145228ee0(this, ((struct s_145228ee0_1 *)(v24)));
            return;
        }
        if ((uint8_t)sub_145228eb0(((struct s_14023d040_32 *)(this->f0x8_64)), this->f0x150_32) == 0) {
            sub_145228ee0(this, ((struct s_145228ee0_1 *)(v24)));
            return;
        }
        v53->f0xe69_8 = v53->f0xe69_8 | 8;
        sub_1427504f0(a3, 0);
        v52 = a3->f0x30_8;
    }
    if (__builtin_expect(!!(v52 != 2), 1)) {
        sub_145228ee0(this, ((struct s_145228ee0_1 *)(v24)));
        return;
    }
    sub_145227d00(((struct s_1403805c0_0 *)(*(uint64_u *)&local_110[8])), &local_d8);
    v54 = (struct s_1413ef620_44 *)local_d8;
    if (v54 == NULL) {
        sub_145228ee0(this, ((struct s_145228ee0_1 *)(v24)));
        return;
    }
    v55 = (struct s_144893080_0 *)v54->f0x128_64;
    if ((uint8_t)sub_145227d30(((struct s_14065dcf0_32 *)(v55))) == 0) {
        sub_145228ee0(this, ((struct s_145228ee0_1 *)(v24)));
        return;
    }
    v56 = sub_144893100(((struct s_1402e7620_37 *)(v55)));
    v57 = sub_144893080(v55);
    v58 = sub_1448930f0(((struct s_1402f8260_0 *)(v55)));
    sub_144a500c0(v24, (uint8_t)v58, v57, (uint8_t)v56);
    sub_145228ee0(this, ((struct s_145228ee0_1 *)(v24)));
    return;
}

void sub_1413efe10(struct class_1466cb1e0 *a1, uint32_t a2)
{
    a1->f0xb0c_32 = a2;
    return;
}

uint64_t sub_1413efe20(struct class_146705a30 *a1)
{
    struct s_1413efe20_32 *v1;
    uint64_t v2;
    struct s_1413efe20_33 *v3;
    uint64_t local_10;

    sub_145227d10(((struct s_1403805c0_0 *)(((char *)((void *)a1)) + 80)), &local_10);
    v1 = (struct s_1413efe20_32 *)a1->f0x8_64;
    if ((v1->f0x89_8 & 2) != 0) {
        v2 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    } else {
        v3 = (struct s_1413efe20_33 *)local_10;
        if (v3 != NULL) {
            return ((uint64_t)(sub_145359720(((struct s_14023e560_33 *)(v3->f0x8_64)), ((struct s_14023cbc0_0 *)(v3->f0x48_64)), 15)));
        }
        v2 = 0;
    }
    return v2;
}

void sub_1413efe80(struct class_1466cb1e0 *a1, uint64_t a2, uint32_t a3)
{
    uint32_t local_24;
    uint8_t local_20[16];

    a1->f0xa70_64 = a2;
    a1->f0xb14_32 = a3;
    a1->f0xb30_8 = a1->f0xb30_8 & 0xfb;
    a1->f0xa90_32 = 0x3f800000;
    a1->f0xb10_32 = 0;
    if ((uint32_t)a2 == 0) {
        return;
    }
    sub_140073530(((struct class_14670d520 *)(local_20)), a2, a2 >> 32);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_20[8]) != 0) {
        if ((uint8_t)sub_140a326b0(((struct s_140014c20_0 *)(local_20)), 3) != 0) {
            a1->f0xb30_8 = a1->f0xb30_8 | 4;
        }
        sub_140e55a50(((struct s_140014c20_0 *)(local_20)), &local_24);
        a1->f0xb10_32 = local_24;
    }
    return;
}

uint64_t sub_1413eff20(struct s_1413eff20_0 *a1, uint128_t a2)
{
    struct s_1413eff20_32 *v1;
    struct s_1413eff20_33 *v2;
    uint128_t v3, v8, v9;
    bool v4, v5;
    uint8_t v6, v7, v10;
    struct s_1413eff20_35 *v11;
    uint32_t local_2c;

    v1 = (struct s_1413eff20_32 *)sub_145228df0((struct class_1466cb1e0 *)a1);
    if (v1 == NULL || v1->f0x50_64 == 0) {
        v2 = (struct s_1413eff20_33 *)a1->f0x588_64;
        if (v2 != NULL) {
            *(uint32_u *)(((char *)((void *)v2)) + 124) = a2;
        }
    } else {
        ((void (*)(FD_ANYARGS))sub_14503fbb0)(a1,   &v3);
        v4 = f32_unordered(as_f32((uint32_t)v3), as_f32((uint32_t)a2));
        if (__builtin_expect(!!(f32_lessgreater(as_f32((uint32_t)v3), as_f32((uint32_t)a2)) || v4), 0)) {
            v5 = f32_unordered(as_f32((uint32_t)a2), 0.0f);
            if (f32_lessgreater(as_f32((uint32_t)a2), 0.0f) || v5 || a1->f0xa70_32 != 0) {
                v6 = a1->f0x798_8;
                if ((v6 & 8) != 0) {
                    v7 = v6 & 0xf7;
                    if (v6 != v7) {
                        a1->f0x798_8 = v7;
                    }
                }
            } else {
                local_2c = 0;
                ((void (*)(FD_ANYARGS))sub_1452cb800)(a1,   &v8);
                if ((uint8_t)sub_1417f1c60(a1, v8, &local_2c) == 0) {
                    v9 = sub_1452cb6a0(a1);
                } else {
                    v9 = local_2c;
                }
                a1->f0x75c_32 = v9;
                v10 = a1->f0x798_8;
                if ((v10 & 8) == 0) {
                    a1->f0x798_8 = v10 | 8;
                }
            }
            a1->f0x5cc_32 = a2;
            a1->f0x77c_32 = a2;
        }
        if (__builtin_expect(!!(a1->f0x9d8_8 == 1), 0)) {
            sub_140384dc0(((struct class_14633ab50 *)(a1->f0x9c0_64)), a2);
        }
        v2 = (struct s_1413eff20_33 *)a1->f0x10_64;
        if (v2 != NULL) {
            if (v2->f0x30_8 == 3) {
                v2 = (struct s_1413eff20_33 *)sub_144f12500(v2->f0x9c_32);
                if (v2 != NULL) {
                    v11 = (struct s_1413eff20_35 *)sub_144f124c0(((void *)(*(uint64_u *)&v2->f0x30_8)), 0);
                    return sub_144e4df00(((struct s_14003bdc0_0 *)(((char *)((void *)v11)) + (uint64_t)v11->f0x10_32 * 48 + 24)), 0x9406b3b, a2);
                }
            }
        }
    }
    return (uint64_t)v2;
}

uint64_t sub_1413f0090(struct class_146705a30 *a1)
{
    struct s_1413f0090_32 *v1;
    uint64_t v2;
    struct s_1413f0090_34 *v3;
    uint64_t local_18;

    sub_145227d10(((struct s_1403805c0_0 *)(((char *)((void *)a1)) + 80)), &local_18);
    v1 = (struct s_1413f0090_32 *)local_18;
    v2 = (sub_1453588a0(((struct class_1463cda20 *)(a1->f0x48_64)), &local_18) & 0xffffffffffffff00) | 1;
    if (*(int8_t *)(a1->f0x8_64 + 137) < 0) {
        return v2;
    }
    v3 = (struct s_1413f0090_34 *)local_18;
    if (v3 == NULL || (v3->f0x85_8 & 2) == 0) {
        if (v1 != NULL) {
            return ((uint64_t)(sub_145359720(((struct s_14023e560_33 *)(v1->f0x8_64)), ((struct s_14023cbc0_0 *)(v1->f0x48_64)), 19)));
        }
        v2 = 0;
    }
    return v2;
}

uint64_t sub_1413f0110(struct class_146705a30 *a1)
{
    struct s_1413f0110_32 *v1;
    uint8_t v2;
    struct s_1413f0110_36 *v3;
    struct s_1413f0110_35 *v4;
    void *v5;
    uint64_t v6, v7;
    struct s_1413f0110_33 *v8;

    v1 = (struct s_1413f0110_32 *)sub_145228e00(((struct s_1403805c0_0 *)(((char *)((void *)a1)) + 80)));
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x30_8;
    if (__builtin_expect(!!(v2 != 3), 0)) {
        if (v2 != 4) {
            if (__builtin_expect(!!(v2 != 2), 1)) {
                return 0;
            }
            v3 = (struct s_1413f0110_36 *)sub_144fe39f0(v1->f0x9c_32);
            if (v3 == NULL) {
                return 0;
            }
            return sub_1408a3b20(((struct class_146628a10 *)(v3->f0x80_64)), 1);
        }
        v4 = (struct s_1413f0110_35 *)sub_1452feab0(v1->f0x9c_32);
        if ((*(uint8_t *)(a1->f0x8_64 + 152) & 1) != 0) {
            if (v4 == NULL) {
                return 0;
            }
            v5 = (void *)v4->f0x78_64;
        } else {
            if (v4 == NULL) {
                return 0;
            }
            v5 = (void *)v4->f0x70_64;
        }
        v6 = 1;
        v7 = 0;
    } else {
        v8 = (struct s_1413f0110_33 *)sub_144da10f0(v1->f0x9c_32);
        if (__builtin_expect(!!((*(uint8_t *)(a1->f0x8_64 + 152) & 1) == 0), 1)) {
            if (v8 == NULL) {
                return 0;
            }
            return sub_144eb7510(((struct class_146628a10 *)(v8->f0x650_64)), 1);
        }
        if (v8 == NULL) {
            return 0;
        }
        v5 = (void *)v8->f0x658_64;
        v6 = 1;
        v7 = 1;
    }
    return sub_144eb7520(v5, v6, v7);
}

int32_t sub_1413f0200(struct class_146705a30 *a1)
{
    struct s_1413f0200_32 *v1;
    uint32_t v2, v3;
    struct s_1413f0200_34 *v4;
    struct s_145359720_0 *v5;
    struct s_145359720_1 *v6;
    uint64_t v7;
    uint64_t local_20;

    sub_145227d10(((struct s_1403805c0_0 *)(((char *)((void *)a1)) + 80)), &local_20);
    v1 = (struct s_1413f0200_32 *)local_20;
    sub_1453588a0(((struct class_1463cda20 *)(a1->f0x48_64)), &local_20);
    v2 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    v3 = *(uint32_u *)(a1->f0x8_64 + 136);
    if (__builtin_expect(!!((v3 & 0x8008) != 0 || (v3 & 0x380) == 512), 0)) {
        return v2;
    }
    v4 = (struct s_1413f0200_34 *)local_20;
    if (v4 != NULL && (v4->f0x80_64 & 0x20000000040) != 0) {
        return v2;
    }
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return 0;
    }
    v5 = (struct s_145359720_0 *)v1->f0x8_64;
    v6 = (struct s_145359720_1 *)v1->f0x48_64;
    if ((uint8_t)sub_145359720(v5, v6, 10) != 0) {
        return v2;
    }
    if ((uint8_t)sub_145359720(v5, v6, 19) != 0) {
        return v2;
    }
    if ((uint8_t)sub_145359720(v5, v6, 15) != 0) {
        if ((uint8_t)sub_145359720(v5, v6, 12) == 0) {
            v7 = ((uint64_t)(sub_145359720(v5, v6, 13)));
            return ((uint64_t)(uint32_t)v7 & 0xffffffffffffff00) | ((uint8_t)v7 ^ 1);
        }
    }
    return 0;
}

int32_t sub_1413f0300(struct class_146705a30 *a1, struct s_1413f0300_1 *a2)
{
    uint64_t rsi;
    struct s_1413f0300_32 *v1, *v5;
    uint32_t v2;
    uint8_t v3;
    uint128_t v4;

    v1 = (struct s_1413f0300_32 *)a2->f0x48_64;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1->f0x43c_32 == 8) {
        return v2;
    }
    if ((int8_t)v1->f0x496_8 < 0) {
        return v2;
    }
    if (__builtin_expect(!!(as_f32(((uint32_t (*)(FD_ANYARGS))a1->vt->vf52)(a1)) > 0.001f), 1)) {
        return 0;
    }
    v3 = *(uint32_u *)(a1->f0x8_64 + 136);
    if ((v3 & 0x40) != 0) {
        return 0;
    }
    if ((v3 & 0x10) != 0) {
        return v2;
    }
    ((void (*)(FD_ANYARGS))sub_1413f0630)(a1,   &v4);
    if (!(1e-5f > as_f32((uint32_t)v4))) {
        v5 = (struct s_1413f0300_32 *)a2->f0x48_64;
    } else {
        v5 = (struct s_1413f0300_32 *)a2->f0x48_64;
        if ((uint8_t)sub_1413f0470(((struct class_1463cd830 *)(v5)), a2->f0x31c_32) != 0) {
            return v2;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_1410612d0(((struct class_1463cd830 *)(v5)), a2->f0x70_32) != 0 && v1->f0x50_8 == 1 && v1->f0x45c_8 != 0), 0)) {
        if ((uint8_t)sub_145359720(((struct s_14023e560_33 *)(a2->f0x8_64)), v5, 18) == 0) {
            return v2;
        }
    }
    if (((uint32_t (*)(FD_ANYARGS))VCALL(a2, 6))(a2, 1e-5f)   == 2) {
        if ((uint8_t)sub_14023ddb0(((struct s_14023cbc0_0 *)(a2->f0x48_64))) != 0 && (*(uint8_t *)(a1->f0x8_64 + 136) & 0x20) != 0) {
            return v2;
        }
    }
    return 0;
}

uint64_t class_146712b10::vf52()
{
    uint64_t v1;
    struct s_140384ff0_0 *v2;
    uint128_t v3;
    uint64_t local_18;

    v1 = sub_145227d10(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), &local_18);
    v2 = (struct s_140384ff0_0 *)local_18;
    if (__builtin_expect(!!(v2 != NULL), 1)) {
        v3 = ((float (*)(FD_ANYARGS))sub_140384ff0)(v2,   &v1);
        if (__builtin_expect(!!(as_f32((uint32_t)v3) >= 0.0f), 1)) {
            return v1;
        }
    }
    if (__builtin_expect(!!(this->f0xfc_f32 >= 0.0f), 1)) {
        return v1;
    }
    return this->f0x8_64;
}

int8_t sub_1413f0470(struct s_1413f0470_0 *a1, uint32_t a2)
{
    bool v1;

    v1 = (uint32_t)sub_145228e90(a1->f0x497_8) == a2;
    return v1;
}

uint64_t class_1466854c0::vf76(uint8_t a2)
{
    struct s_1413f0490_32 *v1;
    struct s_1413f0490_33 *v2;
    struct s_1413f0490_34 *v3;
    struct s_1413f0490_35 *v4;
    uint32_t v5, v10, v12, v14;
    uint64_t v6, v9, v13;
    int32_t v7, v11;
    struct s_1413f0490_38 *v8;
    uint8_t local_50[8];
    uint8_t local_48[8];

    v1 = (struct s_1413f0490_32 *)sub_144eae890(this->f0x110_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1413f0490_33 *)sub_144da10f0(v1->f0x9c_32);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return 0;
    }
    v3 = (struct s_1413f0490_34 *)v2->f0x650_64;
    v4 = (struct s_1413f0490_35 *)sub_144eb7510(v3, 1);
    v5 = *(uint32_u *)(this->f0x48_64 + 96);
    sub_1454f86a0(((struct s_140005030_32 *)(local_50)), v5, 0);
    if (v4 != NULL) {
        if (a2 == 0) {
            return (uint64_t)v4;
        }
        v6 = v4->f0xa70_64;
        if (*(uint32_u *)local_50 == (uint32_t)v6 && *(uint32_u *)&local_50[4] == (uint32_t)(v6 >> 32)) {
            return (uint64_t)v4;
        }
        v7 = v3->f0x10_32;
        if (v7 > 4) {
            v8 = ((struct s_1413f0490_38 *)(*(ptr_u *)(v2->f0x658_64 + 40)));
            if (v8 != NULL && (v8->f0xd0_32 & 0x7ff) == 1) {
                v9 = v8->f0xa70_64;
                return (((uint32_t)(v9 >> 32) ^ *(uint32_u *)&local_50[4]) | (*(uint32_u *)local_50 ^ (uint32_t)v9)) == 0 ? (uint64_t)v8 : (a2 == 0 ? (uint64_t)v8 : 0);
            }
            return 0;
        }
        v10 = v7 + 1;
    } else {
        v11 = v3->f0x10_32;
        if (v11 >= 5) {
            v8 = ((struct s_1413f0490_38 *)(*(ptr_u *)(v2->f0x658_64 + 40)));
            if (v8 != NULL && (v8->f0xd0_32 & 0x7ff) == 1) {
                v9 = v8->f0xa70_64;
                return (((uint32_t)(v9 >> 32) ^ *(uint32_u *)&local_50[4]) | (*(uint32_u *)local_50 ^ (uint32_t)v9)) == 0 ? (uint64_t)v8 : (a2 == 0 ? (uint64_t)v8 : 0);
            }
            return 0;
        }
        v10 = v11 + 1;
        if (a2 == 0) {
            for (;;) {
                v4 = ((struct s_1413f0490_35 *)(*(ptr_u *)(((char *)((void *)v3)) + ((uint64_t)v10 << 3) + 32)));
                if (v4 != NULL && (*(uint32_u *)(((char *)((void *)v4)) + 208) & 0x7ff) == 1) {
                    return (uint64_t)v4;
                }
                v12 = v10 + 1;
                if (v10 != 5) goto continue_1413f05fa;
                v8 = ((struct s_1413f0490_38 *)(*(ptr_u *)(v2->f0x658_64 + 40)));
                if (v8 != NULL && (v8->f0xd0_32 & 0x7ff) == 1) {
                    v9 = v8->f0xa70_64;
                    return (((uint32_t)(v9 >> 32) ^ *(uint32_u *)&local_50[4]) | (*(uint32_u *)local_50 ^ (uint32_t)v9)) == 0 ? (uint64_t)v8 : (a2 == 0 ? (uint64_t)v8 : 0);
                }
                return 0;
            continue_1413f05fa:
                v10 = v12;
            }
        }
    }
    for (;;) {
        v4 = ((struct s_1413f0490_35 *)(*(ptr_u *)(((char *)((void *)v3)) + ((uint64_t)v10 << 3) + 32)));
        if (__builtin_expect(!!(v4 != NULL && (*(uint32_u *)(((char *)((void *)v4)) + 208) & 0x7ff) == 1), 1)) {
            v13 = v4->f0xa70_64;
            sub_1454f86a0(((struct s_140005030_32 *)(local_48)), v5, 0);
            if (__builtin_expect(!!(*(uint32_u *)local_48 == (uint32_t)v13 && *(uint32_u *)&local_48[4] == (uint32_t)(v13 >> 32)), 1)) {
                return (uint64_t)v4;
            }
        }
        v14 = v10 + 1;
        if (v10 != 5) goto continue_1413f05c8;
        v8 = ((struct s_1413f0490_38 *)(*(ptr_u *)(v2->f0x658_64 + 40)));
        if (v8 != NULL && (v8->f0xd0_32 & 0x7ff) == 1) {
            v9 = v8->f0xa70_64;
            return (((uint32_t)(v9 >> 32) ^ *(uint32_u *)&local_50[4]) | (*(uint32_u *)local_50 ^ (uint32_t)v9)) == 0 ? (uint64_t)v8 : (a2 == 0 ? (uint64_t)v8 : 0);
        }
        return 0;
    continue_1413f05c8:
        v10 = v14;
    }
}

void sub_1413f0630(struct s_1413f0630_0 *a1)
{
    struct s_145100c00_0 *v1;
    uint64_t v2;
    uint64_t local_30;

    v1 = (struct s_145100c00_0 *)a1->f0x48_64;
    sub_145100c20(v1, &local_30);
    if (local_30 != 0) {
        sub_145100c00(v1, &local_30);
        v2 = local_30;
        if (__builtin_expect(!!(v2 != 0), 0)) {
            sub_1413f0630(((struct s_140380670_0 *)(v2)));
            sub_145100b00(((struct class_146707380 *)(a1)));
        } else {
            sub_145100b00(((struct class_146707380 *)(a1)));
        }
    }
    return;
}

void sub_1413f06b0(struct s_1413f06b0_0 *a1, struct s_1413f06b0_1 *a2)
{
    uint64_t v1, v2;
    struct s_1413f06b0_32 *v3, *v5;
    uint32_t v4, v6, v7;
    uint8_t local_28[16];

    if ((void *)a2 == a1) {
        return;
    }
    v1 = a1->f0xa48_64;
    if (v1 != 0) {
        if (a2->f0xa48_64 == 0) {
            a2->f0xa48_64 = v1;
            a1->f0xa48_64 = 0;
        }
    }
    v2 = a1->f0xa10_64;
    if (v2 == 0) {
        return;
    }
    *(uint64_u *)local_28 = v2;
    v3 = (struct s_1413f06b0_32 *)a1->f0xa18_64;
    *(ptr_u *)&local_28[8] = v3;
    if (v3 != NULL) {
        v4 = atomic_add32((uint64_t)&v3->f0x8_32, 1);
    }
    sub_140f7b2b0(a2, ((struct s_140f7b2b0_1 *)(local_28)));
    v5 = (struct s_1413f06b0_32 *)a1->f0xa18_64;
    if (v5 != NULL) {
        v6 = atomic_add32((uint64_t)&v5->f0x8_32, 0xffffffff);
        if (v6 == 1) {
            VCALL(v5, 1)(v5);
            v7 = atomic_add32((uint64_t)&v5->f0xc_32, 0xffffffff);
            if (v7 == 1) {
                VCALL(v5, 2)(v5);
            }
        }
    }
    *(uint128_t *)&a1->f0xa10_64 = 0;
    a1->f0xb31_8 = a1->f0xb31_8 | 8;
    return;
}

struct class_1466cb1e0 *class_146705a30::vf65(struct s_1413f0770_1 *a2, uint64_t a3, float a4, uint32_t a5, uint32_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10)
{
    void *v1, *v9, *v10, *v20, *v31, *v77, *v92;
    struct s_1413f0770_33 *v2;
    uint8_t v3, v11, v29, v89;
    struct s_1413f0770_34 *v4;
    uint32_t v5, v7, v8, v18, v24, v25, v26, v27, v30, v75, v84, v85, v86, v87, v90, v94, v95;
    uint64_t v6, v13, v14, v15, v16, v19, v22, v70, v71, v72, v73, v76, v81, v83, v91, v93;
    struct s_1413f0770_39 *v12;
    bool v17, v74;
    struct class_1466cb1e0 *v21;
    struct s_1413f0770_32 *v23, *v82, *v97;
    struct s_1413f0770_37 *v28, *v88;
    uint128_t v32, v33, v34, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50,
        v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69,
        v78, v79;
    struct s_1413f0770_36 *v35;
    float v80;
    struct class_1466cc990 *v96;
    struct s_144a4ffc0_1 *v98;
    struct s_14575a010_1 *v99;
    struct s_1413f1b40_0 *v100;
    uint32_t local_198;
    uint64_t local_188;
    uint64_t local_180;
    uint64_t local_178;
    uint64_t local_170;
    uint64_t local_168;
    uint64_t local_160;
    uint64_t local_158;
    uint64_t local_150;
    uint64_t local_148;
    uint64_t local_140;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[48];
    uint8_t local_e8[32];

    v1 = (void *)a8;
    v2 = (struct s_1413f0770_33 *)a7;
    v3 = *(uint32_u *)(this->f0x8_64 + 136);
    sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), &local_140);
    v4 = (struct s_1413f0770_34 *)local_140;
    if (v4 != NULL) {
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v4, 17))(v4)   != 0 && *(uint8_t *)(v4->f0x8_64 + 88) == 1), 0)) {
            v2->f0x1_8 = v2->f0x1_8 | 0x40;
        }
    }
    v5 = *(uint32_u *)v1;
    *(uint32_u *)v1 = v5 | 0x80;
    if ((a2->f0x82_8 & 1) != 0) {
        *(uint32_u *)v1 = v5 | 0x280;
    }
    if (__builtin_expect(!!(((uint32_t (*)(FD_ANYARGS))VCALL(v4, 6))(v4)   == 2), 1)) {
        if (__builtin_expect(!!((uint8_t)sub_1413f0fe0(((void *)(v4->f0x8_64))) != 0), 0)) {
            v6 = a7 + 4;
            *(uint8_t *)v6 = *(uint8_t *)v6 | 2;
        }
    }
    v7 = a6;
    v8 = a5;
    v9 = (void *)a10;
    v10 = (void *)a9;
    v11 = ((a2->f0x497_8 & 0x10) >> 4) & (a2->f0x43c_32 == 8);
    if (__builtin_expect(!!((v3 & 1) == 0), 0)) {
        v12 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v13 = v12->f0x20_64;
        for (;;) {
            if ((uint32_t)v13 == 0x1fffe) break;
            v14 = (uint64_t)(uint32_t)v13 << 2;
            v15 = (*(uint32_u *)(v12->f0x28_64 + v14) & 0x1ffff) | (v13 & 0xffffffff00000000);
            v16 = atomic_cas64((uint64_t)&v12->f0x20_64, v13, v15);
            v17 = v13 == v16;
            if (v13 == v16) {
                v18 = atomic_add32((uint64_t)&v12->f0x10_32, 1);
                v19 = v12->f0x28_64 + v14;
                *(uint32_u *)v19 = *(uint32_u *)v19 | v12->f0x30_32;
                v20 = (void *)v12->f0x0_64;
                if (v20 == NULL) break;
                v21 = ((struct class_1466cb1e0 *)(((char *)(v20)) + v12->f0x8_32 * (uint32_t)v13));
                if (v12->f0x18_64 != 0) {
                    sub_14004c030(v12, v21);
                }
                v22 = this->vt->vf63(this);
                v23 = (struct s_1413f0770_32 *)this->f0x8_64;
                v24 = v23->f0xb0_32;
                v25 = v23->f0xac_32;
                v26 = v23->f0x70_32;
                v27 = v23->f0x74_32;
                local_178 = *(uint64_u *)v10;
                local_180 = *(uint64_u *)v1;
                v28 = (struct s_1413f0770_37 *)this->f0xa0_64;
                v29 = v28->f0x10_8 ^ 1;
                if (v11 != 0) {
                    v30 = 0;
                } else {
                    v30 = v23->f0xb4_32;
                }
                v31 = (void *)a7;
                local_158 = *(uint64_u *)v9;
                local_160 = *(uint64_u *)v31;
                ((struct class_1466cb1e0 *)(v21))->ctor_2(v28->f0x8_32, v28->f0xc_32, v23->f0x64_32, v8, v7, ((uint64_t)(&local_160)), a4, ((uint64_t)(&local_158)), v30, v29, ((uint64_t)(&local_180)), ((uint64_t)(&local_178)), v26, v27, v25, v24, (uint8_t)v22);
                goto L_b16;
            }
            v13 = v17 ? v13 : v16;
        }
        __trap("bp");
    }
    this->sub_1403818a0(((struct s_14007c4d0_32 *)(local_118)), 0);
    v32 = *(uint128_t *)local_118;
    v33 = *(uint128_t *)&local_118[16];
    v34 = *(uint128_t *)&local_118[32];
    v35 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v36 = v_shuffle32x4(v32, v32, 1, 2, 0, 3);
    v37 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v33, v33, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v38 = *(uint32_u *)&local_118[12];
    v39 = v_shuffle32x4(v38, v38, 0, 0, 0, 0);
    v40 = v_fadd32x4(v32, v32);
    v41 = v_shuffle32x4(v32, v32, 2, 0, 5, 7);
    v42 = v_shuffle32x4(v40, v40, 1, 2, 4, 7);
    v43 = v_shuffle32x4(v40, v40, 2, 0, 5, 7);
    v44 = v_fmuladd32x4(v41, v40, v_fmul32x4(v42, v39));
    v45 = v_fmuladd32x4(v_fneg32x4(v39), v43, v_fmul32x4(v36, v40));
    v46 = v_fmuladd32x4(v_fneg32x4(v43), v41, v_fneg32x4(v_fmuladd32x4(v36, v42, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v47 = v_fmul32x4(v_shuffle32x4(v45, v_shuffle32x4(v46, v44, 0, 5, 2, 3), 4, 5, 2, 3), v34);
    v48 = v_fmul32x4(v_shuffle32x4(v44, v_shuffle32x4(v45, v46, 0, 5, 2, 3), 4, 5, 2, 3), v34);
    v49 = v_fmul32x4(v_shuffle32x4(v46, v_shuffle32x4(v44, v45, 0, 5, 2, 3), 4, 5, 2, 3), v34);
    v50 = v_shuffle32x4(v49, v_shuffle32x4(v47, v48, 0, 5, 2, 3), 4, 5, 2, 3);
    v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 2, 0, 5, 6), v_shuffle32x4(v50, v50, 1, 2, 4, 5));
    v52 = v_fadd32x4(v51, v_shuffle32x4(v50, v50, 0, 1, 6, 4));
    v53 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v50, v51), v52, 0, 1, 2, 7));
    v54 = v_shuffle32x4(v_shuffle32x4(v47, v48, 4, 5, 2, 3), v49, 0, 5, 2, 3);
    v55 = v_shuffle32x4(v54, v54, 1, 2, 4, 4);
    v56 = rsqrtps(v53);
    v57 = v_shuffle32x4(v48, v48, 1, 1, 5, 5);
    v58 = v_shuffle32x4(v49, v49, 2, 2, 6, 6);
    v59 = v_shuffle32x4(v_shuffle32x4(v48, v49, 4, 5, 2, 3), v47, 2, 0, 5, 4);
    v60 = (uint32_t)v47;
    v61 = v_shuffle32x4(v60, v60, 0, 0, 0, 0);
    v62 = v_fadd32x4(v55, v59);
    v63 = v_fsub32x4(v59, v55);
    v64 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v56, v56), v53), u128(0x3f0000003f000000, 0x3f0000003f000000)), v56, v56));
    v65 = v_shuffle32x4(v62, v63, 4, 1, 2, 3);
    v66 = v_shuffle32x4(v62, v63, 0, 5, 2, 3);
    v67 = (uint32_t)v64;
    v68 = (uint32_t)v_fcmp_olt32x4(0, v52);
    v69 = v_select32x4(v_shuffle32x4(v68, v68, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v64, v64, 3, 3, 7, 7), v_shuffle32x4(v63, v53, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v61, v58) & v_fcmp_olt32x4(v57, v58), v_fmul32x4(v_shuffle32x4(v64, v64, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v62, v63, 1, 0, 6, 6), v53, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v61, v57), v_fmul32x4(v_shuffle32x4(v64, v64, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v66, v66, 1, 2), v53, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v65, v65, 0, 2, 5, 4), v53, 4, 1, 2, 3), v_shuffle32x4(v67, v67, 0, 0, 0, 0)))));
    v70 = v35->f0x20_64;
    for (;;) {
        if ((uint32_t)v70 == 0x1fffe) break;
        v71 = (uint64_t)(uint32_t)v70 << 2;
        v72 = (*(uint32_u *)(v35->f0x28_64 + v71) & 0x1ffff) | (v70 & 0xffffffff00000000);
        v73 = atomic_cas64((uint64_t)&v35->f0x20_64, v70, v72);
        v74 = v70 == v73;
        if (v70 == v73) {
            v75 = atomic_add32((uint64_t)&v35->f0x10_32, 1);
            v76 = v35->f0x28_64 + v71;
            *(uint32_u *)v76 = *(uint32_u *)v76 | v35->f0x30_32;
            v77 = (void *)v35->f0x0_64;
            if (v77 == NULL) break;
            v21 = ((struct class_1466cb1e0 *)(((char *)(v77)) + v35->f0x8_32 * (uint32_t)v70));
            if (v35->f0x18_64 != 0) {
                sub_14004c030(v35, v21);
            }
            v78 = sub_145100b40(((struct class_146707380 *)(this)));
            ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(this,   &v79);
            v80 = as_f32((uint32_t)v78) - as_f32((uint32_t)v79) + *(float_u *)(this->f0x8_64 + 88);
            v81 = this->vt->vf63(this);
            v82 = (struct s_1413f0770_32 *)this->f0x8_64;
            v83 = *(uint64_u *)v10;
            local_188 = a3;
            v84 = v82->f0xb0_32;
            v85 = v82->f0xac_32;
            v86 = v82->f0x70_32;
            v87 = v82->f0x74_32;
            local_170 = *(uint64_u *)v1;
            local_168 = v83;
            v88 = (struct s_1413f0770_37 *)this->f0xa0_64;
            v89 = v88->f0x10_8 ^ 1;
            if (v11 != 0) {
                v90 = 0;
            } else {
                v90 = v82->f0xb4_32;
            }
            v91 = *(uint64_u *)v9;
            v92 = (void *)a7;
            local_128 = v69;
            local_138 = v_fmuladd32x4(v_shuffle64x2(v37, v37, 1, 3), 0x4200000042000000, v33);
            local_148 = v91;
            local_150 = *(uint64_u *)v92;
            v93 = v82->f0x64_32;
            v94 = v88->f0x8_32;
            v95 = v88->f0xc_32;
            local_198 = as_u32(v80);
            ((struct class_1466cb1e0 *)(v21))->ctor(v94, v95, v93, v8, v7, ((uint64_t)(&local_150)), a4, ((uint64_t)(&local_138)), ((uint64_t)(&local_128)), ((uint64_t)(&local_148)), v90, v89, ((uint64_t)(&local_170)), ((uint64_t)(&local_168)), v86, v87, v85, v84, (uint8_t)v81, __unset(stack_a8));
            a3 = local_188;
            goto L_b16;
        }
        v70 = v74 ? v70 : v73;
    }
    __trap("bp");
L_b16:
    sub_1413f0fd0(v21, *(uint32_u *)(this->f0x8_64 + 96));
    v21->f0xb30_8 = (v21->f0xb30_8 & 0xfd) | ((*(uint8_t *)(this->f0x8_64 + 136) >> 1) & 2);
    sub_1413f0ff0(v21, *(uint32_u *)(this->f0x8_64 + 168));
    v96 = (struct class_1466cc990 *)v21->f0x588_64;
    if (v96 != NULL) {
        v96->f0x190_32 = *(uint32_u *)(this->f0x8_64 + 304);
    }
    if (__builtin_expect(!!((this->f0x151_8 & 0x20) != 0), 0)) {
        v21->f0xb30_8 = v21->f0xb30_8 | 8;
        *(ptr_u *)local_118 = this;
        *(ptr_u *)local_e8 = local_118;
        *(ptr_u *)&local_e8[8] = (void *)sub_144c4af60;
        *(ptr_u *)&local_e8[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_e8[24] = (void *)sub_140004380;
        sub_144a50210(v21, ((struct s_1400548c0_2 *)(local_e8)));
    }
    v97 = (struct s_1413f0770_32 *)this->f0x8_64;
    v98 = (struct s_144a4ffc0_1 *)v97->f0x120_64;
    if (__builtin_expect(!!(v98 != NULL), 0)) {
        sub_144a4ffc0(v21, v98);
        v97 = (struct s_1413f0770_32 *)this->f0x8_64;
    }
    v99 = (struct s_14575a010_1 *)v97->f0x128_64;
    if (v99 != NULL) {
        sub_14575a010(v21, v99);
    }
    v21->f0x10_64 = a3;
    v21->vt->vf41(v21);
    v21->vt->vf39(v21);
    if (((uint32_t (*)(FD_ANYARGS))this->vt->vf6)(this)   == 146) {
        sub_145100c00(((struct class_1463cda20 *)(this->f0x48_64)), local_118);
        v100 = (struct s_1413f1b40_0 *)sub_145227ef0(((struct class_1466cb1e0 *)(*(uint64_u *)(*(uint64_u *)local_118 + 352))));
        if (v100 != NULL) {
            sub_1413f1b40(v100, v21);
        }
    }
    return v21;
}

void sub_1413f0fd0(struct class_1466cb1e0 *a1, uint32_t a2)
{
    a1->f0xacc_32 = a2;
    return;
}

int8_t sub_1413f0fe0(void *a1)
{
    return sub_1453597b0(a1, 23);
}

void sub_1413f0ff0(struct s_142137b90_0 *a1, uint32_t a2)
{
    struct s_142137b90_1 *v1;

    if (a2 != 0) {
        v1 = (struct s_142137b90_1 *)sub_1417fbb90(a2);
        if (v1 != NULL) {
            sub_142137b90(a1, v1); return;
        }
    }
    return;
}

uint64_t class_146704030::vf52()
{
    void *v1;
    uint64_t local_18;

    sub_145100c00(((struct class_1463cda20 *)(this->f0x48_64)), &local_18);
    v1 = (void *)local_18;
    if (v1 == NULL) {
        return ((struct class_146712b10 *)((struct class_146712b10 *)this))->vf52();
    }
    return VCALL(v1, 52)(v1, &local_18);
}

void *sub_1413f1060(struct s_1413f1060_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1;
    uint64_t v2;
    float v3;
    bool v4;
    struct s_1413f1060_32 *v5;
    struct s_1413f1060_33 *v6;
    uint8_t local_38[16];

    if (a1->f0x148_64 != 0) {
        if (__builtin_expect(!!((((uint8_t)a2 ^ 1) | ((a1->f0xb29_8 & 2) >> 1)) == 0), 1)) {
            v1 = a1->f0xa70_32;
            if (__builtin_expect(!!(v1 == 0), 0)) {
                v2 = v1;
            } else {
                sub_140073530(((struct class_14670d520 *)(local_38)), v1, a1->f0xa74_32);
                v2 = sub_144da3550(*(uint64_u *)&local_38[8]);
                if ((uint8_t)v2 == 0) {
                    a2 = (uint32_t)a2;
                    a3 = (uint32_t)a3;
                    a4 = (uint32_t)a4;
                } else {
                    v2 = sub_14315b960(((struct s_140014c20_0 *)(local_38)));
                    a4 = (uint32_t)a4;
                    a3 = (uint32_t)a3;
                    a2 = (uint32_t)a2;
                    if ((uint8_t)v2 != 0 && (a1->f0x1f1_8 & 1) == 0) goto L_b6;
                }
            }
            if (a1->f0x138_8 != 0) {
                return (void *)v2;
            }
            a1->f0x1f0_8 = 1;
            a1->f0x138_8 = 1;
            a1->f0x139_8 = a2;
            a1->f0x13a_8 = a3;
            a1->f0x13b_8 = a4;
            return (void *)((v2 & 0xffffffffffffff00) | 1);
        }
    }
L_b6:
    if ((uint8_t)a2 == 0) {
        v3 = a1->f0xa98_f32;
        v4 = f32_unordered(v3, 0.0f);
        if (!f32_lessgreater(v3, 0.0f) && !v4) {
            v5 = (struct s_1413f1060_32 *)a1->f0x10_64;
            if (v5 != NULL) {
                v6 = (struct s_1413f1060_33 *)sub_1406663a0(v5->f0x9c_32);
                a2 = (uint32_t)a2;
                a3 = (uint32_t)a3;
                a4 = (uint32_t)a4;
                if (v6 != NULL) {
                    v6->f0x140_8 = v6->f0x140_8 | 0x80;
                }
            }
        }
    }
    v2 = sub_144a37000(a1, a2, a3, a4);
    a1->f0x138_8 = 0;
    return (void *)v2;
}

struct class_1466cb1e0 *class_1466cb1e0::ctor(uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint64_t a7, uint32_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint32_t a12, uint8_t a13, uint64_t a14, uint64_t a15, uint32_t a16, uint32_t a17, uint32_t a18, uint32_t a19, uint8_t a20, uint32_t a21)
{
    struct class_1466cb1e0 *self = this;
    uint32_t v1, v8, v9, v10, v11, v24, v29, v30, v35, v37, v39, v41, v42, v43, v44, v48, v49;
    void *v2, *v3, *v4, *v5, *v14, *v15, *v22, *v25, *v26, *v27, *v28;
    uint64_t v6, v7, v12, v13, v21, v31, v33, v36, v38;
    uint8_t v16, v17, v32, v34, v40, v45;
    uint128_t v18, v19, v20;
    v256_t v23;
    struct s_1413f1180_37 *v46;
    struct s_1413f1180_38 *v47;
    uint32_t local_2b0;
    uint32_t local_2ac;
    uint8_t local_2a8[48];
    uint8_t local_278[404];

    v1 = a8;
    local_2ac = a4;
    local_2b0 = a3;
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)self))->ctor();
    self->vt = ((struct class_1466cb1e0_vtbl *)((void *)&g_1466cb1e0));
    self->f0x100_64 = (uint64_t)&g_1466cb600;
    self->f0x140_32 = 0;
    self->f0x148_64 = 0;
    self->f0x150_32 = 0;
    self->f0x158_64 = 0;
    self->f0x160_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 264) = 0;
    self->f0x118_8 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 288) = 0;
    self->f0x130_8 = 0;
    self->f0x138_32 = 0;
    self->f0x13c_8 = 0;
    self->f0x168_64 = 4;
    self->f0x1f0_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 504) = 0;
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)self)) + 520)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)self)) + 544)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)self)) + 568)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)self)) + 592)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)self)) + 616)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)self)) + 640)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)self)) + 664)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)self)) + 688)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)self)) + 712)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)self)) + 736)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)self)) + 760)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)self)) + 784)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)self)) + 808)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)self)) + 832)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)self)) + 856)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)self)) + 880)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)self)) + 904)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)self)) + 928)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)self)) + 952)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)self)) + 976)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)self)) + 1000)));
    ((struct class_1463b6720 *)((struct class_1463b6720 *)((uint64_t)self + 1024)))->ctor();
    ((struct class_1463b6720 *)((struct class_1463b6720 *)((uint64_t)self + 1088)))->ctor();
    ((struct class_1463b6720 *)((struct class_1463b6720 *)((uint64_t)self + 1152)))->ctor();
    v2 = ((char *)((void *)self)) + 1216;
    sub_140747c20(((struct s_140747520_0 *)(v2)));
    *(uint128_u *)(((char *)((void *)self)) + 1400) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1409) = 0;
    self->f0x570_64 = (uint64_t)&g_1463545f8;
    self->f0x598_8 = 0;
    self->f0x59c_32 = 0xfffffff;
    sub_1418efd60(((struct s_140821290_33 *)(((char *)((void *)self)) + 1440)));
    self->f0x700_64 = 0;
    self->f0x708_32 = 0;
    self->f0x70c_8 = 0;
    sub_1452f06f0(((struct s_140003c80_0 *)(((char *)((void *)self)) + 1808)));
    sub_140d37ba0(((char *)((void *)self)) + 1824);
    *(uint128_u *)(((char *)((void *)self)) + 1832) = 0;
    self->f0x738_32 = 0;
    self->f0x73c_32 = v1;
    self->f0x740_32 = 0;
    self->f0x744_8 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1864) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1877) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1896) = 0;
    self->f0x778_32 = 0;
    self->f0x77c_64 = 0x3f800000;
    self->f0x784_8 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1928) = 0;
    self->f0x798_8 = 0;
    sub_140e9d5f0(((struct s_14093d2e0_0 *)(((char *)((void *)self)) + 1952)));
    v3 = ((char *)((void *)self)) + 2144;
    *(uint128_t *)(((char *)((void *)self)) + 2128) = 0;
    *(uint64_u *)v3 = 0;
    *(uint64_u *)(((char *)(v3)) + 8) = 0x3f80000000000000;
    v4 = ((char *)((void *)self)) + 2160;
    *(uint128_t *)v4 = 0;
    *(uint64_u *)(((char *)((void *)self)) + 2176) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)self)) + 2184) = 0x3f8000003f800000;
    v5 = ((char *)((void *)self)) + 2192;
    *(uint128_t *)v5 = 0;
    self->f0x8a0_32 = 0x1ffff;
    self->f0x8a4_64 = 0;
    self->f0x8ac_16 = 255;
    self->f0x8ae_8 = 0;
    sub_140a0ad50(((struct s_140a0ad50_0 *)(v3)));
    *(uint64_u *)(((char *)((void *)self)) + 2224) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)self)) + 2232) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 2240) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)self)) + 2248) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 2256) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 2264) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)self)) + 2272) = 0;
    self->f0x8f0_32 = 0;
    ((struct class_14653d710 *)((struct class_14653d710 *)((uint64_t)self + 2304)))->ctor();
    *(uint128_t *)(((char *)((void *)self)) + 2384) = 0;
    self->f0x960_64 = 0;
    sub_141392430(((struct s_14067fcb0_0 *)(((char *)((void *)self)) + 2416)));
    self->f0x9a0_64 = 0;
    self->f0x9b0_64 = 0;
    self->f0xa30_64 = 0;
    self->f0xa40_64 = 0;
    self->f0xa50_64 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 2496) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 2507) = 0;
    *(v256_u *)(((char *)((void *)self)) + 2560) = v256(0, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v7 = *(uint64_u *)v6;
    if (v7 == 0) {
        self->f0xa58_64 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v7 = *(uint64_u *)v6;
    }
    if (v7 == 0) {
        self->f0xa60_64 = 0;
    }
    v8 = a21;
    v9 = a12;
    v10 = a6;
    v11 = a5;
    self->f0xa68_64 = 0;
    if (*(uint64_u *)&g_14abce178 == 0) {
        v12 = *(uint64_u *)&g_14abce1e8;
        v13 = (uint64_t)&self->f0xa68_64 - v12;
        if (((v13 > 0xffffff) | ((uint64_t)&self->f0xa68_64 < v12)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v13 >> 9)) = 1;
        }
    }
    sub_14525fbb0(((char *)((void *)self)) + 2672);
    self->f0xa78_32 = 0x1ffff;
    self->f0xa7c_64 = 0;
    self->f0xa88_32 = v8;
    self->f0xa8c_32 = v1;
    self->f0xa90_32 = 0x3f800000;
    self->f0xa94_32 = v11;
    self->f0xa98_32 = v10;
    self->f0xa9c_32 = 0;
    self->f0xaa0_32 = v9;
    *(uint64_u *)(((char *)((void *)self)) + 2724) = 0xbf800000;
    *(uint64_u *)(((char *)((void *)self)) + 2732) = 0xbf80000000000000;
    *(v256_u *)(((char *)((void *)self)) + 2740) = v256(0, 0, 0, 0);
    sub_141935200(((struct s_141935200_0 *)(((char *)((void *)self)) + 2776)));
    self->f0xb08_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 2808) = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v14 = (void *)a10;
    v15 = (void *)a9;
    if (*(uint64_u *)v6 == 0) {
        self->f0xb0c_32 = 0;
    }
    v16 = a13;
    *(uint128_t *)(((char *)((void *)self)) + 2832) = 0;
    self->f0xb20_64 = 0x1ffff00000000;
    self->f0xb28_16 = 24;
    self->f0xb2a_8 = self->f0xb2a_8 & 0xc;
    self->f0xb2b_8 = self->f0xb2b_8 & 0xf4;
    self->f0xb2c_16 = 8;
    self->f0xb2e_8 = self->f0xb2e_8 & 0xd0;
    self->f0xb2f_8 = self->f0xb2f_8 & 0xbf;
    v17 = (self->f0xb30_8 & 0xe2) | 0x10;
    v18 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    self->f0xb30_8 = v17;
    *(uint128_u *)(((char *)((void *)self)) + 2872) = 0;
    v19 = *(uint128_t *)v15;
    self->f0xb48_32 = 0xbf800000;
    *(uint128_t *)local_2a8 = *(uint128_t *)v14;
    v20 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v18), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v18, v18), v19));
    v21 = v_truncsats32to16x4(v_ftosi_rtz32x4(v20));
    *(uint128_t *)&local_2a8[16] = v_shuffle32x4(v_shuffle32x4(v19, v_fmuladd32x4(v_fneg32x4(v20), u128(0x4200000042000000, 0x4200000042000000), v19), 4, 5, 2, 3), ((uint128_t)v21 << 64) | v21, 0, 1, 2, 4);
    *(uint64_u *)&local_2a8[32] = 0x3f8000003f800000;
    *(uint64_u *)&local_2a8[40] = 0x3f8000003f800000;
    *(uint128_t *)local_278 = 0;
    *(uint32_u *)&local_278[16] = 0x1ffff;
    *(uint64_u *)&local_278[20] = 0;
    *(uint16_u *)&local_278[28] = 255;
    *(uint8_t *)&local_278[30] = 0;
    ((uint64_t (*)(FD_ANYARGS))sub_1453b2ce0)(local_2a8, v17);
    if ((uint8_t)sub_1453ed290(((struct s_140a0ad50_0 *)(local_2a8)), ((struct s_1453ed290_1 *)(v3))) == 0) {
        v22 = ((char *)((void *)self)) + 2216;
        v23 = *(v256_u *)local_2a8;
        *(v256_u *)v4 = *(v256_u *)&local_2a8[16];
        *(v256_u *)v3 = v23;
        sub_144fdafd0(((struct s_142b7ddb0_1 *)(v5)), ((struct s_142b7ddb0_1 *)(local_278)));
        v24 = *(uint32_u *)&local_278[27];
        *(uint32_u *)v22 = *(uint32_u *)&local_278[24];
        self->f0x8ab_32 = v24;
    }
    v25 = (void *)a11;
    v26 = (void *)a7;
    sub_1407482e0(self);
    if (self->f0x118_8 != v16) {
        self->f0x118_8 = v16;
    }
    v27 = (void *)a15;
    v28 = (void *)a14;
    ((struct class_1466cc990 *)((struct class_1466cc990 *)local_2a8))->ctor();
    v29 = local_2b0;
    self->f0xab8_32 = a2;
    v30 = local_2ac;
    self->f0xabc_32 = v29;
    *(uint32_u *)&local_278[64] = a2;
    *(uint32_u *)&local_278[68] = v29;
    *(uint32_u *)&local_278[72] = v1;
    *(uint32_u *)&local_278[172] = v11;
    *(uint32_u *)&local_278[204] = v10;
    *(uint64_u *)&local_278[372] = *(uint64_u *)v26;
    v31 = *(uint64_u *)v25;
    *(uint64_u *)&local_278[396] = v31;
    *(uint32_u *)&local_278[368] = 0xffffffff;
    if (*(uint32_u *)&local_278[144] != v30) {
        *(uint32_u *)&local_278[144] = v30;
    }
    *(uint64_u *)&local_278[380] = *(uint64_u *)v28;
    v32 = (uint8_t)v31 & 1;
    v33 = *(uint64_u *)v27;
    *(uint64_u *)&local_278[388] = v33;
    v34 = self->f0x798_8;
    v35 = (v33 & 0xffffffffffffff00) | v34;
    if (v32 != (v34 & 4) >> 2) {
        v36 = v35;
        if (v32 == 0) {
            v37 = (v36 & 0xffffffffffffff00) | (v34 & 0xfb);
        } else {
            v37 = (v36 & 0xffffffffffffff00) | (v34 | 4);
        }
        if (__builtin_expect(!!(v34 != (uint8_t)v37), 0)) {
            self->f0x798_8 = v37;
            v35 = v37;
        }
    }
    if ((uint8_t)((int16_t)v31 < 0) != ((uint8_t)v35 & 2) >> 1) {
        v38 = v35;
        if ((int16_t)v31 > -1) {
            v39 = (v38 & 0xffffffffffffff00) | ((uint8_t)v35 & 0xfd);
        } else {
            v39 = (v38 & 0xffffffffffffff00) | ((uint8_t)v35 | 2);
        }
        if (__builtin_expect(!!((uint8_t)v35 != (uint8_t)v39), 0)) {
            self->f0x798_8 = v39;
            v35 = v39;
        }
    }
    v40 = a20;
    v41 = a19;
    v42 = a18;
    v43 = a17;
    v44 = a16;
    if ((uint8_t)(((uint32_t)v31 >> 16) & 1) != ((uint8_t)v35 & 1)) {
        if (__builtin_expect(!!((v31 >> 16) & 1), 0)) {
            v45 = (uint8_t)v35 | 1;
        } else {
            v45 = (uint8_t)v35 & 0xfe;
        }
        if (__builtin_expect(!!((uint8_t)v35 != v45), 0)) {
            self->f0x798_8 = v45;
        }
    }
    *(uint32_u *)&local_278[360] = v44;
    *(uint32_u *)&local_278[364] = v43;
    *(uint32_u *)&local_278[344] = v42;
    *(uint32_u *)&local_278[348] = v41;
    if (*(uint8_t *)&local_278[336] != v40) {
        *(uint8_t *)&local_278[336] = v40;
    }
    sub_140747520(((struct s_140747520_0 *)(v2)), ((struct class_1466cc990 *)(local_2a8)));
    self->f0x75c_32 = self->f0x73c_32;
    self->f0x9d9_8 = self->f0x500_8 & 1;
    *(ptr_u *)local_2a8 = (void *)&g_1466cc990;
    *(ptr_u *)local_278 = (void *)&g_1466cc998;
    v46 = ((struct s_1413f1180_37 *)(*(ptr_u *)&local_278[120]));
    if (v46 == NULL) {
        return self;
    }
    v47 = (struct s_1413f1180_38 *)v46->f0x18_64;
    v48 = atomic_add32((uint64_t)&v46->f0x10_32, 0xffffffff);
    if (v48 == 1) {
        VCALL(v46, 0)(v46, 1);
    }
    if (v47 != NULL) {
        v49 = atomic_add32((uint64_t)&v47->f0x10_32, 0xffffffff);
        if (v49 == 1) {
            VCALL(v47, 0)(v47, 1);
        }
    }
    return self;
}

void sub_1413f1b40(struct s_1413f1b40_0 *a1, struct class_1466cb1e0 *a2)
{
    struct s_1413f1b40_32 *v1;
    uint32_t v2;

    v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab56668));
    v2 = (uint32_t)(((uint64_t)a2 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    a1->f0xb24_32 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    ((void (*)(FD_ANYARGS))sub_1413f1bb0)(a2, a1->f0xa94_32, __noarg);
    sub_140e28390(a2, a1->f0xa98_32, 28); return;
}

void sub_1413f1bb0(struct s_1413f1bb0_0 *a1, float a2)
{
    uint32_t v1, v4, v5, v6, v7, v10;
    struct s_1413f1bb0_32 *v2;
    void *v3, *v8, *v9;

    a1->f0xa94_32 = as_u32(a2);
    v1 = a1->f0xb24_32;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab56668));
    v3 = (void *)v2->f0x28_64;
    v4 = v2->f0x30_32;
    v5 = v1;
    for (;;) {
        v6 = v5 & 0x1ffff;
        v7 = *(uint32_u *)(((char *)(v3)) + ((uint64_t)v6 << 2));
        if ((v5 ^ v7) > 0x1ffff || (v7 & v4) != v4) break;
        v8 = (void *)v2->f0x0_64;
        if (v8 == NULL) break;
        v9 = ((char *)(v8)) + v6 * v2->f0x8_32;
        *(float_u *)(((char *)(v9)) + 2708) = a2;
        v10 = *(uint32_u *)(((char *)(v9)) + 2852);
        if (v10 == 0x1ffff) break;
        v5 = v10;
    }
    return;
}

uint64_t class_146685a80::vf76(uint8_t a2)
{
    struct s_1413f1c30_32 *v1;
    struct s_1413f1c30_33 *v2;
    void *v3;
    struct s_1413f1c30_34 *v4;
    uint64_t v5, v7, v9;
    struct s_1413f1c30_36 *v6;
    struct s_1413f1c30_37 *v8;
    uint8_t local_48[8];

    v1 = (struct s_1413f1c30_32 *)sub_1453d5d80(this->f0x110_32);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    v2 = (struct s_1413f1c30_33 *)sub_1452feab0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (void *)v2->f0x70_64;
    v4 = (struct s_1413f1c30_34 *)sub_144f3ea60(v3, 1, 0);
    if (v4 == NULL) {
        v4 = (struct s_1413f1c30_34 *)sub_144f3ea60(((void *)(v2->f0x78_64)), 1, 0);
        if (v4 == NULL) goto L_1413f1ce1;
    }
    v5 = v4->f0xa70_64;
    sub_1454f86a0(((struct s_140005030_32 *)(local_48)), *(uint32_u *)(this->f0x48_64 + 96), 0);
    if ((((((uint32_t)(v5 >> 32) ^ *(uint32_u *)&local_48[4]) | (*(uint32_u *)local_48 ^ (uint32_t)v5)) != 0) & a2) == 0) {
        return (uint64_t)v4;
    }
L_1413f1ce1:
    v6 = (struct s_1413f1c30_36 *)sub_144eb7520(v3, 1, 0);
    if (v6 != NULL) {
        v7 = v6->f0xa70_64;
        sub_1454f86a0(((struct s_140005030_32 *)(local_48)), *(uint32_u *)(this->f0x48_64 + 96), 0);
        if ((((uint32_t)(v7 >> 32) ^ *(uint32_u *)&local_48[4]) | (*(uint32_u *)local_48 ^ (uint32_t)v7)) != 0 && a2 != 0) {
            return 0;
        }
    }
    v8 = (struct s_1413f1c30_37 *)sub_144eb7520(((void *)(v2->f0x78_64)), 1, 0);
    if (v8 != NULL) {
        v9 = v8->f0xa70_64;
        sub_1454f86a0(((struct s_140005030_32 *)(local_48)), *(uint32_u *)(this->f0x48_64 + 96), 0);
        v4 = (struct s_1413f1c30_34 *)((((uint32_t)(v9 >> 32) ^ *(uint32_u *)&local_48[4]) | (*(uint32_u *)local_48 ^ (uint32_t)v9)) == 0 ? (uint64_t)v8 : (a2 == 0 ? (uint64_t)v8 : 0));
    } else {
        v4 = NULL;
    }
    return (uint64_t)v4;
}

void class_146705a30::sub_1413f1db0()
{
    uint32_t v1, v7;
    void *v2, *v9;
    uint64_t v3;
    uint128_t v4, v5;
    struct s_140659390_0 *v6;
    struct s_1413f1db0_35 *v8;
    uint32_t local_12c;
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint8_t local_110[8];
    uint8_t local_108[56];
    uint8_t local_d0[37];
    uint8_t local_a8[48];
    uint8_t local_78[64];

    v1 = *(uint32_u *)(this->f0x8_64 + 64);
    if (v1 == 0) {
        return;
    }
    v2 = ((char *)((void *)this)) + 80;
    v3 = sub_145228e00(((struct s_1403805c0_0 *)(v2)));
    *(v256_u *)local_a8 = v256(0, 0, 0, 0);
    *(uint32_u *)&local_a8[12] = 0x3f800000;
    *(uint64_u *)&local_a8[32] = 0x3f8000003f800000;
    *(uint64_u *)&local_a8[40] = 0x3f8000003f800000;
    sub_1453588a0(((struct class_1463cda20 *)(this->f0x48_64)), local_110);
    this->sub_1403818a0(((struct s_14007c4d0_32 *)(local_a8)), 0);
    if ((~v_fcmp_olt32x4(*(uint128_u *)local_a8 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)) & v_eq32x4(__clobbered_xmm3, __clobbered_xmm3) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        return;
    }
    v4 = *(uint128_t *)&local_a8[16];
    v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v4) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        return;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)&local_a8[32] & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        return;
    }
    sub_1413f2190(*(uint32_u *)(*(uint64_u *)(this->f0x8_64 + 208) + 12), ((struct class_1463cda20 *)(this->f0x48_64)), &local_118);
    v6 = (struct s_140659390_0 *)local_118;
    if (v6 == NULL) {
        return;
    }
    sub_145100c20(((struct class_1463cda20 *)(this->f0x48_64)), &local_120);
    sub_140659390(v6, ((struct s_140659390_1 *)(local_78)), local_120);
    sub_145227d00(((struct s_1403805c0_0 *)(v2)), &local_128);
    sub_1413f2200(((uint64_t)(&local_12c)), v1, *(uint32_u *)(*(uint64_u *)(this->f0x8_64 + 208) + 8), v3, local_128, ((uint64_t)(local_78)), ((uint64_t)(local_a8)), 1);
    *(uint128_t *)(this->f0x1c0_64 + 32) = *(uint128_t *)&local_78[48];
    v7 = local_12c;
    if (v7 == 0) {
        return;
    }
    *(uint32_u *)(this->f0x1c0_64 + 56) = v1;
    v8 = (struct s_1413f1db0_35 *)this->f0x1c0_64;
    *(uint64_u *)&local_108[8] = this->f0x1c0_64 + 48;
    v8->f0x40_8 = 1;
    v8->f0x3c_32 = v7;
    *(uint8_t *)&local_108[16] = 0;
    *(uint64_u *)&local_108[24] = 0;
    *(ptr_u *)local_108 = (void *)&g_146712d60;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint32_u *)&local_108[40] = 0;
    }
    *(uint64_u *)&local_108[48] = 0;
    *(ptr_u *)&local_108[32] = (void *)&g_146712db0;
    sub_1452f06f0(((struct s_140003c80_0 *)(local_d0)));
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v9 = ((char *)((void *)this)) + 152;
    *(uint32_u *)&local_d0[16] = 0;
    *(ptr_u *)local_108 = (void *)&g_146712d10;
    *(uint64_u *)&local_d0[24] = 0;
    *(uint32_u *)&local_d0[32] = 0;
    *(uint8_t *)&local_d0[36] = 0;
    this->f0xa8_8 = *(uint8_t *)&local_108[16];
    this->f0xa0_64 = *(uint64_u *)&local_108[8];
    this->f0xb0_64 = *(uint64_u *)&local_108[24];
    this->f0xc0_32 = *(uint32_u *)&local_108[40];
    this->f0xc8_64 = *(uint64_u *)&local_108[48];
    sub_1413f2130(((struct s_140003c80_0 *)(((char *)((void *)this)) + 208)), ((struct s_14005d3e0_39 *)(*(uint64_u *)local_d0)), (uint8_t)*(uint32_u *)&local_d0[8]);
    this->f0xe0_32 = *(uint32_u *)&local_d0[16];
    this->f0xe8_64 = *(uint64_u *)&local_d0[24];
    sub_1402e3f30(((struct s_140241810_32 *)(((char *)((void *)this)) + 240)), *(uint32_u *)&local_d0[32], __noarg, __noarg);
    ((struct class_146712d10 *)((struct class_146712d10 *)local_108))->dtor();
    sub_1453588a0(((struct class_1463cda20 *)(this->f0x48_64)), local_108);
    sub_14067b3e0(((struct class_14639df50 *)(v9)), ((void *)(*(uint64_u *)local_108)));
    sub_145103520(((struct s_140188290_0 *)(v9)), local_108, 0);
    return;
}

struct s_1402d9100_0 *sub_1413f2130(struct s_1402d9100_0 *a1, struct s_1413f2130_1 *a2, int8_t a3)
{
    uint16_t v1;
    uint32_t local_24;

    if (__builtin_expect(!!(a2 != NULL), 0)) {
        v1 = a2->f0x12_16;
        sub_140003c10(((struct s_140003c10_0 *)(a2)), &local_24);
        sub_1402d9100(a1, local_24, (uint32_t)a3, 0, v1);
    } else {
        sub_144d9c190(a1);
    }
    return a1;
}

void sub_1413f2190(uint32_t a1, struct s_1453588a0_0 *a2, void *a3)
{
    void *v1;
    uint64_t local_28;
    uint64_t local_20;

    sub_1453588a0(a2, &local_28);
    sub_140240750(((struct class_1463cd830 *)(local_28)), &local_20, a1, 1, 0);
    v1 = (void *)local_20;
    if (v1 != NULL) {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v1, 6))(v1)   == 24) {
            *(ptr_u *)a3 = v1;
            return;
        }
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v1, 6))(v1)   == 25) {
            *(ptr_u *)a3 = v1;
            return;
        }
    }
    v1 = NULL;
    *(ptr_u *)a3 = v1;
    return;
}

void sub_1413f2200(uint64_t a1, uint32_t a2, uint32_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8)
{
    struct s_1413f2200_32 *v1;
    void *v2, *v36, *v39;
    uint8_t v3;
    v256_t v4, v5;
    uint32_t v6, v35, v44, v45;
    uint64_t v7, v8, v10, v37, v40, v41;
    struct s_1413f2200_33 *v9;
    uint128_t v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34;
    uint16_t v38;
    struct s_1413f2200_34 *v42;
    struct s_1413f2200_35 *v43;
    uint64_t local_2f0;
    uint8_t local_2e8[48];
    uint8_t local_2b8[56];
    uint8_t local_280[20];
    uint8_t local_248[56];
    uint8_t local_210[20];
    uint8_t local_1f8[68];
    uint8_t local_1a8[48];
    uint8_t local_178[31];
    uint8_t local_158[170];

    v1 = (struct s_1413f2200_32 *)a5;
    v2 = (void *)a7;
    v3 = a8;
    local_2f0 = a1;
    sub_140817870(((struct s_140813400_34 *)(local_280)));
    sub_140817870(((struct s_140813400_34 *)(local_248)));
    *(uint64_u *)local_210 = 0;
    *(uint32_u *)&local_210[8] = 0;
    *(uint32_u *)&local_210[16] = 0;
    *(uint32_u *)&local_1f8[64] = 8;
    sub_140817ef0(((struct s_1400df830_33 *)(local_1f8)));
    sub_1430daa60(((uint64_t)(local_210)), a2, a3, v3);
    *(uint128_t *)local_178 = 0;
    *(uint32_u *)&local_178[16] = 0x1ffff;
    *(uint64_u *)&local_178[20] = 0;
    *(uint16_u *)&local_178[28] = 255;
    *(uint128_t *)&local_158[80] = 0;
    *(uint8_t *)&local_178[30] = 0;
    *(uint64_u *)&local_158[96] = 0;
    *(v256_u *)&local_158[112] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_158[144] = 0x358637bd;
    *(uint16_u *)&local_158[148] = 0;
    *(uint64_u *)&local_158[152] = 0xbf800000bf800000;
    *(uint32_u *)&local_158[160] = 0xbf800000;
    *(uint8_t *)&local_158[164] = 1;
    *(uint32_u *)&local_158[165] = 0;
    *(uint8_t *)&local_158[169] = 0;
    *(uint64_u *)&local_158[128] = a4;
    v4 = *(v256_u *)v2;
    *(v256_u *)&local_2e8[16] = *(v256_u *)(((char *)(v2)) + 16);
    *(v256_u *)local_2e8 = v4;
    *(uint128_t *)local_2b8 = 0;
    *(uint32_u *)&local_2b8[16] = 0x1ffff;
    *(uint64_u *)&local_2b8[20] = 0;
    *(uint16_u *)&local_2b8[28] = 255;
    *(uint8_t *)&local_2b8[30] = 0;
    sub_1453b2ce0(local_2e8);
    v5 = *(v256_u *)local_2e8;
    *(v256_u *)&local_1a8[16] = *(v256_u *)&local_2e8[16];
    *(v256_u *)local_1a8 = v5;
    sub_144fdafd0(((struct s_142b7ddb0_1 *)(local_178)), ((struct s_142b7ddb0_1 *)(local_2b8)));
    v6 = *(uint32_u *)&local_2b8[27];
    *(uint32_u *)&local_178[24] = *(uint32_u *)&local_2b8[24];
    *(uint32_u *)&local_178[27] = v6;
    *(uint64_u *)&local_158[136] = 0;
    v7 = v1->f0x1f8_64;
    if (v7 != 0) {
        ((fn_t)v7)((uint64_t)&local_2e8[15] & 0xfffffffffffffff0, ((char *)((void *)v1)) + 416);
    }
    *(uint64_u *)&local_2b8[32] = v1->f0x1f0_64;
    *(uint64_u *)&local_2b8[40] = v7;
    *(uint64_u *)&local_2b8[48] = v1->f0x200_64;
    v8 = *(uint64_u *)&local_158[96];
    if (v8 != 0) {
        ((fn_t)v8)(local_158);
        v7 = *(uint64_u *)&local_2b8[40];
    }
    if (v7 != 0) {
        ((fn_t)v7)(local_158, (uint64_t)&local_2e8[15] & 0xfffffffffffffff0);
    }
    v9 = (struct s_1413f2200_33 *)a6;
    v10 = *(uint64_u *)&local_2b8[48];
    *(uint64_u *)&local_158[80] = *(uint64_u *)&local_2b8[32];
    *(uint64_u *)&local_158[88] = v7;
    *(uint64_u *)&local_158[96] = v10;
    if (v10 != 0) {
        ((fn_t)v10)((uint64_t)&local_2e8[15] & 0xfffffffffffffff0);
    }
    *(uint128_t *)local_2e8 = *(uint128_t *)(((char *)((void *)v9)) + 48);
    v11 = v9->f0x8_32;
    v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
    v13 = v9->f0x20_32;
    v14 = *(uint128_t *)v9;
    v15 = v9->f0x28_32;
    v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
    v17 = rcpps(v12);
    v18 = v_fmuladd32x4(v_fmuladd32x4(v12, v17, u128(0xbf800000bf800000, 0xbf800000bf800000)), v17, v_fneg32x4(v17));
    v19 = v9->f0x10_32;
    v20 = v_fmuladd32x4(v_fneg32x4(v14), v14, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v21 = rsqrtps(v20);
    v22 = v12 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v23 = v_fcmp_ugt32x4(v_fadd32x4(u128(0xba83126fba83126f, 0xba83126fba83126f), v22), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v22));
    v24 = v_select32x4(v23, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v14, *(uint128_u *)&v9->f0x10_32, 1, 3), v14, 2, 0, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v18, v_shuffle32x4(v19, v19, 0, 0, 0, 0)));
    v25 = v_select32x4(v23, v_shuffle32x4(v_shuffle64x2(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v20) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v20), v16, 1, 2), insert128(v16, (uint64_t)v14, 64, 64), 2, 0, 6, 4), v_fmul32x4(v18, v_shuffle32x4(v13, v13, 0, 0, 0, 0)));
    v26 = rcpps(v25);
    v27 = v25 ^ u128(0x8000000080000000, 0x8000000080000000);
    v28 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v25, v26, u128(0xbf800000bf800000, 0xbf800000bf800000))), v26, v26), v24);
    v29 = rcpps(v28);
    v30 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v28 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v31 = v_select32x4(v30, v_fmuladd32x4(v_fmuladd32x4(v28, v29, u128(0xbf800000bf800000, 0xbf800000bf800000)), v29, v_fneg32x4(v29)), v28);
    v32 = v_fmul32x4(v31, v31);
    v33 = v_fmul32x4(v32, v32);
    v34 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v33, v33), v31), v_fmuladd32x4(v32, v_fmuladd32x4(v32, v_fmuladd32x4(v32, v_fmuladd32x4(v32, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v32, v31), v_fmuladd32x4(v32, v_fmuladd32x4(v32, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v30 & ((v28 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v31)));
    *(uint32_u *)&local_2e8[16] = (uint32_t)((v23 & v_select32x4(v_fcmp_oeq32x4(v25, v27), v_select32x4(v_fcmp_olt32x4(0, v24), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v25, v27), v_fadd32x4(v34, v_select32x4(v_fcmp_olt32x4(v24, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v34))) >> 64);
    *(uint64_u *)local_280 = 0x42c80000;
    *(uint32_u *)&local_280[16] = 0x3f800000;
    sub_1408177c0(((struct s_1401d36d0_35 *)(local_280)), ((struct s_1408172e0_1 *)(local_1a8)), ((struct s_140818010_2 *)(local_2e8)));
    if (*(int32_u *)&local_1f8[64] < 1) {
        v35 = 0;
    } else {
        v36 = *(ptr_u *)local_1f8;
        if (v36 == NULL) {
            v35 = 0;
        } else {
            v35 = *(uint32_u *)v36;
        }
    }
    *(uint32_u *)local_2f0 = v35;
    v37 = *(uint64_u *)&local_158[96];
    if (v37 != 0) {
        ((fn_t)v37)(local_158);
    }
    *(uint32_u *)&local_1f8[64] = 0;
    v38 = *(uint16_u *)&local_210[10];
    if (v38 == 0) {
        return;
    }
    v39 = *(ptr_u *)local_210;
    v40 = (uint64_t)((uint32_t)v38 << 5) * 3;
    v41 = 0;
    do {
        v42 = ((struct s_1413f2200_34 *)(*(ptr_u *)(((char *)(v39)) + v41 + 88)));
        if (v42 == NULL) goto continue_b16;
        v43 = (struct s_1413f2200_35 *)v42->f0x18_64;
        v44 = atomic_add32((uint64_t)&v42->f0x10_32, 0xffffffff);
        if (__builtin_expect(!!(v44 == 1), 0)) {
            VCALL(v42, 0)(v42, 1);
        }
        if (v43 == NULL) goto continue_b16;
        v45 = atomic_add32((uint64_t)&v43->f0x10_32, 0xffffffff);
        if (v45 == 1) {
            VCALL(v43, 0)(v43, 1);
        }
    continue_b16:
        v41 = v41 + 96;
    } while (v40 != v41);
    if (v39 != NULL) {
        sub_144d9c130(((uint64_t)(v39)));
    }
    return;
}
