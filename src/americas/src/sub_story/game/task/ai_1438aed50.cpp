#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1438aed50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"
#include "americas/src/sub_story/game/audio/audio_140063c30.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/audio/audio_140091fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401648f0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1401ef030.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_140215850.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/network/network_140280e60.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_14040ae40.h"
#include "americas/src/sub_story/game/camera/camera_140440d80.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/audio/audio_1405c6480.h"
#include "americas/src/sub_story/game/scene/scene_1406353b0.h"
#include "americas/src/sub_story/game/physics/physics_140655950.h"
#include "americas/src/sub_story/game/audio/audio_1406d8330.h"
#include "americas/src/sub_story/game/task/ai_14078c340.h"
#include "americas/src/sub_story/game/peds/peds_1407fb110.h"
#include "americas/src/sub_story/game/system/system_14081c020.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/scene/scene_140874810.h"
#include "americas/src/sub_story/game/audio/audio_14087ac50.h"
#include "americas/src/sub_story/game/audio/audio_14087ac80.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a60.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/physics/physics_140bfca50.h"
#include "americas/src/sub_story/game/task/ai_140c3b8c0.h"
#include "americas/src/sub_story/game/task/ai_140c475e0.h"
#include "americas/src/sub_story/game/task/ai_140cf0be0.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/task/ai_140d6b460.h"
#include "americas/src/sub_story/game/system/system_140e8d1c0.h"
#include "americas/src/sub_story/game/task/ai_140eda650.h"
#include "americas/src/sub_story/game/task/ai_140eda8b0.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/task/ai_140fdba70.h"
#include "americas/src/sub_story/game/audio/audio_1411b95f0.h"
#include "americas/src/sub_story/game/peds/peds_1411cccf0.h"
#include "americas/src/sub_story/game/task/ai_1411dd820.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"
#include "americas/src/sub_story/game/task/ai_141457d00.h"
#include "americas/src/sub_story/game/streaming/streaming_14147b8a0.h"
#include "americas/src/sub_story/game/network/network_1414e6900.h"
#include "americas/src/sub_story/game/task/ai_14170d360.h"
#include "americas/src/sub_story/game/renderer/renderer_14176bba0.h"
#include "americas/src/sub_story/game/renderer/renderer_141773b30.h"
#include "americas/src/sub_story/game/task/ai_1418b5fa0.h"
#include "americas/src/sub_story/game/task/ai_1418bd9d0.h"
#include "americas/src/sub_story/game/task/ai_1418bdee0.h"
#include "americas/src/sub_story/game/peds/peds_141a824f0.h"
#include "americas/src/sub_story/game/animation/animation_141d5c310.h"
#include "americas/src/sub_story/game/audio/audio_14245c960.h"
#include "americas/src/sub_story/game/peds/peds_1424a7ee0.h"
#include "americas/src/sub_story/game/physics/physics_1426eb9d0.h"
#include "americas/src/sub_story/game/task/ai_143546380.h"
#include "americas/src/sub_story/game/task/ai_1436294a0.h"
#include "americas/src/sub_story/game/task/ai_1438a91b0.h"
#include "americas/src/sub_story/game/task/NavMeshes.h"
#include "americas/src/sub_story/game/task/ai_143c93ce0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/physics/physics_144db7770.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/peds/peds_144f7b090.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_1450af8d0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/task/ai_145254e00.h"
#include "americas/src/sub_story/game/physics/physics_145264c40.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/task/ai_1452fb540.h"
#include "americas/src/sub_story/game/task/ai_14541a640.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145712dc0.h"
#include "americas/src/sub_story/game/task/ai_145765350.h"
#include "americas/src/sub_story/game/animation/animation_145b53f40.h"
#include "americas/src/sub_story/game/audio/audio_145e13ab0.h"
#include "americas/src/sub_story/game/audio/audio_145e13bd0.h"

struct class_14651b5c0 *class_14651b5c0::ctor(uint128_t a2, struct s_14003eee0_32 *a3, float a4, uint32_t a5, uint8_t a6)
{
    uint8_t v1;
    uint32_t v2, v3;
    uint64_t v4, v5;

    v1 = a6;
    v2 = a5;
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_14651b5c0_vtbl *)((void *)&g_14651b5c0));
    this->f0x118_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    this->f0x119_8 = v1;
    *(uint128_t *)(((char *)((void *)this)) + 288) = 0;
    this->f0x130_32 = 0;
    this->f0x134_32 = as_u32(a4);
    this->f0x138_32 = 0;
    this->f0x13c_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 320) = 0;
    this->f0x150_32 = 0;
    this->f0x154_32 = v2;
    this->f0x158_32 = 0;
    this->f0x15c_8 = 0;
    this->f0x180_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 365) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 352) = 0;
    v3 = a3->f0x14_32;
    *(uint128_u *)(((char *)((void *)this)) + 392) = 0;
    this->f0x198_32 = v3;
    *(uint128_t *)(((char *)((void *)this)) + 448) = 0;
    this->f0x1d0_64 = 0;
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)this + 472)))->ctor_5();
    sub_140cf22d0(((struct s_1403fb050_0 *)(((char *)((void *)this)) + 616)));
    sub_1438b0230(this, a2, 0, a3);
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0xd3;
    if ((*(uint8_t *)&g_14a95502a & 8) == 0) {
        v4 = atomic_or64((uint64_t)&g_14a955028, 0x80000);
    }
    if ((*(uint8_t *)&g_14a9550aa & 8) == 0) {
        v5 = atomic_or64((uint64_t)&g_14a9550a8, 0x80000);
    }
    return this;
}

int32_t sub_1438aeec0(struct s_1438aeec0_0 *a1)
{
    uint64_t v1;

    v1 = ((uint64_t)(((char *)(sub_144e371c0(*(uint32_u *)(a1->f0x10_64 + 156)))) + 20));
    *(uint8_t *)v1 = *(uint8_t *)v1 & 0xf9;
    sub_1411e43a0(a1);
    return 0;
}

void sub_1438aeef0(struct class_14651ad40 *a1)
{
    sub_143629580(((struct s_14005d3e0_1 *)(((char *)((void *)a1)) + 592)), ((void *)(a1->f0x10_64)));
    if (a1->f0x254_32 == 3) {
        a1->f0x2a9_8 = a1->f0x2a9_8 | 4;
    }
    return;
}

void sub_1438aef20(struct class_14651ad40 *a1)
{
    uint32_t v1;
    uint8_t local_228[188];

    ((struct class_14666b770 *)((struct class_14666b770 *)local_228))->ctor();
    v1 = *(uint32_u *)&local_228[184];
    if ((~v1 & 0x2040) != 0) {
        *(uint32_u *)&local_228[184] = v1 | 0x2040;
    }
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_141772960(((struct s_1417731a0_1 *)(local_228))))), 0);
    return;
}

void sub_1438aef80(struct class_14651ad40 *a1)
{
    struct s_1438aef80_33 *v1;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((a1->f0xca_8 & 1) == 0) {
        sub_144ecf9b0(); return;
    }
    v1 = (struct s_1438aef80_33 *)sub_144dd7510(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
    } else if ((*(uint8_t *)(((char *)(sub_144da0df0(v1->f0x9c_32))) + 40) & 6) == 0) {
        a1->f0xc4_8 = a1->f0xc4_8 | 1;
    }
    sub_144ecf9b0(); return;
}

void sub_1438aefe0(struct class_14651ad40 *a1)
{
    struct s_14529f360_0 *v1;
    uint128_t local_428;
    uint8_t local_410[144];
    uint8_t local_380[864];

    v1 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        local_428 = *(uint128_t *)(((char *)((void *)a1)) + 496);
        ((struct class_14641c458 *)((struct class_14641c458 *)local_380))->ctor_13(5, ((struct s_140007b80_0 *)(((char *)((void *)a1)) + 296)), &local_428, 0x3dcccccd);
        sub_140f20540(v1, ((struct class_1461bf888 *)(local_410)), ((struct class_14641c458 *)(local_380)));
        sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 688)), ((struct class_1461bf888 *)(local_410)));
        ((struct class_14641c458 *)((struct class_14641c458 *)local_380))->dtor();
    }
    return;
}

void sub_1438af080(struct class_14651ad40 *a1)
{
    struct s_14529f360_0 *v1;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        if ((uint8_t)sub_1407fb410(v1, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 688))) != 0) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
        }
    }
    sub_144ecf9b0(); return;
}

void sub_1438af0d0(struct class_14651ad40 *a1)
{
    struct s_1438af0d0_32 *v1;
    uint32_t v2, v4;
    struct s_1438af0d0_33 *v3;
    uint128_t v5;
    void *v6, *v10, *v13;
    struct s_1438af0d0_34 *v7;
    struct s_140904a20_0 *v8;
    uint16_t v9;
    uint64_t v11, v12;
    struct s_1450cb0e0_0 *v14;
    struct s_1450cb0e0_0 *v15;
    struct s_1450cb0e0_0 *v16;
    uint128_t local_918;
    uint64_t local_908;
    uint64_t local_558;
    uint8_t local_550[32];
    uint8_t local_428[144];
    uint8_t local_398[864];

    v1 = (struct s_1438af0d0_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_1438af0d0_33 *)sub_144dd79f0(v2);
    if (v3 == NULL) {
        v4 = v2;
        sub_1411b96e0(v4, 34, 1);
        return;
    }
    ((struct s_14541a640_16 * (*)(FD_ANYARGS))sub_14541a640)(v1, 0,   &v5);
    v6 = ((char *)((void *)a1)) + 296;
    local_918 = *(uint128_t *)(((char *)((void *)a1)) + 528);
    ((struct class_1466e0190 *)((struct class_1466e0190 *)&local_908))->ctor_2(((struct s_140007b80_0 *)(v6)), &local_918, insert128(v5, as_u32(as_f32((uint32_t)v5) + as_f32((uint32_t)v5)), 0, 32));
    *(uint64_u *)&local_550[24] = (*(uint64_u *)&local_550[24] & 0xfeffff3f7fffffff) | 0x8080000000;
    ((struct class_14641c458 *)((struct class_14641c458 *)local_398))->ctor_3();
    sub_1418bdee0(((struct class_14641c458 *)(local_398)), 7, ((struct s_1418bdee0_2 *)(&local_908)));
    v7 = (struct s_1438af0d0_34 *)sub_140d6b730(v1->f0x9c_32, 0, 0);
    if (v7 != NULL && (v7->f0x500_8 & 1) != 0) {
        sub_145712dc0(v7, 12);
    }
    sub_140f20540(v3, ((struct class_1461bf888 *)(local_428)), ((struct class_14641c458 *)(local_398)));
    sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 688)), ((struct class_1461bf888 *)(local_428)));
    v8 = (struct s_140904a20_0 *)v3->f0x11e8_64;
    if (v8 != NULL) {
        sub_140904a20(v8, ((struct s_1409027d0_1 *)(v6)), 1);
    }
    ((struct class_14641c458 *)((struct class_14641c458 *)local_398))->dtor();
    local_908 = (uint64_t)&g_1466e1680;
    v9 = *(uint16_u *)&local_550[18];
    if (v9 != 0) {
        v10 = *(ptr_u *)&local_550[8];
        v11 = (uint32_t)v9 << 3;
        v12 = 0;
        do {
            v13 = ((char *)(v10)) + v12;
            v14 = ((struct s_1400016d0_33 *)(*(ptr_u *)v13));
            if (v14 != NULL) {
                sub_1450cb0e0(v14, v13);
            }
            v12 = v12 + 8;
            *(uint64_u *)v13 = 0;
        } while (v11 != v12);
        if (v10 != NULL) {
            sub_144d9c130(((uint64_t)(v10)));
        }
    }
    v15 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_550));
    if (v15 != NULL) {
        sub_1450cb0e0(v15, local_550);
    }
    *(uint64_u *)local_550 = 0;
    v16 = (struct s_1450cb0e0_0 *)local_558;
    if (v16 != NULL) {
        sub_1450cb0e0(v16, &local_558);
    }
    v4 = v1->f0x9c_32;
    sub_1411b96e0(v4, 34, 1);
    return;
}

void sub_1438af2d0(struct class_14651ad40 *a1, uint128_t a2)
{
    struct s_1438af2d0_32 *v1;
    struct s_1438af2d0_33 *v2;
    void *v3, *v12;
    struct s_1438af2d0_34 *v4;
    bool v5;
    float v6;
    uint128_t v7, v8, v9, v13, v14;
    struct s_1438af2d0_37 *v10;
    int32_t v11;
    uint64_t v15, v16, v17, v18, v20, v21, v23, v24, v25;
    struct s_1438af2d0_36 *v19;
    uint32_t v22;
    struct s_1438af2d0_35 *v26;
    uint8_t local_238[16];
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint8_t local_1e8[20];
    uint8_t local_1c8[224];
    uint8_t local_e8[144];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_1438af2d0_32 *)a1->f0x10_64;
    if (!(0.4f > *(float_u *)&g_14ab46204)) {
        if ((uint8_t)sub_140903d60() != 0) {
            v2 = (struct s_1438af2d0_33 *)sub_144dd79f0(v1->f0x9c_32);
            if (v2 != NULL) {
                v3 = ((char *)((void *)a1)) + 688;
                if (__builtin_expect(!!((uint8_t)sub_140d49890(v2, ((struct class_1461bf888 *)(v3))) != 0), 1)) {
                    v4 = (struct s_1438af2d0_34 *)v2->f0x11e8_64;
                    v5 = v4 == NULL;
                    if (v5) {
                        v6 = 0.0f;
                    } else {
                        sub_1409188a0(v4, local_1e8);
                        v6 = *(float_u *)local_1e8;
                    }
                    sub_1424a8280(((struct s_140007b80_0 *)(local_238)), v1);
                    local_208 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                    sub_144dc3790(&local_208, &local_228);
                    if (!(8.5f > v6)) {
                        v7 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 528), local_228);
                        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
                        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
                        if (!(72.25f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))))) goto L_b20;
                    }
                    if (*(uint32_u *)&local_238[12] >= 3) {
                        *(uint64_u *)&local_238[8] = 0x200000001;
                        *(uint32_u *)local_238 = 0x3f800000;
                    }
                L_b20:
                    sub_140d498f0(v2, ((struct s_14040bfb0_1 *)(local_238)), ((struct class_1461bf888 *)(v3)));
                    if (!v5) {
                        ((struct class_1461bf888 *)((struct class_1461bf888 *)local_1e8))->ctor_5();
                        if ((uint8_t)sub_145156580(v4->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v4->f0x2760_8, *(uint32_u *)&local_1c8[32], *(uint32_u *)&local_1c8[56]) != 0) {
                            v10 = (struct s_1438af2d0_37 *)v2->f0x13b0_64;
                            if (v10 != NULL) {
                                v11 = v10->f0x14_32;
                                if (v11 >= 2) {
                                    v12 = ((char *)((void *)v10)) + ((int64_t)v11 << 6);
                                    v13 = v_fsub32x4(*(uint128_t *)(((char *)(v12)) - 96), *(uint128_u *)(((char *)(v12)) - 32));
                                    v14 = sub_144f7b090(v13, v_shuffle32x4(v13, v13, 1, 1, 3, 3));
                                    ((struct class_1461bf888 *)((struct class_1461bf888 *)local_e8))->ctor_5();
                                    *(ptr_u *)local_1e8 = (void *)&g_1466e16e8;
                                    sub_14087ac50(((struct class_1464029b0 *)(local_1c8)));
                                    *(ptr_u *)local_1e8 = (void *)&g_1466e16d8;
                                    *(uint8_t *)&local_1c8[176] = 0;
                                    *(uint32_u *)&local_1c8[180] = 0x3f800000;
                                    *(uint8_t *)&local_1c8[192] = 0;
                                    *(uint64_u *)&local_1c8[208] = 0x3f3333333ecccccd;
                                    *(uint64_u *)&local_1c8[216] = 0x4234000041a00000;
                                    *(uint32_u *)&local_1e8[16] = 0x471c4000;
                                    sub_1411f2c10(((struct class_1464029b0 *)(local_1c8)));
                                    v15 = *(uint64_u *)&g_14a955128;
                                    *(uint8_t *)&local_1c8[112] = 0;
                                    *(uint64_u *)&local_1c8[136] = v15;
                                    *(uint64_u *)&local_1c8[120] = 0;
                                    *(uint32_u *)&local_1c8[160] = 0xbf800000;
                                    *(uint32_u *)&local_1c8[152] = 0;
                                    *(uint8_t *)&local_1c8[176] = 0;
                                    *(uint8_t *)&local_1c8[192] = 0;
                                    sub_14087ac80(((struct class_1466e16d8 *)(local_1e8)), 1);
                                    sub_1411f2b40(((struct class_1466e16d8 *)(local_1e8)), v14);
                                    sub_1405bd7f0(v2, ((struct s_140003340_34 *)(local_1e8)), ((struct class_1461bf888 *)(local_e8)));
                                }
                            }
                        }
                    }
                    if (v6 > 10.0f) {
                        if (__builtin_expect(!!((uint8_t)sub_1438afa70(a1, 10.0f) == 0), 1)) {
                            if ((uint8_t)sub_14170e620(a1) != 0) {
                                local_1f8 = *(uint128_t *)(((char *)((void *)a1)) + 528);
                                sub_1405bd470(v2, &local_1f8, (__clobbered_r8 & 0xffffffffffffff00) | 1, ((struct class_1461bf888 *)(v3)));
                                sub_144ecf9b0();
                                return;
                            }
                        }
                    }
                    if (!(v6 > 5.0f)) {
                        sub_144ecf9b0();
                        return;
                    }
                    v16 = sub_1407fb410(v2, ((struct class_1461bf888 *)(v3)));
                    if (v5 || (uint8_t)v16 != 0 || v4->f0x276b_8 != 0) {
                        sub_144ecf9b0();
                        return;
                    }
                    v17 = a1->f0x10_64;
                    local_218 = *(uint128_t *)(((char *)((void *)a1)) + 528);
                    if ((uint8_t)sub_1438afbb0(((void *)(v17)), &local_218) == 0) {
                        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 0);
                        sub_144ecf9b0();
                        return;
                    }
                    sub_144ecf9b0();
                    return;
                }
                v18 = sub_1407fb410(v2, ((struct class_1461bf888 *)(v3)));
                v2->f0x10_32 = (v2->f0x10_32 & 0xfffffeff) | ((uint32_t)(uint8_t)v18 << 8);
            }
            if ((uint8_t)sub_144db7770(a1->f0x204_32) != 0) {
                v19 = (struct s_1438af2d0_36 *)sub_144fa1860(v1->f0x9c_32);
                if (v19 != NULL && (v19->f0xe4b_8 & 0x10) == 0) {
                    v20 = *(uint64_u *)&g_146df5b88;
                    v21 = (uint64_t)(uint32_t)v20 * 0x5cdcfaa7 + (v20 >> 32);
                    *(uint64_u *)&g_146df5b88 = v21;
                    v22 = f32_to_i32_trunc((float)(int32_t)((uint32_t)v21 & 0x7fff) * 0.30517578f) + 0x2710;
                    sub_145765350(v1, insert128(a2, as_u32((float)(int64_t)(uint64_t)v22 * 0.001f), 0, 32), -1.0f, 0, 0, 0);
                    v23 = *(uint64_u *)&g_146df5b88;
                    v24 = v22 + *(uint32_u *)&g_14abbef40;
                    v25 = (uint64_t)(uint32_t)v23 * 0x5cdcfaa7 + (v23 >> 32);
                    *(uint64_u *)&g_146df5b88 = v25;
                    a1->f0x204_32 = f32_to_i32_trunc((float)(int32_t)((uint32_t)v25 & 0x7fff) * 0.12207031f) + v24 + 3000;
                }
            }
            sub_1438afc80(a1, v1);
            sub_144ecf9b0();
            return;
        }
    }
    v26 = (struct s_1438af2d0_35 *)sub_140d6b730(v1->f0x9c_32, 0, 0);
    if (__builtin_expect(!!(v26 == NULL), 1)) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 0);
        sub_144ecf9b0();
        return;
    }
    if ((v26->f0x500_8 & 1) == 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 0);
        sub_144ecf9b0();
        return;
    }
    sub_145712dc0(v26, 12);
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 0);
    sub_144ecf9b0();
    return;
}

void sub_1438af7a0(struct class_14651ad40 *a1)
{
    sub_1411b96e0(*(uint32_u *)(a1->f0x10_64 + 156), 34, 0);
    if (a1->f0x200_32 != 0) {
        sub_140255b70();
    }
    a1->f0x200_32 = 0;
    sub_140c3b8c0(((struct s_14067fcb0_0 *)(((char *)((void *)a1)) + 320))); return;
}

void sub_1438af7f0(struct class_14651ad40 *a1)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((a1->f0xca_8 & 1) != 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
    }
    sub_144ecf9b0(); return;
}

void sub_1438af820(struct class_14651ad40 *a1)
{
    struct s_14529f360_0 *v1;
    uint8_t local_410[144];
    uint8_t local_380[864];

    v1 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        ((struct class_14641c458 *)((struct class_14641c458 *)local_380))->ctor_4(6, 2000, 0);
        sub_140f20540(v1, ((struct class_1461bf888 *)(local_410)), ((struct class_14641c458 *)(local_380)));
        sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 688)), ((struct class_1461bf888 *)(local_410)));
        ((struct class_14641c458 *)((struct class_14641c458 *)local_380))->dtor();
    }
    return;
}

void sub_1438af8a0(struct class_14651ad40 *a1)
{
    struct s_14529f360_0 *v1;
    struct s_1452dfd90_0 *v2, *v5;
    uint128_t v3, v4;
    uint128_t local_38;
    uint128_t local_28;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        sub_144ecf9b0(); return;
    }
    if ((uint8_t)sub_1407fb410(v1, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 688))) == 0) {
        sub_144ecf9b0(); return;
    }
    v2 = (struct s_1452dfd90_0 *)a1->f0x228_64;
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
        sub_144ecf9b0(); return;
    }
    local_38 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    sub_144dc3790(&local_38, &local_28);
    v3 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 560), local_28);
    v4 = v_fmul32x4(v3, v3);
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))) > 4.0f)) {
        a1->f0xc4_8 = a1->f0xc4_8 | 1;
        sub_144ecf9b0(); return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
    v5 = (struct s_1452dfd90_0 *)a1->f0x228_64;
    if (v5 != NULL) {
        sub_1452dfd90(v5, ((char *)((void *)a1)) + 552);
    }
    a1->f0x228_64 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
    sub_144ecf9b0(); return;
}

void sub_1438af980(struct class_14651ad40 *a1)
{
    uint8_t v1, v2;
    uint64_t v3, v5;
    struct s_1438af980_32 *v4;
    struct s_1438af980_33 *v6;
    uint32_t v7;
    uint128_t v8, v9;
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_38[16];

    v1 = a1->f0x2a8_8;
    v2 = v1;
    if ((v1 & 0x10) != 0) {
        a1->f0x2a8_8 = v1 & 0xef;
        v3 = 3;
    } else {
        v4 = (struct s_1438af980_32 *)a1->f0x10_64;
        if (v4 == NULL) {
            return;
        }
        v5 = ((uint64_t)(sub_144d9f7c0(v4->f0x9c_32)));
        if (v5 != 0) {
            v6 = (struct s_1438af980_33 *)sub_144edcb10(((void *)(v5)));
            local_48 = *(uint128_t *)v6;
            v7 = v6->f0x10_32;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_48, v7, 1,   &v8);
            sub_1418b5fa0(a1, v8);
            v2 = a1->f0x2a8_8;
        }
        if ((v2 & 1) == 0) {
            v9 = *(uint32_u *)&g_14908fd20;
            local_58 = *(uint128_t *)(((char *)((void *)v4)) + 112);
            sub_144dc3790(&local_58, local_38);
            if (__builtin_expect(!!((uint8_t)sub_14170d840(local_38, v9, &g_14a94ff30) != 0), 1)) {
                v3 = 4;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3); return;
            }
        }
        v3 = 2;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3); return;
}

int8_t sub_1438afa70(struct class_14651ad40 *a1, uint128_t a2)
{
    struct s_1438afa70_32 *v1;
    uint32_t v2, v6, v7, v8;
    struct s_1438afa70_33 *v3;
    struct s_1438afa70_34 *v4;
    struct s_1438afa70_35 *v5;
    uint128_t local_48;
    uint8_t local_38[16];

    if (__builtin_expect(!!((a1->f0x2aa_8 & 8) != 0), 1)) {
        return 0;
    }
    if (a1->f0x200_32 != 0) {
        return 0;
    }
    if (0.4f > *(float_u *)&g_14ab46204) {
        return 0;
    }
    v1 = (struct s_1438afa70_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_1450b03d0(v2) != 0 || *(uint32_u *)&g_14908fd80 > 14) {
        return 0;
    }
    v3 = (struct s_1438afa70_33 *)sub_144dd79f0(v2);
    if (v3 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!(v3->f0x1601_8 == 0), 1)) {
        v4 = (struct s_1438afa70_34 *)v3->f0x11e8_64;
        if (v4 == NULL || v4->f0x428_32 > 1) {
            return 0;
        }
    }
    v5 = ((struct s_14005feb0_0 *)(*(ptr_u *)&g_14ab56e38));
    if (v5 == NULL) {
        return 0;
    }
    if ((~v5->f0xa4_32 & 0x7ffe) != 0) {
        v6 = v5->f0xa0_32;
        if ((uint8_t)sub_144d9d7a0((uint16_t)v6, v6 >> 16) != 0) {
            return 0;
        }
    }
    v7 = a1->f0x204_32;
    if (v7 == 0 || *(uint32_u *)&g_14abbef40 - v7 > 1300) {
        local_48 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_48, local_38);
        a1->f0x200_32 = (uint32_t)sub_143a8eb20(local_38, a2, v1);
        v8 = *(uint32_u *)&g_14abbef40;
        a1->f0x204_32 = v8;
        return 1;
    }
    return 0;
}

int8_t sub_1438afbb0(void *a1, void *a2)
{
    uint128_t v1;
    struct s_1438afbb0_33 *v2;
    uint64_t local_70;
    uint8_t local_68[96];

    v1 = v_shuffle32x4(*(uint128_t *)a2, 0x40200000, 0, 1, 2, 4);
    v2 = ((struct s_140874cd0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    local_70 = (uint64_t)a1;
    v2->f0xa38_32 = 0;
    *(uint128_t *)local_68 = v_fadd32x4(v1, u128(0xc0200000c0200000, 0xc0200000c0200000));
    *(uint128_t *)&local_68[16] = v_fadd32x4(v1, u128(0x4020000040200000, 0x4020000040200000));
    *(uint128_t *)&local_68[32] = v1;
    *(uint64_u *)&local_68[80] = 0;
    *(uint64_u *)&local_68[88] = 0x100000000;
    sub_140637630(local_68, ((uint64_t)(sub_1438affb0)), &local_70, 8, ((uint64_t)(&g_14aad4060)), 3, 1, 0, 2);
    return (int32_t)v2->f0xa38_32 < 3;
}

void sub_1438afc80(struct class_14651ad40 *a1, struct s_1438afc80_1 *a2)
{
    uint128_t v1, v2, v3, v8, v9, v10, v14;
    struct s_144f02e30_0 *v4;
    float v5, v11, v12, v13;
    uint64_t v6, v7;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[44];
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[32];

    if (__builtin_expect(!!((uint8_t)sub_1401ef030(a2->f0x9c_32, 0, 0) == 0), 0)) {
        sub_140c3b8c0(((struct s_14067fcb0_0 *)(((char *)((void *)a1)) + 320))); return;
    }
    v1 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    local_f8 = v1;
    sub_144dc3790(&local_f8, &local_148);
    v2 = sub_140440d80(a2);
    ((struct s_14541a640_16 * (*)(FD_ANYARGS))sub_14541a640)(a2, 0,   &v3);
    v4 = (struct s_144f02e30_0 *)sub_144f02de0(a2->f0x9c_32);
    if (v4 == NULL) {
        v5 = as_f32((uint32_t)v3);
    } else {
        v6 = sub_144f02e30(v4, 0);
        if (v6 == 0) {
            v5 = as_f32((uint32_t)v3);
        } else {
            v7 = ((uint64_t)(sub_145264c40(((struct class_1465ad8c0 *)(v6 + 32)), 0)));
            if (v7 == 0) {
                v5 = as_f32((uint32_t)v3);
            } else {
                local_108 = v1;
                sub_144dc3790(&local_108, local_d8);
                v8 = *(uint128_t *)(v7 + 112);
                local_118 = v8;
                sub_144dc3790(&local_118, &local_98);
                v9 = v_fsub32x4(*(uint128_t *)local_d8, local_98);
                v10 = v_fmul32x4(v9, v9);
                v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
                v12 = as_f32(rsqrtss(as_u32(v11)));
                v13 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v11) & as_u32(f32_fma(f32_fma(v12 * v12 * v11, -0.5f, 0.5f), v12, v12) * v11));
                if (!(1.5f > v13)) {
                    v5 = as_f32((uint32_t)v3);
                } else {
                    v5 = f32_fma(v13, 0.5f, as_f32((uint32_t)v3));
                    local_128 = v1;
                    sub_144dc3790(&local_128, local_d8);
                    local_138 = v8;
                    sub_144dc3790(&local_138, &local_a8);
                    local_148 = v_fmul32x4(v_fadd32x4(*(uint128_t *)local_d8, local_a8), u128(0x3f0000003f000000, 0x3f0000003f000000));
                }
            }
        }
    }
    if (__builtin_expect(!!(a1->f0x160_16 < 2048), 0)) {
        a1->f0x164_32 = 2000;
        local_e8 = local_148;
        sub_145e13bd0(((struct s_14067fcb0_0 *)(((char *)((void *)a1)) + 320)), a2, &local_e8, v2, v5, 7);
    } else {
        a1->f0xdc_8 = a1->f0xdc_8 + 1;
        v14 = local_148;
        *(ptr_u *)local_88 = local_d8;
        *(ptr_u *)&local_88[8] = (void *)sub_1438aff50;
        *(ptr_u *)local_d8 = a1;
        *(ptr_u *)&local_88[16] = (void *)sub_1405591b0;
        *(ptr_u *)&local_88[24] = (void *)sub_140004380;
        *(uint128_t *)&local_d8[16] = v14;
        *(uint32_u *)&local_d8[32] = v2;
        *(float_u *)&local_d8[36] = v5;
        *(uint32_u *)&local_d8[40] = 7;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_88)));
    }
    return;
}

void sub_1438aff50(struct s_1438aff50_0 *a1)
{
    struct s_1438aff50_32 *v1;
    uint32_t v2, v4;
    uint128_t v3;
    uint128_t local_18;

    v1 = (struct s_1438aff50_32 *)a1->f0x0_64;
    v1->f0xdc_8 = v1->f0xdc_8 - 1;
    if (v1->f0x160_16 >= 2048) {
        v2 = a1->f0x24_32;
        v3 = a1->f0x20_32;
        v4 = a1->f0x28_32;
        local_18 = *(uint128_t *)(((char *)((void *)a1)) + 16);
        sub_145e13ab0(((struct s_14067fcb0_0 *)(((char *)((void *)v1)) + 320)), ((struct s_1400016d0_33 *)(v1->f0x10_64)), &local_18, v3, v2, v4);
    }
    return;
}

int8_t sub_1438affb0(struct s_1438affb0_0 *a1, void *a2)
{
    struct s_1438affb0_33 *v1;
    uint64_t v2;

    if (__builtin_expect(!!(a1 != NULL && a2 != NULL && a1->f0x30_8 == 3), 1)) {
        v1 = ((struct s_1438affb0_33 *)(*(ptr_u *)a2));
        if ((((void *)v1 == a1) | (v1 == NULL)) == 0) {
            if ((uint8_t)sub_14078c340(v1->f0x9c_32, a1) == 0) {
                v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2616;
                *(uint32_u *)v2 = *(uint32_u *)v2 + 1;
            }
        }
    }
    return 1;
}

int8_t sub_1438b0010(struct s_1438b0010_0 *a1, float a2, struct s_1438b0010_2 *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v10, v11, v12, v13, v14, v15, v16, v17;
    struct s_1438b0010_32 *v7;
    uint8_t v8;
    struct s_1438b0010_33 *v9;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = *(uint128_t *)(((char *)((void *)a3)) + 112);
    v2 = *(uint128_t *)a4;
    local_88 = v1;
    sub_144dc3790(&local_88, &local_a8);
    v3 = v_fsub32x4(local_a8, v2);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    if (900.0f > as_f32((uint32_t)v6)) {
        if (6.0f > a2) {
            return 1;
        }
        v7 = (struct s_1438b0010_32 *)sub_144dd79f0(a1->f0x9c_32);
        v8 = 1;
        if (v7 != NULL) {
            v9 = (struct s_1438b0010_33 *)v7->f0x11e8_64;
            if (v9 != NULL && v9->f0x428_32 < 2) {
                return v8;
            }
        }
    }
    v10 = v_select32x4(insert128(v6, (uint32_t)-(int32_t)(as_f32((uint32_t)v6) < 196.0f), 0, 32), u128(0xbe99999abe99999a, 0xbe99999abe99999a), v_select32x4(insert128(v6, (uint32_t)-(int32_t)(as_f32((uint32_t)v6) < 1225.0f), 0, 32), u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), u128(0x3ecccccd3ecccccd, 0x3ecccccd3ecccccd)));
    sub_1406d8a30(&local_a8, a3->f0x9c_32);
    local_98 = v1;
    sub_144dc3790(&local_98, &local_78);
    v11 = v_fsub32x4(v2, local_78);
    v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = rsqrtps(v14);
    v16 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v14) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v11), local_a8), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    return as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))) > as_f32((uint32_t)v10);
}

void sub_1438b01e0(void)
{
    uint32_t v1;

    v1 = atomic_add32((uint64_t)&g_14908fd80, 1);
    if (v1 == 0) {
        *(uint32_u *)&g_149999bc0 = *(uint32_u *)&g_14abbef40;
        return;
    }
    return;
}

void sub_1438b0200(struct class_14651ad40 *a1)
{
    sub_1436294a0(((struct s_14005d3e0_1 *)(((char *)((void *)a1)) + 592)), ((struct class_1462e6510 *)(a1->f0x10_64)));
    if (a1->f0x254_32 == 3) {
        a1->f0x2a9_8 = a1->f0x2a9_8 | 4;
    }
    return;
}

void sub_1438b0230(struct class_14651b5c0 *a1, float a2, struct s_1438b0230_2 *a3, struct s_1438b0230_3 *a4)
{
    bool v1;
    uint32_t v2;
    uint128_t v3;
    void *v4;
    uint128_t local_38;
    uint128_t local_28;

    a1->f0x1a0_32 = 0;
    a1->f0x174_32 = as_u32(a2);
    sub_140872980(((char *)((void *)a1)) + 384, a3);
    v1 = a4 == NULL;
    if (v1) {
        v2 = 0;
    } else {
        v2 = a4->f0x14_32;
    }
    if (a1->f0x198_32 != v2) {
        a1->f0x198_32 = v2;
    }
    if (a3 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a3, 14))(a3, &local_28)   != 0) {
            v3 = local_28;
            *(uint128_t *)(((char *)((void *)a1)) + 432) = v3;
            return;
        }
    }
    if (v1) {
        *(uint128_t *)(((char *)((void *)a1)) + 432) = 0;
        return;
    }
    v4 = (void *)a4->f0x18_64;
    if (v4 == NULL) {
        local_38 = 0;
    } else {
        VCALL(v4, 4)(v4, &local_38);
    }
    v3 = local_38;
    *(uint128_t *)(((char *)((void *)a1)) + 432) = v3;
    return;
}

struct class_14651b5c0 *class_14651b5c0::deleting_dtor(uint32_t a2)
{
    struct s_1438b02f0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_1438b1bf0(this);
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

uint64_t class_14651b5c0::vf4()
{
    struct s_1438aed50_2 *v1;
    struct s_1438b03c0_32 *v2;
    uint64_t v3, v4, v5, v6, v9, v14, v15, v16, v17, v20;
    bool v7, v18;
    uint32_t v8, v19;
    void *v10, *v11, *v21;
    struct s_1438b0230_2 *v12;
    struct s_1438b03c0_33 *v13;

    v1 = (struct s_1438aed50_2 *)sub_140655950(this->f0x198_32);
    if (v1 != NULL) {
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v3 = v2->f0x20_64;
        for (;;) {
            if ((uint32_t)v3 == 0x1fffe) break;
            v4 = (uint64_t)(uint32_t)v3 << 2;
            v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
            v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
            v7 = v3 == v6;
            if (v3 == v6) {
                v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
                v9 = v2->f0x28_64 + v4;
                *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
                v10 = (void *)v2->f0x0_64;
                if (v10 == NULL) break;
                v11 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
                if (v2->f0x18_64 != 0) {
                    sub_14004c030(v2, v11);
                }
                ((struct class_14651b5c0 *)((struct class_14651b5c0 *)v11))->ctor(this->f0x174_32, v1, this->f0x134_32, this->f0x154_32, 0);
                return (uint64_t)v11;
            }
            v3 = v7 ? v3 : v6;
        }
        __trap("bp");
    }
    v12 = (struct s_1438b0230_2 *)this->f0x180_64;
    if (v12 != NULL) {
        if (this->f0x118_8 == 1) {
            v12 = (struct s_1438b0230_2 *)sub_145b53f40(v12);
        }
    }
    v13 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v14 = v13->f0x20_64;
    for (;;) {
        if ((uint32_t)v14 == 0x1fffe) break;
        v15 = (uint64_t)(uint32_t)v14 << 2;
        v16 = (*(uint32_u *)(v13->f0x28_64 + v15) & 0x1ffff) | (v14 & 0xffffffff00000000);
        v17 = atomic_cas64((uint64_t)&v13->f0x20_64, v14, v16);
        v18 = v14 == v17;
        if (v14 == v17) {
            v19 = atomic_add32((uint64_t)&v13->f0x10_32, 1);
            v20 = v13->f0x28_64 + v15;
            *(uint32_u *)v20 = *(uint32_u *)v20 | v13->f0x30_32;
            v21 = (void *)v13->f0x0_64;
            if (v21 == NULL) break;
            v11 = ((char *)(v21)) + v13->f0x8_32 * (uint32_t)v14;
            if (v13->f0x18_64 != 0) {
                sub_14004c030(v13, v11);
            }
            ((struct class_14651b5c0 *)((struct class_14651b5c0 *)v11))->ctor_2(this->f0x174_32, v12, *(uint32_u *)&g_14908fdb0, *(uint32_u *)&g_14908fdb4, 0);
            *(uint8_t *)(((char *)(v11)) + 280) = this->f0x118_8;
            return (uint64_t)v11;
        }
        v14 = v18 ? v14 : v17;
    }
    __trap("bp");
}

int32_t class_14651b5c0::vf27(uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if ((int32_t)a2 >= 0) {
        if (__builtin_expect(!!(a2 > 5), 1)) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 1) {
                sub_1438b07e0(this);
                return 0;
            }
            break;
        case 1:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_1438b0cc0(this);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 0)) {
                return 0;
            }
            sub_1438b08c0(this);
            return 0;
        case 2:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                return sub_1438b0e10(this);
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1438b0db0(this);
            return 0;
        case 3:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_1438b12e0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1438b11f0(this);
            return 0;
        case 4:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_1438b19b0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1438b1590(this);
            return 0;
        case 5:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_1438b1540(this);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 0)) {
                return 0;
            }
            sub_1438b1410(this);
            return 0;
        default:
            __unreachable();
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

int32_t class_14651b5c0::vf28()
{
    uint32_t v1;
    struct s_1438b0690_32 *v2;
    struct s_1438b0690_33 *v3;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    if (__builtin_expect(!!((uint8_t)sub_1438a91b0(this->f0x180_64, this->f0x198_32) == 0), 0)) {
        v1 = 1;
        sub_144ecf9b0();
        return v1;
    }
    v2 = (struct s_1438b0690_32 *)this->f0x10_64;
    if (v2 == NULL) {
        v1 = 0;
    } else {
        v3 = (struct s_1438b0690_33 *)sub_144e371c0(v2->f0x9c_32);
        if (v3 != NULL) {
            v3->f0x14_8 = v3->f0x14_8 & 0xf9;
        }
        sub_1411cccf0(v2);
        v1 = 0;
    }
    sub_144ecf9b0();
    return v1;
}

int32_t sub_1438b06f0(struct s_1438b06f0_0 *a1)
{
    return (int32_t)(a1->f0xd0_32 << 7) >> 25;
}

void class_14651b5c0::vf94()
{
    struct s_145b53fc0_0 *v1;

    v1 = (struct s_145b53fc0_0 *)this->f0x180_64;
    if (v1 == NULL) {
        return;
    }
    sub_14081c490(((struct s_1400065c0_32 *)(((char *)((void *)this)) + 448)), v1); return;
}

void class_14651b5c0::vf95()
{
    struct s_140872980_1 *v1;
    uint64_t v2;
    uint64_t local_38;
    uint8_t local_30[32];

    if (this->f0x198_32 == 0) {
        return;
    }
    v1 = (struct s_140872980_1 *)sub_14147b8a0(((void *)(this->f0x1d0_64)));
    if (v1 != NULL) {
        sub_140872980(((char *)((void *)this)) + 384, v1);
        return;
    }
    v1 = (struct s_140872980_1 *)sub_140bfca50(((void *)(this->f0x1d0_64)));
    if (v1 != NULL) {
        v2 = this->f0x180_64;
        if (v2 != 0 && this->f0x118_8 == 1) {
            local_38 = v2;
            *(ptr_u *)local_30 = &local_38;
            *(ptr_u *)&local_30[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_30[8] = (void *)sub_1426eb9d0;
            *(ptr_u *)&local_30[24] = (void *)sub_140004380;
            sub_1402e5b80(9, ((struct s_140007b80_0 *)(local_30)));
        }
        this->f0x118_8 = 1;
    }
    sub_140872980(((char *)((void *)this)) + 384, v1);
    return;
}

void sub_1438b07e0(struct class_14651b5c0 *a1)
{
    void *v1, *v2, *v6;
    struct s_1438b07e0_32 *v3;
    uint32_t v4;
    uint64_t v5;
    uint8_t local_68[16];
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_38[16];

    v1 = (void *)a1->f0x10_64;
    v2 = (void *)a1->f0x180_64;
    if (v2 == NULL) {
        v3 = (struct s_1438b07e0_32 *)sub_140655950(a1->f0x198_32);
        if (__builtin_expect(!!(v3 == NULL), 0)) {
            v4 = 0;
            v5 = 2;
        } else {
            local_58 = *(uint128_t *)(((char *)(v1)) + 112);
            sub_144dc3790(&local_58, local_68);
            v6 = (void *)v3->f0x18_64;
            if (v6 == NULL) {
                v4 = 0x3f800000;
                v5 = 1;
            } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 8))(v6, local_68)   == 0) {
                v4 = 0x3f800000;
                v5 = 1;
            } else {
                v4 = 0;
                v5 = 2;
            }
        }
    } else {
        local_48 = *(uint128_t *)(((char *)(v1)) + 112);
        sub_144dc3790(&local_48, local_38);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 22))(v2, local_38)   != 0) {
            v4 = 0;
            v5 = 2;
        } else {
            v4 = 0x3f800000;
            v5 = 1;
        }
    }
    a1->f0x1a0_32 = v4;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v5);
    return;
}

void sub_1438b08c0(struct class_14651b5c0 *a1)
{
    struct s_1438b08c0_32 *v1;
    struct s_14529f360_0 *v2;
    uint128_t v3, v14, v16, v22;
    void *v4, *v26, *v29;
    struct s_1438b08c0_33 *v5;
    float v6, v7, v8, v9, v10, v11, v19;
    int32_t v12, v13, v21, v24;
    uint64_t v15, v20, v23, v27, v28;
    uint32_t v17, v18;
    uint16_t v25;
    struct s_1450cb0e0_0 *v30;
    struct s_1450cb0e0_0 *v31;
    struct s_1450cb0e0_0 *v32;
    uint128_t local_948;
    uint8_t local_938[760];
    uint64_t local_588;
    uint8_t local_580[165];
    uint8_t local_458[12];
    uint8_t local_3c8[12];

    v1 = (struct s_1438b08c0_32 *)a1->f0x10_64;
    v2 = (struct s_14529f360_0 *)sub_144dd79f0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    local_948 = *(uint128_t *)(((char *)((void *)a1)) + 432);
    sub_141322380(((struct s_140341340_1 *)(local_3c8)), v1);
    ((struct class_1466e0190 *)((struct class_1466e0190 *)local_938))->ctor(((struct s_140007b80_0 *)(local_3c8)), &local_948);
    ((struct s_14541a640_16 * (*)(FD_ANYARGS))sub_14541a640)(v1, 0,   &v3);
    *(uint32_u *)&local_938[756] = v3;
    *(uint8_t *)&local_580[33] = *(uint8_t *)&local_580[33] | 0x20;
    *(uint64_u *)&local_580[24] = (*(uint64_u *)&local_580[24] & 0xfeffff7fffffffff) | 0x8000000000;
    v4 = (void *)a1->f0x180_64;
    if (v4 == NULL) {
        v5 = (struct s_1438b08c0_33 *)sub_140655950(a1->f0x198_32);
        if (v5 == NULL) goto L_b24;
        v6 = v5->f0xa8_f32;
        v7 = v5->f0x98_f32;
        v8 = v5->f0xa0_f32;
        v9 = v5->f0x90_f32;
        v10 = v5->f0x94_f32;
        v11 = v5->f0xa4_f32;
        v12 = f32_to_i32_trunc(f32_round_ceil(v7));
        v13 = f32_to_i32_trunc(f32_round_ceil(v6));
        *(uint16_u *)&local_580[160] = v12;
        v14 = v_ftosi_rtz32x4(v_fround_rup32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v9), (uint128_t)as_u32(v8), 0, 4, 2, 3), (uint128_t)as_u32(v10), 0, 1, 4, 3), (uint128_t)as_u32(v11), 0, 1, 2, 4)));
        v15 = v_truncsats32to16x4(v14);
        v16 = ((uint128_t)v15 << 64) | v15;
        *(uint64_u *)&local_580[152] = v15;
        *(uint16_u *)&local_580[162] = v13;
        if (as_f32((uint32_t)v_sitof32x4(v14)) > v9) {
            *(uint16_u *)&local_580[152] = (uint32_t)v14 - 1;
        }
        if ((float)(int32_t)(int16_t)(uint16_t)(v15 >> 32) > v10) {
            *(uint16_u *)&local_580[156] = (uint16_t)(v15 >> 32) - 1;
        }
        if ((float)(int32_t)(int16_t)v12 > v7) {
            *(uint16_u *)&local_580[160] = v12 - 1;
        }
        v17 = (uint16_t)(v15 >> 16);
        v18 = v13;
    } else {
        VCALL(v4, 12)(v4, local_3c8, local_458);
        v6 = *(float_u *)&local_458[8];
        v19 = *(float_u *)&local_3c8[8];
        v8 = *(float_u *)local_458;
        v20 = *(uint64_u *)local_3c8;
        v11 = *(float_u *)&local_458[4];
        v21 = f32_to_i32_trunc(f32_round_ceil(v19));
        *(uint16_u *)&local_580[160] = v21;
        v22 = v_ftosi_rtz32x4(v_fround_rup32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)v20, (uint128_t)as_u32(v8), 0, 1, 4, 3), (uint128_t)as_u32(v11), 0, 1, 2, 4)));
        v23 = v_truncsats32to16x4(v22);
        v16 = ((uint128_t)v23 << 64) | v23;
        *(uint64_u *)&local_580[152] = v_shuffle16x8(v16, v16, 0, 2, 1, 3, 4, 5, 6, 7);
        v24 = f32_to_i32_trunc(f32_round_ceil(v6));
        *(uint16_u *)&local_580[162] = v24;
        if (as_f32((uint32_t)v_sitof32x4(v22)) > as_f32((uint32_t)v20)) {
            *(uint16_u *)&local_580[152] = (uint32_t)v22 - 1;
        }
        if ((float)(int32_t)(int16_t)(uint16_t)(v23 >> 16) > as_f32((uint32_t)(v20 >> 32))) {
            *(uint16_u *)&local_580[156] = (uint16_t)(v23 >> 16) - 1;
        }
        if ((float)(int32_t)(int16_t)v21 > v19) {
            *(uint16_u *)&local_580[160] = v21 - 1;
        }
        v17 = (uint16_t)(v23 >> 32);
        v18 = v24;
    }
    if (v8 > (float)(int32_t)(int16_t)v17) {
        *(uint16_u *)&local_580[154] = v17 + 1;
    }
    if (v11 > (float)(int32_t)(int16_t)(uint16_t)(v16 >> 48)) {
        *(uint16_u *)&local_580[158] = (uint16_t)(v16 >> 48) + 1;
    }
    if (v6 > (float)(int32_t)(int16_t)v18) {
        *(uint16_u *)&local_580[162] = v18 + 1;
    }
    *(uint8_t *)&local_580[164] = 1;
L_b24:
    ((struct class_14641c458 *)((struct class_14641c458 *)local_3c8))->ctor_3();
    sub_1418bdee0(((struct class_14641c458 *)(local_3c8)), 7, ((struct s_1418bdee0_2 *)(local_938)));
    sub_140f20540(v2, ((struct class_1461bf888 *)(local_458)), ((struct class_14641c458 *)(local_3c8)));
    sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 472)), ((struct class_1461bf888 *)(local_458)));
    ((struct class_14641c458 *)((struct class_14641c458 *)local_3c8))->dtor();
    *(ptr_u *)local_938 = (void *)&g_1466e1680;
    v25 = *(uint16_u *)&local_580[18];
    if (v25 != 0) {
        v26 = *(ptr_u *)&local_580[8];
        v27 = (uint32_t)v25 << 3;
        v28 = 0;
        do {
            v29 = ((char *)(v26)) + v28;
            v30 = ((struct s_1400016d0_33 *)(*(ptr_u *)v29));
            if (v30 != NULL) {
                sub_1450cb0e0(v30, v29);
            }
            v28 = v28 + 8;
            *(uint64_u *)v29 = 0;
        } while (v27 != v28);
        if (v26 != NULL) {
            sub_144d9c130(((uint64_t)(v26)));
        }
    }
    v31 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_580));
    if (v31 != NULL) {
        sub_1450cb0e0(v31, local_580);
    }
    *(uint64_u *)local_580 = 0;
    v32 = (struct s_1450cb0e0_0 *)local_588;
    if (v32 != NULL) {
        sub_1450cb0e0(v32, &local_588);
    }
    return;
}

void sub_1438b0cc0(struct class_14651b5c0 *a1)
{
    struct s_1438b0cc0_32 *v1;
    struct s_1403e5eb0_0 *v2;
    void *v3, *v4, *v6;
    struct s_1438b0cc0_33 *v5;
    uint8_t local_68[16];
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_38[24];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_1438b0cc0_32 *)a1->f0x10_64;
    v2 = (struct s_1403e5eb0_0 *)sub_144dd79f0(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = ((char *)((void *)a1)) + 472;
        if ((uint8_t)sub_1407fb410(v2, ((struct class_1461bf888 *)(v3))) != 0) goto L_b6;
        if ((uint8_t)sub_1403e5eb0(v2, ((struct class_1461bf888 *)(v3))) == 0) {
            v4 = (void *)a1->f0x180_64;
            if (v4 == NULL) {
                v5 = (struct s_1438b0cc0_33 *)sub_140655950(a1->f0x198_32);
                if (v5 != NULL) {
                    local_58 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                    sub_144dc3790(&local_58, local_68);
                    v6 = (void *)v5->f0x18_64;
                    if (v6 != NULL) {
                        VCALL(v6, 8)(v6, local_68);
                    }
                }
            } else {
                local_48 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                sub_144dc3790(&local_48, local_38);
                VCALL(v4, 22)(v4, local_38);
            }
        }
    }
    a1->f0x1a0_32 = 0x3f800000;
L_b6:
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
    sub_144ecf9b0();
    return;
}

void sub_1438b0db0(struct class_14651b5c0 *a1)
{
    float v1, v3;
    uint64_t v2, v4;

    if (0.0f > a1->f0x1a0_f32) {
        v1 = a1->f0x134_f32;
        v2 = *(uint64_u *)&g_146df5b88;
        v3 = (a1->f0x154_f32 - v1) * 3.051851e-5f;
        v4 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
        *(uint64_u *)&g_146df5b88 = v4;
        a1->f0x1a0_f32 = f32_fma((float)(int32_t)((uint32_t)v4 & 0x7fff), v3, v1);
    }
    return;
}

int32_t sub_1438b0e10(struct class_14651b5c0 *a1)
{
    struct s_1400f9050_1 *v1;
    float v2, v11, v12;
    void *v3, *v6, *v16;
    struct s_1438b0e10_35 *v4;
    bool v5;
    uint64_t v7, v8, v9, v10, v14, v15;
    uint128_t v13, v17;
    uint128_t local_110;
    uint32_t local_fc;
    uint8_t local_f8[16];
    uint8_t local_e0[8];
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[12];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_1400f9050_1 *)a1->f0x10_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = a1->f0x1a0_f32 - *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
    a1->f0x1a0_f32 = v2;
    if (!(0.0f > v2)) {
        return 0;
    }
    v3 = (void *)a1->f0x180_64;
    v4 = (struct s_1438b0e10_35 *)sub_140655950(a1->f0x198_32);
    v5 = v3 == NULL;
    if (v5) {
        if (v4 == NULL) {
            return 1;
        }
        v6 = (void *)v4->f0x18_64;
        if (v6 == NULL) {
            return 1;
        }
        v7 = *(uint64_u *)&g_146df5b88;
        v8 = (uint64_t)(uint32_t)v7 * 0x5cdcfaa7 + (v7 >> 32);
        *(uint64_u *)&g_146df5b88 = v8;
        sub_144e523e0(local_e0, (uint32_t)v8 & 0x7fff);
        VCALL(v6, 17)(v6, local_f8, local_e0, 0);
    } else {
        v9 = *(uint64_u *)&g_146df5b88;
        v10 = (uint64_t)(uint32_t)v9 * 0x5cdcfaa7 + (v9 >> 32);
        *(uint64_u *)&g_146df5b88 = v10;
        sub_144e523e0(local_e0, (uint32_t)v10 & 0x7fff);
        VCALL(v3, 24)(v3, local_f8, local_e0);
    }
    if ((uint8_t)sub_140905090(v1) == 0) {
        local_98 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_98, local_b8);
        v12 = *(float_u *)&local_b8[8] + 1.0f;
        v11 = *(float_u *)&local_f8[8];
        v13 = (uint128_t)as_u32(v12) ^ u128(0x8000000080000000, 0x8000000080000000);
        *(uint32_u *)&local_f8[8] = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v11 < as_f32((uint32_t)v13)), v13, (uint128_t)as_u32(f32_min_x86(v12, v11)));
    }
    local_48 = *(uint128_t *)local_f8;
    local_110 = 0;
    v14 = (uint32_t)sub_143a912a0(&local_48, ((struct s_1400044d0_16 *)(local_b8)), 2.0f, 0x1000c, 0, __unset(stack_30), __unset(stack_38)) == 0 ? (uint64_t)local_f8 : (uint64_t)local_b8;
    *(uint128_t *)&a1->f0x1b0_32 = *(uint128_t *)v14;
    if (v5) {
        if (v4 == NULL) {
            v15 = 1;
        } else {
            local_c8 = *(uint128_t *)v14;
            v16 = (void *)v4->f0x18_64;
            if (v16 == NULL) {
                a1->f0x1a0_32 = *(uint32_u *)&g_14908fdb8;
                return 0;
            }
            v15 = VCALL(v16, 8)(v16, &local_c8);
        }
    } else {
        local_58 = *(uint128_t *)v14;
        v15 = VCALL(v3, 22)(v3, &local_58);
    }
    if ((uint8_t)v15 == 0) {
        a1->f0x1a0_32 = *(uint32_u *)&g_14908fdb8;
        return 0;
    }
    local_fc = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        local_fc = 0;
    }
    local_68 = *(uint128_t *)&a1->f0x1b0_32;
    if ((uint8_t)sub_141d5c310(v1, &local_68, 0, 0, ((uint64_t)(&local_fc))) != 0) {
        a1->f0x1a0_32 = *(uint32_u *)&g_14908fdb8;
        return 0;
    }
    if (__builtin_expect(!!((a1->f0x119_8 & 2) == 0), 0)) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3);
        return 0;
    }
    ((void (*)(FD_ANYARGS))sub_144de4b40)(a1->f0x1b0_32, a1->f0x1b4_32, __noarg, __noarg,   &v17);
    local_a8 = *(uint128_t *)&a1->f0x1b0_32;
    a1->f0x1b8_32 = v17;
    if (__builtin_expect(!!((uint8_t)sub_145254e00(((struct s_1403030f0_0 *)(&g_14aad3e50)), &local_a8, (__clobbered_r8 & 0xffffffffffff0000) | 1, 0) == 0), 1)) {
        local_78 = *(uint128_t *)&a1->f0x1b0_32;
        if ((uint8_t)sub_1452fb540(&local_78) != 0) {
            local_88 = *(uint128_t *)&a1->f0x1b0_32;
            local_110 = 0;
            if ((uint32_t)sub_143a912a0(&local_88, ((struct s_1400044d0_16 *)(&local_d8)), 15.0f, 0x1000c, 0, __unset(stack_30), __unset(stack_38)) != 0) {
                *(uint128_t *)&a1->f0x1b0_32 = local_d8;
            }
        }
    } else {
        a1->f0x1b8_32 = (uint32_t)sub_140fdba70(a1->f0x1b0_32, a1->f0x1b4_32);
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3);
    return 0;
}

void sub_1438b11f0(struct class_14651b5c0 *a1)
{
    void *v1, *v2;
    uint8_t local_128[15];
    uint128_t local_118;
    uint8_t local_108[16];
    uint128_t local_f8;
    uint8_t local_e8[64];

    v1 = (void *)a1->f0x10_64;
    v2 = ((char *)((void *)a1)) + 616;
    sub_140c47c80(((struct s_1403fb050_0 *)(v2)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint64_u *)&local_128[7] = 0;
        *(uint64_u *)local_128 = 0;
    }
    sub_1438b1a30(a1, local_128);
    local_f8 = *(uint128_t *)(((char *)((void *)a1)) + 432);
    local_118 = *(uint128_t *)(((char *)(v1)) + 112);
    sub_144dc3790(&local_118, local_108);
    sub_140eda650(((struct s_140eda650_0 *)(local_e8)), v1, local_108, &local_f8);
    *(uint32_u *)&local_e8[48] = 0x3f400000;
    *(ptr_u *)&local_e8[56] = local_128;
    sub_140edb250(((struct s_1403fb050_0 *)(v2)), ((struct s_140edb250_1 *)(local_e8)));
    return;
}

void sub_1438b12e0(struct class_14651b5c0 *a1)
{
    void *v1;
    uint8_t v2;
    uint128_t v3, v4;
    uint128_t local_f38;
    uint128_t local_f28;
    uint8_t local_f18[3828];

    if ((a1->f0x284_8 & 4) == 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2); return;
    }
    v1 = ((char *)((void *)a1)) + 616;
    *(uint64_u *)local_f18 = 0xffffffff;
    *(uint32_u *)&local_f18[8] = 0;
    *(uint128_t *)&local_f18[16] = 0;
    *(uint32_u *)&local_f18[1568] = 64;
    *(v256_u *)&local_f18[1588] = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    *(v256_u *)&local_f18[1620] = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    *(v256_u *)&local_f18[1652] = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    *(v256_u *)&local_f18[1684] = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    *(uint32_u *)&local_f18[1584] = 1;
    *(uint32_u *)&local_f18[1716] = 0;
    *(uint32_u *)&local_f18[3824] = 0;
    if ((uint8_t)sub_1411dd820(((struct s_1403fb050_0 *)(v1)), ((struct s_1411dd820_1 *)(local_f18))) == 0) {
        return;
    }
    if (*(uint32_u *)&local_f18[4] != 1) {
        sub_140c47c80(((struct s_1403fb050_0 *)(v1)));
    } else {
        v2 = *(uint8_t *)&local_f18[1584];
        sub_140c47c80(((struct s_1403fb050_0 *)(v1)));
        if ((v2 & 1) != 0) {
            local_f38 = *(uint128_t *)(a1->f0x10_64 + 112);
            sub_144dc3790(&local_f38, &local_f28);
            v3 = v_fsub32x4(local_f28, *(uint128_u *)(((char *)((void *)a1)) + 432));
            v4 = v_fmul32x4(v3, v3);
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), (uint32_t)(1.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)))) | 4);
        }
    }
    return;
}

void sub_1438b1410(struct class_14651b5c0 *a1)
{
    struct s_14529f360_0 *v1;
    uint128_t v2;
    uint64_t v3;
    uint128_t local_508;
    uint8_t local_4f8[20];
    uint8_t local_4d8[164];
    uint8_t local_428[144];
    uint8_t local_398[864];

    v1 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        v2 = *(uint128_t *)(((char *)((void *)a1)) + 432);
        *(ptr_u *)local_4f8 = (void *)&g_1466e16e8;
        sub_14087ac50(((struct class_1464029b0 *)(local_4d8)));
        *(ptr_u *)local_4f8 = (void *)&g_1466e16e8;
        *(uint32_u *)&local_4f8[16] = 0x471c4000;
        sub_1411f2c10(((struct class_1464029b0 *)(local_4d8)));
        v3 = *(uint64_u *)&g_14a955128;
        *(uint8_t *)&local_4d8[112] = 0;
        *(uint64_u *)&local_4d8[136] = v3;
        *(uint64_u *)&local_4d8[120] = 0;
        *(uint32_u *)&local_4d8[160] = 0xbf800000;
        *(uint32_u *)&local_4d8[152] = 0;
        sub_14087ac80(((struct class_1466e16d8 *)(local_4f8)), 0);
        local_508 = v2;
        sub_14125bef0(((struct class_1466e16d8 *)(local_4f8)), &local_508);
        sub_14087ac80(((struct class_1466e16d8 *)(local_4f8)), 0);
        ((struct class_14641c458 *)((struct class_14641c458 *)local_398))->ctor_8(((struct s_140003340_34 *)(local_4f8)), 0);
        sub_140f20540(v1, ((struct class_1461bf888 *)(local_428)), ((struct class_14641c458 *)(local_398)));
        sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 472)), ((struct class_1461bf888 *)(local_428)));
        ((struct class_14641c458 *)((struct class_14641c458 *)local_398))->dtor();
    }
    return;
}

void sub_1438b1540(struct class_14651b5c0 *a1)
{
    struct s_14529f360_0 *v1;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        if ((uint8_t)sub_1407fb410(v1, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 472))) != 0) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
        }
    }
    sub_144ecf9b0(); return;
}

void sub_1438b1590(struct class_14651b5c0 *a1)
{
    struct s_1438b1590_32 *v1;
    uint32_t v2, v21, v22;
    struct s_14529f360_0 *v3;
    uint64_t v4, v19, v24, v27, v31, v32;
    uint128_t v5, v6, v7, v18, v20, v26;
    void *v8, *v30, *v33;
    struct s_1438b1590_33 *v9;
    float v10, v11, v12, v13, v14, v15, v23;
    int32_t v16, v17, v25, v28;
    uint16_t v29;
    struct s_1450cb0e0_0 *v34;
    struct s_1450cb0e0_0 *v35;
    struct s_1450cb0e0_0 *v36;
    uint128_t local_8f8;
    uint8_t local_8e8[760];
    uint64_t local_538;
    uint8_t local_530[165];
    uint8_t local_458[12];
    uint8_t local_3c8[16];

    v1 = (struct s_1438b1590_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_14529f360_0 *)sub_144dd79f0(v2);
    if (v3 == NULL) {
        return;
    }
    v4 = ((uint64_t)(sub_144d9f7c0(v2)));
    v5 = a1->f0x174_32;
    if (v4 != 0) {
        v5 = sub_143c93ce0(v5);
    }
    v6 = *(uint128_t *)(((char *)((void *)a1)) + 432);
    *(uint32_u *)local_3c8 = v5;
    *(uint64_u *)&local_3c8[8] = 0x500000000;
    local_8f8 = v6;
    sub_1409c7a60(((struct s_140341340_1 *)(local_3c8)), v5);
    *(uint32_u *)&local_3c8[4] = 0x3f000000;
    ((struct class_1466e1680 *)((struct class_1466e1680 *)local_8e8))->ctor(((struct s_140007b80_0 *)(local_3c8)), &local_8f8);
    ((struct s_14541a640_16 * (*)(FD_ANYARGS))sub_14541a640)(v1, 0,   &v7);
    *(uint32_u *)&local_8e8[756] = v7;
    *(uint8_t *)&local_530[33] = *(uint8_t *)&local_530[33] | 0x20;
    sub_1405c23b0(((struct s_1405c23b0_0 *)(local_8e8)), 0x8406d56c);
    v8 = (void *)a1->f0x180_64;
    if (v8 == NULL) {
        v9 = (struct s_1438b1590_33 *)sub_140655950(a1->f0x198_32);
        if (v9 == NULL) goto L_b26;
        v10 = v9->f0xa8_f32;
        v11 = v9->f0x98_f32;
        v12 = v9->f0xa0_f32;
        v13 = v9->f0x90_f32;
        v14 = v9->f0x94_f32;
        v15 = v9->f0xa4_f32;
        v16 = f32_to_i32_trunc(f32_round_ceil(v11));
        v17 = f32_to_i32_trunc(f32_round_ceil(v10));
        *(uint16_u *)&local_530[160] = v16;
        v18 = v_ftosi_rtz32x4(v_fround_rup32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v13), (uint128_t)as_u32(v12), 0, 4, 2, 3), (uint128_t)as_u32(v14), 0, 1, 4, 3), (uint128_t)as_u32(v15), 0, 1, 2, 4)));
        v19 = v_truncsats32to16x4(v18);
        v20 = ((uint128_t)v19 << 64) | v19;
        *(uint64_u *)&local_530[152] = v19;
        *(uint16_u *)&local_530[162] = v17;
        if (as_f32((uint32_t)v_sitof32x4(v18)) > v13) {
            *(uint16_u *)&local_530[152] = (uint32_t)v18 - 1;
        }
        if ((float)(int32_t)(int16_t)(uint16_t)(v19 >> 32) > v14) {
            *(uint16_u *)&local_530[156] = (uint16_t)(v19 >> 32) - 1;
        }
        if ((float)(int32_t)(int16_t)v16 > v11) {
            *(uint16_u *)&local_530[160] = v16 - 1;
        }
        v21 = (uint16_t)(v19 >> 16);
        v22 = v17;
    } else {
        VCALL(v8, 12)(v8, local_3c8, local_458);
        v10 = *(float_u *)&local_458[8];
        v23 = *(float_u *)&local_3c8[8];
        v12 = *(float_u *)local_458;
        v24 = *(uint64_u *)local_3c8;
        v15 = *(float_u *)&local_458[4];
        v25 = f32_to_i32_trunc(f32_round_ceil(v23));
        *(uint16_u *)&local_530[160] = v25;
        v26 = v_ftosi_rtz32x4(v_fround_rup32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)v24, (uint128_t)as_u32(v12), 0, 1, 4, 3), (uint128_t)as_u32(v15), 0, 1, 2, 4)));
        v27 = v_truncsats32to16x4(v26);
        v20 = ((uint128_t)v27 << 64) | v27;
        *(uint64_u *)&local_530[152] = v_shuffle16x8(v20, v20, 0, 2, 1, 3, 4, 5, 6, 7);
        v28 = f32_to_i32_trunc(f32_round_ceil(v10));
        *(uint16_u *)&local_530[162] = v28;
        if (as_f32((uint32_t)v_sitof32x4(v26)) > as_f32((uint32_t)v24)) {
            *(uint16_u *)&local_530[152] = (uint32_t)v26 - 1;
        }
        if ((float)(int32_t)(int16_t)(uint16_t)(v27 >> 16) > as_f32((uint32_t)(v24 >> 32))) {
            *(uint16_u *)&local_530[156] = (uint16_t)(v27 >> 16) - 1;
        }
        if ((float)(int32_t)(int16_t)v25 > v23) {
            *(uint16_u *)&local_530[160] = v25 - 1;
        }
        v21 = (uint16_t)(v27 >> 32);
        v22 = v28;
    }
    if (v12 > (float)(int32_t)(int16_t)v21) {
        *(uint16_u *)&local_530[154] = v21 + 1;
    }
    if (v15 > (float)(int32_t)(int16_t)(uint16_t)(v20 >> 48)) {
        *(uint16_u *)&local_530[158] = (uint16_t)(v20 >> 48) + 1;
    }
    if (v10 > (float)(int32_t)(int16_t)v22) {
        *(uint16_u *)&local_530[162] = v22 + 1;
    }
    *(uint8_t *)&local_530[164] = 1;
L_b26:
    ((struct class_14641c458 *)((struct class_14641c458 *)local_3c8))->ctor(((struct s_1403f7a80_1 *)(local_8e8)));
    sub_140f20540(v3, ((struct class_1461bf888 *)(local_458)), ((struct class_14641c458 *)(local_3c8)));
    sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 472)), ((struct class_1461bf888 *)(local_458)));
    ((struct class_14641c458 *)((struct class_14641c458 *)local_3c8))->dtor();
    *(ptr_u *)local_8e8 = (void *)&g_1466e1680;
    v29 = *(uint16_u *)&local_530[18];
    if (v29 != 0) {
        v30 = *(ptr_u *)&local_530[8];
        v31 = (uint32_t)v29 << 3;
        v32 = 0;
        do {
            v33 = ((char *)(v30)) + v32;
            v34 = ((struct s_1400016d0_33 *)(*(ptr_u *)v33));
            if (v34 != NULL) {
                sub_1450cb0e0(v34, v33);
            }
            v32 = v32 + 8;
            *(uint64_u *)v33 = 0;
        } while (v31 != v32);
        if (v30 != NULL) {
            sub_144d9c130(((uint64_t)(v30)));
        }
    }
    v35 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_530));
    if (v35 != NULL) {
        sub_1450cb0e0(v35, local_530);
    }
    *(uint64_u *)local_530 = 0;
    v36 = (struct s_1450cb0e0_0 *)local_538;
    if (v36 != NULL) {
        sub_1450cb0e0(v36, &local_538);
    }
    return;
}

void sub_1438b19b0(struct class_14651b5c0 *a1)
{
    struct s_1403e5eb0_0 *v1;
    void *v2;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_1403e5eb0_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        sub_144ecf9b0(); return;
    }
    v2 = ((char *)((void *)a1)) + 472;
    if ((uint8_t)sub_1407fb410(v1, ((struct class_1461bf888 *)(v2))) != 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
    }
    if ((uint8_t)sub_1403e5eb0(v1, ((struct class_1461bf888 *)(v2))) != 0) {
        a1->f0x1a0_32 = 0x3f800000;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
    }
    sub_144ecf9b0(); return;
}

void sub_1438b1a30(struct class_14651b5c0 *a1, void *a2)
{
    void *v1, *v2, *v3, *v4, *v5;
    uint8_t v6;
    struct s_1438b1a30_32 *v7;

    v1 = ((char *)(a2)) + 4;
    *(uint8_t *)v1 = *(uint8_t *)v1 | 0x40;
    v2 = ((char *)(a2)) + 3;
    *(uint8_t *)v2 = *(uint8_t *)v2 | 0x80;
    v3 = ((char *)(a2)) + 9;
    *(uint8_t *)v3 = *(uint8_t *)v3 | 0x30;
    *(uint8_t *)a2 = *(uint8_t *)a2 | 0x8f;
    v4 = ((char *)(a2)) + 6;
    *(uint8_t *)v4 = *(uint8_t *)v4 | 0x81;
    v5 = ((char *)(a2)) + 11;
    v6 = *(uint8_t *)v5;
    *(uint8_t *)v5 = v6 | 4;
    v7 = (struct s_1438b1a30_32 *)a1->f0x10_64;
    if (v7 != NULL) {
        if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v7->f0x20_64 + 612)) != 0) {
            *(uint8_t *)v5 = v6 | 6;
        }
    }
    return;
}

struct class_14651b5c0 *class_14651b5c0::ctor_2(uint128_t a2, struct s_1400016d0_33 *a3, float a4, uint32_t a5, uint8_t a6)
{
    uint8_t v1;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = a6;
    v2 = a5;
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_14651b5c0_vtbl *)((void *)&g_14651b5c0));
    this->f0x118_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    this->f0x119_8 = v1;
    *(uint128_t *)(((char *)((void *)this)) + 288) = 0;
    this->f0x130_32 = 0;
    this->f0x134_32 = as_u32(a4);
    this->f0x138_32 = 0;
    this->f0x13c_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 320) = 0;
    this->f0x150_32 = 0;
    this->f0x154_32 = v2;
    this->f0x158_32 = 0;
    this->f0x15c_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 352) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 365) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 396) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 384) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 448) = 0;
    this->f0x1d0_64 = 0;
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)this + 472)))->ctor_5();
    sub_140cf22d0(((struct s_1403fb050_0 *)(((char *)((void *)this)) + 616)));
    sub_1438b0230(this, a2, a3, 0);
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0xd3;
    if ((*(uint8_t *)&g_14a95502a & 8) == 0) {
        v3 = atomic_or64((uint64_t)&g_14a955028, 0x80000);
    }
    if ((*(uint8_t *)&g_14a9550aa & 8) == 0) {
        v4 = atomic_or64((uint64_t)&g_14a9550a8, 0x80000);
    }
    return this;
}

void sub_1438b1bf0(struct class_14651b5c0 *a1)
{
    struct s_1438b1bf0_32 *v1, *v3;
    void *v2;

    if (a1->f0x118_8 == 1) {
        v1 = (struct s_1438b1bf0_32 *)a1->f0x180_64;
        if (v1 != NULL) {
            VCALL(v1, 0)(v1, 1);
        }
    }
    v2 = ((char *)((void *)a1)) + 616;
    sub_140c47c80(((struct s_1403fb050_0 *)(v2)));
    sub_140c47c70(((struct s_1403fb050_0 *)(v2)));
    sub_14081c490(((struct s_1400065c0_32 *)(((char *)((void *)a1)) + 448)), 0);
    v3 = (struct s_1438b1bf0_32 *)a1->f0x180_64;
    if (v3 != NULL) {
        sub_1450cb0e0(v3, ((char *)((void *)a1)) + 384);
    }
    a1->f0x180_64 = 0;
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)a1))->dtor(); return;
}
