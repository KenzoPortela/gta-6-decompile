#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ba6780.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/task/ai_14012c410.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d0f30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405deea0.h"
#include "americas/src/sub_story/game/script/script_140655960.h"
#include "americas/src/sub_story/game/script/script_140655d00.h"
#include "americas/src/sub_story/game/system/system_1410a3130.h"
#include "americas/src/sub_story/game/renderer/renderer_14165ccd0.h"
#include "americas/src/sub_story/game/vfx/vfx_141a65f50.h"
#include "americas/src/sub_story/game/streaming/streaming_141b37710.h"
#include "americas/src/sub_story/game/script/script_142b013f0.h"
#include "americas/src/sub_story/game/script/script_142b03c80.h"
#include "americas/src/sub_story/game/script/script_142b03d90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/stats/stats_145897210.h"
#include "americas/src/sub_story/game/stats/stats_145897270.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"
#include "americas/src/sub_story/game/scene/scene_145a0e880.h"
#include "americas/src/sub_story/game/renderer/renderer_145ad0500.h"
#include "americas/src/sub_story/game/animation/animation_145b91960.h"
#include "americas/src/sub_story/game/renderer/renderer_145bd3920.h"
#include "americas/src/sub_story/game/vfx/vfx_145c43f50.h"

void sub_141ba6780(void)
{
    struct s_141ba6780_32 *v1;
    struct s_141ba6780_33 *v2;
    uint64_t v3, v9, v10, v11, v12, v15, v19, v22;
    uint32_t v4, v6, v7, v8, v16;
    void *v5, *v13, *v14;
    struct s_141ba6780_34 *v17;
    struct s_141ba6780_35 *v18;
    struct s_141ba6780_36 *v20;
    struct s_141ba6780_37 *v21;
    struct class_146324ba8 *v23;
    struct class_146324ba8 *v24;
    struct class_146324ba8 *v25;
    struct class_146324ba8 *v26;
    struct class_146324ba8 *v27;
    uint8_t local_50[16];

    sub_145897270();
    *(uint64_u *)g_14ab5d248 = 0;
    v1 = ((struct s_14003aff0_32 *)(*(ptr_u *)&g_14ab6c760));
    if (v1 == NULL) {
        v2 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
        v3 = sub_1450cef40(((void *)(v2->f0x8_64)), v2->f0x10_32, 0x4f229725, 0x2710);
        v1 = (struct s_141ba6780_32 *)sub_144f97130(40);
        if (v1 != NULL) {
            *(v256_u *)v1 = v256(0, 0, 0, 0);
            v1->f0x20_32 = 0x4f229725;
            sub_141a65f50(((struct s_141858be0_0 *)(v1)), (uint32_t)v3, 64, 16);
        }
        *(ptr_u *)&g_14ab6c760 = v1;
    }
    v4 = *(uint32_u *)&g_14ab5d218;
    v5 = *(ptr_u *)&g_14ab5d220;
    *(uint32_u *)local_50 = 0;
    *(ptr_u *)&local_50[8] = v1;
    v6 = v4 << 4;
    if (__builtin_expect(!!(v6 == 0), 0)) {
        v7 = 0;
    } else {
        v7 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v7 >> 4) * 272 + (v7 & 0xf)))) break;
            v8 = v7 + 1;
            if (v6 == v8) {
                v7 = v6;
                break;
            }
            v7 = v8;
        }
    }
    v9 = (uint64_t)(v4 & 0xfffffff) * 272;
    v10 = (uint64_t)(v7 >> 4) * 272 + (uint8_t)(v7 << 4);
    if (v10 != v9) {
        v11 = v9 + 16;
        v12 = v10 + 16;
        do {
            v13 = ((char *)(v5)) + v12;
            v14 = *(ptr_u *)(((char *)(v13)) + 8);
            if (v14 != NULL && *(uint32_u *)v13 != -1) {
                v15 = VCALL(v14, 1)(v14, local_50);
                *(uint64_u *)(g_14ab5d248 + ((uint64_t)*(uint32_u *)v13 << 3)) = v15;
            }
            if (v7 == v6) {
                v16 = v6;
                goto continue_b17;
            }
            v16 = v7 + 1;
            for (;;) {
                if (v16 >= v6) {
                    if (__builtin_expect(!!(v16 == v6), 1)) {
                        v16 = v6;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v16 >> 4) * 272 + (v16 & 0xf)))) break;
                v16 = v16 + 1;
            }
        continue_b17:
            v12 = (uint64_t)(v16 >> 4) * 272 + (uint8_t)(v16 << 4) + 16;
            v7 = v16;
        } while (v12 != v11);
    }
    v17 = ((struct s_14003aff0_32 *)(*(ptr_u *)&g_14ab6c768));
    if (v17 == NULL) {
        v18 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
        v19 = sub_1450cef40(((void *)(v18->f0x8_64)), v18->f0x10_32, 0xc30b7c24, 1000);
        v17 = (struct s_141ba6780_34 *)sub_144f97130(40);
        if (v17 != NULL) {
            *(v256_u *)v17 = v256(0, 0, 0, 0);
            v17->f0x20_32 = 0xc30b7c24;
            sub_141a65f50(((struct s_141858be0_0 *)(v17)), (uint32_t)v19, 64, 16);
        }
        *(ptr_u *)&g_14ab6c768 = v17;
    }
    sub_141ba6bf0(v17);
    v20 = ((struct s_14003aff0_32 *)(*(ptr_u *)&g_14ab6c770));
    if (v20 == NULL) {
        v21 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
        v22 = sub_1450cef40(((void *)(v21->f0x8_64)), v21->f0x10_32, 0x2215f95c, 2000);
        v20 = (struct s_141ba6780_36 *)sub_144f97130(40);
        if (v20 != NULL) {
            *(v256_u *)v20 = v256(0, 0, 0, 0);
            v20->f0x20_32 = 0x2215f95c;
            sub_141a65f50(((struct s_141858be0_0 *)(v20)), (uint32_t)v22, 64, 16);
        }
        *(ptr_u *)&g_14ab6c770 = v20;
    }
    *(uint64_u *)&g_14ab6c7a0 = 0;
    v23 = (struct class_146324ba8 *)sub_144f97130(96);
    if (v23 != NULL) {
        ((struct class_146324ba8 *)(v23))->ctor(v20);
    }
    *(ptr_u *)&g_14ab6c7a8 = v23;
    v24 = (struct class_146324ba8 *)sub_144f97130(96);
    if (v24 != NULL) {
        ((struct class_146324ba8 *)(v24))->ctor(((void *)(*(uint64_u *)&g_14ab6c770)));
    }
    *(ptr_u *)&g_14ab6c7b0 = v24;
    v25 = (struct class_146324ba8 *)sub_144f97130(96);
    if (v25 != NULL) {
        ((struct class_146324ba8 *)(v25))->ctor(((void *)(*(uint64_u *)&g_14ab6c770)));
    }
    *(ptr_u *)&g_14ab6c7b8 = v25;
    v26 = (struct class_146324ba8 *)sub_144f97130(96);
    if (v26 != NULL) {
        ((struct class_146324ba8 *)(v26))->ctor(((void *)(*(uint64_u *)&g_14ab6c770)));
    }
    *(ptr_u *)&g_14ab6c7c0 = v26;
    v27 = (struct class_146324ba8 *)sub_144f97130(96);
    if (v27 != NULL) {
        ((struct class_146324ba8 *)(v27))->ctor(((void *)(*(uint64_u *)&g_14ab6c770)));
    }
    *(ptr_u *)&g_14ab6c7c8 = v27;
    return;
}

struct class_146324b70 *class_146321be0::vf1(struct s_140057970_32 *a2)
{
    struct class_146324b70 *v1;
    uint32_t v2;
    uint8_t v3, v4;
    uint64_t v5;

    v1 = (struct class_146324b70 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = a2->f0x0_32;
        v3 = this->f0x8_8;
        v4 = this->f0x9_8;
        v5 = a2->f0x8_64;
        a2->f0x0_32 = v2 + 1;
        ((struct class_146324b70 *)(v1))->ctor(v2, v5, v4, v3);
    }
    return v1;
}

struct class_146324b70 *class_146324b70::ctor(uint32_t a2, uint64_t a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;
    struct s_141ba6b50_32 *v2;

    v1 = a5;
    this->vt = ((struct class_146324b70_vtbl *)((void *)&g_146324b70));
    this->f0x8_64 = a3;
    v2 = (struct s_141ba6b50_32 *)sub_144f97130(40);
    if (v2 != NULL) {
        sub_141ba6bd0(((struct s_1402bd3b0_33 *)(v2)));
        v2->f0x20_64 = a3;
    }
    this->f0x10_64 = (uint64_t)v2;
    this->f0x18_32 = 0;
    this->f0x20_64 = 127;
    this->f0x28_64 = 127;
    this->f0x30_32 = a2;
    this->f0x34_8 = a4;
    this->f0x35_8 = v1;
    return this;
}

struct s_141ba6bd0_0 *sub_141ba6bd0(struct s_141ba6bd0_0 *a1)
{
    a1->f0x18_64 = (uint64_t)&g_146622ce0;
    *(uint128_u *)a1 = 0;
    a1->f0x10_64 = 0;
    return a1;
}

void sub_141ba6bf0(void *a1)
{
    struct class_146321c50 *v1;
    uint32_t v2, v5, v9, v12, v15, v18, v21, v24, v27, v30, v33, v36, v39, v42;
    uint64_t v3, v6, v7, v10, v13, v16, v19, v22, v25, v28, v31, v34, v37, v40, v43;
    struct class_146321c50 *v4;
    struct class_146321c50 *v8;
    struct class_146321c50 *v11;
    struct class_146321c50 *v14;
    struct class_146321c50 *v17;
    struct class_146321c50 *v20;
    struct class_146321c50 *v23;
    struct class_146321c50 *v26;
    struct class_146321c50 *v29;
    struct class_1463244c0 *v32;
    struct class_146525f40 *v35;
    struct class_146321c50 *v38;
    struct class_146321c50 *v41;
    uint8_t local_568[32];
    uint32_t local_53c;
    uint8_t local_538[28];
    uint8_t local_510[28];
    uint8_t local_4f4[28];
    uint8_t local_4d8[32];
    uint8_t local_4b8[32];
    uint8_t local_498[32];
    uint8_t local_478[32];
    uint8_t local_458[32];
    uint8_t local_438[32];
    uint8_t local_418[32];
    uint8_t local_3f8[32];
    uint8_t local_3d8[32];
    uint8_t local_3b8[32];
    uint8_t local_398[32];
    uint8_t local_378[32];
    uint8_t local_358[32];
    uint8_t local_338[32];
    uint8_t local_318[32];
    uint8_t local_2f8[32];
    uint8_t local_2d8[32];
    uint8_t local_2b8[32];
    uint8_t local_298[32];
    uint8_t local_278[32];
    uint8_t local_258[32];
    uint8_t local_238[32];
    uint8_t local_218[32];
    uint8_t local_1f8[32];
    uint8_t local_1d8[32];
    uint8_t local_1b8[32];
    uint8_t local_198[32];
    uint8_t local_178[32];
    uint8_t local_158[32];
    uint8_t local_138[32];
    uint8_t local_118[32];
    uint8_t local_f8[32];
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];

    v1 = (struct class_146321c50 *)sub_144f97130(464);
    if (v1 != NULL) {
        *(ptr_u *)local_78 = local_510;
        *(ptr_u *)&local_78[16] = (void *)sub_140004380;
        *(ptr_u *)&local_78[8] = (void *)sub_142b02590;
        *(ptr_u *)&local_78[24] = (void *)sub_140004380;
        *(ptr_u *)&local_98[8] = (void *)sub_142b02680;
        *(ptr_u *)local_98 = local_538;
        *(ptr_u *)&local_98[16] = (void *)sub_140004380;
        *(ptr_u *)&local_98[24] = (void *)sub_140004380;
        *(ptr_u *)local_b8 = &local_53c;
        *(ptr_u *)&local_b8[8] = (void *)sub_142b02730;
        *(ptr_u *)&local_b8[24] = (void *)sub_140004380;
        *(ptr_u *)&local_b8[16] = (void *)sub_145955790;
        ((struct class_146321c50 *)(v1))->ctor(156, ((uint64_t)(a1)), ((struct s_1400548c0_2 *)(local_b8)), ((uint64_t)(local_98)), ((uint64_t)(local_78)));
    }
    *(uint32_u *)local_4f4 = 156;
    sub_145c43f50(((struct s_1400155c0_1 *)(local_568)), local_4f4);
    if (*(uint8_t *)&local_568[16] == 1) {
        v2 = *(uint32_u *)&local_568[12];
        v3 = ((v2 & 0xf) << 4) + ((uint64_t)(v2 >> 4) * 272 + *(uint64_u *)local_568);
        *(uint32_u *)(v3 + 16) = 156;
        *(ptr_u *)(v3 + 24) = v1;
    }
    v4 = (struct class_146321c50 *)sub_144f97130(464);
    if (v4 != NULL) {
        *(ptr_u *)local_d8 = local_510;
        *(ptr_u *)&local_d8[8] = (void *)sub_140004380;
        *(ptr_u *)&local_d8[16] = (void *)sub_145955790;
        *(v256_u *)local_3d8 = v256(0, 0, 0, 0);
        *(ptr_u *)&local_d8[24] = (void *)sub_140004380;
        *(ptr_u *)local_f8 = local_538;
        *(ptr_u *)&local_f8[8] = (void *)sub_140004380;
        *(ptr_u *)&local_f8[16] = (void *)sub_145955790;
        *(ptr_u *)&local_f8[24] = (void *)sub_140004380;
        ((struct class_146321c50 *)(v4))->ctor(89, ((uint64_t)(a1)), ((struct s_1400548c0_2 *)(local_f8)), ((uint64_t)(local_d8)), ((uint64_t)(local_3d8)));
    }
    *(uint32_u *)local_4f4 = 89;
    sub_145c43f50(((struct s_1400155c0_1 *)(local_568)), local_4f4);
    if (*(uint8_t *)&local_568[16] == 1) {
        v5 = *(uint32_u *)&local_568[12];
        v6 = ((v5 & 0xf) << 4) + ((uint64_t)(v5 >> 4) * 272 + *(uint64_u *)local_568);
        *(uint32_u *)(v6 + 16) = 89;
        *(ptr_u *)(v6 + 24) = v4;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v7 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    if (*(uint64_u *)v7 == 0) {
        *(uint64_u *)&local_4f4[20] = 0;
        *(uint128_u *)&local_4f4[4] = 0;
    }
    *(uint32_u *)local_4f4 = 0x40000000;
    *(uint32_u *)&local_4f4[8] = 0x4000000;
    *(uint32_u *)&local_4f4[16] = 0x40000;
    v8 = (struct class_146321c50 *)sub_144f97130(464);
    *(ptr_u *)&local_118[8] = (void *)sub_142b02980;
    *(ptr_u *)local_118 = local_568;
    *(ptr_u *)&local_118[16] = (void *)sub_145955790;
    *(ptr_u *)&local_118[24] = (void *)sub_140004380;
    *(v256_u *)local_3f8 = v256(0, 0, 0, 0);
    *(ptr_u *)local_138 = local_510;
    *(ptr_u *)&local_138[8] = (void *)sub_142b029c0;
    *(ptr_u *)&local_138[16] = (void *)sub_145955790;
    *(ptr_u *)&local_138[24] = (void *)sub_140004380;
    ((struct class_146321c50 *)(v8))->ctor_2(local_4f4, ((uint64_t)(a1)), ((struct s_1400548c0_2 *)(local_138)), ((uint64_t)(local_118)), ((uint64_t)(local_3f8)));
    *(uint64_u *)local_568 = 0xbf80000000000000;
    *(uint64_u *)&local_568[8] = 0xbf800000;
    *(uint64_u *)&local_568[16] = 0x131e4918;
    *(uint64_u *)&local_568[24] = 0x82b5cb06;
    sub_141b37710(v8, ((struct s_140152900_33 *)(local_568)));
    *(uint32_u *)local_510 = 90;
    sub_145c43f50(((struct s_1400155c0_1 *)(local_568)), local_510);
    if (*(uint8_t *)&local_568[16] == 1) {
        v9 = *(uint32_u *)&local_568[12];
        v10 = ((v9 & 0xf) << 4) + ((uint64_t)(v9 >> 4) * 272 + *(uint64_u *)local_568);
        *(uint32_u *)(v10 + 16) = 90;
        *(ptr_u *)(v10 + 24) = v8;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)v7 == 0) {
        *(uint64_u *)&local_510[20] = 0;
        *(uint128_u *)&local_510[4] = 0;
    }
    *(uint32_u *)local_510 = 0x40000000;
    *(uint32_u *)&local_510[16] = 0x40000000;
    v11 = (struct class_146321c50 *)sub_144f97130(464);
    if (v11 != NULL) {
        *(ptr_u *)&local_158[8] = (void *)sub_142b029e0;
        *(ptr_u *)local_158 = local_568;
        *(ptr_u *)&local_158[16] = (void *)sub_145955790;
        *(ptr_u *)&local_158[24] = (void *)sub_140004380;
        *(v256_u *)local_418 = v256(0, 0, 0, 0);
        *(ptr_u *)local_178 = local_538;
        *(ptr_u *)&local_178[8] = (void *)sub_142b02ae0;
        *(ptr_u *)&local_178[16] = (void *)sub_145955790;
        *(ptr_u *)&local_178[24] = (void *)sub_140004380;
        ((struct class_146321c50 *)(v11))->ctor_2(local_510, ((uint64_t)(a1)), ((struct s_1400548c0_2 *)(local_178)), ((uint64_t)(local_158)), ((uint64_t)(local_418)));
    }
    *(uint64_u *)local_568 = 0xbf80000000000000;
    *(uint64_u *)&local_568[8] = 0xbf800000;
    *(uint64_u *)&local_568[16] = 0xf1e8962e;
    *(uint64_u *)&local_568[24] = 0x82b5cb06;
    sub_141b37710(v11, ((struct s_140152900_33 *)(local_568)));
    *(uint64_u *)local_568 = 0xbf80000000000000;
    *(uint64_u *)&local_568[8] = 0xbf800000;
    *(uint64_u *)&local_568[16] = 0xf1e8962e;
    *(uint64_u *)&local_568[24] = 0x612c0ea6;
    sub_141b37710(v11, ((struct s_140152900_33 *)(local_568)));
    *(uint32_u *)local_538 = 30;
    sub_145c43f50(((struct s_1400155c0_1 *)(local_568)), local_538);
    if (*(uint8_t *)&local_568[16] == 1) {
        v12 = *(uint32_u *)&local_568[12];
        v13 = ((v12 & 0xf) << 4) + ((uint64_t)(v12 >> 4) * 272 + *(uint64_u *)local_568);
        *(uint32_u *)(v13 + 16) = 30;
        *(ptr_u *)(v13 + 24) = v11;
    }
    v14 = (struct class_146321c50 *)sub_144f97130(464);
    *(uint64_u *)local_198 = 0;
    *(ptr_u *)&local_198[8] = (void *)sub_142b02ba0;
    *(uint64_u *)local_1b8 = 0;
    *(uint128_u *)&local_198[16] = 0;
    *(v256_u *)local_438 = v256(0, 0, 0, 0);
    *(ptr_u *)&local_1b8[8] = (void *)sub_142b03230;
    *(uint128_u *)&local_1b8[16] = 0;
    ((struct class_146321c50 *)(v14))->ctor(74, ((uint64_t)(a1)), ((struct s_1400548c0_2 *)(local_1b8)), ((uint64_t)(local_198)), ((uint64_t)(local_438)));
    *(uint64_u *)local_568 = 0xbf80000000000000;
    *(uint64_u *)&local_568[8] = 0xbf800000;
    *(uint64_u *)&local_568[16] = 0x63ba3d12;
    *(uint64_u *)&local_568[24] = 0xb7e686ce;
    sub_141b37710(v14, ((struct s_140152900_33 *)(local_568)));
    *(uint32_u *)local_538 = 74;
    sub_145c43f50(((struct s_1400155c0_1 *)(local_568)), local_538);
    if (*(uint8_t *)&local_568[16] == 1) {
        v15 = *(uint32_u *)&local_568[12];
        v16 = ((v15 & 0xf) << 4) + ((uint64_t)(v15 >> 4) * 272 + *(uint64_u *)local_568);
        *(uint32_u *)(v16 + 16) = 74;
        *(ptr_u *)(v16 + 24) = v14;
    }
    v17 = (struct class_146321c50 *)sub_144f97130(464);
    *(ptr_u *)local_1d8 = local_568;
    *(ptr_u *)&local_1d8[8] = (void *)sub_142b03890;
    *(ptr_u *)&local_1d8[16] = (void *)sub_145955790;
    *(ptr_u *)&local_1d8[24] = (void *)sub_140004380;
    *(uint64_u *)local_1f8 = 0;
    *(ptr_u *)&local_1f8[8] = (void *)sub_142b038d0;
    *(uint64_u *)local_218 = 0;
    *(uint128_u *)&local_1f8[16] = 0;
    *(ptr_u *)&local_218[8] = (void *)sub_142b03c80;
    *(uint128_u *)&local_218[16] = 0;
    ((struct class_146321c50 *)(v17))->ctor(197, ((uint64_t)(a1)), ((struct s_1400548c0_2 *)(local_218)), ((uint64_t)(local_1f8)), ((uint64_t)(local_1d8)));
    *(uint64_u *)local_568 = 0xbf80000000000000;
    *(uint64_u *)&local_568[8] = 0xbf800000;
    *(uint64_u *)&local_568[16] = 0x9fe2469d;
    *(uint64_u *)&local_568[24] = 0xb7e686ce;
    sub_141b37710(v17, ((struct s_140152900_33 *)(local_568)));
    *(uint32_u *)local_538 = 197;
    sub_145c43f50(((struct s_1400155c0_1 *)(local_568)), local_538);
    if (*(uint8_t *)&local_568[16] == 1) {
        v18 = *(uint32_u *)&local_568[12];
        v19 = ((v18 & 0xf) << 4) + ((uint64_t)(v18 >> 4) * 272 + *(uint64_u *)local_568);
        *(uint32_u *)(v19 + 16) = 197;
        *(ptr_u *)(v19 + 24) = v17;
    }
    v20 = (struct class_146321c50 *)sub_144f97130(464);
    if (v20 != NULL) {
        *(ptr_u *)&local_238[8] = (void *)sub_142b03d90;
        *(ptr_u *)local_238 = local_568;
        *(ptr_u *)&local_238[16] = (void *)sub_145955790;
        *(ptr_u *)&local_238[24] = (void *)sub_140004380;
        *(v256_u *)local_458 = v256(0, 0, 0, 0);
        *(ptr_u *)local_258 = local_538;
        *(ptr_u *)&local_258[8] = (void *)sub_142b03ed0;
        *(ptr_u *)&local_258[16] = (void *)sub_145955790;
        *(ptr_u *)&local_258[24] = (void *)sub_140004380;
        ((struct class_146321c50 *)(v20))->ctor(162, ((uint64_t)(a1)), ((struct s_1400548c0_2 *)(local_258)), ((uint64_t)(local_238)), ((uint64_t)(local_458)));
    }
    *(uint64_u *)local_568 = 0xbf80000000000000;
    *(uint64_u *)&local_568[8] = 0xbf800000;
    *(uint64_u *)&local_568[16] = 0x523eb95f;
    *(uint64_u *)&local_568[24] = 0xb7e686ce;
    sub_141b37710(v20, ((struct s_140152900_33 *)(local_568)));
    *(uint64_u *)local_568 = 0xbf80000000000000;
    *(uint64_u *)&local_568[8] = 0xbf800000;
    *(uint64_u *)&local_568[16] = 0x523eb95f;
    *(uint64_u *)&local_568[24] = 0xfcf28bd5;
    sub_141b37710(v20, ((struct s_140152900_33 *)(local_568)));
    *(uint32_u *)local_538 = 162;
    sub_145c43f50(((struct s_1400155c0_1 *)(local_568)), local_538);
    if (*(uint8_t *)&local_568[16] == 1) {
        v21 = *(uint32_u *)&local_568[12];
        v22 = ((v21 & 0xf) << 4) + ((uint64_t)(v21 >> 4) * 272 + *(uint64_u *)local_568);
        *(uint32_u *)(v22 + 16) = 162;
        *(ptr_u *)(v22 + 24) = v20;
    }
    v23 = (struct class_146321c50 *)sub_144f97130(464);
    *(ptr_u *)local_278 = local_568;
    *(ptr_u *)&local_278[8] = (void *)sub_142b04130;
    *(ptr_u *)&local_278[16] = (void *)sub_145955790;
    *(ptr_u *)&local_278[24] = (void *)sub_140004380;
    *(v256_u *)local_478 = v256(0, 0, 0, 0);
    *(ptr_u *)local_298 = local_538;
    *(ptr_u *)&local_298[8] = (void *)sub_142b041a0;
    *(ptr_u *)&local_298[16] = (void *)sub_145955790;
    *(ptr_u *)&local_298[24] = (void *)sub_140004380;
    ((struct class_146321c50 *)(v23))->ctor(49, ((uint64_t)(a1)), ((struct s_1400548c0_2 *)(local_298)), ((uint64_t)(local_278)), ((uint64_t)(local_478)));
    *(uint64_u *)local_568 = 0xbf80000000000000;
    *(uint64_u *)&local_568[8] = 0xbf800000;
    *(uint64_u *)&local_568[16] = 0xa0a72056;
    *(uint64_u *)&local_568[24] = 0x82b5cb06;
    sub_141b37710(v23, ((struct s_140152900_33 *)(local_568)));
    *(uint32_u *)local_538 = 49;
    sub_145c43f50(((struct s_1400155c0_1 *)(local_568)), local_538);
    if (*(uint8_t *)&local_568[16] == 1) {
        v24 = *(uint32_u *)&local_568[12];
        v25 = ((v24 & 0xf) << 4) + ((uint64_t)(v24 >> 4) * 272 + *(uint64_u *)local_568);
        *(uint32_u *)(v25 + 16) = 49;
        *(ptr_u *)(v25 + 24) = v23;
    }
    v26 = (struct class_146321c50 *)sub_144f97130(464);
    *(ptr_u *)local_2b8 = local_568;
    *(ptr_u *)&local_2b8[8] = (void *)sub_142b04210;
    *(ptr_u *)&local_2b8[16] = (void *)sub_145955790;
    *(ptr_u *)&local_2b8[24] = (void *)sub_140004380;
    *(ptr_u *)local_2d8 = local_538;
    *(ptr_u *)&local_2d8[8] = (void *)sub_142b04240;
    *(ptr_u *)&local_2d8[16] = (void *)sub_145955790;
    *(ptr_u *)&local_2d8[24] = (void *)sub_140004380;
    *(ptr_u *)local_2f8 = &local_53c;
    *(ptr_u *)&local_2f8[8] = (void *)sub_142b04320;
    *(ptr_u *)&local_2f8[16] = (void *)sub_145955790;
    *(ptr_u *)&local_2f8[24] = (void *)sub_140004380;
    ((struct class_146321c50 *)(v26))->ctor(164, ((uint64_t)(a1)), ((struct s_1400548c0_2 *)(local_2f8)), ((uint64_t)(local_2d8)), ((uint64_t)(local_2b8)));
    *(uint64_u *)local_568 = 0xbf80000000000000;
    *(uint64_u *)&local_568[8] = 0xbf800000;
    *(uint64_u *)&local_568[16] = 0x4a402980;
    *(uint64_u *)&local_568[24] = 0xb7e686ce;
    sub_141b37710(v26, ((struct s_140152900_33 *)(local_568)));
    *(uint32_u *)local_538 = 164;
    sub_145c43f50(((struct s_1400155c0_1 *)(local_568)), local_538);
    if (*(uint8_t *)&local_568[16] == 1) {
        v27 = *(uint32_u *)&local_568[12];
        v28 = ((v27 & 0xf) << 4) + ((uint64_t)(v27 >> 4) * 272 + *(uint64_u *)local_568);
        *(uint32_u *)(v28 + 16) = 164;
        *(ptr_u *)(v28 + 24) = v26;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)v7 == 0) {
        *(uint128_u *)&local_538[12] = 0;
        *(uint128_t *)local_538 = 0;
    }
    *(uint32_u *)&local_538[4] = 32;
    v29 = (struct class_146321c50 *)sub_144f97130(464);
    *(ptr_u *)&local_318[8] = (void *)sub_142b043f0;
    *(ptr_u *)local_318 = local_568;
    *(ptr_u *)&local_318[16] = (void *)sub_145955790;
    *(ptr_u *)&local_318[24] = (void *)sub_140004380;
    *(v256_u *)local_498 = v256(0, 0, 0, 0);
    *(ptr_u *)local_338 = &local_53c;
    *(ptr_u *)&local_338[8] = (void *)sub_142b04420;
    *(ptr_u *)&local_338[16] = (void *)sub_145955790;
    *(ptr_u *)&local_338[24] = (void *)sub_140004380;
    ((struct class_146321c50 *)(v29))->ctor_2(local_538, ((uint64_t)(a1)), ((struct s_1400548c0_2 *)(local_338)), ((uint64_t)(local_318)), ((uint64_t)(local_498)));
    *(uint64_u *)local_568 = 0xbf80000000000000;
    *(uint64_u *)&local_568[8] = 0xbf800000;
    *(uint64_u *)&local_568[16] = 0xeeb606e9;
    *(uint64_u *)&local_568[24] = 0xb7e686ce;
    sub_141b37710(v29, ((struct s_140152900_33 *)(local_568)));
    local_53c = 37;
    sub_145c43f50(((struct s_1400155c0_1 *)(local_568)), &local_53c);
    if (*(uint8_t *)&local_568[16] == 1) {
        v30 = *(uint32_u *)&local_568[12];
        v31 = ((v30 & 0xf) << 4) + ((uint64_t)(v30 >> 4) * 272 + *(uint64_u *)local_568);
        *(uint32_u *)(v31 + 16) = 37;
        *(ptr_u *)(v31 + 24) = v29;
    }
    v32 = (struct class_1463244c0 *)sub_144f97130(216);
    ((struct class_1463244c0 *)(v32))->ctor(((uint64_t)(a1)));
    *(uint64_u *)local_568 = 0xbf80000042480000;
    *(uint64_u *)&local_568[8] = 0xbf800000;
    *(uint64_u *)&local_568[16] = 0x662a7e44;
    *(uint64_u *)&local_568[24] = 0xb7e686ce;
    sub_141b37710(((struct class_146321c50 *)(v32)), ((struct s_140152900_33 *)(local_568)));
    local_53c = 55;
    sub_145c43f50(((struct s_1400155c0_1 *)(local_568)), &local_53c);
    if (*(uint8_t *)&local_568[16] == 1) {
        v33 = *(uint32_u *)&local_568[12];
        v34 = ((v33 & 0xf) << 4) + ((uint64_t)(v33 >> 4) * 272 + *(uint64_u *)local_568);
        *(uint32_u *)(v34 + 16) = 55;
        *(ptr_u *)(v34 + 24) = v32;
    }
    v35 = (struct class_146525f40 *)sub_144f97130(328);
    ((struct class_146525f40 *)(v35))->ctor(((uint64_t)(a1)));
    *(uint64_u *)local_568 = 0x40a0000042f00000;
    *(uint64_u *)&local_568[8] = 0x40400000;
    *(uint64_u *)&local_568[16] = 0xe62b91ec;
    *(uint64_u *)&local_568[24] = 0xb7e686ce;
    sub_141b37710(((struct class_146321c50 *)(v35)), ((struct s_140152900_33 *)(local_568)));
    local_53c = 108;
    sub_145c43f50(((struct s_1400155c0_1 *)(local_568)), &local_53c);
    if (*(uint8_t *)&local_568[16] == 1) {
        v36 = *(uint32_u *)&local_568[12];
        v37 = ((v36 & 0xf) << 4) + ((uint64_t)(v36 >> 4) * 272 + *(uint64_u *)local_568);
        *(uint32_u *)(v37 + 16) = 108;
        *(ptr_u *)(v37 + 24) = v35;
    }
    v38 = (struct class_146321c50 *)sub_144f97130(464);
    *(ptr_u *)local_358 = local_568;
    *(ptr_u *)&local_358[8] = (void *)sub_142b04480;
    *(ptr_u *)&local_358[16] = (void *)sub_145955790;
    *(ptr_u *)&local_358[24] = (void *)sub_140004380;
    *(v256_u *)local_4b8 = v256(0, 0, 0, 0);
    *(ptr_u *)local_378 = &local_53c;
    *(ptr_u *)&local_378[8] = (void *)sub_142b045d0;
    *(ptr_u *)&local_378[16] = (void *)sub_145955790;
    *(ptr_u *)&local_378[24] = (void *)sub_140004380;
    ((struct class_146321c50 *)(v38))->ctor(144, ((uint64_t)(a1)), ((struct s_1400548c0_2 *)(local_378)), ((uint64_t)(local_358)), ((uint64_t)(local_4b8)));
    *(uint64_u *)local_568 = 0xbf80000000000000;
    *(uint64_u *)&local_568[8] = 0xbf800000;
    *(uint64_u *)&local_568[16] = 0x21ece5fd;
    *(uint64_u *)&local_568[24] = 0x82b5cb06;
    sub_141b37710(v38, ((struct s_140152900_33 *)(local_568)));
    local_53c = 144;
    sub_145c43f50(((struct s_1400155c0_1 *)(local_568)), &local_53c);
    if (*(uint8_t *)&local_568[16] == 1) {
        v39 = *(uint32_u *)&local_568[12];
        v40 = ((v39 & 0xf) << 4) + ((uint64_t)(v39 >> 4) * 272 + *(uint64_u *)local_568);
        *(uint32_u *)(v40 + 16) = 144;
        *(ptr_u *)(v40 + 24) = v38;
    }
    v41 = (struct class_146321c50 *)sub_144f97130(464);
    *(ptr_u *)local_398 = local_568;
    *(ptr_u *)&local_398[8] = (void *)sub_140004380;
    *(ptr_u *)&local_398[16] = (void *)sub_145955790;
    *(ptr_u *)&local_398[24] = (void *)sub_140004380;
    *(v256_u *)local_4d8 = v256(0, 0, 0, 0);
    *(ptr_u *)local_3b8 = &local_53c;
    *(ptr_u *)&local_3b8[8] = (void *)sub_142b04710;
    *(ptr_u *)&local_3b8[16] = (void *)sub_145955790;
    *(ptr_u *)&local_3b8[24] = (void *)sub_140004380;
    ((struct class_146321c50 *)(v41))->ctor(54, ((uint64_t)(a1)), ((struct s_1400548c0_2 *)(local_3b8)), ((uint64_t)(local_398)), ((uint64_t)(local_4d8)));
    *(uint64_u *)local_568 = 0xbf80000000000000;
    *(uint64_u *)&local_568[8] = 0xbf800000;
    *(uint64_u *)&local_568[16] = 0x6aa2b8d8;
    *(uint64_u *)&local_568[24] = 0xb7e686ce;
    sub_141b37710(v41, ((struct s_140152900_33 *)(local_568)));
    local_53c = 54;
    sub_145c43f50(((struct s_1400155c0_1 *)(local_568)), &local_53c);
    if (*(uint8_t *)&local_568[16] == 1) {
        v42 = *(uint32_u *)&local_568[12];
        v43 = ((v42 & 0xf) << 4) + ((uint64_t)(v42 >> 4) * 272 + *(uint64_u *)local_568);
        *(uint32_u *)(v43 + 16) = 54;
        *(ptr_u *)(v43 + 24) = v41;
    }
    return;
}
