#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140d572f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/network/network_140004850.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140047c00.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140057af0.h"
#include "americas/src/sub_story/game/audio/audio_140063c30.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a590.h"
#include "americas/src/sub_story/game/scene/scene_14010a690.h"
#include "americas/src/sub_story/game/task/ai_1401346f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14028b800.h"
#include "americas/src/sub_story/game/task/ai_1402af490.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/audio/audio_140450d10.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/stats/stats_14049fe10.h"
#include "americas/src/sub_story/game/network/network_1404d49a0.h"
#include "americas/src/sub_story/game/network/network_140549cd0.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/frontend/frontend_140613e80.h"
#include "americas/src/sub_story/game/renderer/renderer_14063af30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407920b0.h"
#include "americas/src/sub_story/game/camera/camera_1407e1060.h"
#include "americas/src/sub_story/game/system/system_140ac0700.h"
#include "americas/src/sub_story/game/renderer/renderer_140b71a50.h"
#include "americas/src/sub_story/game/control/control_140bbed00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140bd1cc0.h"
#include "americas/src/sub_story/game/control/control_140be1200.h"
#include "americas/src/sub_story/game/renderer/renderer_141046f40.h"
#include "americas/src/sub_story/game/renderer/renderer_141828b00.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/network/network_141bc3e70.h"
#include "americas/src/sub_story/game/audio/audio_141d0a090.h"
#include "americas/src/sub_story/game/system/system_14208db30.h"
#include "americas/src/sub_story/game/camera/camera_14265ace0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e0d5e0.h"
#include "americas/src/sub_story/game/audio/audio_142e201d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e32240.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e32440.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e32460.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e324c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e32690.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e326c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e32840.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e329c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e32a80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e32b10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e32e30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e32f60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e32f90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e330c0.h"
#include "americas/src/sub_story/game/script/script_143102ac0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144e4c850.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/peds/peds_144edc640.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16110.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f56510.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14503ae80.h"
#include "americas/src/sub_story/game/peds/peds_1450ea1c0.h"
#include "americas/src/sub_story/game/task/ai_14513b900.h"
#include "americas/src/sub_story/game/scene/scene_14513f300.h"
#include "americas/src/sub_story/game/peds/peds_1451ec740.h"
#include "americas/src/sub_story/game/task/ai_145224170.h"
#include "americas/src/sub_story/game/physics/physics_14525ef70.h"
#include "americas/src/sub_story/game/control/control_145285440.h"
#include "americas/src/sub_story/game/scene/scene_1452af620.h"
#include "americas/src/sub_story/game/network/network_1452d4760.h"
#include "americas/src/sub_story/game/task/ai_1453df220.h"
#include "americas/src/sub_story/game/stats/stats_1454bc9f0.h"
#include "americas/src/sub_story/game/animation/animation_145540e50.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/network/network_145810bd0.h"
#include "americas/src/sub_story/game/stats/stats_145b62810.h"

int8_t sub_140d572f0(void)
{
    sub_140d57320();
    sub_140d57310();
    return 1;
}

void sub_140d57310(void)
{
    sub_140d57360(); return;
}

void sub_140d57320(void)
{
    uint32_t v1;
    struct s_1454bc9f0_0 *v2;
    uint64_t v3;

    v1 = *(uint32_u *)&g_14a01e7dc;
    if (v1 != 0) {
        v2 = ((struct s_1454bc9f0_0 *)(*(ptr_u *)&g_14a01e7e0));
        v3 = (uint64_t)v1 * 3648;
        do {
            ((struct class_146384d40 *)(v2))->sub_1454bc9f0();
            v2 = ((struct s_1454bc9f0_0 *)(((char *)((void *)v2)) + 3648));
            v3 = v3 - 3648;
        } while (v3 != 0);
    }
    return;
}

void sub_140d57360(void)
{
    uint32_t v1;
    uint64_t v2, v3, v4;
    uint8_t local_8058[40];
    uint8_t local_8028[32776];

    __chkstk();
    if (0.0f >= as_f32((uint32_t)sub_14513f300())) {
        return;
    }
    if (*(uint8_t *)&g_14a210c78 != 0 || (*(uint8_t *)&g_14a210c64 & 0x40) != 0) {
        return;
    }
    if (0.75f > *(float_u *)&g_14a4a7d48 || *(uint8_t *)&g_146d31b5f != 1) {
        return;
    }
    v1 = *(uint32_u *)&g_14a01e7fc;
    *(ptr_u *)&local_8058[32] = local_8028;
    *(ptr_u *)local_8058 = local_8028;
    *(uint64_u *)&local_8058[16] = 512;
    *(uint32_u *)&local_8058[8] = 0;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = 0;
    do {
        sub_140d57440(((struct s_140d57450_0 *)(*(uint64_u *)&g_14a01e800 + v2)), ((uint64_t)(local_8058)));
        v3 = v3 + 1;
        v2 = v2 + 56;
    } while (v3 < *(uint32_u *)&g_14a01e7fc);
    v4 = *(uint64_u *)&local_8058[32];
    *(uint32_u *)&local_8058[20] = 0;
    if (__builtin_expect(!!((uint64_t)local_8028 != v4 && v4 != 0), 0)) {
        sub_144d9c130(v4);
    }
    return;
}

void sub_140d57440(struct s_140d57450_0 *a1, uint64_t a2)
{
    sub_140d57450(a1, a2); return;
}

void sub_140d57450(struct s_140d57450_0 *a1, uint64_t a2)
{
    uint32_t v1, v4, v6, v11, v28;
    void *v2, *v9, *v13, *v14, *v22, *v25;
    uint64_t v3, v5, v10, v12, v15, v16, v19, v20, v21, v26, v29;
    struct s_140d57450_33 *v7;
    int32_t v8;
    struct s_140d57450_38 *v17;
    struct s_140d57450_39 *v18;
    struct s_140d57450_35 *v23;
    uint8_t v24;
    struct s_140d57450_36 *v27;
    uint8_t local_e8[52];
    uint8_t local_b4[12];
    uint8_t local_a8[128];

    if (__builtin_expect(!!(a1->f0x10_64 == 0), 1)) {
        return;
    }
    v1 = a1->f0x24_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x28_64;
    v3 = 0;
    v4 = 0;
    do {
        v5 = v3 + 1;
        v6 = v4 + *(uint32_u *)(*(uint64_u *)(((char *)(v2)) + (v3 << 3)) + 148);
        v3 = v5;
        v4 = v6;
    } while (v1 != v3);
    v7 = (struct s_140d57450_33 *)sub_14054a010(a1->f0x8_32);
    if (v7 != NULL) {
        v8 = *(uint32_u *)&g_14a1e8a10;
        if (v8 >= (int32_t)v7->f0x5c_32) {
            return;
        }
        if (v6 >= *(uint8_t *)(((char *)((void *)v7)) + (uint64_t)(uint32_t)v8 * 5 + 32)) {
            return;
        }
    }
    *(uint32_u *)&local_b4[4] = 32;
    v9 = (void *)a1->f0x28_64;
    v10 = 0;
    v11 = 0;
    do {
        if (__builtin_expect(!!(((v11 < 32) & (*(uint32_u *)(*(uint64_u *)(((char *)(v9)) + (v10 << 3)) + 72) < 2)) == 1), 0)) {
            *(uint32_u *)(local_e8 + ((uint64_t)v11 << 2) + 64) = v10;
            v11 = v11 + 1;
        }
        v10 = v10 + 1;
    } while (v1 != v10);
    *(uint32_u *)&local_b4[8] = v11;
    if (v11 == 0) {
        return;
    }
    v12 = v11;
    sub_140d596c0(local_a8, local_a8 + (v12 << 2), v12, a1);
    v13 = (void *)sub_14054a010(a1->f0x8_32);
    if (__builtin_expect(!!(a1->f0x34_32 != *(uint32_u *)&g_14a1e8a10 && a1->f0x24_32 != 0), 0)) {
        v14 = (void *)a1->f0x28_64;
        v15 = 0;
        do {
            v16 = v15 << 3;
            v17 = ((struct s_1402af490_44 *)(*(ptr_u *)(((char *)(v14)) + v16)));
            v17->f0xa8_8 = 0;
            sub_140d5a1a0(((struct s_1404d49a0_0 *)(v17)));
            v14 = (void *)a1->f0x28_64;
            v18 = ((struct s_140d57450_39 *)(*(ptr_u *)(((char *)(v14)) + v16)));
            if (v18->f0x84_32 == 0) {
                v18->f0xb0_8 = 0;
            }
            v15 = v15 + 1;
        } while (v15 < a1->f0x24_32);
    }
    if (*(uint32_u *)&local_b4[8] == 0) {
        return;
    }
    v19 = 0;
    do {
        *(uint32_u *)local_b4 = 4;
        v20 = (uint64_t)local_e8 + (v19 << 2) + 64;
        v21 = *(uint32_u *)v20;
        v22 = (void *)a1->f0x28_64;
        v23 = ((struct s_140d57450_35 *)(*(ptr_u *)(((char *)(v22)) + (v21 << 3))));
        if (__builtin_expect(!!(v23->f0xa8_8 == 0), 0)) {
            v24 = v23->f0xa9_8;
            v25 = (void *)sub_140d58ba0(*(uint32_u *)(v23->f0x8_64 + 8), v23->f0xa4_32);
            v26 = sub_140d5a500(a1, v13, local_b4, v25, v24);
            v21 = *(uint32_u *)v20;
            v22 = (void *)a1->f0x28_64;
            if ((uint8_t)v26 != 0) {
                sub_140d596b0(((struct s_140d596b0_0 *)(*(uint64_u *)(((char *)(v22)) + (v21 << 3)))), *(uint32_u *)local_b4);
                v22 = (void *)a1->f0x28_64;
                v21 = *(uint32_u *)v20;
            }
        }
        v27 = ((struct s_140047cc0_0 *)(*(ptr_u *)(((char *)(v22)) + ((uint64_t)(uint32_t)v21 << 3))));
        if (__builtin_expect(!!((uint8_t)sub_140d58be0(((struct s_1404d49a0_0 *)(v27)), a2, v27->f0xa4_32) != 0), 0)) {
            a1->f0x18_32 = *(uint32_u *)&g_14abbef40;
        }
        v28 = *(uint32_u *)&local_b4[8];
        v19 = v19 + 1;
    } while (v19 < v28);
    if (v28 != 0) {
        v29 = 0;
        do {
            sub_140d57680(((struct s_140d57680_0 *)(*(uint64_u *)(a1->f0x28_64 + ((uint64_t)*(uint32_u *)(local_e8 + (v29 << 2) + 64) << 3)))));
            v29 = v29 + 1;
        } while (v29 < *(uint32_u *)&local_b4[8]);
    }
    return;
}

void sub_140d57680(struct s_140d57680_0 *a1)
{
    uint64_t v1, v2, v14, v24;
    uint32_t v3, v5, v6, v12, v13, v23, v25;
    struct s_140d57680_33 *v4;
    void *v7, *v8, *v9, *v15, *v16;
    struct s_140d57680_34 *v10;
    struct s_140d57680_35 *v11, *v22;
    struct s_140d57680_36 *v17;
    uint128_t v18, v19, v20;
    struct s_140d57680_37 *v21;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[32];
    uint128_t local_c8;
    uint8_t local_b8[24];
    uint8_t local_a0[20];

    if (a1->f0x84_32 == 0) {
        return;
    }
    if (*(uint32_u *)&g_14abbef40 - *(uint32_u *)(a1->f0x8_64 + 24) < 0x2710) {
        return;
    }
    v1 = 0;
    for (;;) {
        v2 = v1 << 2;
        v3 = *(uint32_u *)(a1->f0x88_64 + v2);
        if (v3 == 0x1ffff) goto continue_b19;
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v5 = v3 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) goto continue_b19;
        if ((v6 & 0x7fe0000) != (v3 & 0xfffe0000)) goto continue_b19;
        v7 = (void *)v4->f0x0_64;
        if (v7 == NULL) goto continue_b19;
        v8 = ((char *)(v7)) + v5 * v4->f0x8_32;
        v9 = ((char *)(v8)) + 156;
        v10 = (struct s_140d57680_34 *)sub_144fe39f0(*(uint32_u *)v9);
        if (v10 != NULL && (v10->f0x5c8_8 & 2) != 0) goto continue_b19;
        v11 = (struct s_140d57680_35 *)a1->f0x10_64;
        v12 = v11->f0x8_32;
        v13 = v11->f0xc_32;
        v14 = sub_144f56660(v12, v13);
        if (v12 == v13 || (uint8_t)v14 == 0) {
            v15 = (void *)sub_140d58ba0(*(uint32_u *)(a1->f0x8_64 + 8), a1->f0xa4_32);
        } else {
            v15 = (void *)v11->f0x38_64;
        }
        if (v15 == NULL) goto continue_b19;
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v15, 5))(v15)   == 2) goto continue_b19;
        v16 = ((char *)(v8)) + 112;
        local_108 = *(uint128_t *)v16;
        sub_144dc3790(&local_108, local_b8);
        if ((uint8_t)sub_1410479a0(local_b8, 100.0f, 300.0f, 100.0f) != 0) goto continue_b19;
        v17 = (struct s_140d57680_36 *)sub_144edc640(*(uint32_u *)v9);
        if (v17 == NULL || *(uint32_u *)&g_14abbef40 - v17->f0x20_32 > 4999) break;
        local_118 = *(uint128_t *)v16;
        sub_144dc3790(&local_118, local_e8);
        local_128 = *(uint128_t *)(*(uint64_u *)&g_14ab56e38 + 112);
        sub_144dc3790(&local_128, &local_f8);
        v18 = v_fsub32x4(*(uint128_t *)local_e8, local_f8);
        v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        if (!(10000.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))))) break;
    continue_b19:
        v1 = v1 + 1;
        if (v1 >= a1->f0x84_32) {
            return;
        }
    }
    v21 = (struct s_140d57680_37 *)VCALL(v15, 1)(v15, v8);
    if (v21 != NULL) {
        if (__builtin_expect(!!((v21->f0xd0_32 & 0x7ff) == 541), 0)) {
            v22 = (struct s_140d57680_35 *)a1->f0x10_64;
            v23 = *(uint32_u *)(*(uint64_u *)(((char *)(v8)) + 32) + 92);
            local_c8 = *(uint128_t *)(((char *)((void *)v22)) + 64);
            v24 = sub_145b62810(((struct s_14030b770_1 *)(a1->f0x8_64)), a1->f0xa4_32, v22, &local_c8, v23);
            sub_141828b00(((struct class_1466af180 *)(v21)), (uint32_t)v24);
        }
        v25 = a1->f0x20_32;
        *(uint32_u *)local_a0 = *(uint32_u *)(a1->f0x88_64 + v2);
        *(ptr_u *)&local_a0[8] = v21;
        *(uint32_u *)&local_a0[16] = v25;
        *(ptr_u *)local_e8 = local_a0;
        *(ptr_u *)&local_e8[8] = (void *)sub_142e32240;
        *(ptr_u *)&local_e8[16] = (void *)sub_142e32440;
        *(ptr_u *)&local_e8[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_e8)));
    }
    return;
}

void class_146384d40::sub_140d579b0(struct s_140026960_0 *a2)
{
    int32_t v1;
    void *v2, *v3, *v9, *v10, *v11, *v23, *v25;
    int64_t v4, v14, v22;
    int32_t v5, v7, v8, v12, v13, v18, v19, v21;
    struct s_140d579b0_32 *v6;
    v256_t v15, v24;
    uint128_t v16;
    struct s_140d579b0_33 *v17;
    float v20;
    uint8_t local_d8[32];
    uint128_t local_b8;
    uint8_t local_a8[64];

    v1 = this->f0xb30_32;
    if (v1 < 1) {
        return;
    }
    v2 = ((char *)((void *)this)) + 48;
    v3 = ((char *)((void *)this)) + (int64_t)v1 * 44 + 32;
    v4 = (int64_t)v1 + 1;
    do {
        v5 = *(uint32_u *)(((char *)(v3)) - 28);
        if (v5 == 0x1ffff) goto continue_b14;
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v7 = v5 & 0x1ffff;
        v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
        if ((~v8 & v6->f0x30_32) != 0) goto continue_b14;
        if ((v8 & 0x7fe0000) != (v5 & 0xfffe0000)) goto continue_b14;
        v9 = (void *)v6->f0x0_64;
        if (v9 == NULL) goto continue_b14;
        v10 = ((char *)(v9)) + v7 * v6->f0x8_32;
        sub_145540e50(((struct s_1400016d0_33 *)(v10)));
        if (*(uint32_u *)(((char *)(v3)) - 20) != 2) goto continue_b14;
        v11 = ((char *)(v3)) - 12;
        v12 = *(uint32_u *)(((char *)(v3)) - 8);
        if (*(uint8_t *)v11 == 0) {
            if (v12 == -1) goto continue_b14;
            v13 = *(uint32_u *)v3;
            if (v13 != -1) {
                *(uint8_t *)v11 = 1;
                v14 = a2->f0x20_64 + (uint64_t)v12 * 96;
                v15 = *(v256_u *)(v14 + 16);
                v16 = *(uint128_t *)(*(uint64_u *)(v14 + 56) + (uint64_t)v13 * 48 + 16);
                v17 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
                v18 = (uint32_t)(((uint64_t)v10 - v17->f0x0_64) / v17->f0x8_32) & 0x1ffff;
                v19 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2));
                *(ptr_u *)local_d8 = local_a8;
                *(ptr_u *)&local_d8[8] = (void *)sub_142e32e30;
                *(uint32_u *)local_a8 = (v19 & 0xfffe0000) | v18;
                *(ptr_u *)&local_d8[16] = (void *)sub_142e32f60;
                *(ptr_u *)&local_d8[24] = (void *)sub_140004380;
                *(uint128_t *)&local_a8[48] = v16;
                *(v256_u *)&local_a8[16] = v15;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_d8)));
            }
        } else {
            if (v12 == -1) goto continue_b14;
            v20 = *(float_u *)(a2->f0x20_64 + (uint64_t)v12 * 96 + 40);
            local_b8 = *(uint128_t *)(((char *)(v10)) + 112);
            sub_144dc3790(&local_b8, local_a8);
            if (*(float_u *)&local_a8[8] - v20 >= 300.0f) {
                v21 = v4 - 2;
                sub_142e32a80(((struct s_140001440_32 *)(v10)));
                v22 = (int64_t)(int32_t)this->f0xb30_32 - 1;
                this->f0xb30_32 = v22;
                v23 = ((char *)(v2)) + v22 * 44;
                v24 = *(v256_u *)v23;
                v25 = ((char *)(v2)) + (uint64_t)v21 * 44;
                *(v256_u *)(((char *)(v25)) + 12) = *(v256_u *)(((char *)(v23)) + 12);
                *(v256_u *)v25 = v24;
                break;
            }
        }
    continue_b14:
        v4 = v4 - 1;
        v3 = ((char *)(v3)) - 44;
    } while (v4 > 1);
    return;
}

void class_146384d40::sub_140d57c10(struct s_140026960_0 *a2)
{
    int32_t v1;
    struct s_140d57c10_32 *v2;
    uint64_t v3, v13, v15;
    uint32_t v4, v6, v7, v10, v12, v21, v22;
    struct s_140d57c10_33 *v5;
    void *v8, *v9, *v14, *v16, *v18;
    float v11;
    v256_t v17, v19;
    struct s_140d57c10_34 *v20;
    uint64_t local_d0;
    uint8_t local_c8[32];
    uint128_t local_a8;
    uint8_t local_98[48];

    v1 = this->f0xb30_32;
    if (v1 < 1) {
        return;
    }
    local_d0 = (uint64_t)this + 48;
    v2 = ((struct s_140d57c10_32 *)(((char *)((void *)this)) + (int64_t)v1 * 44 + 4));
    v3 = (int64_t)v1 + 1;
    do {
        v4 = v2->f0x0_32;
        if (v4 == 0x1ffff) goto continue_b12;
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v6 = v4 & 0x1ffff;
        v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
        if ((~v7 & v5->f0x30_32) != 0) goto continue_b12;
        if ((v7 & 0x7fe0000) != (v4 & 0xfffe0000)) goto continue_b12;
        v8 = (void *)v5->f0x0_64;
        if (v8 == NULL) goto continue_b12;
        v9 = ((char *)(v8)) + v6 * v5->f0x8_32;
        sub_145540e50(((struct s_1400016d0_33 *)(v9)));
        if (v2->f0x8_32 - 3 > 1) goto continue_b12;
        v10 = v2->f0x14_32;
        if (v10 == -1) goto continue_b12;
        if (v2->f0x10_8 != 0) {
            v11 = *(float_u *)(a2->f0x20_64 + (uint64_t)v10 * 96 + 40);
            local_a8 = *(uint128_t *)(((char *)(v9)) + 112);
            sub_144dc3790(&local_a8, local_98);
            if (!(*(float_u *)&local_98[8] - v11 >= 100.0f)) goto continue_b12;
            v12 = v3 - 2;
            sub_142e32a80(((struct s_140001440_32 *)(v9)));
            sub_141d0a090(((void *)(this->f0xdd8_64)), ((void *)(this->f0xde8_64)), 3, v2->f0x14_32, v2->f0x18_32, v2->f0x1c_32, 0);
            v13 = this->f0xde8_64 + (uint64_t)v2->f0x14_32 * 24;
            if (*(uint8_t *)(v13 + 5) == 0) {
                *(uint8_t *)(v13 + 4) = 0;
                *(uint32_u *)v13 = 0x1ffff;
            }
            v14 = (void *)local_d0;
            v15 = (int64_t)(int32_t)this->f0xb30_32 - 1;
            this->f0xb30_32 = v15;
            v16 = ((char *)(v14)) + v15 * 44;
            v17 = *(v256_u *)v16;
            v18 = ((char *)(v14)) + (uint64_t)v12 * 44;
            *(v256_u *)(((char *)(v18)) + 12) = *(v256_u *)(((char *)(v16)) + 12);
            *(v256_u *)v18 = v17;
            break;
        }
        v2->f0x10_8 = 1;
        v19 = *(v256_u *)(a2->f0x20_64 + (uint64_t)v10 * 96 + 16);
        v20 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
        v21 = (uint32_t)(((uint64_t)v9 - v20->f0x0_64) / v20->f0x8_32) & 0x1ffff;
        v22 = *(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2));
        *(ptr_u *)local_c8 = local_98;
        *(ptr_u *)&local_c8[8] = (void *)sub_142e32f90;
        *(uint32_u *)local_98 = (v22 & 0xfffe0000) | v21;
        *(ptr_u *)&local_c8[16] = (void *)sub_142e330c0;
        *(ptr_u *)&local_c8[24] = (void *)sub_140004380;
        *(v256_u *)&local_98[16] = v19;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_c8)));
    continue_b12:
        v3 = v3 - 1;
        v2 = ((struct s_140d57c10_32 *)(((char *)((void *)v2)) - 44));
    } while (v3 > 1);
    return;
}

void class_146384d40::sub_140d57ea0(void *a2)
{
    int32_t v1;
    void *v2, *v5, *v10, *v11, *v12, *v13, *v15, *v22, *v23, *v38, *v44;
    int64_t v3, v4;
    int32_t v6, v8, v9, v14, v37, v40, v46, v47;
    struct s_140d57ea0_32 *v7;
    struct s_140d57ea0_33 *v16;
    uint64_t v17, v21, v33, v34, v35, v39, v41, v43;
    uint128_t v18, v19, v20, v24, v25, v26, v27, v28, v29, v30, v31, v36;
    struct s_140d57ea0_35 *v32;
    struct s_14049fe10_0 *v42;
    struct s_140d57ea0_39 *v45;
    uint8_t local_164[12];
    uint8_t local_154[12];
    uint8_t local_148[32];
    uint8_t local_128[84];

    v1 = this->f0xb30_32;
    *(ptr_u *)&local_164[4] = a2;
    if (v1 < 1) {
        return;
    }
    v2 = ((char *)((void *)this)) + 48;
    v3 = v1;
    for (;;) {
        v4 = v3 - 1;
        v5 = ((char *)(v2)) + v4 * 44;
        v6 = *(uint32_u *)v5;
        if (v6 == 0x1ffff) goto continue_b25;
        v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v8 = v6 & 0x1ffff;
        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
        if ((~v9 & v7->f0x30_32) != 0) goto continue_b25;
        if ((v9 & 0x7fe0000) != (v6 & 0xfffe0000)) goto continue_b25;
        v10 = (void *)v7->f0x0_64;
        if (v10 == NULL) goto continue_b25;
        v11 = ((char *)(v10)) + v8 * v7->f0x8_32;
        sub_145540e50(((struct s_1400016d0_33 *)(v11)));
        if (*(uint32_u *)(((char *)(v5)) + 8) != 5) goto continue_b25;
        v12 = ((char *)(v5)) + 16;
        if (*(uint8_t *)v12 != 0) goto continue_b25;
        v13 = ((char *)(v5)) + 20;
        v14 = *(uint32_u *)v13;
        if (v14 == -1) goto continue_b25;
        v15 = ((char *)(v5)) + 24;
        if (*(uint32_u *)v15 == -1) goto continue_b25;
        v16 = ((struct s_140026960_0 *)(*(ptr_u *)&local_164[4]));
        *(uint8_t *)v12 = 1;
        v17 = v16->f0x20_64 + (uint64_t)v14 * 96;
        v18 = *(uint128_t *)(v17 + 16);
        v19 = *(uint128_t *)(v17 + 32);
        if (*(uint8_t *)(v17 + 48) != 0) {
            v20 = v19;
            v19 = v18;
            v18 = v20;
        }
        sub_1452d4d40(((struct class_1461f7650 *)(v11)), local_154, local_164);
        v21 = *(uint32_u *)v15;
        v22 = *(ptr_u *)(*(uint64_u *)&local_164[4] + 48);
        v23 = ((char *)(v22)) + v21 * 96;
        v24 = *(uint128_t *)(((char *)(v23)) + 16);
        v25 = v_shuffle32x4(v24, *(uint128_u *)(((char *)(v23)) + 32), 4, 5, 2, 7);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v24, v25)) & 7) != 0) {
            v26 = v_fsub32x4(v25, v24);
            v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
            v30 = rsqrtps(v29);
            v31 = *(uint32_u *)local_164;
            v24 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30), v_fmul32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v26), v24);
        }
        v32 = ((struct s_140026960_0 *)(*(ptr_u *)&local_164[4]));
        v33 = *(uint32_u *)v13;
        *(ptr_u *)&local_154[4] = v11;
        v34 = v32->f0x20_64 + v33 * 96;
        if (*(uint8_t *)(v34 + 48) != 1) {
            v35 = (uint64_t)((uint32_t)*(uint16_u *)(v34 + 64) - 1) * 48 + *(uint64_u *)(v34 + 56);
        } else {
            v35 = *(uint64_u *)(v34 + 56);
        }
        v36 = *(uint128_t *)(v35 + 16);
        if (__builtin_expect(!!(*(uint16_u *)(((char *)(v23)) + 88) == 0), 0)) {
            v37 = 0x42700000;
        } else {
            v38 = ((char *)(v23)) + 80;
            v39 = 0;
            v40 = 0x42700000;
            v41 = 0;
            do {
                v42 = (struct s_14049fe10_0 *)sub_1400bf900(*(uint32_u *)(*(uint64_u *)v38 + v39 + 36));
                if (v42 == NULL) goto continue_b23;
                v43 = sub_14049fe10(v42, *(uint32_u *)(*(uint64_u *)(*(uint64_u *)&local_154[4] + 32) + 92), 0, 0);
                v21 = *(uint32_u *)v15;
                v22 = *(ptr_u *)(*(uint64_u *)&local_164[4] + 48);
                if ((uint8_t)v43 != 0) {
                    v40 = *(uint32_u *)(*(uint64_u *)(((char *)(v22)) + v21 * 96 + 80) + v39 + 40);
                }
            continue_b23:
                v41 = v41 + 1;
                v44 = ((char *)(v22)) + (uint64_t)(uint32_t)v21 * 96;
                v38 = ((char *)(v44)) + 80;
                v39 = v39 + 48;
            } while (v41 < *(uint16_u *)(((char *)(v44)) + 88));
            v37 = v40;
        }
        v45 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
        v46 = (uint32_t)((*(uint64_u *)&local_154[4] - v45->f0x0_64) / v45->f0x8_32) & 0x1ffff;
        v47 = *(uint32_u *)(v45->f0x28_64 + ((uint64_t)v46 << 2));
        *(ptr_u *)local_148 = local_128;
        *(ptr_u *)&local_148[8] = (void *)sub_142e324c0;
        *(ptr_u *)&local_148[16] = (void *)sub_142e32690;
        *(uint32_u *)local_128 = (v47 & 0xfffe0000) | v46;
        *(ptr_u *)&local_148[24] = (void *)sub_140004380;
        *(uint128_t *)&local_128[16] = v18;
        *(uint128_t *)&local_128[32] = v19;
        *(uint128_t *)&local_128[48] = v24;
        *(uint128_t *)&local_128[64] = v36;
        *(uint32_u *)&local_128[80] = v37;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_148)));
    continue_b25:
        if (v3 > 1) {
            v3 = v4;
        } else {
            break;
        }
    }
    return;
}

void class_146384d40::sub_140d58270(void *a2)
{
    int32_t v1, v68;
    void *v2, *v3, *v6, *v11, *v12, *v13, *v15, *v16, *v17, *v25, *v29, *v45, *v51, *v58, *v62, *v70,
        *v76, *v77, *v112, *v114;
    int64_t v4, v5;
    uint32_t v7, v9, v10, v18, v22, v24, v28, v32, v34, v43, v48, v56, v57, v61, v63, v67, v73, v74, v75,
        v78, v85, v106, v107, v108;
    struct s_140d58270_32 *v8;
    struct s_140d58270_34 *v14;
    struct class_146384d40 *v19;
    uint64_t v20, v26, v30, v36, v38, v42, v44, v52, v59, v60, v64, v65, v66, v71, v72, v81, v110, v111;
    struct s_140d58270_35 *v21;
    struct class_146384d40 *v23;
    bool v27, v49, v50;
    uint128_t v31, v39, v79, v80, v82, v83, v84, v86, v87, v88, v89, v90, v91, v92, v93, v94, v97, v99,
        v101, v102, v104;
    uint8_t v33, v54, v55;
    struct class_146384d40 *v35;
    struct s_140d58270_43 *v37;
    uint16_t v40, v47;
    struct class_146384d40 *v41;
    struct s_140d58270_37 *v46;
    struct s_140d58270_38 *v53;
    struct s_140d58270_42 *v69;
    float v95, v96, v98, v100, v109;
    struct s_1404532f0_0 *v103;
    struct s_140d58270_46 *v105;
    v256_t v113;
    uint64_t local_240;
    uint8_t local_238[8];
    uint32_t local_22c;
    uint64_t local_228;
    uint64_t local_220;
    uint64_t local_218;
    uint32_t local_20c;
    uint8_t local_208[32];
    uint8_t local_1e8[32];
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint8_t local_1a8[116];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e0[8];

    if (__builtin_expect(!!(*(uint8_t *)&g_146d31b61 != 1), 0)) {
        return;
    }
    v1 = this->f0xb30_32;
    local_240 = (uint64_t)this;
    local_220 = (uint64_t)a2;
    sub_144f2b0e0(&local_f8);
    if (__builtin_expect(!!(v1 < 1), 0)) {
        return;
    }
    v2 = (void *)local_240;
    v3 = ((char *)(v2)) + 48;
    *(ptr_u *)&local_208[24] = ((char *)(v2)) + 60;
    v4 = v1;
    for (;;) {
        v5 = v4 - 1;
        v6 = ((char *)(v3)) + v5 * 44;
        v7 = *(uint32_u *)v6;
        if (v7 == 0x1ffff) goto continue_b14;
        v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v9 = v7 & 0x1ffff;
        v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
        if ((~v10 & v8->f0x30_32) != 0) goto continue_b14;
        if ((v10 & 0x7fe0000) != (v7 & 0xfffe0000)) goto continue_b14;
        v11 = (void *)v8->f0x0_64;
        if (v11 == NULL) goto continue_b14;
        v12 = ((char *)(v11)) + v9 * v8->f0x8_32;
        sub_145540e50(((struct s_1400016d0_33 *)(v12)));
        if ((uint8_t)sub_14525ef70(*(uint32_u *)(((char *)(v12)) + 156)) == 0 || *(uint32_u *)(((char *)(v6)) + 8) != 0) goto continue_b14;
        v13 = ((char *)(v6)) + 16;
        if (*(uint8_t *)v13 == 0) {
            v14 = (struct s_140d58270_34 *)local_220;
            v15 = ((char *)(v6)) + 24;
            v16 = (void *)v14->f0x30_64;
            v17 = (void *)v14->f0x48_64;
            v18 = v14->f0x40_32;
            v19 = (struct class_146384d40 *)local_240;
            v20 = (uint64_t)*(uint32_u *)v15 * 96;
            local_218 = v20;
            v21 = ((struct s_140d58270_35 *)(*(ptr_u *)(((char *)(v16)) + v20 + 80)));
            local_228 = (uint64_t)v16;
            v22 = v21->f0x24_32;
            *(ptr_u *)local_238 = v21;
            if ((int32_t)sub_141bc4da0(v19, v18, v17, v22) >= 1) goto continue_b14;
            v23 = (struct class_146384d40 *)local_240;
            v24 = v23->f0xe08_32;
            v25 = (void *)v23->f0xe10_64;
            local_22c = v24;
            v26 = sub_142e326c0(v24, v25, v18, v17, v22);
            v27 = (uint32_t)v26 == 0;
            if (v27 || v27 | ((v26 >> 31) & 1)) goto continue_b14;
            v28 = *(uint32_u *)(*(uint64_u *)local_238 + 32);
            *(uint32_u *)(((char *)(v6)) + 20) = v28;
            if (v28 == -1) goto continue_b14;
            v29 = ((char *)(v6)) + 28;
            if (*(uint32_u *)v29 == -1) goto continue_b14;
            v30 = local_228 + local_218;
            v31 = *(uint128_t *)(v30 + 48);
            v32 = movemask32x4(v_fcmp_oeq32x4(0, v31));
            v33 = (uint8_t)v32 & 7;
            v34 = ((uint64_t)v32 & 0xffffffffffffff00) | v33;
            if (v33 == 7) {
                v35 = (struct class_146384d40 *)local_240;
                v36 = local_22c;
                v37 = (struct s_140d58270_43 *)local_220;
                v38 = v28;
            } else {
                local_108 = local_f8;
                v39 = *(uint128_t *)(v30 + 16);
                local_128 = v31;
                local_118 = v39;
                if ((uint8_t)sub_141bc5140(&local_128, &local_118, 1, &local_108, ((uint64_t)(v12))) != 0) goto continue_b14;
                sub_140bbed00(((struct s_140bbed00_0 *)(local_1a8)));
                *(uint128_t *)local_1a8 = v31;
                *(uint32_u *)&local_1a8[88] = 512;
                *(uint32_u *)&local_1a8[16] = 0x42480000;
                sub_14513b900(((struct s_14513b900_0 *)(local_1a8)));
                v40 = *(uint16_u *)&local_1a8[112];
                local_20c = v34;
                if (v40 == 0xffff) {
                    v41 = (struct class_146384d40 *)local_240;
                    v42 = 0;
                } else {
                    v43 = *(uint32_u *)&local_1a8[112];
                    v41 = (struct class_146384d40 *)local_240;
                    v44 = (uint64_t)v43 & 0xffff;
                    if (v44 == 0xffff) {
                        v42 = 0;
                    } else if ((uint32_t)v44 > 4799) {
                        v42 = 0;
                    } else {
                        v45 = *(ptr_u *)&g_14a9e88c0;
                        v46 = ((struct s_140d58270_37 *)(*(ptr_u *)(((char *)(v45)) + (v44 << 3) + 3120)));
                        if (v46 == NULL) {
                            v42 = 0;
                        } else {
                            v47 = v46->f0x8_16;
                            v48 = v43 >> 16;
                            v49 = v47 != 0;
                            v50 = v46->f0x48_16 != 0;
                            if (__builtin_expect(!!(v48 >= v47 || (v49 | v50) == 0), 0)) {
                                v42 = 0;
                            } else {
                                v51 = (void *)v46->f0x0_64;
                                if (__builtin_expect(!!(v51 == NULL), 0)) {
                                    v42 = 0;
                                } else {
                                    v52 = (uint64_t)v48 * 52;
                                    v53 = ((struct s_140d58270_38 *)(((char *)(v51)) + v52));
                                    if ((*(uint8_t *)(((char *)((void *)v53)) + 48) & 0xc0) != 0) goto continue_b14;
                                    v54 = v53->f0x2c_8;
                                    v55 = v54;
                                    if (v54 == 0) {
                                        v41 = (struct class_146384d40 *)local_240;
                                        v42 = 0;
                                    } else {
                                        v41 = (struct class_146384d40 *)local_240;
                                        local_228 = (uint64_t)v45;
                                        local_218 = (uint64_t)v53;
                                        v56 = 0;
                                        v42 = 0;
                                        do {
                                            v57 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(((char *)(v45)) + ((uint64_t)v53->f0x14_16 << 3) + 3120) + 16) + ((uint64_t)((int16_t)v53->f0x26_16 + v56) << 5) + 4);
                                            v58 = *(ptr_u *)(((char *)(v45)) + ((uint64_t)(uint16_t)v57 << 3) + 3120);
                                            if (v58 == NULL) goto continue_b40;
                                            v59 = *(uint64_u *)v58;
                                            if (v59 == 0) goto continue_b40;
                                            *(ptr_u *)local_1e8 = v53;
                                            *(uint32_u *)local_238 = v42;
                                            *(uint64_u *)local_208 = v59 + (uint64_t)(v57 >> 16) * 52;
                                            v60 = sub_1405814f0(v45, local_208, local_1e8, local_e0, ((uint64_t)(v53)), 0xffffffff);
                                            if ((uint8_t)v60 == 0) {
                                                v42 = *(uint32_u *)local_238;
                                                v53 = (struct s_140d58270_38 *)local_218;
                                                v55 = v53->f0x2c_8;
                                                v45 = (void *)local_228;
                                            } else {
                                                v61 = v41->f0xe28_32;
                                                v62 = (void *)v41->f0xe30_64;
                                                v63 = *(uint32_u *)(*(uint64_u *)local_208 + 20);
                                                local_22c = v61;
                                                *(ptr_u *)&local_208[8] = v62;
                                                v64 = sub_142e32840(v61, v62, v63);
                                                if (v64 != 0) {
                                                    v65 = __clobbered_r10;
                                                    v42 = (v65 & 0xffffffffffffff00) | 1;
                                                    v53 = (struct s_140d58270_38 *)local_218;
                                                    v55 = v53->f0x2c_8;
                                                    v45 = (void *)local_228;
                                                } else {
                                                    v66 = sub_142e32840(local_22c, ((void *)(*(uint64_u *)&local_208[8])), *(uint32_u *)(*(uint64_u *)local_1e8 + 20));
                                                    v42 = *(uint32_u *)local_238;
                                                    if (v66 != 0) {
                                                        v42 = (v42 & 0xffffffffffffff00) | 1;
                                                    }
                                                    v53 = (struct s_140d58270_38 *)local_218;
                                                    v55 = v53->f0x2c_8;
                                                    v45 = (void *)local_228;
                                                }
                                            }
                                        continue_b40:
                                            v67 = v56 + 1;
                                            v56 = v67;
                                        } while (v56 < v55);
                                    }
                                }
                            }
                        }
                    }
                }
                v68 = v41->f0xb30_32;
                *(uint64_u *)&local_208[16] = v28;
                if (v68 >= 1) {
                    v69 = ((struct s_140d58270_42 *)(*(ptr_u *)&g_14abbe8c8));
                    v70 = *(ptr_u *)&local_208[24];
                    *(uint32_u *)local_238 = v42;
                    local_228 = v68;
                    v71 = v68;
                    v72 = 0;
                    do {
                        v73 = *(uint32_u *)(((char *)(v70)) - 12);
                        if (v73 == 0x1ffff) goto continue_b54;
                        v74 = v73 & 0x1ffff;
                        v75 = *(uint32_u *)(v69->f0x28_64 + ((uint64_t)v74 << 2));
                        if ((~v75 & v69->f0x30_32) != 0 || (v75 & 0x7fe0000) != (v73 & 0xfffe0000)) goto continue_b54;
                        v76 = (void *)v69->f0x0_64;
                        if (v76 == NULL) goto continue_b54;
                        v77 = ((char *)(v76)) + v74 * v69->f0x8_32;
                        if (v77 == v12) goto continue_b54;
                        v78 = *(uint32_u *)v70;
                        if (v78 == 7 || v78 == 1) {
                            local_1b8 = *(uint128_t *)(((char *)(v77)) + 112);
                            sub_144dc3790(&local_1b8, local_1e8);
                            v79 = v_fsub32x4(*(uint128_t *)local_1e8, v31);
                            v80 = v_fmul32x4(v79, v79);
                            if (2500.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7)))) goto continue_b14;
                            v71 = local_228;
                            v42 = *(uint32_u *)local_238;
                        }
                    continue_b54:
                        v72 = v72 + 1;
                        v70 = ((char *)(v70)) + 44;
                    } while (v72 < v71);
                }
                if (((uint8_t)v42 & 1) != 0) goto continue_b14;
                if (*(uint32_u *)&g_14abbef40 - *(uint32_u *)(local_240 + 3644) < 5001) goto continue_b14;
                v37 = (struct s_140d58270_43 *)local_220;
                v35 = (struct class_146384d40 *)local_240;
                v34 = local_20c;
                v38 = *(uint64_u *)&local_208[16];
                v36 = v35->f0xe08_32;
                *(uint64_u *)local_238 = *(uint64_u *)(v37->f0x30_64 + (uint64_t)*(uint32_u *)v15 * 96 + 80);
            }
            sub_142e329c0(v36, ((void *)(v35->f0xe10_64)), *(uint32_u *)(*(uint64_u *)local_238 + 36));
            v81 = v37->f0x20_64 + v38 * 96;
            v82 = *(uint128_t *)(v81 + 16);
            v83 = *(uint128_t *)(v81 + 32);
            v84 = *(uint128_t *)(*(uint64_u *)(v81 + 56) + (uint64_t)*(uint32_u *)v29 * 48 + 16);
            if ((uint8_t)v34 == 7) {
                v85 = 0;
            } else {
                v86 = v_fsub32x4(v_shuffle32x4(0, *(uint128_u *)(v37->f0x30_64 + (uint64_t)*(uint32_u *)v15 * 96 + 64), 4, 5, 2, 7), v_shuffle32x4(v31, 0, 0, 1, 6, 3));
                v87 = v_shuffle32x4(v_fmul32x4(v86, v86), 0, 0, 1, 2, 7);
                v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
                v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
                v90 = rsqrtps(v89);
                v91 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v90, v90), v89), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v90, v90), v86);
                v92 = v_shuffle32x4(v91, v91, 1, 1, 3, 3);
                v93 = atan2f(v92, v91);
                v94 = ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v92)) & 0x40c90fdb;
                v95 = as_f32((uint32_t)v94) + as_f32((uint32_t)v93);
                v96 = v95 + -1.5707964f;
                v97 = insert128(v94, as_u32(v96), 0, 32);
                v98 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v96), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v99 = fmodf(v98 + v96, 6.2831855f);
                v100 = as_f32((uint32_t)v99) - v98;
                v101 = v_select32x4(insert128(v99, (uint32_t)-(int32_t)(v100 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v99, as_u32(v100), 0, 32));
                v102 = v_select32x4(insert128(v94, (uint32_t)-(int32_t)(v96 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v95 + 1.5707964f), v97, v101), v101);
                v103 = (struct s_1404532f0_0 *)sub_144e929d0(*(uint32_u *)(*(uint64_u *)(((char *)(v12)) + 32) + 92));
                *(uint32_u *)local_1a8 = 0;
                *(uint32_u *)local_1e8 = 0;
                sub_1404532f0(v103, local_1a8, local_1e8);
                v104 = v_shuffle64x2(v31, v31, 1, 2);
                v31 = v_shuffle32x4(v31, insert128(v104, as_u32(f32_fma(*(float_u *)local_1e8 + *(float_u *)local_1a8, 0.5f, as_f32((uint32_t)v104))), 0, 32), 0, 1, 4, 3);
                v85 = v102;
            }
            *(uint8_t *)v13 = 1;
            v105 = ((struct s_140d58270_46 *)(*(ptr_u *)&g_14abbe8c8));
            v106 = (uint32_t)(((uint64_t)v12 - v105->f0x0_64) / v105->f0x8_32) & 0x1ffff;
            v107 = *(uint32_u *)(v105->f0x28_64 + ((uint64_t)v106 << 2)) & 0xfffe0000;
            v35->f0xe3c_32 = *(uint32_u *)&g_14abbef40;
            *(uint32_u *)local_1a8 = v107 | v106;
            *(uint128_t *)&local_1a8[16] = v82;
            *(uint128_t *)&local_1a8[32] = v83;
            *(uint128_t *)&local_1a8[48] = v84;
            *(uint128_t *)&local_1a8[64] = v31;
            *(uint32_u *)&local_1a8[80] = v85;
            *(ptr_u *)local_1e8 = local_1a8;
            *(ptr_u *)&local_1e8[8] = (void *)sub_142e32b10;
            *(ptr_u *)&local_1e8[16] = (void *)sub_142e32690;
            *(ptr_u *)&local_1e8[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_1e8)));
            return;
        }
        v108 = *(uint32_u *)(((char *)(v6)) + 20);
        if (v108 == -1) goto continue_b14;
        v109 = *(float_u *)(*(uint64_u *)(local_220 + 32) + (uint64_t)v108 * 96 + 40);
        local_1c8 = *(uint128_t *)(((char *)(v12)) + 112);
        sub_144dc3790(&local_1c8, local_1a8);
        if (*(float_u *)&local_1a8[8] - v109 >= 300.0f) {
            sub_142e32a80(((struct s_140001440_32 *)(v12)));
            v110 = local_240 + 2864;
            v111 = (int64_t)*(int32_u *)v110 - 1;
            *(uint32_u *)v110 = v111;
            v112 = ((char *)(v3)) + v111 * 44;
            v113 = *(v256_u *)v112;
            v114 = ((char *)(v3)) + (uint64_t)(uint32_t)v5 * 44;
            *(v256_u *)(((char *)(v114)) + 12) = *(v256_u *)(((char *)(v112)) + 12);
            *(v256_u *)v114 = v113;
            return;
        }
    continue_b14:
        if (v4 > 1) {
            v4 = v5;
        } else {
            break;
        }
    }
    return;
}

uint64_t sub_140d58ba0(uint32_t a1, uint32_t a2)
{
    return ((uint64_t)(sub_140d58bb0(a1, a2)));
}

void *sub_140d58bb0(uint32_t a1, uint32_t a2)
{
    uint64_t v1;
    void *v2;

    v1 = sub_14054a010(a1);
    if (((a2 > 2) | (v1 == 0)) != 0) {
        v2 = NULL;
    } else {
        v2 = *(ptr_u *)(v1 + ((uint64_t)a2 << 3) + 96);
    }
    return v2;
}

int32_t sub_140d58be0(struct s_140d58be0_0 *a1, uint64_t a2, uint32_t a3)
{
    uint32_t v1, v6, v7, v37, v51, v53;
    struct s_140d58be0_33 *v2;
    uint128_t v3, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33,
        v46;
    void *v4, *v8, *v36, *v45;
    struct s_140d58be0_34 *v5;
    uint8_t v9, v13;
    struct s_140d58be0_38 *v10, *v14;
    uint64_t v11, v12, v15, v16, v35, v38, v47, v48, v49, v50, v52, v54, v55;
    struct s_140d58be0_35 *v34;
    v256_t v39, v40, v41, v42, v43, v44;
    uint8_t local_fd8;
    uint32_t local_fd0;
    uint32_t local_fcc;
    uint8_t local_fc8[16];
    uint8_t local_fb8[16];
    uint8_t local_fa8[96];
    uint8_t local_f38[80];
    uint128_t local_ee8;
    uint128_t local_ed8;
    uint128_t local_ec8;
    uint128_t local_eb8;
    uint128_t local_ea8;
    uint8_t local_e98[24];
    uint8_t local_e78[96];
    uint8_t local_e18[40];
    uint8_t local_df0[1272];
    uint8_t local_8f8[40];
    uint8_t local_8d0[1133];
    uint8_t local_458[400];
    uint8_t local_2c8[572];

    if (a1->f0x28_64 == 0) {
        return 0;
    }
    if (a3 == 2 && *(uint32_u *)&g_14abbef40 - *(uint32_u *)(a1->f0x8_64 + 24) < 0x2710) {
        return 0;
    }
    if (__builtin_expect(!!(a1->f0x54_32 != 0 || (int32_t)a1->f0x78_32 > 0), 0)) {
        return 0;
    }
    if ((uint8_t)sub_140d59290(a1) != 0) {
        return 0;
    }
    *(ptr_u *)&local_e98[16] = local_e78;
    *(uint64_u *)local_e98 = 1;
    VCALL(a1, 5)(a1, local_e98);
    *(ptr_u *)&local_fc8[8] = local_fb8;
    *(uint64_u *)local_fc8 = 4;
    VCALL(a1, 8)(a1, local_e98, local_fc8, a2);
    if (*(uint32_u *)&local_fc8[4] == 0) {
        v1 = 0;
    } else {
        *(uint32_u *)local_fa8 = 0x3fffff;
        *(uint32_u *)&local_fa8[16] = 0;
        *(v256_u *)&local_fa8[32] = v256(0, 0, 0, 0);
        *(v256_u *)&local_fa8[52] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_fa8[88] = 0xffffffff;
        *(uint8_t *)&local_f38[64] = 0;
        if (__builtin_expect(!!((uint8_t)sub_140d59450(((struct s_140057af0_32 *)(a1)), ((struct s_140001830_35 *)(local_e98)), ((struct s_1400095e0_32 *)(local_fc8)), local_fa8) != 0), 0)) {
            v2 = (struct s_140d58be0_33 *)sub_144e929d0(*(uint32_u *)local_fa8);
            if (v2 == NULL) {
                v1 = 0;
            } else if ((v2->f0x84_8 & 8) == 0) {
                v1 = 0;
            } else {
                v3 = *(uint128_t *)&local_fa8[32];
                v4 = (void *)sub_140d58bb0(*(uint32_u *)(a1->f0x8_64 + 8), a3);
                *(ptr_u *)&local_f38[72] = v4;
                v5 = (struct s_140d58be0_34 *)a1->f0x10_64;
                v6 = v5->f0x8_32;
                v7 = v5->f0xc_32;
                if (__builtin_expect(!!(v6 != v7), 0)) {
                    if ((uint8_t)sub_144f56660(v6, v7) != 0) {
                        v8 = (void *)v5->f0x38_64;
                        if (v8 == NULL) goto L_b19;
                        v9 = *(uint8_t *)&local_f38[64];
                        local_ea8 = *(uint128_t *)&local_fa8[32];
                        v10 = ((struct s_140001830_35 *)(*(ptr_u *)v8));
                        local_fd8 = v9;
                        v11 = (uint64_t)local_8f8;
                        v12 = (uint64_t)&local_ea8;
                        ((fn_t)v10->f0x10_64)(v8, v11, v12, v10);
                        v3 = *(uint128_t *)v11;
                        goto L_b19;
                    }
                }
                if (v4 != NULL) {
                    v13 = *(uint8_t *)&local_f38[64];
                    local_eb8 = *(uint128_t *)&local_fa8[32];
                    v14 = ((struct s_140001830_35 *)(*(ptr_u *)v4));
                    local_fd8 = v13;
                    v15 = (uint64_t)local_8f8;
                    v16 = (uint64_t)&local_eb8;
                    ((fn_t)v14->f0x10_64)(v4, v15, v16, v14);
                    v3 = *(uint128_t *)v15;
                }
            L_b19:
                local_fcc = 0;
                local_fd0 = 0;
                sub_1404532f0(v2, &local_fcc, &local_fd0);
                v17 = v_shuffle64x2(v3, v3, 1, 2);
                v18 = v_shuffle32x4(v3, insert128(v17, as_u32(f32_fma(as_f32(local_fd0) + as_f32(local_fcc), 0.5f, as_f32((uint32_t)v17))), 0, 32), 0, 1, 4, 3);
                v19 = v2->f0x2c_32;
                local_ec8 = v18;
                if ((uint8_t)sub_140d5a3b0(((struct s_1400044d0_16 *)(&local_ec8)), v19) == 0) {
                    v1 = 0;
                } else {
                    v20 = *(uint128_t *)&local_fa8[48];
                    v21 = v_shuffle32x4(v20, v20, 1, 2, 4, 7);
                    v22 = v_shuffle32x4(v20, v20, 2, 0, 5, 7);
                    v23 = v_fmuladd32x4(v22, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v21, 0x3f800000));
                    v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
                    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                    v27 = rsqrtps(v26);
                    v28 = v_fcmp_olt32x4(0, v26) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v23);
                    *(uint128_t *)local_f38 = v28;
                    *(uint128_t *)&local_f38[16] = v20;
                    v29 = v_fmuladd32x4(v_fneg32x4(v21), v_shuffle32x4(v28, v28, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v28, v28, 1, 2, 4, 7), v22));
                    v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
                    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                    v33 = rsqrtps(v32);
                    *(uint128_t *)&local_f38[32] = v_fcmp_olt32x4(0, v32) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), v29);
                    *(uint128_t *)&local_f38[48] = v18;
                    v34 = (struct s_140d58be0_35 *)sub_144e4c850(v2->f0x58_32, v2->f0x84_8);
                    if (v34 == NULL) {
                        v35 = 0;
                    } else {
                        v36 = *(ptr_u *)(v34->f0x10_64 + 32);
                        *(uint32_u *)&local_458[368] = 0;
                        *(uint128_u *)&local_458[376] = 0;
                        *(ptr_u *)&local_458[392] = local_2c8;
                        *(uint32_u *)&local_458[384] = 6;
                        *(uint64_u *)&local_2c8[48] = 128;
                        *(uint32_u *)&local_2c8[568] = 0;
                        sub_14010a590(((struct s_14010a590_0 *)(local_e18)));
                        if (*(uint8_t *)(*(uint64_u *)local_e18 + 30) != 3) {
                            memcpy(local_8f8, local_e18, 1312);
                        } else {
                            v37 = *(uint32_u *)&local_e18[36];
                            *(v256_u *)local_8f8 = *(v256_u *)local_e18;
                            *(uint64_u *)&local_8f8[32] = 256;
                            if (v37 != 0) {
                                v38 = (uint64_t)v37 << 2;
                                if (v37 >= 257) {
                                    *(uint32_u *)&local_8f8[32] = v37;
                                }
                                memcpy(local_8d0, local_df0, v38);
                                *(uint32_u *)&local_8f8[36] = v37;
                            }
                            v39 = *(v256_u *)&local_df0[1056];
                            v40 = *(v256_u *)&local_df0[1088];
                            v41 = *(v256_u *)&local_df0[1024];
                            *(v256_u *)&local_8d0[1101] = *(v256_u *)&local_df0[1101];
                            *(v256_u *)&local_8d0[1088] = v40;
                            *(v256_u *)&local_8d0[1056] = v39;
                            v42 = *(v256_u *)&local_df0[1144];
                            v43 = *(v256_u *)&local_df0[1176];
                            *(v256_u *)&local_8d0[1024] = v41;
                            *(v256_u *)local_458 = v42;
                            *(v256_u *)&local_458[32] = v43;
                            v44 = *(v256_u *)&local_df0[1240];
                            *(v256_u *)&local_458[64] = *(v256_u *)&local_df0[1208];
                            *(v256_u *)&local_458[96] = v44;
                        }
                        *(ptr_u *)local_8f8 = local_458;
                        v45 = (void *)sub_144febb80(local_8f8);
                        v46 = *(uint128_t *)(((char *)(v36)) + 48);
                        local_ee8 = *(uint128_t *)(((char *)(v36)) + 32);
                        local_ed8 = v46;
                        sub_14010a690(v45, local_f38, &local_ed8, &local_ee8);
                        v47 = *(uint64_u *)local_8f8 + 31;
                        *(uint8_t *)v47 = (*(uint8_t *)v47 & 0xe7) | 8;
                        *(uint64_u *)&local_8d0[1096] = 64;
                        v48 = sub_1400d0610(((struct s_140095710_0 *)(local_8f8)), 0);
                        *(uint64_u *)&local_2c8[48] = 128;
                        *(uint32_u *)&local_458[388] = 0;
                        v49 = *(uint64_u *)&local_458[392];
                        if (__builtin_expect(!!((uint64_t)local_2c8 != v49 && v49 != 0), 1)) {
                            sub_144d9c130(v49);
                        }
                        *(uint32_u *)&local_458[384] = 6;
                        *(uint64_u *)&local_458[392] = 0;
                        sub_144f67c80(((struct s_140095710_0 *)(local_8f8)));
                        if ((uint8_t)v48 != 0) {
                            v1 = 0;
                            goto L_b9;
                        }
                        v35 = (uint32_t)v48;
                    }
                    v50 = sub_140d5a630(a1, ((struct s_140d5a630_1 *)(local_fa8)));
                    v1 = (v35 & 0xffffffffffffff00) | 1;
                    if ((uint8_t)v50 == 0) {
                        v51 = a1->f0x54_32;
                        if (v51 != a1->f0x50_32) {
                            v52 = v51;
                        } else {
                            v53 = v51 >> 1;
                            ((void (*)(FD_ANYARGS))sub_142e32460)(((char *)((void *)a1)) + 80, (v51 > 1 ? v53 : 1) + v51, (uint8_t)v53);
                            v52 = a1->f0x54_32;
                        }
                        a1->f0x54_32 = v52 + 1;
                        memcpy(((void *)((uint64_t)(uint32_t)v52 * 192 + a1->f0x58_64)), local_fa8, 192);
                        sub_140d5a1a0(a1);
                    }
                }
            }
        } else {
            v1 = 0;
        }
    }
L_b9:
    *(uint32_u *)&local_fc8[4] = 0;
    v54 = *(uint64_u *)&local_fc8[8];
    if (__builtin_expect(!!((uint64_t)local_fb8 != v54 && v54 != 0), 1)) {
        sub_144d9c130(v54);
    }
    *(uint32_u *)&local_e98[4] = 0;
    v55 = *(uint64_u *)&local_e98[16];
    if (__builtin_expect(!!((uint64_t)local_e78 == v55 || v55 == 0), 0)) {
        return v1;
    }
    sub_144d9c130(v55);
    return v1;
}

int8_t sub_140d59290(struct s_140d59290_0 *a1)
{
    uint32_t v1, v2, v4, v5;
    struct s_140d59290_33 *v3;

    v1 = a1->f0x84_32;
    v2 = a1->f0x90_32;
    if (__builtin_expect(!!(v2 != 0x1ffff), 0)) {
        v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe8c8));
        v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)(v2 & 0x1ffff) << 2));
        if ((~v4 & v3->f0x30_32) != 0 || (v4 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v5 = 0;
        } else {
            v5 = v3->f0x0_64 != 0;
        }
    } else {
        v5 = 0;
    }
    return (int32_t)(v5 + v1) >= *(uint8_t *)(a1->f0x10_64 + 52);
}

struct s_140d59300_16 *class_146385e50::vf5(struct s_140d59300_1 *a2)
{
    uint64_t v1, v2, v4;
    struct s_140d59300_16 *v3;
    void *v5;
    uint128_t v6, v7, v8, v9;

    v1 = this->f0x10_64;
    v2 = this->f0x28_64;
    v3 = (struct s_140d59300_16 *)a2->f0x10_64;
    a2->f0x4_32 = 1;
    if (v3 != NULL) {
        *(v256_u *)(((char *)((void *)v3)) + 36) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v3)) + 16) = v256(0, 0, 0, 0);
        v3->f0x48_64 = 0xffffffff;
    }
    v4 = v2 == 0 ? v2 : v1;
    v3->f0x0_32 = *(uint32_u *)&g_14abbef40;
    v5 = (void *)(v4 + 64);
    *(uint128_t *)(((char *)((void *)v3)) + 16) = *(uint128_t *)v5;
    v6 = v_fsub32x4(*(uint128_t *)(v4 + 80), *(uint128_u *)v5);
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    *(uint128_t *)(((char *)((void *)v3)) + 32) = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v9), v_fmul32x4(rsqrtps(v9), v6), 0x3f80000000000000);
    return v3;
}

void class_146385e50::vf8(struct s_140001550_33 *a2, struct s_140003fc0_0 *a3)
{
    uint32_t v1, v2, v3, v6;
    uint64_t v4;
    void *v5;

    a3->f0x4_32 = 0;
    v1 = a2->f0x4_32;
    if (__builtin_expect(!!((int32_t)v1 < 1), 1)) {
        return;
    }
    if (a3->f0x0_32 < v1) {
        sub_142e0d5e0(a3, v1);
    }
    if (this->f0xb0_8 != 0) {
        return;
    }
    v2 = 0;
    for (;;) {
        if (this->f0xb0_8 == 0) {
            v3 = a3->f0x4_32;
            if (v3 == a3->f0x0_32) {
                sub_142e0d5e0(a3, (v3 > 1 ? v3 >> 1 : 1) + v3);
                v4 = a3->f0x4_32;
            } else {
                v4 = v3;
            }
            v5 = (void *)a3->f0x8_64;
            a3->f0x4_32 = v4 + 1;
            if (v5 != NULL) {
                *(uint32_u *)(((char *)(v5)) + ((uint64_t)(uint32_t)v4 << 2)) = v2;
            }
        }
        v6 = v2 + 1;
        if (v1 == v6) break;
        v2 = v6;
    }
    return;
}

int8_t sub_140d59450(struct s_140d594b0_0 *a1, struct s_140d5a250_1 *a2, struct s_140d5a250_2 *a3, void *a4)
{
    uint64_t v1;

    if (__builtin_expect(!!((uint8_t)sub_140d594b0(a1, a4) != 0), 0)) {
        v1 = sub_140d5a250(a1, a2, a3, *(uint32_u *)a4, ((uint64_t)(((char *)(a4)) + 16)));
        if ((uint8_t)v1 != 0) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_140d594b0(struct s_140d594b0_0 *a1, void *a2)
{
    int32_t v1, v9;
    uint64_t v2, v3, v6, v7, v8, v14;
    int64_t v4, v5;
    uint32_t v10, v15, v18;
    struct s_140d594b0_32 *v11;
    struct s_140d594b0_35 *v12;
    struct s_140d594b0_34 *v13, *v17;
    struct s_140d594b0_33 *v16;

    v1 = a1->f0x3c_32;
    if (__builtin_expect(!!(v1 != 0), 1)) {
        v2 = *(uint64_u *)&g_146df5b88;
        v3 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
        v4 = (uint32_t)v3 & 0x7fff;
        v5 = v4 / v1;
        if ((int32_t)v5 != v5) __trap("de");
        v6 = (uint32_t)(v4 % v1);
        v7 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
        *(uint64_u *)&g_146df5b88 = v7;
        if (((uint8_t)v7 & 0x10) == 0) {
            v8 = (uint32_t)v1;
            v9 = 0x7fffffff;
            for (;;) {
                v10 = *(uint32_u *)(a1->f0x40_64 + ((uint64_t)(uint32_t)((int32_t)(v6 + v8) % v1) << 2));
                v11 = (struct s_140d594b0_32 *)sub_144f16110(v10);
                if ((uint8_t)(uint64_t)v11 == 0) goto continue_b7;
                v11 = (struct s_140d594b0_32 *)sub_144e929d0(v10);
                if (v11 == NULL) goto continue_b7;
                if (!(*(float_u *)&g_14ab46204 >= 0.05f)) {
                    if (!(*(float_u *)&g_14ab46208 >= 0.2f)) goto L_b21;
                }
                if ((v11->f0x40c_8 & 0x38) != 0) goto continue_b7;
            L_b21:
                v12 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_14abbe8c8));
                if (v12->f0xc_32 == v12->f0x10_32) goto continue_b7;
                v13 = (struct s_140d594b0_34 *)v11->f0xf8_64;
                if (v13 == NULL) {
                    v11 = NULL;
                } else {
                    v11 = (struct s_140d594b0_32 *)(uint64_t)(uint32_t)(int16_t)v13->f0x8d8_16;
                }
                if ((int32_t)(uint64_t)v11 < v9) {
                    *(uint32_u *)a2 = v10;
                    v9 = (uint32_t)(uint64_t)v11;
                }
            continue_b7:
                if ((uint32_t)v8 == 1) {
                    return v9 != 2147483647;
                }
                v8 = (uint32_t)v8 - 1;
            }
        } else {
            v14 = 0;
            v9 = 0x7fffffff;
        }
        for (;;) {
            v15 = *(uint32_u *)(a1->f0x40_64 + ((uint64_t)(uint32_t)((int32_t)(v6 + v14) % v1) << 2));
            v11 = (struct s_140d594b0_32 *)sub_144f16110(v15);
            if ((uint8_t)(uint64_t)v11 != 0) {
                v11 = (struct s_140d594b0_32 *)sub_144e929d0(v15);
                if (v11 != NULL) {
                    if (!(*(float_u *)&g_14ab46204 >= 0.05f)) {
                        if (!(*(float_u *)&g_14ab46208 >= 0.2f)) goto L_b13;
                    }
                    if ((v11->f0x40c_8 & 0x38) != 0) goto L_b3;
                L_b13:
                    v16 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_14abbe8c8));
                    if (v16->f0xc_32 != v16->f0x10_32) {
                        v17 = (struct s_140d594b0_34 *)v11->f0xf8_64;
                        if (__builtin_expect(!!(v17 == NULL), 0)) {
                            v11 = NULL;
                        } else {
                            v11 = (struct s_140d594b0_32 *)(uint64_t)(uint32_t)(int16_t)v17->f0x8d8_16;
                        }
                        if ((int32_t)(uint64_t)v11 < v9) {
                            *(uint32_u *)a2 = v15;
                            v9 = (uint32_t)(uint64_t)v11;
                        }
                    }
                }
            }
        L_b3:
            v18 = (uint32_t)v14 + 1;
            if ((uint32_t)v1 == v18) {
                return v9 != 2147483647;
            }
            v14 = v18;
        }
    }
    return 0;
}

void sub_140d596b0(struct s_140d596b0_0 *a1, uint32_t a2)
{
    a1->f0xa4_32 = a2;
    a1->f0xa8_16 = 257;
    return;
}

void sub_140d596c0(void *a1, void *a2, uint64_t a3, struct s_140d596c0_3 *a4)
{
    uint64_t v1, v4, v6, v12, v30, v47, v64, v73, v75, v76, v84, v85, v86, v96, v104, v115, v124, v141;
    void *v2, *v9, *v11, *v20, *v34, *v36, *v44, *v53, *v54, *v58, *v77, *v87, *v105, *v110, *v117, *v129,
        *v151, *v153, *v158, *v165, *v166, *v176, *v185, *v189, *v194, *v195, *v197, *v203, *v204, *v209;
    uint64_t v3, v5, v8, v10, v23, v29, v31, v32, v33, v35, v48, v55;
    uint32_t v7, v24, v28, v49, v56, v57, v65, v69, v74, v78, v88, v92, v97, v98, v106, v111, v116, v118,
        v125, v130, v134, v135, v142, v146, v167, v175, v177, v186, v187, v188, v190, v191, v192, v193,
        v196, v205;
    struct s_140d596c0_62 *v13;
    struct s_140d596c0_63 *v14;
    float v15, v16, v22, v26, v39, v40, v46, v51, v61, v62, v67, v71, v81, v82, v90, v94, v101, v102,
        v108, v113, v121, v122, v127, v132, v138, v139, v144, v148, v152, v155, v160, v162, v170, v171,
        v180, v181, v200, v201, v207;
    bool v17, v27, v41, v52, v63, v68, v72, v83, v91, v95, v103, v109, v114, v123, v128, v133, v140, v145,
        v149, v156, v157, v163, v164, v172, v182, v202, v208;
    uint8_t v18, v42;
    uint32_t v19, v43, v173, v174, v183, v184;
    struct s_140d596c0_64 *v21;
    struct s_140d596c0_65 *v25;
    struct s_140d596c0_66 *v37;
    struct s_140d596c0_67 *v38;
    struct s_140d596c0_68 *v45;
    struct s_140d596c0_69 *v50;
    struct s_140d596c0_35 *v59;
    struct s_140d596c0_36 *v60;
    struct s_140d596c0_37 *v66;
    struct s_140d596c0_42 *v70;
    struct s_140d596c0_32 *v79;
    struct s_140d596c0_33 *v80;
    struct s_140d596c0_34 *v89;
    struct s_140d596c0_38 *v93;
    struct s_140d596c0_39 *v99;
    struct s_140d596c0_40 *v100;
    struct s_140d596c0_41 *v107;
    struct s_140d596c0_43 *v112;
    struct s_140d596c0_44 *v119;
    struct s_140d596c0_45 *v120;
    struct s_140d596c0_46 *v126;
    struct s_140d596c0_47 *v131;
    struct s_140d596c0_48 *v136;
    struct s_140d596c0_49 *v137;
    struct s_140d596c0_50 *v143;
    struct s_140d596c0_51 *v147;
    struct s_140d596c0_52 *v150, *v154;
    struct s_140d596c0_53 *v159;
    struct s_140d596c0_54 *v161;
    struct s_140d596c0_55 *v168;
    struct s_140d596c0_56 *v169;
    struct s_140d596c0_57 *v178;
    struct s_140d596c0_58 *v179;
    struct s_140d596c0_59 *v198;
    struct s_140d596c0_60 *v199;
    struct s_140d596c0_61 *v206;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 >= 129), 1)) {
        v2 = a2;
        do {
            v3 = v1 >> 3;
            if (__builtin_expect(!!((int64_t)a3 < 1), 0)) {
                v4 = (v1 >> 2) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = v3 - 1;
                    v7 = *(uint32_u *)(((char *)(a1)) + (v3 << 2) - 4);
                    if (v3 > v5) {
                        v8 = v6;
                    } else {
                        v9 = (void *)a4->f0x28_64;
                        v10 = v6;
                        do {
                            v11 = ((char *)(a1)) + (v10 << 3);
                            v12 = *(uint32_u *)(((char *)(v11)) + 8);
                            v13 = ((struct s_140d596c0_32 *)(*(ptr_u *)(((char *)(v9)) + (v12 << 3))));
                            v14 = ((struct s_140d596c0_32 *)(*(ptr_u *)(((char *)(v9)) + ((uint64_t)*(uint32_u *)(((char *)(v11)) + 4) << 3))));
                            v15 = v13->f0x98_f32;
                            v16 = v14->f0x98_f32;
                            v17 = f32_unordered(v15, v16);
                            if (f32_lessgreater(v15, v16) || v17) {
                                v18 = v16 > v15;
                            } else {
                                v19 = v13->f0xa0_32;
                                v18 = v19 < (int32_t)v14->f0xa0_32;
                            }
                            if (v18 != 0) {
                                v8 = (v10 << 1) + 1;
                            } else {
                                v8 = (v10 << 1) + 2;
                            }
                            *(uint32_u *)(((char *)(a1)) + (v10 << 2)) = *(uint32_u *)(((char *)(a1)) + (v8 << 2));
                            v10 = v8;
                        } while (v10 < v5);
                    }
                    if (((uint8_t)v1 & 4) == 0 && v8 == v5) {
                        *(uint32_u *)(((char *)(a1)) + (v5 << 2)) = *(uint32_u *)(((char *)(a1)) + (v1 & 0xfffffffffffffffc) - 4);
                        v8 = v4;
                    }
                    if (v8 >= v3) {
                        v20 = (void *)a4->f0x28_64;
                        v21 = ((struct s_140d596c0_32 *)(*(ptr_u *)(((char *)(v20)) + ((uint64_t)v7 << 3))));
                        v22 = v21->f0x98_f32;
                        for (;;) {
                            v23 = (v8 - 1) >> 1;
                            v24 = *(uint32_u *)(((char *)(a1)) + (v23 << 2));
                            v25 = ((struct s_140d596c0_32 *)(*(ptr_u *)(((char *)(v20)) + ((uint64_t)v24 << 3))));
                            v26 = v25->f0x98_f32;
                            v27 = f32_unordered(v26, v22);
                            if (!f32_lessgreater(v26, v22) && !v27) {
                                if ((int32_t)v25->f0xa0_32 < (int32_t)v21->f0xa0_32) goto continue_140d5a03d;
                                break;
                            }
                            if (!(v22 > v26)) break;
                        continue_140d5a03d:
                            *(uint32_u *)(((char *)(a1)) + (v8 << 2)) = v24;
                            if (v23 < v3) {
                                v8 = v23;
                                break;
                            }
                            v8 = v23;
                        }
                    }
                    *(uint32_u *)(((char *)(a1)) + (v8 << 2)) = v7;
                    if (v3 > 1) {
                        v3 = v6;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 5) {
                    return;
                }
                for (;;) {
                    a2 = ((char *)(a2)) - 4;
                    *(uint32_u *)a2 = *(uint32_u *)a1;
                    v28 = *(uint32_u *)a2;
                    v29 = (uint64_t)a2 - (uint64_t)a1;
                    v30 = v29 >> 2;
                    v31 = v30 - 1;
                    v32 = v31 >> 1;
                    if (v32 < 1) {
                        v33 = 0;
                    } else {
                        v34 = (void *)a4->f0x28_64;
                        v35 = 0;
                        do {
                            v36 = ((char *)(a1)) + (v35 << 3);
                            v37 = ((struct s_140d596c0_32 *)(*(ptr_u *)(((char *)(v34)) + ((uint64_t)*(uint32_u *)(((char *)(v36)) + 8) << 3))));
                            v38 = ((struct s_140d596c0_32 *)(*(ptr_u *)(((char *)(v34)) + ((uint64_t)*(uint32_u *)(((char *)(v36)) + 4) << 3))));
                            v39 = v37->f0x98_f32;
                            v40 = v38->f0x98_f32;
                            v41 = f32_unordered(v39, v40);
                            if (f32_lessgreater(v39, v40) || v41) {
                                v42 = v40 > v39;
                            } else {
                                v43 = v37->f0xa0_32;
                                v42 = v43 < (int32_t)v38->f0xa0_32;
                            }
                            if (v42 != 0) {
                                v33 = (v35 << 1) + 1;
                            } else {
                                v33 = (v35 << 1) + 2;
                            }
                            *(uint32_u *)(((char *)(a1)) + (v35 << 2)) = *(uint32_u *)(((char *)(a1)) + (v33 << 2));
                            v35 = v33;
                        } while (v35 < v32);
                    }
                    if (((uint8_t)v29 & 4) == 0 && v33 == v32) {
                        *(uint32_u *)(((char *)(a1)) + (v32 << 2)) = *(uint32_u *)(((char *)(a1)) + (v30 << 2) - 4);
                        v33 = v31;
                    }
                    if (v33 < 1) goto continue_b202;
                    v44 = (void *)a4->f0x28_64;
                    v45 = ((struct s_140d596c0_32 *)(*(ptr_u *)(((char *)(v44)) + ((uint64_t)v28 << 3))));
                    v46 = v45->f0x98_f32;
                    for (;;) {
                        v47 = v33 - 1;
                        v48 = v47 >> 1;
                        v49 = *(uint32_u *)(((char *)(a1)) + (v48 << 2));
                        v50 = ((struct s_140d596c0_32 *)(*(ptr_u *)(((char *)(v44)) + ((uint64_t)v49 << 3))));
                        v51 = v50->f0x98_f32;
                        v52 = f32_unordered(v51, v46);
                        if (f32_lessgreater(v51, v46) || v52) {
                            if (!(v46 > v51)) break;
                        } else if ((int32_t)v50->f0xa0_32 >= (int32_t)v45->f0xa0_32) break;
                        *(uint32_u *)(((char *)(a1)) + (v33 << 2)) = v49;
                        if (v47 <= 1) {
                            v33 = 0;
                            break;
                        }
                        v33 = v48;
                    }
                continue_b202:
                    *(uint32_u *)(((char *)(a1)) + (v33 << 2)) = v28;
                    if (v29 <= 4) {
                        return;
                    }
                }
            }
            v53 = ((char *)(a1)) + (v3 << 2);
            v54 = ((char *)(a2)) - 4;
            v55 = (int64_t)((uint64_t)v54 - (uint64_t)a1) >> 2;
            if (v55 < 41) {
                v56 = *(uint32_u *)a1;
                v57 = *(uint32_u *)v53;
                v58 = (void *)a4->f0x28_64;
                v59 = ((struct s_140d596c0_32 *)(*(ptr_u *)(((char *)(v58)) + ((uint64_t)v57 << 3))));
                v60 = ((struct s_140d596c0_32 *)(*(ptr_u *)(((char *)(v58)) + ((uint64_t)v56 << 3))));
                v61 = v59->f0x98_f32;
                v62 = v60->f0x98_f32;
                v63 = f32_unordered(v61, v62);
                if (f32_lessgreater(v61, v62) || v63) {
                    if (!(v62 > v61)) {
                        v64 = v57;
                        goto L_b15;
                    }
                } else if ((int32_t)v59->f0xa0_32 >= (int32_t)v60->f0xa0_32) {
                    v64 = v57;
                    goto L_b15;
                }
                *(uint32_u *)a1 = v57;
                *(uint32_u *)v53 = v56;
                v64 = *(uint32_u *)v53;
                v59 = ((struct s_140d596c0_32 *)(*(ptr_u *)(((char *)(v58)) + (v64 << 3))));
                v61 = v59->f0x98_f32;
            L_b15:
                v65 = *(uint32_u *)v54;
                v66 = ((struct s_140d596c0_32 *)(*(ptr_u *)(((char *)(v58)) + ((uint64_t)v65 << 3))));
                v67 = v66->f0x98_f32;
                v68 = f32_unordered(v67, v61);
                if (f32_lessgreater(v67, v61) || v68) {
                    if (!(v61 > v67)) goto L_b83;
                } else if ((int32_t)v66->f0xa0_32 >= (int32_t)v59->f0xa0_32) goto L_b83;
                *(uint32_u *)v54 = v64;
                *(uint32_u *)v53 = v65;
                v69 = *(uint32_u *)a1;
                v70 = ((struct s_140d596c0_32 *)(*(ptr_u *)(((char *)(v58)) + ((uint64_t)v69 << 3))));
                v71 = v70->f0x98_f32;
                v72 = f32_unordered(v67, v71);
                if (f32_lessgreater(v67, v71) || v72) {
                    if (!(v71 > v67)) goto L_b83;
                } else if ((int32_t)v66->f0xa0_32 >= (int32_t)v70->f0xa0_32) goto L_b83;
                *(uint32_u *)v53 = v69;
                *(uint32_u *)a1 = v65;
            } else {
                v73 = v55 + 1;
                v74 = *(uint32_u *)a1;
                v75 = v73 >> 3;
                v76 = v75 << 2;
                v77 = ((char *)(a1)) + v76;
                v78 = *(uint32_u *)v77;
                v58 = (void *)a4->f0x28_64;
                v79 = ((struct s_140d596c0_32 *)(*(ptr_u *)(((char *)(v58)) + ((uint64_t)v78 << 3))));
                v80 = ((struct s_140d596c0_32 *)(*(ptr_u *)(((char *)(v58)) + ((uint64_t)v74 << 3))));
                v81 = v79->f0x98_f32;
                v82 = v80->f0x98_f32;
                v83 = f32_unordered(v81, v82);
                if (f32_lessgreater(v81, v82) || v83) {
                    if (!(v82 > v81)) {
                        v84 = v78;
                        goto L_b8;
                    }
                } else if ((int32_t)v79->f0xa0_32 >= (int32_t)v80->f0xa0_32) {
                    v84 = v78;
                    goto L_b8;
                }
                *(uint32_u *)v77 = v74;
                *(uint32_u *)a1 = v78;
                v84 = *(uint32_u *)v77;
                v79 = ((struct s_140d596c0_32 *)(*(ptr_u *)(((char *)(v58)) + (v84 << 3))));
                v81 = v79->f0x98_f32;
            L_b8:
                v85 = v75 << 1;
                v86 = v73 & 0xfffffffffffffff8;
                v87 = ((char *)(a1)) + v86;
                v88 = *(uint32_u *)v87;
                v89 = ((struct s_140d596c0_32 *)(*(ptr_u *)(((char *)(v58)) + ((uint64_t)v88 << 3))));
                v90 = v89->f0x98_f32;
                v91 = f32_unordered(v90, v81);
                if (f32_lessgreater(v90, v81) || v91) {
                    if (!(v81 > v90)) goto L_140d598c6;
                } else if ((int32_t)v89->f0xa0_32 >= (int32_t)v79->f0xa0_32) goto L_140d598c6;
                *(uint32_u *)v87 = v84;
                *(uint32_u *)v77 = v88;
                v92 = *(uint32_u *)a1;
                v93 = ((struct s_140d596c0_32 *)(*(ptr_u *)(((char *)(v58)) + ((uint64_t)v92 << 3))));
                v94 = v93->f0x98_f32;
                v95 = f32_unordered(v90, v94);
                if (f32_lessgreater(v90, v94) || v95) {
                    if (!(v94 > v90)) goto L_140d598c6;
                } else if ((int32_t)v89->f0xa0_32 >= (int32_t)v93->f0xa0_32) goto L_140d598c6;
                *(uint32_u *)v77 = v92;
                *(uint32_u *)a1 = v88;
            L_140d598c6:
                v96 = -v75;
                v97 = *(uint32_u *)(((char *)(v53)) - v76);
                v98 = *(uint32_u *)v53;
                v99 = ((struct s_140d596c0_32 *)(*(ptr_u *)(((char *)(v58)) + ((uint64_t)v98 << 3))));
                v100 = ((struct s_140d596c0_32 *)(*(ptr_u *)(((char *)(v58)) + ((uint64_t)v97 << 3))));
                v101 = v99->f0x98_f32;
                v102 = v100->f0x98_f32;
                v103 = f32_unordered(v101, v102);
                if (f32_lessgreater(v101, v102) || v103) {
                    if (!(v102 > v101)) {
                        v104 = v98;
                        goto L_b30;
                    }
                } else if ((int32_t)v99->f0xa0_32 >= (int32_t)v100->f0xa0_32) {
                    v104 = v98;
                    goto L_b30;
                }
                *(uint32_u *)v53 = v97;
                *(uint32_u *)(((char *)(v53)) + (v96 << 2)) = v98;
                v104 = *(uint32_u *)v53;
                v99 = ((struct s_140d596c0_32 *)(*(ptr_u *)(((char *)(v58)) + (v104 << 3))));
                v101 = v99->f0x98_f32;
            L_b30:
                v105 = ((char *)(v53)) + v76;
                v106 = *(uint32_u *)v105;
                v107 = ((struct s_140d596c0_32 *)(*(ptr_u *)(((char *)(v58)) + ((uint64_t)v106 << 3))));
                v108 = v107->f0x98_f32;
                v109 = f32_unordered(v108, v101);
                if (f32_lessgreater(v108, v101) || v109) {
                    if (!(v101 > v108)) goto L_140d59a05;
                } else if ((int32_t)v107->f0xa0_32 >= (int32_t)v99->f0xa0_32) goto L_140d59a05;
                *(uint32_u *)v105 = v104;
                *(uint32_u *)v53 = v106;
                v110 = ((char *)(v53)) + (v96 << 2);
                v111 = *(uint32_u *)v110;
                v112 = ((struct s_140d596c0_32 *)(*(ptr_u *)(((char *)(v58)) + ((uint64_t)v111 << 3))));
                v113 = v112->f0x98_f32;
                v114 = f32_unordered(v108, v113);
                if (f32_lessgreater(v108, v113) || v114) {
                    if (!(v113 > v108)) goto L_140d59a05;
                } else if ((int32_t)v107->f0xa0_32 >= (int32_t)v112->f0xa0_32) goto L_140d59a05;
                *(uint32_u *)v53 = v111;
                *(uint32_u *)v110 = v106;
            L_140d59a05:
                v115 = -v85;
                v116 = *(uint32_u *)(((char *)(v54)) - v86);
                v117 = ((char *)(v54)) + (v96 << 2);
                v118 = *(uint32_u *)v117;
                v119 = ((struct s_140d596c0_32 *)(*(ptr_u *)(((char *)(v58)) + ((uint64_t)v118 << 3))));
                v120 = ((struct s_140d596c0_32 *)(*(ptr_u *)(((char *)(v58)) + ((uint64_t)v116 << 3))));
                v121 = v119->f0x98_f32;
                v122 = v120->f0x98_f32;
                v123 = f32_unordered(v121, v122);
                if (f32_lessgreater(v121, v122) || v123) {
                    if (!(v122 > v121)) {
                        v124 = v118;
                        goto L_b51;
                    }
                } else if ((int32_t)v119->f0xa0_32 >= (int32_t)v120->f0xa0_32) {
                    v124 = v118;
                    goto L_b51;
                }
                *(uint32_u *)v117 = v116;
                *(uint32_u *)(((char *)(v54)) + (v115 << 2)) = v118;
                v124 = *(uint32_u *)v117;
                v119 = ((struct s_140d596c0_32 *)(*(ptr_u *)(((char *)(v58)) + (v124 << 3))));
                v121 = v119->f0x98_f32;
            L_b51:
                v125 = *(uint32_u *)v54;
                v126 = ((struct s_140d596c0_32 *)(*(ptr_u *)(((char *)(v58)) + ((uint64_t)v125 << 3))));
                v127 = v126->f0x98_f32;
                v128 = f32_unordered(v127, v121);
                if (f32_lessgreater(v127, v121) || v128) {
                    if (!(v121 > v127)) goto L_140d59ad4;
                } else if ((int32_t)v126->f0xa0_32 >= (int32_t)v119->f0xa0_32) goto L_140d59ad4;
                *(uint32_u *)v54 = v124;
                *(uint32_u *)v117 = v125;
                v129 = ((char *)(v54)) + (v115 << 2);
                v130 = *(uint32_u *)v129;
                v131 = ((struct s_140d596c0_32 *)(*(ptr_u *)(((char *)(v58)) + ((uint64_t)v130 << 3))));
                v132 = v131->f0x98_f32;
                v133 = f32_unordered(v127, v132);
                if (f32_lessgreater(v127, v132) || v133) {
                    if (!(v132 > v127)) goto L_140d59ad4;
                } else if ((int32_t)v126->f0xa0_32 >= (int32_t)v131->f0xa0_32) goto L_140d59ad4;
                *(uint32_u *)v117 = v130;
                *(uint32_u *)v129 = v125;
            L_140d59ad4:
                v134 = *(uint32_u *)v77;
                v135 = *(uint32_u *)v53;
                v136 = ((struct s_140d596c0_32 *)(*(ptr_u *)(((char *)(v58)) + ((uint64_t)v135 << 3))));
                v137 = ((struct s_140d596c0_32 *)(*(ptr_u *)(((char *)(v58)) + ((uint64_t)v134 << 3))));
                v138 = v136->f0x98_f32;
                v139 = v137->f0x98_f32;
                v140 = f32_unordered(v138, v139);
                if (f32_lessgreater(v138, v139) || v140) {
                    if (!(v139 > v138)) {
                        v141 = v135;
                        goto L_b65;
                    }
                } else if ((int32_t)v136->f0xa0_32 >= (int32_t)v137->f0xa0_32) {
                    v141 = v135;
                    goto L_b65;
                }
                *(uint32_u *)v53 = v134;
                *(uint32_u *)v77 = v135;
                v141 = *(uint32_u *)v53;
                v136 = ((struct s_140d596c0_32 *)(*(ptr_u *)(((char *)(v58)) + (v141 << 3))));
                v138 = v136->f0x98_f32;
            L_b65:
                v142 = *(uint32_u *)v117;
                v143 = ((struct s_140d596c0_32 *)(*(ptr_u *)(((char *)(v58)) + ((uint64_t)v142 << 3))));
                v144 = v143->f0x98_f32;
                v145 = f32_unordered(v144, v138);
                if (f32_lessgreater(v144, v138) || v145) {
                    if (!(v138 > v144)) goto L_b83;
                } else if ((int32_t)v143->f0xa0_32 >= (int32_t)v136->f0xa0_32) goto L_b83;
                *(uint32_u *)v117 = v141;
                *(uint32_u *)v53 = v142;
                v146 = *(uint32_u *)v77;
                v147 = ((struct s_140d596c0_32 *)(*(ptr_u *)(((char *)(v58)) + ((uint64_t)v146 << 3))));
                v148 = v147->f0x98_f32;
                v149 = f32_unordered(v144, v148);
                if (f32_lessgreater(v144, v148) || v149) {
                    if (!(v148 > v144)) goto L_b83;
                } else if ((int32_t)v143->f0xa0_32 >= (int32_t)v147->f0xa0_32) goto L_b83;
                *(uint32_u *)v53 = v146;
                *(uint32_u *)v77 = v142;
            }
        L_b83:
            v150 = ((struct s_140d596c0_32 *)(*(ptr_u *)(((char *)(v58)) + ((uint64_t)*(uint32_u *)v53 << 3))));
            v151 = v53;
            v152 = v150->f0x98_f32;
            for (;;) {
                v153 = ((char *)(v151)) - 4;
                v154 = ((struct s_140d596c0_32 *)(*(ptr_u *)(((char *)(v58)) + ((uint64_t)*(uint32_u *)v153 << 3))));
                v155 = v154->f0x98_f32;
                v156 = !f32_lessgreater(v155, v152);
                v157 = f32_unordered(v155, v152);
                if (!f32_lessgreater(v155, v152) && !v157) {
                    v156 = v150->f0xa0_32 == v154->f0xa0_32;
                }
                if (!v156) break;
                if ((uint64_t)v153 <= (uint64_t)a1) {
                    v151 = v153;
                    break;
                }
                v151 = v153;
                v152 = v155;
                v150 = v154;
            }
            v158 = ((char *)(v53)) + 4;
            if ((uint64_t)v158 < (uint64_t)a2) {
                v159 = ((struct s_140d596c0_32 *)(*(ptr_u *)(((char *)(v58)) + ((uint64_t)*(uint32_u *)v151 << 3))));
                v160 = v159->f0x98_f32;
                do {
                    v161 = ((struct s_140d596c0_32 *)(*(ptr_u *)(((char *)(v58)) + ((uint64_t)*(uint32_u *)v158 << 3))));
                    v162 = v161->f0x98_f32;
                    v163 = !f32_lessgreater(v162, v160);
                    v164 = f32_unordered(v162, v160);
                    if (!f32_lessgreater(v162, v160) && !v164) {
                        v163 = v159->f0xa0_32 == v161->f0xa0_32;
                    }
                    if (!v163) break;
                    v158 = ((char *)(v158)) + 4;
                } while ((uint64_t)v158 < (uint64_t)a2);
            }
            v165 = v158;
            v166 = v151;
            for (;;) {
                if ((uint64_t)v158 < (uint64_t)a2) {
                    v167 = *(uint32_u *)v158;
                    v168 = ((struct s_140d596c0_32 *)(*(ptr_u *)(((char *)(v58)) + ((uint64_t)*(uint32_u *)v151 << 3))));
                    v169 = ((struct s_140d596c0_32 *)(*(ptr_u *)(((char *)(v58)) + ((uint64_t)v167 << 3))));
                    v170 = v168->f0x98_f32;
                    v171 = v169->f0x98_f32;
                    v172 = f32_unordered(v170, v171);
                    if (__builtin_expect(!!(f32_lessgreater(v170, v171) || v172), 0)) {
                        if (v171 > v170) {
                            v158 = ((char *)(v158)) + 4;
                            continue;
                        }
                        if (v170 > v171) goto L_b108;
                    } else {
                        v173 = v168->f0xa0_32;
                        v174 = v169->f0xa0_32;
                        if (__builtin_expect(!!(v173 < v174), 0)) {
                            v158 = ((char *)(v158)) + 4;
                            continue;
                        }
                        if (v173 > v174) goto L_b108;
                    }
                    if (__builtin_expect(!!(v158 == v165), 1)) {
                        v165 = ((char *)(v165)) + 4;
                        v158 = ((char *)(v158)) + 4;
                        continue;
                    }
                    v175 = *(uint32_u *)v165;
                    *(uint32_u *)v165 = v167;
                    *(uint32_u *)v158 = v175;
                    v165 = ((char *)(v165)) + 4;
                    v158 = ((char *)(v158)) + 4;
                    continue;
                }
            L_b108:
                if ((uint64_t)v166 <= (uint64_t)a1) {
                    v176 = v166;
                } else {
                    do {
                        v176 = ((char *)(v166)) - 4;
                        v177 = *(uint32_u *)v176;
                        v178 = ((struct s_140d596c0_32 *)(*(ptr_u *)(((char *)(v58)) + ((uint64_t)*(uint32_u *)v151 << 3))));
                        v179 = ((struct s_140d596c0_32 *)(*(ptr_u *)(((char *)(v58)) + ((uint64_t)v177 << 3))));
                        v181 = v179->f0x98_f32;
                        v180 = v178->f0x98_f32;
                        v182 = f32_unordered(v181, v180);
                        if (f32_lessgreater(v181, v180) || v182) {
                            if (!(v180 > v181)) {
                                if (!(v181 > v180)) goto L_140d59d3d;
                                v176 = v166;
                                goto L_b122;
                            }
                        } else {
                            v183 = v179->f0xa0_32;
                            v184 = v178->f0xa0_32;
                            if (v183 >= v184) {
                                if (v183 <= v184) goto L_140d59d3d;
                                v176 = v166;
                                goto L_b122;
                            }
                        }
                        goto continue_b118;
                    L_140d59d3d:
                        v185 = ((char *)(v151)) - 4;
                        if (v166 == v151) {
                            v151 = v185;
                        } else {
                            v186 = *(uint32_u *)v185;
                            *(uint32_u *)v185 = v177;
                            *(uint32_u *)v176 = v186;
                            v151 = v185;
                        }
                    continue_b118:
                        v166 = v176;
                    } while ((uint64_t)v166 > (uint64_t)a1);
                }
            L_b122:
                if (v158 == a2 && v176 == a1) break;
                if (!(v176 == a1)) {
                    v166 = ((char *)(v176)) - 4;
                    if (v158 == a2) {
                        v189 = ((char *)(v151)) - 4;
                        v190 = *(uint32_u *)v189;
                        if (v176 == v151) {
                            v191 = v190;
                        } else {
                            v192 = *(uint32_u *)v166;
                            *(uint32_u *)v166 = v190;
                            *(uint32_u *)v189 = v192;
                            v191 = v192;
                        }
                        v165 = ((char *)(v165)) - 4;
                        *(uint32_u *)v189 = *(uint32_u *)v165;
                        *(uint32_u *)v165 = v191;
                        v151 = v189;
                    } else {
                        v193 = *(uint32_u *)v158;
                        *(uint32_u *)v158 = *(uint32_u *)v166;
                        *(uint32_u *)v166 = v193;
                        v158 = ((char *)(v158)) + 4;
                    }
                } else {
                    v187 = *(uint32_u *)v151;
                    if (v165 == v158) {
                        v188 = v187;
                    } else {
                        *(uint32_u *)v151 = *(uint32_u *)v165;
                        *(uint32_u *)v165 = v187;
                        v188 = *(uint32_u *)v151;
                    }
                    *(uint32_u *)v151 = *(uint32_u *)v158;
                    *(uint32_u *)v158 = v188;
                    v158 = ((char *)(v158)) + 4;
                    v151 = ((char *)(v151)) + 4;
                    v165 = ((char *)(v165)) + 4;
                    v166 = v176;
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (!((int64_t)((uint64_t)v151 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v165))) {
                sub_140d596c0(a1, v151, a3, a4);
                v2 = a2;
                a1 = v165;
            } else {
                sub_140d596c0(v165, a2, a3, a4);
                v2 = v151;
                a2 = v151;
                v165 = a1;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 128);
        a1 = v165;
    }
    if (a1 == a2) {
        return;
    }
    v194 = ((char *)(a1)) + 4;
    if (v194 == a2) {
        return;
    }
    v195 = a1;
    do {
        v196 = *(uint32_u *)(((char *)(v195)) + 4);
        v197 = (void *)a4->f0x28_64;
        v198 = ((struct s_140d596c0_32 *)(*(ptr_u *)(((char *)(v197)) + ((uint64_t)v196 << 3))));
        v199 = ((struct s_140d596c0_32 *)(*(ptr_u *)(((char *)(v197)) + ((uint64_t)*(uint32_u *)a1 << 3))));
        v200 = v198->f0x98_f32;
        v201 = v199->f0x98_f32;
        v202 = f32_unordered(v200, v201);
        if (__builtin_expect(!!(f32_lessgreater(v200, v201) || v202), 0)) {
            if (v201 > v200) {
                sub_14503ae80(a1, v194, ((char *)(v195)) + 8);
                v203 = a1;
                goto continue_b144;
            }
            v203 = v194;
        } else {
            if ((int32_t)v198->f0xa0_32 < (int32_t)v199->f0xa0_32) {
                sub_14503ae80(a1, v194, ((char *)(v195)) + 8);
                v203 = a1;
                goto continue_b144;
            }
            v203 = v194;
        }
        for (;;) {
            v204 = ((char *)(v203)) - 4;
            v205 = *(uint32_u *)v204;
            v206 = ((struct s_140d596c0_32 *)(*(ptr_u *)(((char *)(v197)) + ((uint64_t)v205 << 3))));
            v207 = v206->f0x98_f32;
            v208 = f32_unordered(v200, v207);
            if (f32_lessgreater(v200, v207) || v208) {
                if (!(v207 > v200)) break;
            } else if ((int32_t)v198->f0xa0_32 >= (int32_t)v206->f0xa0_32) break;
            *(uint32_u *)v203 = v205;
            v203 = v204;
        }
    continue_b144:
        v209 = ((char *)(v194)) + 4;
        *(uint32_u *)v203 = v196;
        v195 = v194;
        v194 = v209;
    } while (v194 != a2);
    return;
}

float sub_140d5a1a0(struct s_140d5a1a0_0 *a1)
{
    struct s_140d5a1a0_32 *v1;
    uint8_t v2;
    int32_t v3, v4, v5, v6, v8, v9;
    struct s_140d5a1a0_33 *v7;

    if (a1->f0x28_64 != 0) {
        v1 = (struct s_140d5a1a0_32 *)a1->f0x10_64;
        if (v1 != NULL) {
            v2 = v1->f0x34_8;
            if (v2 != 0) {
                v3 = a1->f0x90_32;
                v4 = a1->f0x78_32 + a1->f0x84_32 + a1->f0x54_32;
                a1->f0x94_32 = v4;
                if (__builtin_expect(!!(v3 == 0x1ffff), 1)) {
                    v5 = v4;
                    v6 = as_u32((float)(int64_t)(uint64_t)v5 / (float)(int32_t)(uint32_t)v2);
                    a1->f0x98_32 = v6;
                    return as_f32(v6);
                }
                v7 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe8c8));
                v8 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)(v3 & 0x1ffff) << 2));
                if ((~v8 & v7->f0x30_32) != 0 || (v8 & 0x7fe0000) != (v3 & 0xfffe0000) || v7->f0x0_64 == 0) {
                    v5 = v4;
                } else {
                    v9 = v4 + 1;
                    a1->f0x94_32 = v9;
                    v5 = v9;
                }
                v6 = as_u32((float)(int64_t)(uint64_t)v5 / (float)(int32_t)(uint32_t)v2);
                a1->f0x98_32 = v6;
                return as_f32(v6);
            }
        }
    }
    a1->f0x94_32 = 0;
    v6 = 0x3f800000;
    a1->f0x98_32 = v6;
    return as_f32(v6);
}

int8_t sub_140d5a250(void *a1, struct s_140d5a250_1 *a2, struct s_140d5a250_2 *a3, uint32_t a4, uint64_t a5)
{
    uint64_t v1, v2, v4, v6, v10, v13, v15;
    uint8_t v3;
    int32_t v5, v11;
    int64_t v7, v8;
    uint32_t v9, v12, v14, v16;

    v1 = a5;
    v2 = ((uint64_t)(sub_144e929d0(a4)));
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = *(uint64_u *)&g_146df5b88;
        v5 = a3->f0x4_32;
        v6 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
        v7 = (uint32_t)v6 & 0x7fff;
        v8 = v7 / v5;
        if ((int32_t)v8 != v8) __trap("de");
        v9 = v7 % v5;
        v10 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
        *(uint64_u *)&g_146df5b88 = v10;
        if (__builtin_expect(!!(((uint8_t)v10 & 0x10) == 0), 0)) {
            v11 = v9 + v5;
            v12 = 0;
            do {
                v13 = (uint64_t)*(uint32_u *)(a3->f0x8_64 + ((uint64_t)(uint32_t)(v11 % v5) << 2)) * 96 + a2->f0x10_64;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 6))(a1, v13, v2)   != 0) {
                    VCALL(a1, 7)(a1, v1, v13, v2);
                    return 1;
                }
                v14 = v12 + 1;
                v11 = v11 - 1;
                v12 = v14;
            } while (v12 < a3->f0x4_32);
            v3 = 0;
        } else {
            v15 = 0;
            do {
                v13 = (uint64_t)*(uint32_u *)(a3->f0x8_64 + ((uint64_t)(uint32_t)((int32_t)(v9 + v15) % v5) << 2)) * 96 + a2->f0x10_64;
                if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a1, 6))(a1, v13, v2)   != 0), 0)) {
                    VCALL(a1, 7)(a1, v1, v13, v2);
                    return 1;
                }
                v16 = (uint32_t)v15 + 1;
                v15 = v16;
            } while (v16 < a3->f0x4_32);
            v3 = 0;
        }
    }
    return v3;
}

uint128_t class_146384d90__vf7(uint64_t a1, void *a2, void *a3)
{
    v256_t v1, v2;

    v1 = *(v256_u *)a3;
    v2 = *(v256_u *)(((char *)(a3)) + 32);
    *(v256_u *)(((char *)(a2)) + 64) = *(v256_u *)(((char *)(a3)) + 64);
    *(v256_u *)(((char *)(a2)) + 32) = v2;
    *(v256_u *)a2 = v1;
    return trunc128_256(v1);
}

int8_t sub_140d5a3b0(struct s_140d5a3b0_0 *a1, uint128_t a2)
{
    uint64_t v1, v7;
    uint128_t v2, v3, v4, v6, v8, v9;
    float v5;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if (__builtin_expect(!!((uint8_t)sub_1451ed070() == 0), 1)) {
        if (*(uint8_t *)&g_14926abee != 1) {
            if ((uint8_t)sub_140be1200() != 0) {
                local_38 = *(uint128_t *)a1;
                v1 = sub_14208db30(((struct s_1402150f0_33 *)(&local_38)), 2.0f);
                if ((uint8_t)v1 == 0) {
                    return 1;
                }
                return 0;
            }
            v1 = ((uint64_t)(sub_1450ea1c0()));
            if (v1 == 0) {
                return 1;
            }
            if (!(as_f32((uint32_t)sub_143107480()) >= 1.5f)) {
                v2 = *(uint128_t *)(v1 + 432);
                v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v4 = v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v2);
                v5 = a1->f0x8_f32 - as_f32((uint32_t)v_shuffle64x2(v4, v4, 1, 2));
                if (!(180.0f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v5) ^ u128(0x8000000080000000, 0x8000000080000000))), v5))) {
                    return 1;
                }
            }
            local_48 = v_shuffle32x4(*(uint128_t *)a1, a2, 0, 1, 2, 4);
            v1 = sub_1453e1030(&local_48);
            if ((uint8_t)v1 == 0) {
                return 1;
            }
            return 0;
        }
        v6 = (uint128_t)as_u32(*(float_u *)&g_146ab4cd8 * 200.0f);
        local_58 = *(uint128_t *)a1;
        v7 = (uint64_t)&local_58;
        v8 = 0x40000000;
        v9 = 0;
    } else {
        ((void (*)(FD_ANYARGS))sub_14265bfd0)(  &v6);
        local_68 = *(uint128_t *)a1;
        v7 = (uint64_t)&local_68;
        v8 = 0x40800000;
        v9 = 0;
    }
    v1 = sub_140b72550(((void *)(v7)), v8, v6, v9);
    if ((uint8_t)v1 == 0) {
        return 1;
    }
    return 0;
}

int8_t sub_140d5a500(struct s_140d5a500_0 *a1, void *a2, void *a3, void *a4, uint8_t a5)
{
    uint8_t v1, v2;
    uint64_t v3, v4, v5, v7;
    uint32_t v6, v8, v11, v12;
    void *v9;
    int32_t v10;

    v1 = a5;
    *(uint32_u *)a3 = 4;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if (a4 == NULL) {
            v2 = 1;
        } else {
            v3 = VCALL(a4, 5)(a4);
            v2 = (uint32_t)v3 == 2;
        }
    } else {
        v2 = 0;
    }
    v4 = *(uint64_u *)&g_146df5b88;
    v5 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
    *(uint64_u *)&g_146df5b88 = v5;
    if (a2 == NULL) {
        return a2 != NULL;
    }
    v6 = *(uint32_u *)&g_14a1e8a10;
    v7 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
    a1->f0x34_32 = v6;
    *(uint64_u *)&g_146df5b88 = v7;
    if ((v2 & (f32_to_i32_trunc((float)(int32_t)((uint32_t)v5 & 0x7fff) * 6.1035156e-5f) == 0)) != 0) {
        v8 = 1;
        *(uint32_u *)a3 = v8;
        return a2 != NULL;
    }
    v9 = ((char *)(a2)) + (uint64_t)v6 * 5;
    v10 = *(uint8_t *)(((char *)(v9)) + 34);
    v11 = f32_to_i32_trunc((float)(int32_t)((uint32_t)v7 & 0x7fff) * 0.0030517578f);
    if ((int32_t)v11 <= v10) {
        v8 = 1;
        *(uint32_u *)a3 = v8;
        return a2 != NULL;
    }
    v12 = *(uint8_t *)(((char *)(v9)) + 35) + (uint32_t)v10;
    if (__builtin_expect(!!(v12 > v11), 0)) {
        v8 = 0;
    } else {
        if (v12 + *(uint8_t *)(((char *)(v9)) + 33) <= v11) {
            return a2 != NULL;
        }
        v8 = 2;
    }
    *(uint32_u *)a3 = v8;
    return a2 != NULL;
}

int32_t sub_140d5a630(struct s_140d5a630_0 *a1, struct s_140d5a630_1 *a2)
{
    uint64_t v1, v8, v16, v19, v20, v29, v32, v33, v34, v42, v44, v45, v50, v52, v53, v54, v57, v58;
    struct s_140d5a630_32 *v2;
    uint32_t v3, v4, v5, v22, v23, v24, v25, v26, v30, v31, v39, v43, v49, v56;
    void *v6, *v7, *v12, *v14, *v40, *v46;
    bool v9;
    uint8_t v10, v11, v18, v27;
    v256_t v13, v15, v21, v36, v37, v38;
    float v17;
    int32_t v28;
    struct s_140d5a630_33 *v35;
    uint128_t v41;
    struct s_140d5a630_34 *v47, *v48;
    struct s_140d5a630_37 *v51;
    uint16_t v55;
    uint8_t local_891;
    uint64_t local_890;
    uint8_t local_888[88];
    uint8_t local_830[24];
    uint8_t local_818[32];
    uint8_t local_7f8[32];
    uint8_t local_7d8[32];
    uint8_t local_7b8[36];
    uint8_t local_788[628];
    uint8_t local_508[1202];

    v1 = sub_144f16110(a2->f0x0_32);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = (struct s_140d5a630_32 *)a1->f0x10_64;
    if (__builtin_expect(!!(v2->f0x1c_32 != 1), 0)) {
        v3 = 0xffffffff;
    } else {
        v3 = (uint32_t)sub_1452afef0(((void *)(*(uint64_u *)&g_14a9ec8e0)), 2, v2->f0x28_32);
    }
    v4 = v2->f0x8_32;
    v5 = v2->f0xc_32;
    local_891 = v1;
    if (__builtin_expect(!!(v4 != v5), 0)) {
        if ((uint8_t)sub_144f56660(v4, v5) == 0) {
            v6 = ((char *)((void *)a2)) + 184;
        } else {
            v6 = ((char *)((void *)v2)) + 56;
        }
    } else {
        v6 = ((char *)((void *)a2)) + 184;
    }
    v7 = *(ptr_u *)v6;
    v8 = ((uint64_t)(sub_144e929d0(a2->f0x0_32)));
    v9 = v7 == NULL;
    if (v9) {
        v10 = 0;
        v11 = 0;
    } else {
        v10 = ((uint32_t (*)(FD_ANYARGS))VCALL(v7, 5))(v7)   == 2;
        if (__builtin_expect(!!(((uint32_t (*)(FD_ANYARGS))VCALL(v7, 5))(v7)   != 2), 0)) {
            v11 = 0;
        } else {
            v11 = ((uint8_t (*)(FD_ANYARGS))VCALL(v7, 3))(v7);
        }
    }
    sub_145285ab0(((struct s_145285ab0_0 *)(local_788)));
    *(uint16_u *)&local_508[1200] = 16;
    *(uint8_t *)&local_508[1045] = a2->f0xb0_8;
    *(uint32_u *)&local_508[944] = a2->f0x0_32;
    *(uint64_u *)&local_508[948] = 0x50000000a;
    v12 = ((char *)((void *)a2)) + 112;
    v13 = *(v256_u *)v12;
    v14 = ((char *)((void *)a2)) + 144;
    v15 = *(v256_u *)v14;
    *(v256_u *)&local_508[1008] = v15;
    *(v256_u *)&local_508[976] = v13;
    v16 = sub_145288bb0(0);
    v17 = *(float_u *)&g_146dc99dc;
    *(uint16_u *)&local_508[964] = v16;
    v18 = 1;
    *(uint8_t *)&local_508[1041] = 1;
    *(uint8_t *)&local_788[610] = v10;
    *(float_u *)&local_508[1124] = v17 * 5.0f;
    *(uint8_t *)&local_508[1120] = 31;
    *(uint8_t *)&local_508[1151] = 1;
    *(uint64_u *)&local_508[1128] = a1->f0x18_64;
    *(uint32_u *)&local_508[88] = v3;
    if (v9) {
        *(uint8_t *)local_788 = 1;
        *(uint8_t *)&local_788[154] = v10;
        *(uint8_t *)&local_788[155] = v11;
        *(uint64_u *)&local_508[1168] = 0;
    } else {
        *(uint8_t *)local_788 = ((uint32_t (*)(FD_ANYARGS))VCALL(v7, 5))(v7, trunc128_256(v15))   != 2;
        *(uint8_t *)&local_788[154] = v10;
        *(uint8_t *)&local_788[155] = v11;
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v7, 5))(v7)   != 2) {
            v19 = 0;
        } else {
            v19 = a1->f0x10_64;
        }
        *(uint64_u *)&local_508[1168] = v19;
        v20 = VCALL(v7, 5)(v7);
        v18 = (uint32_t)v20 != 2;
    }
    *(uint8_t *)&local_788[627] = v18;
    if (*(uint8_t *)&local_788[297] == 0) {
        *(uint8_t *)&local_508[1200] = *(uint8_t *)&local_508[1200] | 2;
    }
    v21 = *(v256_u *)v12;
    *(v256_u *)&local_888[56] = *(v256_u *)v14;
    *(v256_u *)&local_888[24] = v21;
    v22 = a1->f0x60_32;
    v23 = a2->f0x0_32;
    v24 = a1->f0x70_32;
    v25 = v22 + 1;
    a1->f0x60_32 = v25;
    if (v24 != 0) {
        v26 = v24;
        v27 = a1->f0x7f_8 == 0;
    } else {
        v28 = (uint32_t)sub_1400f6200(10);
        a1->f0x70_32 = v28;
        a1->f0x68_64 = sub_144f97130(v28 > -1 ? (uint64_t)(uint32_t)v28 << 3 : 0xffffffffffffffff);
        if (v28 != 0) {
            v29 = 0;
            do {
                *(uint64_u *)(a1->f0x68_64 + (v29 << 3)) = 0;
                v29 = v29 + 1;
            } while ((uint32_t)v28 != v29);
        }
        a1->f0x7f_8 = 1;
        v26 = v28;
        v27 = 0;
    }
    v30 = a1->f0x78_32;
    local_890 = (uint64_t)a2;
    v31 = v30 + 1;
    a1->f0x78_32 = v31;
    if (v31 == v26 && v27 == 0) {
        v32 = sub_1400f6200(v26);
        sub_142e21100(((struct s_1400f1680_0 *)(((char *)((void *)a1)) + 104)), (uint32_t)v32);
        v26 = a1->f0x70_32;
    }
    v33 = a1->f0x68_64 + ((uint64_t)(v22 % v26) << 3);
    v34 = *(uint64_u *)v33;
    v35 = (struct s_140d5a630_33 *)sub_144f97130(128);
    if (v35 != NULL) {
        v36 = *(v256_u *)&local_888[12];
        v37 = *(v256_u *)&local_888[44];
        v38 = *(v256_u *)&local_888[56];
        v35->f0x0_32 = v22;
        v35->f0x10_32 = v23;
        *(v256_u *)(((char *)((void *)v35)) + 52) = v37;
        *(v256_u *)(((char *)((void *)v35)) + 20) = v36;
        *(v256_u *)(((char *)((void *)v35)) + 64) = v38;
        v35->f0x60_16 = 0;
        v35->f0x70_64 = v34;
    }
    *(ptr_u *)v33 = v35;
    v39 = a1->f0x20_32;
    *(ptr_u *)local_830 = a1;
    *(uint32_u *)&local_830[8] = v22;
    *(uint64_u *)&local_830[16] = v8;
    v40 = (void *)local_890;
    *(uint32_u *)local_888 = v39;
    *(uint32_u *)&local_888[4] = v23;
    *(uint32_u *)&local_888[8] = v22;
    v41 = *(uint128_t *)(((char *)(v40)) + 160);
    *(uint32_u *)local_7b8 = v39;
    *(ptr_u *)local_7d8 = local_7b8;
    *(ptr_u *)&local_7d8[8] = (void *)sub_142e20fe0;
    *(ptr_u *)&local_7d8[16] = (void *)sub_1405591b0;
    *(ptr_u *)&local_7d8[24] = (void *)sub_140004380;
    *(uint128_t *)&local_7b8[16] = v41;
    *(uint32_u *)&local_7b8[32] = v23;
    *(ptr_u *)local_7f8 = local_888;
    *(ptr_u *)&local_7f8[8] = (void *)sub_142e21030;
    *(ptr_u *)&local_7f8[24] = (void *)sub_140004380;
    *(ptr_u *)&local_7f8[16] = (void *)sub_140ac0700;
    *(ptr_u *)local_818 = local_830;
    *(ptr_u *)&local_818[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_818[8] = (void *)sub_142e21090;
    *(ptr_u *)&local_818[24] = (void *)sub_140004380;
    v42 = sub_1407920b0(local_818, local_7f8, ((struct s_140792150_2 *)(local_788)), local_7d8);
    v43 = a1->f0x70_32;
    if (__builtin_expect(!!(v43 == 0), 0)) {
        sub_145810bd0(((struct s_1400f1680_0 *)(((char *)((void *)a1)) + 104)));
        v44 = a1->f0x70_32;
    } else {
        v44 = v43;
    }
    v45 = v22 % (uint32_t)v44;
    v46 = (void *)a1->f0x68_64;
    v47 = ((struct s_140d5a630_34 *)(*(ptr_u *)(((char *)(v46)) + (v45 << 3))));
    v48 = v47;
    while (v48 != NULL) {
        if (v22 == v48->f0x0_32) goto L_b31;
        v48 = (struct s_140d5a630_34 *)v48->f0x70_64;
    }
    v49 = a1->f0x78_32 + 1;
    a1->f0x78_32 = v49;
    if (__builtin_expect(!!(v49 == (uint32_t)v44), 0)) {
        if (a1->f0x7f_8 != 0) {
            v50 = sub_1400f6200(v44);
            sub_142e21100(((struct s_1400f1680_0 *)(((char *)((void *)a1)) + 104)), (uint32_t)v50);
            v45 = v22 % a1->f0x70_32;
            v46 = (void *)a1->f0x68_64;
        }
        v47 = ((struct s_140d5a630_34 *)(*(ptr_u *)(((char *)(v46)) + (v45 << 3))));
    }
    v51 = (struct s_140d5a630_37 *)sub_144f97130(128);
    if (__builtin_expect(!!(v51 == NULL), 0)) {
        v52 = v45 << 3;
        *(ptr_u *)(((char *)(v46)) + v52) = v51;
        v48 = ((struct s_140d5a630_34 *)(*(ptr_u *)(a1->f0x68_64 + v52)));
        v40 = (void *)local_890;
    } else {
        v51->f0x0_32 = v22;
        v51->f0x10_32 = 0x3fffff;
        v51->f0x60_16 = 0;
        v51->f0x70_64 = (uint64_t)v47;
        v53 = v45 << 3;
        *(ptr_u *)(((char *)(v46)) + v53) = v51;
        v48 = ((struct s_140d5a630_34 *)(*(ptr_u *)(a1->f0x68_64 + v53)));
        v40 = (void *)local_890;
    }
L_b31:
    v48->f0x64_32 = v42;
    if ((uint32_t)v42 == -1) {
        VCALL(a1, 10)(a1, v22);
    } else {
        v54 = *(uint64_u *)(((char *)(sub_144e929d0(*(uint32_u *)v40))) + 248) + 2264;
        v55 = atomic_add16(v54, 1);
    }
    v56 = ((uint64_t)v22 & 0xffffffffffffff00) | local_891;
    sub_140d5a1a0(a1);
    *(uint64_u *)&local_508[208] = 22;
    sub_1452858a0(((struct s_14002cd70_41 *)(local_508)));
    *(uint64_u *)&local_788[344] = 16;
    *(uint32_u *)&local_788[324] = 0;
    v57 = *(uint64_u *)&local_788[328];
    if (v57 != 0) {
        sub_144d9c130(v57);
    }
    *(uint32_u *)&local_788[320] = 0;
    *(uint64_u *)&local_788[328] = 0;
    sub_145224170(((struct s_140275110_33 *)(*(uint64_u *)&local_788[304])));
    *(uint32_u *)&local_788[204] = 0;
    v58 = *(uint64_u *)&local_788[208];
    if (v58 != 0) {
        sub_144d9c130(v58);
    }
    return v56;
}
