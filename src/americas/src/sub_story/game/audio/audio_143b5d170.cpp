#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143b5d170.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_1400056a0.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_14002c7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/audio/audio_140040580.h"
#include "americas/src/sub_story/game/audio/audio_140048260.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/physics/physics_140054f30.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_140057960.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/audio/audio_140071cf0.h"
#include "americas/src/sub_story/game/scene/scene_140071fe0.h"
#include "americas/src/sub_story/game/audio/audio_140076f40.h"
#include "americas/src/sub_story/game/audio/audio_1400771c0.h"
#include "americas/src/sub_story/game/audio/audio_140077240.h"
#include "americas/src/sub_story/game/audio/audio_140077470.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/audio/audio_140093d90.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1e90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bcde0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bd3c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bd420.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/network/network_14016c040.h"
#include "americas/src/sub_story/game/camera/camera_1401a3430.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/peds/peds_14020ab20.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/audio/audio_1403309d0.h"
#include "americas/src/sub_story/game/task/ai_14040ca90.h"
#include "americas/src/sub_story/game/renderer/renderer_1404a0820.h"
#include "americas/src/sub_story/game/network/network_1404dfad0.h"
#include "americas/src/sub_story/game/audio/audio_1404f7c50.h"
#include "americas/src/sub_story/game/task/ai_140547ce0.h"
#include "americas/src/sub_story/game/network/network_140550de0.h"
#include "americas/src/sub_story/game/audio/audio_14055fef0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cbca0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406127e0.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/network/network_14079e6b0.h"
#include "americas/src/sub_story/game/network/network_1407a0c80.h"
#include "americas/src/sub_story/game/network/network_140863ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_14087f680.h"
#include "americas/src/sub_story/game/renderer/renderer_1409ab5e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a903e0.h"
#include "americas/src/sub_story/game/system/system_140ac0700.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/renderer/renderer_140b71a50.h"
#include "americas/src/sub_story/game/camera/camera_140b9a830.h"
#include "americas/src/sub_story/game/peds/peds_140ba35e0.h"
#include "americas/src/sub_story/game/network/network_140bac0e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140c4ff40.h"
#include "americas/src/sub_story/game/renderer/renderer_140cde150.h"
#include "americas/src/sub_story/game/network/network_140d572f0.h"
#include "americas/src/sub_story/game/task/ai_140d88200.h"
#include "americas/src/sub_story/game/renderer/renderer_140ddc6b0.h"
#include "americas/src/sub_story/game/script/script_140e66ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_140fb4030.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1411477a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141147910.h"
#include "americas/src/sub_story/game/audio/audio_14115b220.h"
#include "americas/src/sub_story/game/control/control_141216790.h"
#include "americas/src/sub_story/game/network/network_141221830.h"
#include "americas/src/sub_story/game/network/network_1412218c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b9900.h"
#include "americas/src/sub_story/game/audio/audio_1412eb7f0.h"
#include "americas/src/sub_story/game/streaming/streaming_141425f80.h"
#include "americas/src/sub_story/game/network/network_141a2ed80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae3840.h"
#include "americas/src/sub_story/game/animation/animation_141ae3a80.h"
#include "americas/src/sub_story/game/streaming/streaming_141b60970.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c15b20.h"
#include "americas/src/sub_story/game/animation/animation_142056490.h"
#include "americas/src/sub_story/game/renderer/renderer_1420784e0.h"
#include "americas/src/sub_story/game/audio/audio_142079860.h"
#include "americas/src/sub_story/game/camera/camera_142079a90.h"
#include "americas/src/sub_story/game/audio/audio_142079ad0.h"
#include "americas/src/sub_story/game/audio/audio_142079ca0.h"
#include "americas/src/sub_story/game/audio/audio_14207a020.h"
#include "americas/src/sub_story/game/task/ai_1420cce70.h"
#include "americas/src/sub_story/game/camera/camera_142fa9470.h"
#include "americas/src/sub_story/game/audio/audio_143b4bcc0.h"
#include "americas/src/sub_story/game/audio/audio_143b56eb0.h"
#include "americas/src/sub_story/game/audio/audio_143b57190.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/peds/peds_144edc640.h"
#include "americas/src/sub_story/game/peds/peds_144edc6b0.h"
#include "americas/src/sub_story/game/audio/audio_144ee4df0.h"
#include "americas/src/sub_story/game/audio/audio_144f1b690.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4c7a0.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/task/ai_144f91750.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/camera/camera_14501bc70.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/task/ai_14513c970.h"
#include "americas/src/sub_story/game/audio/audio_1451e87f0.h"
#include "americas/src/sub_story/game/task/ai_145220e00.h"
#include "americas/src/sub_story/game/task/ai_145224170.h"
#include "americas/src/sub_story/game/control/control_145285440.h"
#include "americas/src/sub_story/game/scene/scene_1452af620.h"
#include "americas/src/sub_story/game/network/network_1452d56f0.h"
#include "americas/src/sub_story/game/network/network_1452d5720.h"
#include "americas/src/sub_story/game/task/ai_1452dd820.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/task/ai_1452f9540.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"
#include "americas/src/sub_story/game/physics/physics_1453807b0.h"
#include "americas/src/sub_story/game/task/ai_1453b7790.h"
#include "americas/src/sub_story/game/task/ai_1453b77c0.h"
#include "americas/src/sub_story/game/task/ai_1453b77f0.h"
#include "americas/src/sub_story/game/task/ai_1453b78a0.h"
#include "americas/src/sub_story/game/audio/audio_1453defa0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int8_t class_14652d320::vf4(struct s_143b5d170_1 *a2)
{
    uint32_t v1, v4, v6;
    struct s_143b5d170_32 *v2;
    void *v3;
    uint64_t v5, v7, v8;

    v1 = this->f0xc_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_143b5d170_32 *)this->f0x10_64;
    v3 = ((char *)((void *)v2)) + (uint64_t)v1 * 40;
    do {
        v4 = v2->f0x0_32;
        if (v4 != 0) {
            v5 = sub_143b56eb0(a2->f0x4_32, ((void *)(a2->f0x8_64)), v4);
            v2->f0x18_64 = v5;
            if (v5 == 0) {
                return 0;
            }
        }
        v6 = v2->f0x4_32;
        if (__builtin_expect(!!(v6 == 0), 0)) {
            return 0;
        }
        v7 = sub_143b5fef0(v6);
        v2->f0x20_64 = v7;
        if (v7 == 0) {
            return 0;
        }
        if ((uint8_t)sub_143b5ffd0(v2->f0xc_32, ((struct s_140001550_33 *)(v2->f0x10_64)), ((struct s_14000bb80_33 *)(a2))) == 0) {
            return 0;
        }
        v2 = ((struct s_143b5d170_32 *)(((char *)((void *)v2)) + 40));
    } while (v2 != v3);
    v8 = sub_1453807b0(a2->f0x58_32);
    this->f0x18_8 = v8;
    return 1;
}

int8_t class_14652bed0__vf0(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0x1ccd318) {
        v1 = 1;
    } else {
        v1 = (a2 == 0xcbfe2f2e) | (a2 == 0xa96df3a9);
    }
    return v1;
}

void *class_14652bed0__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x1ccd318;
    return a2;
}

void *sub_143b5d230(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xa96df3a9;
    return a2;
}

struct class_14652c420 *class_14652c420::ctor(uint64_t a2, struct s_140090fb0_0 *a3, uint16_t a4, uint64_t a5, uint32_t a6, uint32_t a7, uint32_t a8)
{
    struct class_14652c420 *self = this;
    struct s_143b5d240_32 *v1;
    int32_t v2, v3, v4, v6, v8, v18, v20, v36;
    struct s_143b5d240_33 *v5;
    struct s_143b5d240_34 *v7, *v9, *v35, *v37;
    uint64_t v10, v12, v17, v19, v22, v25, v28, v34, v38, v40, v45, v47, v48, v49;
    struct s_14075b120_1 *v11;
    struct s_1452d56f0_0 *v13;
    void *v14, *v15, *v21, *v23, *v24, *v26, *v27, *v29, *v31, *v32, *v42, *v43;
    struct s_1452e2b10_0 *v16;
    struct s_1452d56f0_0 *v30;
    struct s_1452e2b10_0 *v33;
    struct s_14075b120_1 *v39;
    struct s_1452d56f0_0 *v41;
    struct s_1452e2b10_0 *v44;
    struct s_143b5d240_35 *v46;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[16];

    v1 = (struct s_143b5d240_32 *)a5;
    v2 = a8;
    v3 = a7;
    v4 = a6;
    local_60 = a2;
    ((struct class_14652c220 *)((struct class_14652c220 *)self))->ctor(((void *)(a2)));
    self->vt = ((struct class_14652c420_vtbl *)((void *)&g_14652c420));
    self->f0x80_32 = 0x1ffff;
    v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab7f648));
    v6 = (uint32_t)(((uint64_t)a3 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
    self->f0x80_32 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
    self->f0x84_16 = a4;
    self->f0x8c_32 = v3;
    self->f0x88_32 = v4;
    self->f0x90_32 = v2;
    self->f0x94_32 = 0x1ffff;
    self->f0x98_16 = 0;
    self->f0xa0_64 = 0;
    self->f0xa9_8 = 0;
    *(v256_u *)&self->f0xc0_32 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 176) = v256(0, 0, 0, 0);
    self->f0xe0_32 = 0;
    self->f0xe4_32 = 0;
    self->f0xe8_32 = 0xffffffff;
    self->f0xec_8 = 0;
    self->f0xf0_32 = 0;
    ((void * (*)(FD_ANYARGS))sub_144e523e0)(((char *)((void *)self)) + 248, 1, __noarg);
    self->f0x108_64 = 0;
    self->f0xa8_8 = (uint8_t)((int8_t (*)(FD_ANYARGS))sub_1452dd820)(a3, 1);
    if (v1 == NULL) {
        sub_1412218c0(((struct s_140d880e0_1 *)(self)), 1);
        if (__builtin_expect(!!(self->f0xd0_32 == 0), 0)) {
            v7 = (struct s_143b5d240_34 *)sub_144d9c140(8, 168);
            v8 = self->f0xd4_32;
            if (v8 != 0) {
                v9 = (struct s_143b5d240_34 *)self->f0xd8_64;
                v10 = (uint64_t)v8 * 168;
                local_78 = (uint64_t)v7;
                v11 = ((struct s_14075b120_1 *)(((char *)((void *)v9)) + 16));
                v12 = v10;
                do {
                    if (v7 != NULL) {
                        v7->f0x8_16 = *(uint16_u *)(((char *)((void *)v11)) - 8);
                        v7->f0x0_64 = *(uint64_u *)(((char *)((void *)v11)) - 16);
                        ((struct class_14652c0d8 *)((struct class_14652c0d8 *)((uint64_t)v7 + 16)))->ctor(v11);
                    }
                    v7 = ((struct s_140038110_0 *)(((char *)((void *)v7)) + 168));
                    v11 = ((struct s_14075b120_1 *)(((char *)((void *)v11)) + 168));
                    v12 = v12 - 168;
                } while (v12 != 0);
                v13 = ((struct s_1404dfad0_0 *)(((char *)((void *)v9)) + 160));
                do {
                    v14 = ((char *)((void *)v13)) - 144;
                    *(ptr_u *)v14 = (void *)&g_14652c0d8;
                    sub_1452d5720(((struct s_14075e3e0_0 *)(v14)));
                    sub_1452d56f0(v13);
                    *(uint64_u *)(((char *)((void *)v13)) - 80) = 16;
                    v15 = ((char *)((void *)v13)) - 112;
                    v16 = ((struct s_1400016d0_33 *)(*(ptr_u *)v15));
                    if (v16 != NULL) {
                        sub_1452e2b10(v16, *(uint16_u *)(((char *)((void *)v13)) - 120));
                    }
                    v7 = (struct s_143b5d240_34 *)local_78;
                    *(uint64_u *)v15 = 0;
                    v13 = ((struct s_1404dfad0_0 *)(((char *)((void *)v13)) + 168));
                    v10 = v10 - 168;
                } while (v10 != 0);
            }
            v17 = self->f0xd8_64;
            if (v17 != 0) {
                sub_144d9c130(v17);
            }
            self->f0xd8_64 = (uint64_t)v7;
            self->f0xd0_32 = 1;
        }
    } else {
        self->f0xa0_64 = v1->f0x0_64;
        v18 = v1->f0xc_32;
        sub_1412218c0(((struct s_140d880e0_1 *)(self)), v18);
        if (self->f0xc0_32 < v18) {
            v19 = sub_144d9c140(8, (uint64_t)v18 * 200);
            v20 = self->f0xc4_32;
            if (__builtin_expect(!!(v20 != 0), 0)) {
                v21 = (void *)self->f0xc8_64;
                v22 = (uint64_t)v20 * 200;
                v23 = (void *)(v19 + 192);
                local_78 = v19;
                local_70 = v19 + 40;
                v24 = ((char *)(v21)) + 192;
                local_68 = (uint64_t)v21 + 40;
                v25 = 0;
                do {
                    if (__builtin_expect(!!(local_78 + v25 != 0), 1)) {
                        v26 = ((char *)(v24)) + v25;
                        v27 = ((char *)(v23)) + v25;
                        *(uint64_u *)(((char *)(v27)) - 160) = *(uint64_u *)(((char *)(v26)) - 160);
                        v28 = local_70;
                        v29 = (void *)(local_68 + v25);
                        *(v256_u *)(((char *)(v27)) - 192) = *(v256_u *)(((char *)(v26)) - 192);
                        ((struct class_14652c0d8 *)((struct class_14652c0d8 *)(v28 + v25)))->ctor(((struct s_14075b120_1 *)(v29)));
                        *(uint32_u *)v27 = *(uint32_u *)v26;
                    }
                    v25 = v25 + 200;
                } while (v22 != v25);
                v30 = ((struct s_1404dfad0_0 *)(((char *)(v21)) + 184));
                do {
                    v31 = ((char *)((void *)v30)) - 144;
                    *(ptr_u *)v31 = (void *)&g_14652c0d8;
                    sub_1452d5720(((struct s_14075e3e0_0 *)(v31)));
                    sub_1452d56f0(v30);
                    *(uint64_u *)(((char *)((void *)v30)) - 80) = 16;
                    v32 = ((char *)((void *)v30)) - 112;
                    v33 = ((struct s_1400016d0_33 *)(*(ptr_u *)v32));
                    if (v33 != NULL) {
                        sub_1452e2b10(v33, *(uint16_u *)(((char *)((void *)v30)) - 120));
                    }
                    v19 = local_78;
                    *(uint64_u *)v32 = 0;
                    v30 = ((struct s_1404dfad0_0 *)(((char *)((void *)v30)) + 200));
                    v22 = v22 - 200;
                } while (v22 != 0);
            }
            v34 = self->f0xc8_64;
            if (__builtin_expect(!!(v34 != 0), 0)) {
                sub_144d9c130(v34);
            }
            self->f0xc8_64 = v19;
            self->f0xc0_32 = v18;
        }
        if (__builtin_expect(!!(self->f0xd0_32 < v18), 0)) {
            v35 = (struct s_143b5d240_34 *)sub_144d9c140(8, (uint64_t)v18 * 168);
            v36 = self->f0xd4_32;
            if (v36 != 0) {
                v37 = (struct s_143b5d240_34 *)self->f0xd8_64;
                v38 = (uint64_t)v36 * 168;
                local_78 = (uint64_t)v35;
                v39 = ((struct s_14075b120_1 *)(((char *)((void *)v37)) + 16));
                v40 = v38;
                do {
                    if (v35 != NULL) {
                        v35->f0x8_16 = *(uint16_u *)(((char *)((void *)v39)) - 8);
                        v35->f0x0_64 = *(uint64_u *)(((char *)((void *)v39)) - 16);
                        ((struct class_14652c0d8 *)((struct class_14652c0d8 *)((uint64_t)v35 + 16)))->ctor(v39);
                    }
                    v35 = ((struct s_140038110_0 *)(((char *)((void *)v35)) + 168));
                    v39 = ((struct s_14075b120_1 *)(((char *)((void *)v39)) + 168));
                    v40 = v40 - 168;
                } while (v40 != 0);
                v41 = ((struct s_1404dfad0_0 *)(((char *)((void *)v37)) + 160));
                do {
                    v42 = ((char *)((void *)v41)) - 144;
                    *(ptr_u *)v42 = (void *)&g_14652c0d8;
                    sub_1452d5720(((struct s_14075e3e0_0 *)(v42)));
                    sub_1452d56f0(v41);
                    *(uint64_u *)(((char *)((void *)v41)) - 80) = 16;
                    v43 = ((char *)((void *)v41)) - 112;
                    v44 = ((struct s_1400016d0_33 *)(*(ptr_u *)v43));
                    if (v44 != NULL) {
                        sub_1452e2b10(v44, *(uint16_u *)(((char *)((void *)v41)) - 120));
                    }
                    v35 = (struct s_143b5d240_34 *)local_78;
                    *(uint64_u *)v43 = 0;
                    v41 = ((struct s_1404dfad0_0 *)(((char *)((void *)v41)) + 168));
                    v38 = v38 - 168;
                } while (v38 != 0);
            }
            v45 = self->f0xd8_64;
            if (v45 != 0) {
                sub_144d9c130(v45);
            }
            self->f0xd8_64 = (uint64_t)v35;
            self->f0xd0_32 = v18;
        }
        if (self->f0xa8_8 == 1) {
            self->f0x108_64 = ((uint64_t)(sub_140ba35e0(self->f0xa0_64)));
        }
    }
    sub_142079860(((struct s_1401a1ca0_37 *)(local_58)), a3);
    v46 = (struct s_143b5d240_35 *)local_60;
    *(uint128_t *)(((char *)((void *)self)) + 16) = *(uint128_t *)local_58;
    v47 = a3->f0x10_64;
    *(uint32_u *)local_58 = *(uint32_u *)(v46->f0x18_64 + 56);
    *(uint32_u *)&local_58[4] = (uint32_t)(v47 >> 32);
    *(uint32_u *)&local_58[8] = v47;
    v48 = sub_1401df760(local_58, 3);
    self->f0x100_32 = v48;
    if (*(uint8_t *)&g_146c133ec != 1) {
        v49 = (v48 & 0xffffffffffffff00) | self->f0xa8_8;
    } else {
        v49 = sub_143b5d7d0(self);
    }
    self->f0xec_8 = v49;
    return self;
}

int32_t sub_143b5d7d0(struct class_14652c420 *a1)
{
    uint64_t rsi;
    uint32_t v1;
    uint64_t v2;
    struct s_143b5d7d0_33 *v3;

    if (a1->f0xa8_8 != 1) {
        v1 = 0;
    } else {
        v2 = sub_144f86280();
        v1 = (rsi & 0xffffffffffffff00) | 1;
        if ((uint32_t)v2 >= 4) {
            if ((uint8_t)sub_144f4cc80(a1) == 0) {
                v3 = ((struct s_140014c20_0 *)(*(ptr_u *)(a1->f0x60_64 + 8)));
                if (v3 != NULL) {
                    v1 = (rsi & 0xffffffffffffff00) | (uint8_t)(v3->f0x8_32 != 6);
                }
            }
        }
    }
    return v1;
}

void sub_143b5d820(struct s_143b5d820_0 *a1, uint64_t a2)
{
    uint64_t v1, v5, v11;
    uint32_t v2, v6, v8;
    uint8_t v3;
    struct s_1407a0f90_0 *v4, *v10;
    struct s_1407a0f90_0 *v7, *v9;
    uint8_t local_68;
    uint8_t local_60;
    uint8_t local_58;
    uint64_t local_50;
    uint32_t local_40;
    uint32_t local_3c;
    uint128_t local_38;

    if ((~a1->f0x8_32 & 0x3fffff) == 0) {
        return;
    }
    if (__builtin_expect(!!(a1->f0x88_8 != 0), 0)) {
        return;
    }
    sub_143b5d9a0(a1, &local_40);
    if (__builtin_expect(!!(a1->f0x30_8 == 0), 1)) {
        v1 = sub_140548150(32);
        v2 = local_40;
        if (v2 == 0) {
            if ((uint8_t)v1 != 0) {
                v3 = a2;
                goto L_b9;
            }
            local_68 = a2;
            local_58 = 1;
            local_60 = 0;
            local_38 = 0;
            local_3c = 0;
            local_50 = (uint64_t)&local_38;
            v4 = ((struct s_1404dfad0_0 *)(((char *)((void *)a1)) + 144));
            v5 = (uint64_t)&local_3c;
            sub_1407a0f90(v4, ((char *)((void *)a1)) + 8, ((struct s_140214c90_1 *)(&g_14aaeb6ec)), ((void *)(v5)), local_68, local_60, local_58, local_50);
            v6 = 0;
            goto L_b14;
        }
        if ((uint8_t)v1 == 0) {
            local_68 = a2;
            local_58 = 1;
            local_60 = 0;
            local_38 = 0;
            local_50 = (uint64_t)&local_38;
            v7 = ((struct s_1404dfad0_0 *)(((char *)((void *)a1)) + 144));
            v6 = v2;
            sub_1407a0f90(v7, ((char *)((void *)a1)) + 8, ((struct s_140214c90_1 *)(&g_14aaeb6ec)), &local_40, local_68, local_60, local_58, local_50);
            goto L_b14;
        }
        v3 = a2;
        v6 = v2;
    } else {
        v8 = local_40;
        v3 = a2;
        if (v8 == 0) goto L_b9;
        v6 = v8;
    }
    local_68 = v3;
    local_38 = 0;
    local_50 = (uint64_t)&local_38;
    local_58 = 1;
    local_60 = 1;
    v9 = ((struct s_1404dfad0_0 *)(((char *)((void *)a1)) + 144));
    sub_1407a0f90(v9, ((char *)((void *)a1)) + 8, ((struct s_140214c90_1 *)(&g_14aaeb6ec)), &local_40, local_68, local_60, local_58, local_50);
    goto L_b14;
L_b9:
    local_68 = v3;
    local_38 = 0;
    local_3c = 0;
    local_50 = (uint64_t)&local_38;
    local_58 = 1;
    local_60 = 1;
    v10 = ((struct s_1404dfad0_0 *)(((char *)((void *)a1)) + 144));
    v11 = (uint64_t)&local_3c;
    sub_1407a0f90(v10, ((char *)((void *)a1)) + 8, ((struct s_140214c90_1 *)(&g_14aaeb6ec)), ((void *)(v11)), local_68, local_60, local_58, local_50);
    v6 = 0;
L_b14:
    if ((uint8_t)sub_1453080e0(((char *)((void *)a1)) + 144) != 0 && (int16_t)a1->f0x90_16 >= 0) {
        a1->f0x88_8 = a2;
        a1->f0x8c_32 = v6;
    }
    return;
}

void sub_143b5d9a0(struct s_143b5d9a0_0 *a1, void *a2)
{
    uint32_t v1, v2, v8, v14;
    struct s_143b5d9a0_32 *v3;
    uint64_t v4, v6, v9, v10, v12, v13, v16, v17;
    struct s_14115b220_0 *v5;
    struct s_143b5d9a0_33 *v7;
    void *v11, *v15;
    uint8_t local_b8[120];
    uint32_t local_2c;

    sub_14075e8d0(((struct s_140006c10_32 *)(a1->f0x10_64)), a1->f0x8c_32, &local_2c);
    v1 = local_2c;
    if (v1 != 0) {
        v2 = v1;
        *(uint32_u *)a2 = v2;
        return;
    }
    if (a1->f0x31_8 != 0) {
        v2 = 0;
        *(uint32_u *)a2 = v2;
        return;
    }
    v3 = (struct s_143b5d9a0_32 *)sub_142056490(a1->f0x8_32);
    if (v3 == NULL) {
        v2 = 0;
        *(uint32_u *)a2 = v2;
        return;
    }
    v4 = v3->f0x60_64;
    if (v4 == 0) {
        v2 = 0;
        *(uint32_u *)a2 = v2;
        return;
    }
    v5 = (struct s_14115b220_0 *)sub_1401a3430(a1->f0x28_32);
    if (v5 != NULL) {
        *(uint128_t *)local_b8 = 0;
        *(uint64_u *)&local_b8[16] = 0;
        *(uint32_u *)&local_b8[24] = 0xffffffff;
        *(uint64_u *)&local_b8[72] = 0;
        *(uint32_u *)&local_b8[80] = 0;
        *(v256_u *)&local_b8[28] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_b8[60] = 0;
        *(uint64_u *)&local_b8[88] = 0;
        *(uint8_t *)&local_b8[96] = 0;
        *(uint32_u *)&local_b8[97] = 1;
        *(uint128_u *)&local_b8[104] = 0;
        v6 = ((uint64_t)(sub_14115b220(v5, v4, ((struct s_1401a35e0_2 *)(local_b8)))));
        if (v6 != 0) {
            sub_140fb5800(((struct s_140006c10_32 *)(*(uint64_u *)v6)), a2);
            if (*(uint32_u *)a2 != 0) {
                return;
            }
        }
    }
    v7 = (struct s_143b5d9a0_33 *)sub_140fb4c70(v4);
    if (v7 == NULL) {
        v2 = 0;
        *(uint32_u *)a2 = v2;
        return;
    }
    v8 = v7->f0x4_32;
    v9 = (((uint64_t)v8 << 2) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v10 = (uint64_t)local_b8 - v9;
    if (v8 == 0) {
        v2 = 0;
        *(uint32_u *)a2 = v2;
        return;
    }
    v11 = (void *)v7->f0x8_64;
    v12 = (uint64_t)v8 << 5;
    v13 = 0;
    v14 = 0;
    do {
        v15 = ((char *)(v11)) + v13;
        if (*(uint8_t *)(((char *)(v15)) + 24) == 1) {
            *(uint32_u *)(v10 + ((uint64_t)v14 << 2)) = *(uint32_u *)(((char *)(v15)) + 4);
            v14 = v14 + 1;
        }
        v13 = v13 + 32;
    } while (v12 != v13);
    if (__builtin_expect(!!(v14 == 0), 1)) {
        v2 = 0;
    } else {
        v16 = *(uint64_u *)&g_146df5b88;
        v17 = (uint64_t)(uint32_t)v16 * 0x5cdcfaa7 + (v16 >> 32);
        *(uint64_u *)&g_146df5b88 = v17;
        v2 = *(uint32_u *)(v10 + ((uint64_t)f32_to_i32_trunc((float)(int32_t)v14 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v17 & 0x7fff)) << 2));
    }
    *(uint32_u *)a2 = v2;
    return;
}

int32_t class_14652c420::vf2()
{
    uint32_t v1, v3, v4, v5, v6;
    struct s_143b5db80_32 *v2;
    void *v7;

    v1 = this->f0x80_32;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) > 0x1ffff || (v5 = v2->f0x30_32, (v4 & v5) != v5)) {
        v6 = 0;
    } else {
        v7 = (void *)v2->f0x0_64;
        if (v7 == NULL) {
            v6 = 0;
        } else {
            v6 = *(uint32_u *)(((char *)(v7)) + v3 * v2->f0x8_32 + 120);
        }
    }
    return v6;
}

void class_14652c420::vf23(struct s_1400016d0_33 *a2)
{
    uint64_t v1, v6, v8;
    struct s_143b5dbe0_32 *v2;
    struct s_143b5dbe0_33 *v3;
    uint32_t v4, v10, v12, v13, v14;
    void *v5;
    struct s_143b5dbe0_34 *v7;
    struct s_1453b7c70_0 *v9;
    struct s_143b5dbe0_35 *v11;
    uint8_t local_40[16];

    sub_14075ad50(((struct s_140071fe0_1 *)(this)), 0);
    sub_140d88200(((struct s_140d880e0_1 *)(this)), a2, 0xffffffff);
    if (this->f0x3c_8 != 1) {
        return;
    }
    v1 = this->f0xa0_64;
    if (v1 == 0) {
        return;
    }
    v2 = ((struct s_1400262f0_0 *)(*(ptr_u *)&g_149ab14a8));
    v3 = (struct s_143b5dbe0_33 *)sub_14513c970(v2->f0x0_32, ((void *)(v2->f0x8_64)), v1);
    if (v3 == NULL) {
        return;
    }
    *(uint32_u *)local_40 = 0;
    *(uint64_u *)&local_40[8] = 0;
    sub_1453b7790(((struct s_14075cca0_32 *)(local_40)));
    v4 = v3->f0xc_32;
    if (v4 != 0) {
        v5 = (void *)v3->f0x10_64;
        v6 = (uint64_t)v4 << 3;
        v7 = ((struct s_1400262f0_0 *)(*(ptr_u *)&g_14ab5d000));
        v8 = 0;
        do {
            v9 = (struct s_1453b7c70_0 *)sub_1453b77f0(v7->f0x0_32, ((void *)(v7->f0x8_64)), *(uint64_u *)(((char *)(v5)) + v8));
            if (v9 == NULL) goto continue_b11;
            v10 = this->f0x80_32;
            if (v10 != 0x1ffff) {
                v11 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
                v12 = v10 & 0x1ffff;
                v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
                if ((v10 ^ v13) <= 0x1ffff) {
                    v14 = v11->f0x30_32;
                    if ((v13 & v14) == v14) {
                        if ((uint64_t)v9 == v12 * v11->f0x8_32 + v11->f0x0_64) goto continue_b11;
                    }
                }
            }
            sub_1453b7c70(v9, 8);
            v7 = ((struct s_1400262f0_0 *)(*(ptr_u *)&g_14ab5d000));
        continue_b11:
            v8 = v8 + 8;
        } while (v6 != v8);
    }
    while (*(uint32_u *)local_40 != 0) {
        sub_1453b77c0(((struct s_14075cca0_32 *)(local_40)));
    }
    return;
}

__regs_t class_14652c420::vf28()
{
    uint128_t xmm0;
    int64_t rax;
    uint32_t v1, v2, v3;

    v1 = this->f0xf0_32;
    if (v1 != 0) {
        v2 = (uint32_t)sub_144dc06c0(v1);
        v3 = v2 - 4000;
        if (v2 < 4000) {
            rax = -v3;
            return __regs(  rax,   insert128(xmm0, as_u32((float)rax * 0.001f), 0, 32));
        }
        rax = v3;
    }
    return __regs(  rax,   0);
}

int8_t sub_143b5dd60(void *a1, void *a2)
{
    uint128_t v1, v2;
    uint64_t v3;
    uint128_t local_38;
    uint128_t local_28;

    if (a2 != NULL) {
        v1 = *(uint128_t *)a1;
        v2 = *(uint128_t *)(((char *)(sub_14501bc70(((void *)(*(uint64_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)a2 + 8) + 24)))))) + 16);
        local_38 = v1;
        local_28 = v2;
        v3 = sub_143b5f790(((struct s_140004550_0 *)(&local_28)), &local_38);
        if ((uint8_t)v3 != 0) {
            return 1;
        }
    }
    return 0;
}

uint64_t sub_143b5ddc0(struct s_143b5ddc0_0 *a1)
{
    struct s_14075c410_0 *v1;

    v1 = (struct s_14075c410_0 *)a1->f0x0_64;
    sub_143b5ddf0();
    sub_14075c410(v1, a1->f0x8_32, a1->f0xc_32, a1->f0x10_32);
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_143b5de00)()));
}

void sub_143b5ddf0(void)
{
    uint16_t v1;

    v1 = atomic_add16((uint64_t)&g_14928d7e8, 1);
    return;
}

void sub_143b5de00(void)
{
    uint16_t v1;

    v1 = atomic_add16((uint64_t)&g_14928d7e8, 0xffff);
    return;
}

void sub_143b5de10(void *a1)
{
    struct s_140cde150_0 *v1;

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)a1));
    if (v1 != NULL) {
        sub_140cde150(v1); return;
    }
    return;
}

int32_t sub_143b5de20(struct s_143b5de20_0 *a1, uint128_t a2, uint128_t a3, uint32_t a4, uint8_t a5)
{
    uint64_t rdi;
    uint32_t v1;
    struct s_14079e6b0_0 *v2;
    struct s_143b5de20_32 *v3;
    uint8_t v4;
    uint64_t v5, v6;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (rdi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((uint8_t)sub_1452f9540() != 0), 0)) {
        return v1;
    }
    v2 = (struct s_14079e6b0_0 *)sub_144e591d0(a1->f0x9c_32);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return 0;
    }
    local_88 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_88, &local_98);
    if (__builtin_expect(!!(as_f32((uint32_t)a3) > 0.0f), 1)) {
        local_68 = local_98;
        if ((uint8_t)sub_140b72460(&local_68, a3) != 0) {
            v3 = (struct s_143b5de20_32 *)sub_144edc640(a1->f0x9c_32);
            if (v3 != NULL) {
                v4 = a5;
                v5 = sub_144edc6b0(v3->f0x1c_32, v3->f0x20_32);
                v6 = sub_14079e6b0(v2, v4);
                if ((uint32_t)v5 < a4 || (uint32_t)v5 <= (uint32_t)v6) {
                    return 0;
                }
                if ((uint8_t)sub_1412eb9e0(v3->f0x10_32) == 0) {
                    return 0;
                }
                v2 = NULL;
            }
        }
    }
    if (__builtin_expect(!!(as_f32((uint32_t)a2) > 0.0f), 1)) {
        local_78 = local_98;
        if ((uint8_t)sub_140b72440(&local_78, a2) != 0) {
            return 0;
        }
    }
    return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
}

void sub_143b5df50(void *a1, uint32_t a2)
{
    uint128_t xmm0;
    struct s_143b5df50_32 *v1;
    uint32_t v2, v3;
    struct s_143b5df50_33 *v4;
    struct s_143b5df50_34 *v5;

    v1 = (struct s_143b5df50_32 *)sub_142056490(a2);
    if (v1 == NULL) {
        *(uint64_u *)a1 = 0;
        *(uint64_u *)(((char *)(a1)) + 8) = 0x3f800000;
        return;
    }
    v2 = v1->f0x22c_32;
    if (v2 == 0) {
        *(uint64_u *)a1 = 0;
        *(uint64_u *)(((char *)(a1)) + 8) = 0x3f800000;
        return;
    }
    v3 = *(uint32_u *)&g_14a9e88f8;
    if (v3 == 0) {
        *(uint64_u *)a1 = 0;
        *(uint64_u *)(((char *)(a1)) + 8) = 0x3f800000;
        return;
    }
    v4 = ((struct s_143b5df50_33 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88f0 + ((uint64_t)(v2 % v3) << 3))));
    for (; v4 != NULL; v4 = ((struct s_143b5df50_33 *)(v4->f0x10_64))) {
        if (v4->f0x0_32 != v2) continue;
        v5 = (struct s_143b5df50_34 *)v4->f0x8_64;
        if (v5 == NULL) break;
        *(uint128_t *)a1 = v_shuffle32x4(xmm0, (uint128_t)v5->f0x28_32, -1, -1, 4, -1);
        return;
    }
    *(uint64_u *)a1 = 0;
    *(uint64_u *)(((char *)(a1)) + 8) = 0x3f800000;
    return;
}

int32_t sub_143b5dfd0(struct s_143b5dfd0_0 *a1, uint64_t a2)
{
    uint64_t rbx;
    uint128_t v1;
    int32_t v2;
    uint64_t v3;
    uint128_t local_38;

    if (a1->f0x4_8 == 1) {
        rbx = (rbx & 0xffffffffffffff00) | 1;
        if ((uint8_t)sub_140b72520() == 0) {
            return rbx;
        }
        a2 = (uint32_t)a2;
    }
    v1 = *(uint128_t *)(((char *)(sub_142fa9580(((struct s_14002cd70_36 *)(*(uint64_u *)&g_14aad3cd0)), a2))) + 64);
    rbx = (rbx & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((uint8_t)sub_140b72420() != 0), 0)) {
        return rbx;
    }
    v2 = a1->f0x0_32;
    local_38 = v1;
    v3 = sub_140b72550(&local_38, 1.0f, v2, 0.0f);
    rbx = ((uint64_t)(uint32_t)v3 & 0xffffffffffffff00) | ((uint8_t)v3 ^ 1);
    return rbx;
}

int32_t sub_143b5e050(struct s_143b5e050_0 *a1, struct s_143b5e050_1 *a2)
{
    bool v1, v3, v26;
    uint64_t v2, v27, v28, v29, v30, v31, v32, v39, v40, v42, v43, v44, v45, v46, v47, v48, v50, v51;
    uint32_t v4, v6, v7, v8, v10, v33, v37, v38, v41, v49;
    uint16_t v5;
    uint128_t v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25;
    v256_t v34, v35;
    void *v36, *v53;
    struct s_1450cb0e0_0 *v52;
    uint32_t local_c94;
    uint64_t local_c90;
    uint8_t local_c88[16];
    uint8_t local_c78[12];
    uint8_t local_c6c[12];
    uint8_t local_c51[73];
    uint8_t local_c08[32];
    uint64_t local_be0;
    uint8_t local_bd1[73];
    uint8_t local_b88[80];
    uint8_t local_b34[44];
    uint8_t local_b04[168];
    uint8_t local_a58[60];
    uint8_t local_a18[32];
    uint8_t local_9f8[32];
    uint8_t local_9d8[32];
    uint8_t local_9b8[32];
    uint8_t local_998[32];
    uint8_t local_978[32];
    uint8_t local_958[12];
    uint8_t local_7c8[15];
    uint8_t local_7b9[617];
    uint8_t local_548[1202];

    v1 = a1->f0xb8_32 == 0;
    ((__regs_t (*)(FD_ANYARGS))sub_14075e020)((uint32_t)v1 << 2, 0,   &v2);
    if (!v1) {
        if ((~a1->f0xbc_32 & 0x3fffff) == 0) {
            return 0xffffffff;
        }
    }
    v3 = a1->f0x20_64 != 0;
    v4 = (uint32_t)v3 << 5;
    v5 = v3 ? (*(uint8_t *)&g_149283b51 == 0 ? v4 + 16 : v4 | 0x50) : 16;
    sub_1400bd420(&local_c90, ((struct s_140071fe0_1 *)(a1->f0xc8_64)));
    v6 = a1->f0xb4_32;
    v7 = a1->f0xb8_32;
    v8 = a1->f0xbc_32;
    *(uint8_t *)&local_b88[9] = *(uint8_t *)&local_b88[9] & 0xfc;
    local_c94 = v6;
    *(uint32_u *)&local_b88[12] = 0x3fffff;
    sub_1451e87f0(((struct s_1401807d0_0 *)(local_b34)));
    sub_14055fef0(((struct s_14002aae0_0 *)(local_b04)));
    *(uint64_u *)&local_b04[28] = 0x1000000000;
    *(uint32_u *)&local_b04[36] = 0;
    *(uint64_u *)&local_b04[116] = 0;
    *(uint32_u *)&local_b04[128] = 0;
    *(uint32_u *)&local_b04[136] = 0x1ffff;
    *(uint64_u *)&local_b04[140] = 0;
    *(uint64_u *)&local_b04[156] = 0;
    *(uint32_u *)&local_b04[164] = 0x1ffff;
    *(v256_u *)local_a58 = v256(0, 0, 0, 0);
    *(uint32_u *)&local_a58[32] = 0;
    *(uint64_u *)&local_a58[44] = 0x1ffff;
    *(uint32_u *)&local_a58[52] = 0x1ffff;
    sub_14087f790(((struct s_14087f790_0 *)(local_b88)));
    sub_14075e5f0(((struct s_14075e5f0_0 *)(local_b88)), ((struct s_14075e5f0_1 *)(a1)));
    v9 = a1->f0xb0_32;
    v10 = v8 & 0x3fffff;
    v11 = (uint128_t)as_u32(a1->f0xb0_f32 * 0.63661975f);
    v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
    v13 = (v12 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v14 = v_ftosi_rtz32x4(v_fadd32x4(v12, v13));
    v15 = v_sitof32x4(v14);
    v16 = v_fmuladd32x4(v15, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v15, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v9, v9, 0, 0, 0, 0)));
    v17 = v_fmul32x4(v16, v16);
    v18 = v_fmuladd32x4(v_fmul32x4(v17, v16), v_fmuladd32x4(v17, v_fmuladd32x4(v17, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v16);
    v19 = v14 & u128(0x100000001, 0x100000001);
    v20 = v_fmuladd32x4(v17, v_fmuladd32x4(v17, v_fmuladd32x4(v17, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v21 = v_select32x4(v_eq32x4(v19, 0), v18, v20);
    v22 = v_select32x4(v_sub32x4(0, v19), v18, v20);
    v23 = v_select32x4(v_eq32x4(v14 & u128(0x200000002, 0x200000002), 0), v21, v21 ^ u128(0x8000000080000000, 0x8000000080000000));
    v24 = v_select32x4(v_eq32x4(v_sub32x4(v14, v_eq32x4(v13, v13)) & u128(0x200000002, 0x200000002), 0), v22, v22 ^ u128(0x8000000080000000, 0x8000000080000000));
    v25 = v_shuffle32x4(0, v24, 4, 1, 2, 3);
    *(uint128_t *)&local_b88[16] = v_shuffle32x4(v25, v23, 0, 4, 1, 5);
    *(uint128_t *)&local_b88[32] = v_shuffle32x4(v_shuffle32x4(0, v23 ^ u128(0x8000000080000000, 0x8000000080000000), 4, 1, 2, 3), v24, 0, 4, 1, 5);
    *(uint64_u *)&local_b88[48] = 0;
    *(uint64_u *)&local_b88[56] = 0x3f8000003f800000;
    *(uint128_t *)&local_b88[64] = *(uint128_t *)(((char *)((void *)a1)) + 160);
    *(uint32_u *)&local_b88[4] = 5;
    *(uint16_u *)local_b88 = v2;
    *(uint8_t *)&local_b34[13] = 1;
    *(uint8_t *)&local_b34[26] = 1;
    *(uint8_t *)&local_b34[12] = 1;
    *(uint8_t *)&local_b34[30] = a1->f0xc0_8;
    *(uint8_t *)&local_b34[18] = 1;
    v26 = v10 != 0x3fffff;
    *(uint8_t *)&local_b34[21] = v26;
    *(uint8_t *)&local_b34[20] = 1;
    *(uint8_t *)&local_b88[8] = 7;
    *(uint32_u *)&local_b34[40] = 2;
    *(uint8_t *)&local_b34[27] = v26;
    if ((uint16_t)v2 == 3) {
        if ((uint8_t)sub_140550de0(((struct s_1404f7c50_0 *)(local_b88))) == 0) {
            *(uint16_u *)local_b88 = 5;
        }
    }
    v27 = a2->f0x0_64;
    if (v27 == 0) {
        v28 = a2->f0x8_64;
        if (v28 == 0) {
            *(uint64_u *)&local_c51[65] = 0;
            *(uint128_u *)&local_c51[49] = 0;
            if (v10 != 0x3fffff) goto L_b16;
            *(v256_u *)local_c08 = v256(0, 0, 0, 0);
            v29 = 0;
            v30 = 0;
            v31 = 0;
            goto L_b13;
        }
        v32 = (uint64_t)local_c51 & 0xfffffffffffffff0;
        *(uint64_u *)v32 = v28;
        *(ptr_u *)&local_c51[49] = (void *)sub_1406127e0;
        *(ptr_u *)&local_c51[57] = (void *)sub_145220e00;
        *(uint64_u *)&local_c51[65] = 0;
        if (v26) goto L_b16;
        *(v256_u *)local_c08 = v256(0, 0, 0, 0);
        v30 = (uint64_t)sub_145220e00;
    } else {
        v32 = (uint64_t)local_c51 & 0xfffffffffffffff0;
        ((fn_t)a2->f0x10_64)(v32, v27, v24, v25);
        v29 = a2->f0x8_64;
        *(uint64_u *)&local_c51[49] = v29;
        v30 = a2->f0x10_64;
        *(uint64_u *)&local_c51[57] = v30;
        v31 = a2->f0x18_64;
        *(uint64_u *)&local_c51[65] = v31;
        if (v26) goto L_b16;
        *(v256_u *)local_c08 = v256(0, 0, 0, 0);
        if (v30 == 0) goto L_b13;
    }
    ((fn_t)v30)((uint64_t)local_7b9 & 0xfffffffffffffff0, v32);
    v29 = *(uint64_u *)&local_c51[49];
    v31 = *(uint64_u *)&local_c51[65];
    goto L_b13;
L_b16:
    sub_141ae3840(((struct s_1409ab5e0_0 *)(local_c88)), 0);
    if (__builtin_expect(!!((uint8_t)sub_1453df180(*(uint16_u *)local_c88, ((void *)(*(uint64_u *)&local_c88[8]))) == 0), 0)) {
        v33 = 0xffffffff;
    } else {
        sub_145285ab0(((struct s_145285ab0_0 *)(local_7c8)));
        v34 = *(v256_u *)&local_b88[16];
        v35 = *(v256_u *)&local_b88[48];
        *(uint16_u *)&local_548[1200] = 16;
        *(uint32_u *)&local_548[944] = v8;
        v36 = *(ptr_u *)&g_14a9ec8e0;
        *(uint64_u *)&local_548[948] = 0x50000000a;
        *(v256_u *)&local_548[976] = v34;
        *(v256_u *)&local_548[1008] = v35;
        *(uint8_t *)&local_548[1041] = 1;
        *(uint8_t *)&local_548[1046] = 1;
        *(uint8_t *)&local_7b9[609] = 1;
        *(uint8_t *)&local_7b9[616] = 1;
        v37 = *(uint32_u *)&g_14a21b750;
        *(uint8_t *)&local_548[1120] = 7;
        v38 = v37 + 1;
        *(uint32_u *)&g_14a21b750 = v38;
        *(uint32_u *)&local_548[80] = v38;
        *(uint32_u *)&local_548[88] = (uint32_t)sub_1452afef0(v36, 2, v7);
        *(uint32_u *)&local_548[92] = 0xffffffff;
        *(uint16_u *)&local_7b9[139] = 257;
        v39 = sub_1412b9de0(((struct s_1409ab5e0_0 *)(local_c88)), ((struct s_1412b9e20_1 *)(local_7c8)));
        if ((uint32_t)v39 == -1) {
            v33 = 0xffffffff;
        } else {
            *(uint32_u *)&local_a58[56] = 0;
            sub_140c500a0(((struct s_140c500a0_0 *)(local_958)), ((struct s_140c50580_1 *)(local_b88)));
            v40 = sub_1409ab5e0(((struct s_1409ab5e0_0 *)(local_c88)), ((struct s_1409ab630_1 *)(local_958)), v5);
            sub_140c50220(((struct s_140579ad0_0 *)(local_958)));
            if ((uint32_t)v40 == -1) {
                v33 = 0xffffffff;
            } else {
                v41 = local_c94;
                v42 = local_c90;
                v43 = *(uint64_u *)&local_c51[57];
                *(uint32_u *)local_c78 = v40;
                *(uint32_u *)local_c6c = v41;
                *(uint64_u *)&local_c6c[4] = v42;
                *(uint64_u *)&local_c78[4] = v42;
                if (v43 != 0) {
                    ((fn_t)v43)((uint64_t)local_bd1 & 0xfffffffffffffff0, (uint64_t)local_c51 & 0xfffffffffffffff0);
                }
                v44 = *(uint64_u *)&local_c51[65];
                *(uint64_u *)&local_bd1[49] = *(uint64_u *)&local_c51[49];
                *(uint64_u *)&local_bd1[57] = v43;
                *(uint64_u *)&local_bd1[65] = v44;
                sub_140c500a0(((struct s_140c500a0_0 *)(local_958)), ((struct s_140c50580_1 *)(local_b88)));
                sub_141425f80(((struct s_1409ab5e0_0 *)(local_c88)), ((struct s_140792b20_0 *)(local_958)), (uint32_t)v40, (uint32_t)v39);
                sub_140c50220(((struct s_140579ad0_0 *)(local_958)));
                *(ptr_u *)local_978 = local_c6c;
                *(ptr_u *)&local_978[8] = (void *)sub_143b5f5a0;
                *(ptr_u *)&local_978[16] = (void *)sub_140ac0700;
                *(ptr_u *)&local_978[24] = (void *)sub_140004380;
                sub_141ae4270(((struct s_1409ab5e0_0 *)(local_c88)), ((struct s_140007b80_0 *)(local_978)));
                *(ptr_u *)local_998 = local_c78;
                *(ptr_u *)&local_998[8] = (void *)sub_143b5f620;
                *(ptr_u *)&local_998[16] = (void *)sub_140ac0700;
                *(ptr_u *)&local_998[24] = (void *)sub_140004380;
                sub_141ae4350(((struct s_1409ab5e0_0 *)(local_c88)), ((struct s_140007b80_0 *)(local_998)), 0);
                *(ptr_u *)&local_9b8[8] = (void *)sub_143b5f650;
                *(ptr_u *)local_9b8 = &local_be0;
                *(ptr_u *)&local_9b8[16] = (void *)sub_143b5f680;
                *(ptr_u *)&local_9b8[24] = (void *)sub_143b5f6d0;
                sub_1420784e0(((struct s_1409ab5e0_0 *)(local_c88)), ((struct s_140007b80_0 *)(local_9b8)), 128);
                v45 = *(uint64_u *)&local_bd1[65];
                if (v45 != 0) {
                    ((fn_t)v45)((uint64_t)local_bd1 & 0xfffffffffffffff0);
                }
                v33 = v40;
            }
        }
        *(uint64_u *)&local_548[208] = 22;
        sub_1452858a0(((struct s_14002cd70_41 *)(local_548)));
        *(uint64_u *)&local_7b9[329] = 16;
        *(uint32_u *)&local_7b9[309] = 0;
        v46 = *(uint64_u *)&local_7b9[313];
        if (v46 != 0) {
            sub_144d9c130(v46);
        }
        *(uint32_u *)&local_7b9[305] = 0;
        *(uint64_u *)&local_7b9[313] = 0;
        sub_145224170(((struct s_140275110_33 *)(*(uint64_u *)&local_7b9[289])));
        *(uint32_u *)&local_7b9[189] = 0;
        v47 = *(uint64_u *)&local_7b9[193];
        if (v47 == 0) goto L_b28;
        sub_144d9c130(v47);
        goto L_b28;
    L_b13:
        v48 = local_c90;
        v49 = local_c94;
        *(uint64_u *)&local_7b9[49] = v29;
        *(uint64_u *)&local_7b9[57] = v30;
        *(ptr_u *)local_9d8 = local_7c8;
        *(uint64_u *)&local_7b9[65] = v31;
        *(ptr_u *)&local_9d8[8] = (void *)sub_143b5f6f0;
        *(ptr_u *)&local_9d8[16] = (void *)sub_143b5f680;
        *(ptr_u *)&local_9d8[24] = (void *)sub_143b5f6d0;
        *(ptr_u *)local_9f8 = &local_be0;
        *(ptr_u *)&local_9f8[8] = (void *)sub_143b5f710;
        local_be0 = v48;
        *(ptr_u *)&local_9f8[16] = (void *)sub_1401167b0;
        *(uint32_u *)local_958 = v49;
        *(uint64_u *)&local_958[4] = v48;
        *(ptr_u *)local_a18 = local_958;
        *(ptr_u *)&local_9f8[24] = (void *)sub_140004380;
        *(ptr_u *)&local_a18[8] = (void *)sub_143b5f740;
        *(ptr_u *)&local_a18[24] = (void *)sub_140004380;
        *(ptr_u *)&local_a18[16] = (void *)sub_140ac0700;
        v33 = (uint32_t)sub_140c4ff40(local_a18, local_9f8, local_9d8, ((struct s_140c4ff40_3 *)(local_b88)), v5, ((uint64_t)(local_c08)));
        v50 = *(uint64_u *)&local_7b9[65];
        if (v50 != 0) {
            ((fn_t)v50)((uint64_t)local_7b9 & 0xfffffffffffffff0);
        }
    }
L_b28:
    v51 = *(uint64_u *)&local_c51[65];
    if (v51 != 0) {
        ((fn_t)v51)((uint64_t)local_c51 & 0xfffffffffffffff0);
    }
    v52 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_a58));
    if (v52 != NULL) {
        sub_1450cb0e0(v52, local_a58);
    }
    *(uint64_u *)local_a58 = 0;
    v53 = *(ptr_u *)&local_b04[140];
    if (v53 == NULL) {
        return v33;
    }
    VCALL(v53, 2)(v53);
    return v33;
}

int32_t sub_143b5e960(struct s_143b5e960_0 *a1, struct s_143b5e960_1 *a2)
{
    void *v1, *v29, *v35;
    uint128_t v2, v3, v18, v21, v22, v24, v25, v26, v39, v43, v46, v47, v49, v50, v51, v52, v53, v54,
        v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65;
    struct s_143b5e960_32 *v4;
    uint16_t v5, v20;
    uint32_t v6, v9, v12, v13, v14, v38, v48, v66;
    struct s_143b5e960_33 *v7;
    uint64_t v8, v23, v27, v31, v32, v36;
    struct s_143b5e960_34 *v10;
    struct s_143b5e960_35 *v11;
    float v15, v16, v41, v42, v44;
    struct s_143b5e960_36 *v17;
    int32_t v19, v30;
    struct s_143b5e960_37 *v28, *v40;
    v256_t v33;
    uint8_t v34, v37;
    struct s_143b5e960_38 *v45;
    uint8_t local_1c8[112];
    uint64_t local_158;
    uint8_t local_14c[4];
    uint8_t local_148[68];
    uint8_t local_100[8];
    uint128_t local_f8;
    uint8_t local_e8[48];

    v1 = ((char *)((void *)a1)) + 64;
    v2 = *(uint128_t *)v1;
    v3 = atan2f(a1->f0x14_32, a1->f0x24_32);
    v4 = (struct s_143b5e960_32 *)sub_144f91750(a1->f0x180_32);
    v5 = a1->f0x170_16;
    v6 = a1->f0x1c0_32;
    v7 = (struct s_143b5e960_33 *)sub_144f1b9b0(v5);
    if (v7 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!((a1->f0x178_8 & 0x40) == 0), 0)) {
        return 0;
    }
    a1->f0x1c4_8 = 0;
    local_158 = 0;
    v8 = sub_144ee5920(v4);
    if ((uint32_t)v8 == -1) {
        if ((uint8_t)sub_140bae3a0(0, v4, v5) == 0) {
            return 0;
        }
        v9 = 0xffffffff;
    } else {
        v10 = (struct s_143b5e960_34 *)sub_144ee58e0((uint32_t)v8);
        local_158 = (uint64_t)v10;
        if (__builtin_expect(!!(v10 == NULL), 1)) {
            v9 = 0xffffffff;
        } else {
            if (((v10->f0xc1_8 > 3) | (uint8_t)((v6 & 2) >> 1)) != 1) {
                return 0;
            }
            sub_14057c410(v4);
            sub_144ee59c0(v4, local_148);
            v11 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_149e576c8));
            v12 = *(uint32_u *)local_148;
            v13 = ((uint64_t)v10 - v11->f0x0_64) / v11->f0x8_32;
            sub_144ee6410(((struct s_1401decb0_0 *)(local_148)), v13, v12);
            a2->f0x14_32 = *(uint32_u *)local_148;
            v9 = v12;
        }
    }
    v14 = a1->f0xc_32;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 1))(v7, 0xa8d9022d)   == 0) {
        v15 = -1.0f;
        v16 = -1.0f;
    } else {
        v15 = v7->f0xd4_f32;
        v16 = as_f32(v7->f0xd0_32);
    }
    v17 = (struct s_143b5e960_36 *)sub_144e929d0(v14);
    if (v15 > 0.0f || v16 > 0.0f) {
        *(uint16_u *)&local_1c8[96] = v5;
        *(uint32_u *)&local_1c8[104] = v9;
        if (__builtin_expect(!!(v17 == NULL), 0)) {
            return 0;
        }
        ((void (*)(FD_ANYARGS))sub_140a903e0)(v17->f0x60_64, ((char *)((void *)a1)) + 84, 0, 1,   &v18);
        v19 = (uint32_t)sub_141a2eee0((v17->f0x294_8 & 4) >> 2, v18);
        if (v19 == 0) {
            return 0;
        }
        if (v16 > 0.0f && v16 * 100.0f > (float)v19) {
            return 0;
        }
        v20 = *(uint16_u *)&local_1c8[96];
        v9 = *(uint32_u *)&local_1c8[104];
        if (v15 > 0.0f) {
            if ((float)v19 > v15 * 100.0f) {
                return 0;
            }
        }
    } else {
        v20 = v5;
    }
    v21 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v22 = v_fround_rtz32x4(v_fmul32x4(v2, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v21), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v21, v21)));
    v23 = v_truncsats32to16x4(v_ftosi_rtz32x4(v22));
    v24 = v_shuffle32x4(v_shuffle32x4(v2, v_fmuladd32x4(v_fneg32x4(v22), u128(0x4200000042000000, 0x4200000042000000), v2), 4, 5, 2, 3), ((uint128_t)v23 << 64) | v23, 0, 1, 2, 4);
    v25 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v24, v24, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v26 = v_fmuladd32x4(v_shuffle64x2(v25, v25, 1, 3), 0x4200000042000000, v24);
    *(uint64_u *)&local_1c8[104] = ((uint64_u)(sub_144f92180((__clobbered_rcx & 0xffffffffffffff00) | v4->f0x1c_8, v4->f0x20_64)));
    if (((uint8_t)v6 & 2) == 0) {
        *(ptr_u *)&local_1c8[96] = a2;
        v27 = sub_144f1b690(v4);
        *(v256_u *)local_148 = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
        *(v256_u *)&local_148[32] = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
        *(uint32_u *)&local_148[64] = 0;
        v28 = (struct s_143b5e960_37 *)a1->f0x1c8_64;
        if (v28 == NULL) {
            sub_14075c9d0(((uint64_t)(local_148)), v4, v20, 0);
        } else {
            v29 = ((char *)((void *)v28)) + 64;
            if ((void *)local_148 != v29) {
                v30 = v28->f0x80_32;
                *(uint32_u *)&local_148[64] = v30;
                if (v30 != 0) {
                    v31 = (int64_t)v30 << 2;
                    v32 = 0;
                    do {
                        *(uint32_u *)(local_1c8 + v32 + 128) = *(uint32_u *)(((char *)(v29)) + v32);
                        v32 = v32 + 4;
                    } while (v31 != v32);
                }
            }
        }
        v33 = *(v256_u *)&g_1492def50;
        v34 = (uint8_t)v27 ^ 1;
        *(v256_u *)&local_e8[16] = *(v256_u *)&g_1492def60;
        *(v256_u *)local_e8 = v33;
        sub_140b9a9a0(((struct s_140b9a9a0_0 *)(local_e8)), v14);
        v35 = (void *)a1->f0x98_64;
        if (v35 == NULL) {
            v36 = 0;
        } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v35, 0))(v35, 0xdc4c43fa)   == 0) {
            v36 = 0;
        } else {
            v36 = a1->f0x98_64;
        }
        v38 = a1->f0xc_32;
        v37 = a1->f0x1d1_8;
        local_f8 = v26;
        if ((uint8_t)sub_143b5bca0(&local_f8, 0, 0, v34, v38, ((uint64_t)(local_14c)), ((uint64_t)(local_100)), v37, 1, v36, ((uint64_t)(((char *)((void *)a1)) + 160))) == 0) {
            return 0;
        }
        a2 = ((struct s_143b5e960_1 *)(*(ptr_u *)&local_1c8[96]));
    }
    *(uint128_t *)local_148 = v26;
    if (a1->f0x1c4_8 == 1 && (v4->f0x52_8 & 0x20) == 0) {
        *(uint32_u *)local_e8 = v9;
        if (__builtin_expect(!!((uint8_t)sub_141c15b70(0, ((struct s_1400044d0_16 *)(local_148)), (__clobbered_r8 & 0xffffffffffffff00) | a1->f0x1d0_8, local_e8, ((uint64_t)(&local_158)), a1->f0x1d4_32, a1->f0x1d8_32, 4, 1) == 0 && a1->f0x1d2_8 == 0), 1)) {
            if (__builtin_expect(!!(*(uint64_u *)&local_1c8[104] == 0), 0)) {
                sub_14075e240(v4, 6);
                return 0;
            }
            *(uint128_t *)local_148 = v26;
        }
    }
    v39 = *(uint128_t *)local_148;
    v40 = (struct s_143b5e960_37 *)a1->f0x1c8_64;
    if (((v40 == NULL) | (uint8_t)((v6 & 2) >> 1)) == 0) {
        if ((uint32_t)sub_14075d180(((struct s_14075d180_0 *)(v40))) != 76) {
            return 0;
        }
    }
    v41 = 3.1415927f + as_f32((uint32_t)v3);
    v42 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v3)), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v43 = fmodf(v42 + as_f32((uint32_t)v3), 6.2831855f);
    a1->f0x4_32 = 3;
    v44 = as_f32((uint32_t)v43) - v42;
    a1->f0x65_8 = 1;
    a1->f0x118_16 = v20;
    a1->f0x120_64 = a1->f0x178_64;
    v45 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab7f648));
    v46 = v_select32x4(insert128(v43, (uint32_t)-(int32_t)(v44 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v43, as_u32(v44), 0, 32));
    v47 = v_select32x4(insert128(v3, (uint32_t)-(int32_t)(as_f32((uint32_t)v3) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v41), v3, v46), v46);
    v48 = (uint32_t)(((uint64_t)v4 - v45->f0x0_64) / v45->f0x8_32) & 0x1ffff;
    a1->f0x128_32 = (*(uint32_u *)(v45->f0x28_64 + ((uint64_t)v48 << 2)) & 0xfffe0000) | v48;
    v49 = ((float (*)(FD_ANYARGS))sub_142079ad0)(a1, __noarg);
    v50 = (uint32_t)v47;
    v51 = v_shuffle32x4(v39, insert128(v49, as_u32(as_f32((uint32_t)v49) + as_f32((uint32_t)v_shuffle64x2(v39, v39, 1, 2))), 0, 32), 0, 1, 4, 3);
    v52 = (uint128_t)as_u32(as_f32((uint32_t)v47) * 0.63661975f);
    v53 = v_shuffle32x4(v52, v52, 0, 0, 0, 0);
    v54 = (v53 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v55 = v_ftosi_rtz32x4(v_fadd32x4(v53, v54));
    v56 = v_sitof32x4(v55);
    v57 = v_fmuladd32x4(v56, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v56, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v50, v50, 0, 0, 0, 0)));
    v58 = v_fmul32x4(v57, v57);
    v59 = v_fmuladd32x4(v58, v_fmuladd32x4(v58, v_fmuladd32x4(v58, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v60 = v_fmuladd32x4(v_fmul32x4(v58, v57), v_fmuladd32x4(v58, v_fmuladd32x4(v58, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v57);
    v61 = v55 & u128(0x100000001, 0x100000001);
    v62 = v_select32x4(v_eq32x4(v61, 0), v60, v59);
    v63 = v_select32x4(v_sub32x4(0, v61), v60, v59);
    v64 = v_select32x4(v_eq32x4(v55 & u128(0x200000002, 0x200000002), 0), v62, v62 ^ u128(0x8000000080000000, 0x8000000080000000));
    v65 = v_select32x4(v_eq32x4(v_sub32x4(v55, v_eq32x4(v54, v54)) & u128(0x200000002, 0x200000002), 0), v63, v63 ^ u128(0x8000000080000000, 0x8000000080000000));
    *(uint128_t *)(((char *)((void *)a1)) + 16) = v_shuffle32x4(v_shuffle32x4(0, v65, 4, 1, 2, 3), v64, 0, 4, 1, 5);
    *(uint128_t *)(((char *)((void *)a1)) + 32) = v_shuffle32x4(v_shuffle32x4(0, v64 ^ u128(0x8000000080000000, 0x8000000080000000), 4, 1, 2, 3), v65, 0, 4, 1, 5);
    *(uint64_u *)(((char *)((void *)a1)) + 48) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 56) = 0x3f8000003f800000;
    *(uint128_t *)v1 = v51;
    a1->f0x60_8 = 1;
    a1->f0x66_8 = 1;
    a1->f0x68_8 = 1;
    a1->f0x7c_32 = -(v7->f0x28_32 & 1) & 6;
    sub_140864100(((struct class_1462f1ef0 *)(a2)), *(uint32_u *)(a1->f0x1b0_64 + 12));
    *(uint128_t *)a2 = v51;
    a2->f0x10_32 = v47;
    a2->f0x1c_8 = a2->f0x1c_8 | 1;
    if (a1->f0x0_16 == 3) {
        if ((uint8_t)sub_140550de0(a1) == 0) {
            a1->f0x0_16 = 5;
        }
    }
    v66 = (uint32_t)sub_1404f7c50(a1);
    return v66;
}

uint64_t sub_143b5f150(struct s_143b5f150_0 *a1)
{
    uint64_t rdx;
    uint32_t v1, v3, v4;
    struct s_143b5f150_32 *v2;
    uint64_t v5;

    v1 = a1->f0x0_32;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        return 0;
    }
    v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14ab7f648));
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
    if ((v1 ^ v3) > 0x1ffff) {
        return 0;
    }
    v4 = v2->f0x30_32;
    if ((v3 & v4) != v4) {
        return 0;
    }
    if (v2->f0x0_64 != 0) {
        v5 = a1->f0x48_64;
        if (v5 == 0) {
            return (v5 & 0xffffffffffffff00) | 1;
        }
        return ((fn_t)v5)(((uint64_t)a1 + 23) & 0xfffffffffffffff0, rdx, v2, v4);
    }
    return 0;
}

void sub_143b5f1b0(struct s_143b5f1b0_0 *a1, struct s_143b5f1b0_1 *a2)
{
    uint64_t v1;

    if (a1 != NULL) {
        a1->f0x0_32 = a2->f0x0_32;
        v1 = a2->f0x50_64;
        if (v1 != 0) {
            ((fn_t)v1)(((uint64_t)a1 + 23) & 0xfffffffffffffff0, ((uint64_t)a2 + 23) & 0xfffffffffffffff0);
        }
        a1->f0x48_64 = a2->f0x48_64;
        a1->f0x50_64 = v1;
        a1->f0x58_64 = a2->f0x58_64;
    }
    return;
}

uint64_t sub_143b5f200(struct s_143b5f200_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x58_64;
    if (v1 == 0) {
        return v1;
    }
    return ((fn_t)v1)(((uint64_t)a1 + 23) & 0xfffffffffffffff0);
}

void sub_143b5f220(struct s_143b5f220_0 *a1, int32_t a2)
{
    struct s_142079a90_0 *v1;
    void *v2;
    uint64_t v3;

    v1 = (struct s_142079a90_0 *)sub_142fa9580(((struct s_14002cd70_36 *)(*(uint64_u *)&g_14aad3cd0)), (uint32_t)a2);
    sub_142079a90(v1);
    v2 = (void *)a1->f0x48_64;
    if (v2 != NULL) {
        VCALL(v2, 6)(v2, (uint32_t)a2, 21);
    }
    v3 = a1->f0x90_64;
    if (v3 != 0) {
        ((fn_t)v3)(((char *)((void *)a1)) + 80, (uint32_t)a2);
    }
    sub_1420cce70(a1->f0x10_32); return;
}

void sub_143b5f280(struct s_143b5f280_0 *a1, struct s_143b5f280_1 *a2)
{
    struct s_1450caf90_0 *v1;
    uint64_t v2;

    if (a1 == NULL) {
        return;
    }
    *(uint128_t *)a1 = *(uint128_t *)a2;
    a1->f0x10_32 = a2->f0x10_32;
    a1->f0x34_64 = a2->f0x34_64;
    *(v256_u *)(((char *)((void *)a1)) + 20) = *(v256_u *)(((char *)((void *)a2)) + 20);
    v1 = (struct s_1450caf90_0 *)a2->f0x48_64;
    a1->f0x48_64 = (uint64_t)v1;
    if (v1 != NULL) {
        a1->f0x40_16 = (uint16_t)sub_1450caf90(v1, ((char *)((void *)a1)) + 72);
    }
    v2 = a2->f0x98_64;
    if (v2 != 0) {
        ((fn_t)v2)(((char *)((void *)a1)) + 80, ((char *)((void *)a2)) + 80);
    }
    a1->f0x90_64 = a2->f0x90_64;
    a1->f0x98_64 = v2;
    a1->f0xa0_64 = a2->f0xa0_64;
    return;
}

uint64_t sub_143b5f320(struct s_143b5f320_0 *a1)
{
    uint64_t v1;
    struct s_1452e2b10_0 *v2;

    v1 = a1->f0xa0_64;
    if (v1 != 0) {
        v1 = ((fn_t)v1)(((char *)((void *)a1)) + 80);
    }
    v2 = (struct s_1452e2b10_0 *)a1->f0x48_64;
    if (v2 != NULL) {
        v1 = sub_1452e2b10(v2, a1->f0x40_16);
    }
    a1->f0x48_64 = 0;
    return v1;
}

void sub_143b5f360(struct s_143b5f360_0 *a1, int32_t a2, struct s_140e66ac0_0 *a3)
{
    struct s_143b5f360_32 *v1;
    void *v2, *v4;
    struct s_143b5f360_33 *v3;
    uint64_t v5, v6;
    uint64_t local_60;
    uint8_t local_58[32];

    v1 = (struct s_143b5f360_32 *)sub_142fa9580(((struct s_14002cd70_36 *)(*(uint64_u *)&g_14aad3cd0)), (uint32_t)a2);
    *(v256_u *)local_58 = *(v256_u *)(((char *)((void *)a1)) + 96);
    sub_143b5f560(v1, ((struct s_140003340_34 *)(local_58)));
    sub_141147910(a3, ((struct s_140077fc0_33 *)(local_58)));
    v2 = (void *)v1->f0x110_64;
    local_60 = (uint64_t)v2;
    if (v2 != NULL) {
        VCALL(v2, 1)(v2);
    }
    sub_140e66ac0(a3, a1, a1->f0x40_32, (__clobbered_r9 & 0xffffffffffffff00) | a1->f0x44_8, ((uint64_t)(&local_60)));
    sub_142079a90(((struct s_14040ca90_36 *)(v1)));
    if (a1->f0x50_64 != 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_149275048)));
        v3 = (struct s_143b5f360_33 *)a1->f0x50_64;
        v4 = (void *)v3->f0x60_64;
        v5 = ((uint64_t)(sub_144f91750(a1->f0x10_32)));
        VCALL(v4, 11)(v4, v3, a3, (uint32_t)a2, v5);
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149275048)));
    }
    v6 = a1->f0xc0_64;
    if (v6 != 0) {
        ((fn_t)v6)(((char *)((void *)a1)) + 128, (uint32_t)a2, a3);
    }
    sub_1420cce70(a1->f0x10_32); return;
}

void sub_143b5f460(struct s_143b5f460_0 *a1, struct s_143b5f460_1 *a2)
{
    struct s_1450caf90_0 *v1;
    uint64_t v2;

    if (a1 == NULL) {
        return;
    }
    *(uint128_t *)a1 = *(uint128_t *)a2;
    a1->f0x10_32 = a2->f0x10_32;
    a1->f0x34_64 = a2->f0x34_64;
    *(v256_u *)(((char *)((void *)a1)) + 20) = *(v256_u *)(((char *)((void *)a2)) + 20);
    a1->f0x40_32 = a2->f0x40_32;
    a1->f0x44_8 = a2->f0x44_8;
    v1 = (struct s_1450caf90_0 *)a2->f0x50_64;
    a1->f0x50_64 = (uint64_t)v1;
    if (v1 != NULL) {
        a1->f0x48_16 = (uint16_t)sub_1450caf90(v1, ((char *)((void *)a1)) + 80);
    }
    *(v256_u *)(((char *)((void *)a1)) + 96) = *(v256_u *)(((char *)((void *)a2)) + 96);
    v2 = a2->f0xc8_64;
    if (v2 != 0) {
        ((fn_t)v2)(((char *)((void *)a1)) + 128, ((char *)((void *)a2)) + 128);
    }
    a1->f0xc0_64 = a2->f0xc0_64;
    a1->f0xc8_64 = v2;
    a1->f0xd0_64 = a2->f0xd0_64;
    return;
}

uint64_t sub_143b5f520(struct s_143b5f520_0 *a1)
{
    uint64_t v1;
    struct s_1452e2b10_0 *v2;

    v1 = a1->f0xd0_64;
    if (v1 != 0) {
        v1 = ((fn_t)v1)(((char *)((void *)a1)) + 128);
    }
    v2 = (struct s_1452e2b10_0 *)a1->f0x50_64;
    if (v2 != NULL) {
        v1 = sub_1452e2b10(v2, a1->f0x48_16);
    }
    a1->f0x50_64 = 0;
    return v1;
}

void sub_143b5f560(struct s_143b5f560_0 *a1, struct s_143b5f560_1 *a2)
{
    if (__builtin_expect(!!(a1->f0x110_64 != 0), 0)) {
        *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)a1)) + 64);
        a2->f0x10_32 = (uint32_t)as_u128(atan2f(a1->f0x14_32, a1->f0x24_32));
    }
    return;
}

uint64_t sub_143b5f5a0(struct s_143b5f5a0_0 *a1, struct s_143b5f5a0_1 *a2)
{
    uint32_t v1;
    struct s_143b5f5a0_32 *v2;
    uint64_t v3;
    struct s_143b5f5a0_33 *v4;

    v1 = *(uint32_u *)(((char *)((void *)a2)) + (uint64_t)a2->f0x34_8 * 56 + 156);
    v2 = (struct s_143b5f5a0_32 *)sub_141b60b60(((struct s_1409ab630_0 *)(a2)), v1);
    v3 = a1->f0x0_32;
    sub_1411477a0(v2, v1, ((struct s_140096f50_46 *)(sub_1400771c0(a1->f0x4_32, a1->f0x8_32))), v3, 1);
    v4 = (struct s_143b5f5a0_33 *)sub_140af88c0(v2);
    if (v4 != NULL && v4->f0x1260_32 == 5) {
        v4 = (struct s_143b5f5a0_33 *)sub_144fa1860(v2->f0x9c_32);
        if (v4 != NULL) {
            *(uint8_t *)(((char *)((void *)v4)) + 3649) = *(uint8_t *)(((char *)((void *)v4)) + 3649) | 0x10;
        }
    }
    return (uint64_t)v4;
}

void sub_143b5f620(struct s_143b5f620_0 *a1)
{
    void *v1;

    v1 = (void *)sub_1400771c0(a1->f0x4_32, a1->f0x8_32);
    sub_142079ca0(a1->f0x0_32, v1); return;
}

uint64_t sub_143b5f650(struct s_143b5f650_0 *a1, struct s_143b5f650_1 *a2)
{
    uint64_t v1, v2;

    v1 = a1->f0x40_64;
    if (v1 == 0 || (int32_t)a2->f0x30_32 < 1) {
        return (v1 & 0xffffffffffffff00) | 1;
    }
    v2 = (uint64_t)a2->f0x34_8 * 56;
    return ((fn_t)v1)(((uint64_t)a1 + 15) & 0xfffffffffffffff0, *(uint32_u *)(((char *)((void *)a2)) + v2 + 156), v2);
}

void sub_143b5f680(struct s_143b5f680_0 *a1, struct s_143b5f680_1 *a2)
{
    uint64_t v1;

    if (a1 != NULL) {
        v1 = a2->f0x48_64;
        if (v1 != 0) {
            ((fn_t)v1)(((uint64_t)a1 + 15) & 0xfffffffffffffff0, ((uint64_t)a2 + 15) & 0xfffffffffffffff0);
        }
        a1->f0x40_64 = a2->f0x40_64;
        a1->f0x48_64 = v1;
        a1->f0x50_64 = a2->f0x50_64;
    }
    return;
}

uint64_t sub_143b5f6d0(struct s_143b5f6d0_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x50_64;
    if (v1 == 0) {
        return v1;
    }
    return ((fn_t)v1)(((uint64_t)a1 + 15) & 0xfffffffffffffff0);
}

uint64_t sub_143b5f6f0(struct s_143b5f6f0_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x40_64;
    if (v1 == 0) {
        return (v1 & 0xffffffffffffff00) | 1;
    }
    return ((fn_t)v1)(((uint64_t)a1 + 15) & 0xfffffffffffffff0);
}

void sub_143b5f710(struct s_143b5f710_0 *a1, uint32_t a2)
{
    sub_142079ca0(a2, sub_1400771c0(a1->f0x0_32, a1->f0x4_32)); return;
}

void sub_143b5f740(struct s_143b5f740_0 *a1, uint32_t a2, struct s_1411477a0_0 *a3)
{
    uint32_t v1;

    v1 = a1->f0x0_32;
    sub_1411477a0(a3, a2, ((struct s_140096f50_46 *)(sub_1400771c0(a1->f0x4_32, a1->f0x8_32))), v1, 0);
    return;
}

int8_t sub_143b5f780(void)
{
    return *(uint8_t *)&g_146dd58ab & *(uint8_t *)&g_146dd58aa;
}

int8_t sub_143b5f790(struct s_143b5f790_0 *a1, void *a2)
{
    float v1;
    uint128_t v2, v3, v4, v5, v6;

    v1 = a1->f0xc_f32;
    if (v1 != 0.0f) {
        v2 = *(uint128_t *)a1;
        v3 = v_fsub32x4(v2, *(uint128_u *)a2);
        v4 = v_fmul32x4(v2, v2);
        v5 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)), v_shuffle32x4(v4, v4, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            return 1;
        }
    }
    return 0;
}

void sub_143b5f7e0(void *a1)
{
    uint64_t local_28;
    uint8_t local_20[32];

    local_28 = (uint64_t)a1;
    *(ptr_u *)local_20 = &local_28;
    *(ptr_u *)&local_20[8] = (void *)sub_143b5f830;
    *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_20)));
    return;
}

int32_t sub_143b5f830(void *a1)
{
    void *v1, *v3, *v10;
    uint32_t v2, v11;
    uint64_t v4, v5, v6, v7, v8, v9;

    v1 = *(ptr_u *)&g_149283528;
    v2 = *(uint32_u *)&g_149283524;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = v1;
    } else {
        v4 = *(uint64_u *)a1;
        v5 = (uint64_t)v2 << 3;
        v6 = v5 - 8;
        v7 = 0;
        for (;;) {
            v3 = ((char *)(v1)) + v7;
            if (*(uint64_u *)v3 == v4) break;
            v7 = v7 + 8;
            if (v5 == v7) {
                return v2;
            }
        }
        if (v6 != v7) {
            v8 = v7 + 8;
            do {
                v9 = *(uint64_u *)(((char *)(v1)) + v8);
                if (v9 != v4) {
                    *(uint64_u *)v3 = v9;
                    v4 = *(uint64_u *)a1;
                    v3 = ((char *)(v3)) + 8;
                }
                v8 = v8 + 8;
            } while (v5 != v8);
        }
    }
    v10 = ((char *)(v1)) + ((uint64_t)v2 << 3);
    if (v3 == v10) {
        return v2;
    }
    v11 = v2 - (uint32_t)(((uint64_t)v10 - (uint64_t)v3) >> 3);
    *(uint32_u *)&g_149283524 = v11;
    return v11;
}

void sub_143b5f8b0(struct s_143b5f8b0_0 *a1, uint32_t a2)
{
    uint32_t v1, v19, v20, v21, v22, v24, v29;
    void *v2, *v11, *v15, *v17, *v23, *v27;
    int64_t v3, v4, v5, v6, v7, v8, v9, v10, v12, v13, v14, v16, v18, v25, v26, v30;
    uint128_t v28;

    v1 = a1->f0x0_32;
    v2 = (void *)a1->f0x10_64;
    v3 = (uint64_t)v1 * 48;
    v4 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v5 = (v4 >> 1) | v4;
    v6 = (v5 >> 2) | v5;
    v7 = (v6 >> 4) | v6;
    v8 = (v7 >> 8) | v7;
    v9 = (v8 >> 16) | v8;
    v10 = v9 + 1;
    if (v9 < 143) {
        v11 = ((char *)((void *)a1)) + 32;
    } else {
        v11 = (void *)sub_144d9c140(16, (v10 & 0xfffffffffffffff0) * 3);
    }
    a1->f0x10_64 = (uint64_t)v11;
    a1->f0x0_32 = (uint32_t)(v10 >> 4);
    v12 = v3 + (uint64_t)v2;
    v13 = (v10 & 0xfffffffffffffff0) * 3;
    v14 = 0;
    do {
        *(uint64_u *)(((char *)(v11)) + v14) = 0x8080808080808080;
        *(uint64_u *)(((char *)(v11)) + v14 + 8) = 0x8080808080808080;
        v14 = v14 + 48;
    } while (v13 != v14);
    if (v1 == 0) {
        if (__builtin_expect(!!(((v2 == NULL) | ((uint64_t)a1 + 32 == (uint64_t)v2)) == 0), 1)) {
            sub_144d9c130(((uint64_t)(v2))); return;
        }
        return;
    }
    v15 = v2;
    do {
        v16 = 0;
        do {
            v17 = ((char *)(v15)) + v16;
            if (sub_overflow_s8(0, *(uint8_t *)v17)) goto continue_b13;
            v18 = (uint64_t)v15 + (v16 << 1) + 16;
            v19 = (uint32_t)*(uint16_u *)v18 * 0x85ebca6b;
            v20 = a1->f0x0_32 - 1;
            v21 = ((v19 >> 13) ^ v19) * 0xc2b2ae35;
            v22 = (v21 >> 16) ^ v21;
            v23 = (void *)a1->f0x10_64;
            v24 = (v22 >> 7) & v20;
            v25 = v24 * 48;
            v26 = v24;
            for (;;) {
                v27 = ((char *)(v23)) + v25;
                v28 = *(uint128_t *)v27;
                v29 = movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0));
                if (v29 != 0) break;
                v26 = ((uint32_t)v26 + 1) & v20;
                v25 = v26 * 48;
            }
            v30 = ctz32(v29);
            *(uint8_t *)(((char *)(v27)) + v30) = (uint8_t)v22 & 0x7f;
            *(uint16_u *)(((char *)(v27)) + (v30 << 1) + 16) = *(uint16_u *)v18;
            *(uint8_t *)v17 = 128;
        continue_b13:
            v16 = v16 + 1;
        } while (v16 != 16);
        v15 = ((char *)(v15)) + 48;
    } while ((uint64_t)v15 != v12);
    if (((v2 == NULL) | ((uint64_t)a1 + 32 == (uint64_t)v2)) == 0) {
        sub_144d9c130(((uint64_t)(v2))); return;
    }
    return;
}

void sub_143b5fa70(struct s_143b5fa70_0 *a1, struct s_143b5fa70_1 *a2, void *a3)
{
    uint32_t v1, v3, v4, v6, v7, v8, v9, v11, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v28, v29, v30, v31, v46, v47, v48, v49, v51, v56;
    void *v2, *v12, *v27, *v42, *v44, *v50, *v54;
    uint16_t v5;
    uint8_t v10;
    uint128_t v13, v55;
    uint64_t v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v43, v45, v52, v53, v57;

    for (;;) {
        v1 = a1->f0x0_32;
        v2 = (void *)a1->f0x8_64;
        if (v1 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = *(uint16_u *)a3;
            v6 = v1 - 1;
            v7 = (uint32_t)v5 * 0x85ebca6b;
            v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
            v9 = (v8 >> 16) ^ v8;
            v10 = (uint8_t)v9 & 0x7f;
            v11 = (v9 >> 7) & v6;
            for (;;) {
                v12 = ((char *)(v2)) + (uint64_t)v11 * 48;
                v13 = *(uint128_t *)v12;
                v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16((uint128_t)v10, (uint128_t)v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v14 != 0) {
                    v15 = (uint16_t)v14;
                    do {
                        v16 = ctz32(v15);
                        if (*(uint16_u *)(((char *)(v12)) + ((uint64_t)v16 << 1) + 16) != v5) goto continue_143b5fb23;
                        v17 = v1 << 4;
                        v18 = v16 | (v11 << 4);
                        if (v18 == v17) {
                            v19 = v17;
                        } else {
                            v20 = v18;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v20 >> 4) * 48 + (v20 & 0xf)))) {
                                    v19 = v20;
                                    goto L_b30;
                                }
                                v21 = v20 + 1;
                                v20 = v21;
                            } while (v17 != v20);
                            v19 = v17;
                        }
                    L_b30:
                        a2->f0x8_32 = v17;
                        a2->f0xc_32 = v19;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v2;
                        return;
                    continue_143b5fb23:
                        v22 = (v15 - 1) & v15;
                        v15 = v22;
                    } while (v15 != 0);
                }
                v23 = movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0));
                if (v23 != 0) break;
                v11 = (v11 + 1) & v6;
            }
            v24 = a1->f0x4_32;
            if (v24 != v1 * 1392 / 100) {
                v25 = ctz32(v23);
                *(uint8_t *)(((char *)(v12)) + v25) = v10;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v26 = (v11 << 4) | v25;
                v28 = a1->f0x0_32 << 4;
                v27 = (void *)a1->f0x8_64;
                if (v26 == v28) {
                    v29 = v26;
                } else {
                    v29 = v26;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v27)) + (uint64_t)(v29 >> 4) * 48 + (v29 & 0xf)))) break;
                        v30 = v29 + 1;
                        if (v28 == v30) {
                            v29 = v28;
                            break;
                        }
                        v29 = v30;
                    }
                }
                a2->f0x0_64 = (uint64_t)v27;
                a2->f0x8_32 = v28;
                a2->f0xc_32 = v29;
                a2->f0x10_8 = 1;
                break;
            }
            v3 = v24;
            v4 = v1;
        }
        v31 = v3 << 1;
        v32 = mulhi_u64((uint64_t)(v31 < 17 ? 16 : v31) * 100 + 86, 0x2f149902f149903) - 1;
        v33 = (v32 >> 1) | v32;
        v34 = (v33 >> 2) | v33;
        v35 = (v34 >> 4) | v34;
        v36 = (v35 >> 8) | v35;
        v37 = ((v36 >> 16) | v36) + 1;
        v38 = (v37 & 0xfffffffffffffff0) * 3;
        v39 = sub_144d9c140(16, v38);
        a1->f0x8_64 = v39;
        a1->f0x0_32 = (uint32_t)(v37 >> 4);
        v40 = 0;
        do {
            *(uint64_u *)(v39 + v40) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v39 + v40))) + 8) = 0x8080808080808080;
            v40 = v40 + 48;
        } while (v38 != v40);
        if (v4 != 0) {
            v41 = (uint64_t)v4 * 48 + (uint64_t)v2;
            v42 = v2;
            do {
                v43 = 0;
                do {
                    v44 = ((char *)(v42)) + v43;
                    if (sub_overflow_s8(0, *(uint8_t *)v44)) goto continue_b20;
                    v45 = (uint64_t)v42 + (v43 << 1) + 16;
                    v46 = (uint32_t)*(uint16_u *)v45 * 0x85ebca6b;
                    v47 = a1->f0x0_32 - 1;
                    v48 = ((v46 >> 13) ^ v46) * 0xc2b2ae35;
                    v49 = (v48 >> 16) ^ v48;
                    v50 = (void *)a1->f0x8_64;
                    v51 = (v49 >> 7) & v47;
                    v52 = v51 * 48;
                    v53 = v51;
                    for (;;) {
                        v54 = ((char *)(v50)) + v52;
                        v55 = *(uint128_t *)v54;
                        v56 = movemask8x16(v_select8x16(v55, v_neg8x16(v55), v55) & v_ne8x16(v55, 0));
                        if (v56 != 0) break;
                        v53 = ((uint32_t)v53 + 1) & v47;
                        v52 = v53 * 48;
                    }
                    v57 = ctz32(v56);
                    *(uint8_t *)(((char *)(v54)) + v57) = (uint8_t)v49 & 0x7f;
                    *(uint16_u *)(((char *)(v54)) + (v57 << 1) + 16) = *(uint16_u *)v45;
                    *(uint8_t *)v44 = 128;
                continue_b20:
                    v43 = v43 + 1;
                } while (v43 != 16);
                v42 = ((char *)(v42)) + 48;
            } while ((uint64_t)v42 != v41);
        }
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    return;
}

void sub_143b5fd90(struct s_143b5fd90_0 *a1)
{
    if (a1->f0xf1_8 == 0) {
        sub_143b5fdc0(a1);
        a1->f0xf1_8 = 1;
    }
    return;
}

void sub_143b5fdc0(void *a1)
{
    uint64_t local_28;
    uint8_t local_20[32];

    local_28 = (uint64_t)a1;
    *(ptr_u *)local_20 = &local_28;
    *(ptr_u *)&local_20[8] = (void *)sub_143b5fe10;
    *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_20)));
    return;
}

int32_t sub_143b5fe10(void *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    void *v3, *v6;

    v1 = *(uint32_u *)&g_149283524;
    if (v1 != *(uint32_u *)&g_149283520) {
        v2 = v1;
        v3 = *(ptr_u *)&g_149283528;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = (void *)sub_144d9c140(8, (uint64_t)v4 << 3);
        v5 = *(uint32_u *)&g_149283524;
        v6 = *(ptr_u *)&g_149283528;
        if (v5 != 0) {
            memcpy(v3, v6, (uint64_t)v5 << 3);
        }
        if (v6 == NULL) {
            v2 = v5;
        } else {
            sub_144d9c130(((uint64_t)(v6)));
            v2 = *(uint32_u *)&g_149283524;
        }
        *(ptr_u *)&g_149283528 = v3;
        *(uint32_u *)&g_149283520 = v4;
    }
    *(uint32_u *)&g_149283524 = v2 + 1;
    *(uint64_u *)(((char *)(v3)) + ((uint64_t)(uint32_t)v2 << 3)) = *(uint64_u *)a1;
    return v2;
}

int8_t class_14652bdf0__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xcbfe2f2e) | (a2 == 0xa96df3a9);
}

uint64_t sub_143b5fef0(uint32_t a1)
{
    struct s_143b5fef0_32 *v1;
    int32_t v2, v3, v5, v7, v8, v11, v13, v14, v16;
    void *v4, *v9, *v12;
    uint128_t v6, v10;
    bool v15;

    v1 = ((struct s_1400b1e90_32 *)(*(ptr_u *)&g_14927f7a8));
    v2 = v1->f0xe8_32;
    if (v2 == 0) {
        v3 = 0xffffffff;
        v4 = (void *)v1->f0xf0_64;
    } else {
        v4 = (void *)v1->f0xf0_64;
        v5 = v2 - 1;
        v6 = (uint8_t)a1 & 0x7f;
        v7 = a1 >> 7;
        for (;;) {
            v8 = v7 & v5;
            v9 = ((char *)(v4)) + (uint64_t)v8 * 272;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = ((char *)(v9)) + 16;
                v13 = (uint16_t)v11;
                do {
                    v14 = ctz32(v13);
                    if (*(uint32_u *)(((char *)(v12)) + (v14 << 4)) == a1) {
                        v3 = v14 | (v8 << 4);
                        v15 = v3 == -1;
                        return v15 ? 0 : (v15 ? 0 : ((v3 & 0xf) << 4) + ((uint64_t)(v3 >> 4) * 272 + (uint64_t)v4) + 16) + 4;
                    }
                    v16 = (v13 - 1) & v13;
                    v13 = v16;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
                v3 = 0xffffffff;
                break;
            }
            v7 = v8 + 1;
        }
    }
    v15 = v3 == -1;
    return v15 ? 0 : (v15 ? 0 : ((v3 & 0xf) << 4) + ((uint64_t)(v3 >> 4) * 272 + (uint64_t)v4) + 16) + 4;
}

int32_t sub_143b5ffd0(uint32_t a1, struct s_143b5ffd0_1 *a2, struct s_143b5ffd0_2 *a3)
{
    uint64_t rsi;
    uint32_t v1;
    uint64_t v2;
    int32_t v3, v4;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a1 == 0) {
        return v1;
    }
    v2 = ((uint64_t)a1 << 4) + (uint64_t)a2;
    v3 = 4;
    for (;;) {
        if ((uint8_t)sub_143b60030(((struct s_140057970_32 *)(a2)), a3->f0x24_32, ((void *)(a3->f0x28_64))) == 0) break;
        v4 = a2->f0x4_32;
        if (v3 < v4) break;
        a2 = ((struct s_140001550_33 *)(((char *)((void *)a2)) + 16));
        if ((uint64_t)a2 == v2) {
            return v1;
        }
        v3 = v4;
    }
    return 0;
}

int8_t sub_143b60030(struct s_143b60030_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1;

    v1 = sub_143b60060(a2, a3, a1->f0x0_32);
    a1->f0x8_64 = v1;
    return v1 != 0;
}

uint64_t sub_143b60060(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1;

    if (a1 != 0) {
        v1 = (uint64_t)a1 * 880;
        do {
            if (*(uint32_u *)a2 == a3) {
                return (uint64_t)a2;
            }
            a2 = ((char *)(a2)) + 880;
            v1 = v1 - 880;
        } while (v1 != 0);
    }
    a2 = NULL;
    return (uint64_t)a2;
}

struct class_14659e650 *sub_143b60090(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c10980));
}

void sub_143b600a0(uint64_t a1, struct class_14652d2c0 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_14652d2c0_vtbl *)((void *)&g_14652d2c0));
        *(uint128_u *)(((char *)((void *)a2)) + 8) = 0;
        a2->f0x18_8 = 0;
    }
    return;
}

struct class_14652d2c0 *class_14652d2c0::deleting_dtor(uint32_t a2)
{
    void *v1, *v5, *v6;
    uint32_t v2;
    uint64_t v3, v4, v7;

    this->vt = ((struct class_14652d2c0_vtbl *)((void *)&g_14652d2c0));
    v1 = (void *)this->f0x10_64;
    v2 = this->f0xc_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 5);
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            v6 = ((char *)(v5)) + 24;
            v7 = *(uint64_u *)v6;
            *(uint32_u *)(((char *)(v5)) + 20) = 0;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint32_u *)(((char *)(v5)) + 16) = 0;
            *(uint64_u *)v6 = 0;
            v4 = v4 + 40;
        } while (v3 != v4);
        v1 = (void *)this->f0x10_64;
    }
    this->f0xc_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

int8_t class_14652d2c0__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x696c3b8f) | (a2 == 0x7b1b117c);
}

void *class_14652d2c0__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x7b1b117c;
    return a2;
}

int8_t class_14652d2c0::vf4(struct s_143b5d170_1 *a2)
{
    uint32_t v1, v6;
    void *v2, *v5, *v9;
    uint64_t v3, v4, v7, v10;
    int32_t v8;

    v1 = this->f0xc_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)this->f0x10_64;
    v3 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 5);
    v4 = 0;
    do {
        v5 = ((char *)(v2)) + v4;
        v6 = *(uint32_u *)v5;
        if (v6 != 0) {
            v7 = sub_143b56eb0(a2->f0x4_32, ((void *)(a2->f0x8_64)), v6);
            *(uint64_u *)(((char *)(v5)) + 32) = v7;
            if (v7 == 0) {
                return 0;
            }
        }
        v8 = *(uint32_u *)(((char *)(v5)) + 4);
        v9 = ((char *)(v5)) + 8;
        if (__builtin_expect(!!(*(int32_u *)v9 < v8), 0)) {
            *(uint32_u *)v9 = v8;
        }
        if ((uint8_t)sub_143b5ffd0(*(uint32_u *)(((char *)(v5)) + 20), ((struct s_140001550_33 *)(*(uint64_u *)(((char *)(v5)) + 24))), ((struct s_14000bb80_33 *)(a2))) == 0) {
            return 0;
        }
        v4 = v4 + 40;
    } while (v3 != v4);
    v10 = sub_1453807b0(a2->f0x58_32);
    this->f0x18_8 = v10;
    return 1;
}
