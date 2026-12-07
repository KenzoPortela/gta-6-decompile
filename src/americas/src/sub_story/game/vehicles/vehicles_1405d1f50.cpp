#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1f50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140047ce0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140054d50.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/control/control_14006fe50.h"
#include "americas/src/sub_story/game/audio/audio_1400763f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/peds/peds_1400f12f0.h"
#include "americas/src/sub_story/game/audio/audio_1400f36f0.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/system/system_14011d5b0.h"
#include "americas/src/sub_story/game/physics/physics_14015b8c0.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140196e10.h"
#include "americas/src/sub_story/game/scene/scene_1401f73c0.h"
#include "americas/src/sub_story/game/peds/peds_140238170.h"
#include "americas/src/sub_story/game/network/network_140289570.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_140300240.h"
#include "americas/src/sub_story/game/peds/peds_14031e9d0.h"
#include "americas/src/sub_story/game/network/network_1403731f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa150.h"
#include "americas/src/sub_story/game/task/ai_1403d91c0.h"
#include "americas/src/sub_story/game/task/ai_1404570c0.h"
#include "americas/src/sub_story/game/animation/animation_1404579f0.h"
#include "americas/src/sub_story/game/frontend/frontend_14047d0d0.h"
#include "americas/src/sub_story/game/system/system_140489030.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/audio/audio_140524a00.h"
#include "americas/src/sub_story/game/scene/scene_14053a0f0.h"
#include "americas/src/sub_story/game/task/ai_140554af0.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/peds/peds_14056d9a0.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/peds/peds_140a5c580.h"
#include "americas/src/sub_story/game/peds/peds_140a5c600.h"
#include "americas/src/sub_story/game/camera/camera_140b385b0.h"
#include "americas/src/sub_story/game/control/control_140d1d350.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1410660a0.h"
#include "americas/src/sub_story/game/physics/physics_14107ff30.h"
#include "americas/src/sub_story/game/peds/peds_1414b0aa0.h"
#include "americas/src/sub_story/game/scene/scene_141aba480.h"
#include "americas/src/sub_story/game/physics/physics_141b6e120.h"
#include "americas/src/sub_story/game/scene/scene_14208add0.h"
#include "americas/src/sub_story/game/animation/animation_142b89070.h"
#include "americas/src/sub_story/game/peds/peds_14380b980.h"
#include "americas/src/sub_story/game/peds/peds_14380ba10.h"
#include "americas/src/sub_story/game/peds/peds_14380ba60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/camera/camera_144e26e60.h"
#include "americas/src/sub_story/game/camera/camera_144e27570.h"
#include "americas/src/sub_story/game/peds/peds_144e2b9f0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/audio/audio_144e68150.h"
#include "americas/src/sub_story/game/audio/audio_144e68240.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7c540.h"
#include "americas/src/sub_story/game/task/ai_144e9e800.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"
#include "americas/src/sub_story/game/frontend/frontend_144ed5ad0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ed5af0.h"
#include "americas/src/sub_story/game/peds/peds_144ed8740.h"
#include "americas/src/sub_story/game/scene/scene_144efcdd0.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f66800.h"
#include "americas/src/sub_story/game/physics/physics_144fcff50.h"
#include "americas/src/sub_story/game/renderer/renderer_144fcffa0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd0040.h"
#include "americas/src/sub_story/game/task/ai_144fe33d0.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1760.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145218b70.h"
#include "americas/src/sub_story/game/animation/animation_145218bf0.h"
#include "americas/src/sub_story/game/animation/animation_145218c40.h"
#include "americas/src/sub_story/game/camera/camera_1452a1fb0.h"
#include "americas/src/sub_story/game/physics/physics_145317f20.h"
#include "americas/src/sub_story/game/task/ai_145317f60.h"
#include "americas/src/sub_story/game/physics/physics_145317fc0.h"
#include "americas/src/sub_story/game/physics/physics_145318210.h"
#include "americas/src/sub_story/game/system/system_1454e3ba0.h"
#include "americas/src/sub_story/game/network/network_1455c1450.h"
#include "americas/src/sub_story/game/network/network_1455c5ec0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/stats/stats_145eb86f0.h"
#include "americas/src/sub_story/game/network/network_145efd030.h"

void class_1465441a0::sub_1405d1f50()
{
    struct s_1405d1f50_32 *v1;
    float v2;
    struct s_141aba480_0 *v3;
    uint32_t v4, v9, v10;
    int32_t v5, v8;
    uint64_t v6;
    int64_t v7;
    uint32_t local_4c;

    sub_1405d21d0(((struct s_1404570d0_0 *)(this)));
    this->sub_1405d2060();
    v1 = (struct s_1405d1f50_32 *)sub_14047d150(*(uint32_u *)((this->f0x8_64 & 0xfffffffffffffff0) + 156));
    v2 = v1->f0x24_f32;
    if (__builtin_expect(!!(v2 > 0.0f), 0)) {
        v3 = (struct s_141aba480_0 *)sub_14099b8c0(this->f0x24_32, ((void *)(this->f0x30_64)), 0);
        if (v3 != NULL) {
            local_4c = 0;
            sub_141aba480(v3, v2, 0, &local_4c, 0, 1);
        }
    }
    v4 = v1->f0x2c_32;
    if (v4 == 0) {
        return;
    }
    v5 = this->f0x24_32;
    if (v5 < 1) {
        return;
    }
    v6 = 96;
    v7 = 0;
    v8 = v5;
    do {
        v9 = *(uint32_u *)(this->f0x30_64 + v6);
        if (v9 == -1) goto continue_b9;
        v10 = (uint32_t)sub_144ec0390(v9);
        if (v10 != -1 && (v4 >> (v9 & 0x1f)) & 1) {
            sub_1404579f0(((struct s_1404570d0_0 *)(this)), v10, 0, 0.0);
            v8 = this->f0x24_32;
        }
    continue_b9:
        v7 = v7 + 1;
        v6 = v6 + 192;
    } while (v7 < v8);
    return;
}

void class_1465441a0::sub_1405d2060()
{
    uint64_t v1, v11, v13, v17, v18;
    struct s_1405d2060_32 *v2;
    uint32_t v3, v5, v6, v8, v10, v14, v16;
    void *v4, *v7, *v12, *v15, *v19;
    uint16_t v9;

    v1 = this->f0x8_64 & 0xfffffffffffffff0;
    if (__builtin_expect(!!((uint8_t)(*(uint8_t *)(v1 + 250) - 12) >= 3), 1)) {
        return;
    }
    if ((*(uint32_u *)(v1 + 232) & 0x380000) == 0x180000) {
        return;
    }
    v2 = (struct s_1405d2060_32 *)sub_144fe37f0(*(uint32_u *)(v1 + 156));
    v3 = v2->f0x30_32;
    v4 = (void *)v2->f0x38_64;
    v5 = *(uint32_u *)(*(uint64_u *)&g_146c4e760 + 104);
    v6 = (uint32_t)sub_14519e820(v3, v4, v5);
    if (v6 == -1) {
        return;
    }
    v7 = (void *)v2->f0x28_64;
    if (*(uint64_u *)(((char *)(v7)) + ((uint64_t)*(uint32_u *)(((char *)(v4)) + (uint64_t)(v6 >> 4) * 144 + ((uint64_t)(v6 & 0xf) << 3) + 20) << 3)) == 0) {
        return;
    }
    v8 = (uint32_t)sub_14519e820(v3, v4, v5);
    v9 = *(uint16_u *)(*(uint64_u *)(((char *)(v7)) + ((uint64_t)*(uint32_u *)(((char *)(v4)) + (uint64_t)(v8 >> 4) * 144 + ((uint64_t)(v8 & 0xf) << 3) + 20) << 3)) + 56);
    if (v9 == 0) {
        return;
    }
    v10 = this->f0x24_32;
    v11 = 0;
    do {
        v12 = (void *)v2->f0x38_64;
        v13 = sub_14519e820(v2->f0x30_32, v12, *(uint32_u *)(*(uint64_u *)&g_146c4e760 + 104));
        if (v10 == 0) {
            v14 = 0;
            goto continue_b12;
        }
        v15 = *(ptr_u *)(*(uint64_u *)(v2->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v12)) + (uint64_t)((uint32_t)v13 >> 4) * 144 + ((uint64_t)((uint32_t)v13 & 0xf) << 3) + 20) << 3)) + 48);
        v16 = *(uint32_u *)(((char *)(v15)) + (v11 << 2));
        v17 = 0;
        v14 = v10;
        v18 = 0;
        do {
            v19 = (void *)(this->f0x30_64 + v17);
            if (*(uint32_u *)(((char *)(v19)) + 96) == v16) {
                sub_1405d2e20(((struct s_140047ce0_0 *)(v19)));
                v14 = this->f0x24_32;
            }
            v18 = v18 + 1;
            v17 = v17 + 192;
        } while (v18 < v14);
    continue_b12:
        v11 = v11 + 1;
        v10 = v14;
    } while (v11 != v9);
    return;
}

void sub_1405d21d0(struct s_1405d21d0_0 *a1)
{
    uint64_t rbp;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    void *v1;
    uint64_t v2, v5, v6;
    struct s_1405d21d0_33 *v3;
    uint32_t v4;
    struct s_1405d21d0_36 *v7;
    uint8_t local_58[46];
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r14;
    local_18 = rsi;
    local_20 = rdi;
    local_28 = rbx;
    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = sub_1405d2ba0(*(uint32_u *)(((char *)(v1)) + 156));
    if ((uint32_t)v2 == 0) {
        return;
    }
    v3 = (struct s_1405d21d0_33 *)sub_144e258f0(((struct s_1400016d0_33 *)(v1)));
    v4 = (uint32_t)v2 << 2;
    v5 = ((uint64_t)v4 << 4) + ((uint64_t)v4 << 5);
    __chkstk();
    *(uint32_u *)local_58 = 1;
    *(uint128_u *)&local_58[16] = 0;
    *(uint128_u *)&local_58[30] = 0;
    *(ptr_u *)&local_58[8] = ((char *)((void *)local_58)) - v5;
    *(uint32_u *)&local_58[16] = v4;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2854;
    *(uint8_t *)v6 = 1;
    sub_1405d2340(((struct s_140373ca0_34 *)(v3->f0x170_64)), ((uint64_t)(local_58)));
    sub_1405d2fc0(a1, (uint32_t)v2);
    sub_1405d29f0(a1, 1);
    sub_1405d2440(a1);
    sub_1405d23d0(v3);
    if (a1->f0x556_8 == 0) {
        sub_1405d2350(a1);
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    *(uint8_t *)v6 = 0;
    v7 = (struct s_1405d21d0_36 *)v3->f0x170_64;
    if (v7 != NULL) {
        v7->f0x51c_8 = v7->f0x51c_8 | 8;
    }
    return;
}

void sub_1405d2340(struct s_1405d2340_0 *a1, uint64_t a2)
{
    if (a1 != NULL) {
        a1->f0x198_64 = a2;
    }
    return;
}

void sub_1405d2350(struct s_1405d2350_0 *a1)
{
    struct s_1405d27f0_0 *v1;
    int32_t v2, v6;
    uint64_t v3, v4;
    int64_t v5;

    v1 = (struct s_1405d27f0_0 *)sub_1450bb780(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x24_32;
    if (v2 < 1) {
        a1->f0x556_8 = 1;
        return;
    }
    v3 = a1->f0x30_64;
    if (v3 == 0) {
        a1->f0x556_8 = 1;
        return;
    }
    v4 = 0;
    v5 = 1;
    v6 = v2;
    for (;;) {
        if (v3 != 0) {
            sub_1405d24f0(((struct s_1405d24f0_0 *)(v3 + v4)), v1);
            v6 = a1->f0x24_32;
        }
        if (v5 >= v6) break;
        v3 = a1->f0x30_64;
        v5 = v5 + 1;
        v4 = v4 + 192;
    }
    a1->f0x556_8 = 1;
    return;
}

void sub_1405d23d0(struct s_1405d23d0_0 *a1)
{
    struct s_1405d23d0_32 *v1;
    struct s_1405d23d0_33 *v2;
    uint32_t v3;
    uint16_t v4;
    uint8_t v5, v6;
    uint8_t local_18[12];

    v1 = (struct s_1405d23d0_32 *)a1->f0x170_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct s_1405d23d0_33 *)v1->f0x198_64;
        v1->f0x198_64 = 0;
        v4 = v2->f0x28_16;
        v3 = v2->f0x2a_16;
        if ((v3 | v4) != 0) {
            v5 = v2->f0x2d_8;
            v6 = v2->f0x2c_8;
            *(uint64_u *)local_18 = v2->f0x18_64;
            *(uint32_u *)&local_18[8] = v3;
            sub_144e2b9f0(a1, v2->f0x0_32, ((struct s_140057c80_38 *)(v2->f0x8_64)), v4, ((uint64_t)(local_18)), v6, v5);
        }
    }
    return;
}

void sub_1405d2440(struct s_1405d2440_0 *a1)
{
    uint64_t v1, v2;
    int64_t v3;
    void *v4;
    int32_t v5;
    uint8_t v6;

    v1 = ((uint64_t)(sub_14047d150(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156))));
    if ((int32_t)a1->f0x24_32 < 1) {
        return;
    }
    v2 = 0;
    v3 = 0;
    do {
        v4 = (void *)(a1->f0x30_64 + v2);
        sub_1405d24e0(((struct s_1405d24e0_0 *)(v4)), *(uint32_u *)v1);
        if ((*(uint8_t *)(*(uint64_u *)(((char *)(v4)) + 8) + 24) & 1) != 0 || (*(uint32_u *)(((char *)(v4)) + 88) & 0x40000) != 0) goto continue_1405d24b2;
        v5 = *(uint32_u *)(((char *)(v4)) + 96);
        if (v5 == -1) goto continue_1405d24b2;
        v6 = *(uint8_t *)(v1 + v5 + 4);
        if (__builtin_expect(!!(v6 != 0), 0)) {
            sub_1405d24e0(((struct s_1405d24e0_0 *)(v4)), v6);
        }
    continue_1405d24b2:
        v3 = v3 + 1;
        v2 = v2 + 192;
    } while (v3 < (int32_t)a1->f0x24_32);
    return;
}

void sub_1405d24e0(struct s_1405d24e0_0 *a1, uint32_t a2)
{
    a1->f0x40_32 = a2;
    return;
}

void sub_1405d24f0(struct s_1405d24f0_0 *a1, struct s_1405d27f0_0 *a2)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint32_t v1, v2, v5, v9, v10, v31, v34;
    struct s_1405d2850_0 *v3;
    struct s_1405d24f0_33 *v4;
    uint128_t v6, v11, v18, v22, v23, v25, v26, v28;
    float v7, v8, v15, v30, v32, v33;
    v256_t v12, v14, v16, v19, v20, v21, v24, v27;
    uint64_t v13, v17, v29;
    uint8_t local_118[36];
    uint32_t local_f4;
    uint32_t local_f0;
    uint8_t local_ec[52];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = r15;
    local_10 = r14;
    local_18 = r13;
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbp;
    local_40 = rbx;
    local_58 = xmm12;
    local_68 = xmm11;
    local_78 = xmm10;
    local_88 = xmm9;
    local_98 = xmm8;
    local_a8 = xmm7;
    local_b8 = xmm6;
    if ((uint8_t)sub_145318210(a2, *(uint32_u *)(a1->f0x8_64 + 48)) == 0) {
        return;
    }
    v1 = (uint32_t)sub_1450e1770(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    if (v1 == 0) {
        return;
    }
    *(v256_u *)&local_ec[20] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
    v2 = 0;
    do {
        v3 = (struct s_1405d2850_0 *)a1->f0x10_64;
        v4 = (struct s_1405d24f0_33 *)sub_1450e1790(v3, v2);
        if (v4 == NULL) goto continue_b6;
        v5 = *(uint32_u *)(a1->f0x8_64 + 48);
        if (v5 != (uint32_t)(int16_t)v4->f0x30_16) {
            if (v5 != (uint32_t)(int16_t)v4->f0x32_16) goto continue_b6;
        }
        v6 = sub_1405d2850(v3, a1, 1, v2);
        sub_1405d4340(v3, v5, &local_f0, &local_f4);
        *(uint64_u *)local_ec = 3;
        v7 = as_f32(local_f0);
        v8 = as_f32(local_f4);
        v9 = *(uint32_u *)(a1->f0x8_64 + 48);
        sub_1405d27f0(a2, v9, ((struct s_1405a6a00_1 *)(local_ec)));
        v10 = *(uint32_u *)&local_ec[4];
        if (v10 == 0) goto continue_b6;
        v11 = (uint128_t)as_u32(v8) ^ u128(0x8000000080000000, 0x8000000080000000);
        v12 = *(v256_u *)&local_ec[20];
        v13 = ((uint64_t)v10 + 7) & 0xfffffffffffffff8;
        v14 = zext256_64((uint64_t)v10 - 1);
        v15 = as_f32((uint32_t)v_select32x4(insert128(v11, (uint32_t)-(int32_t)(f32_max_x86(as_f32((uint32_t)v11), v8) < f32_max_x86(as_f32(as_u32(v7) ^ 0x80000000), v7)), 0, 32), insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)v6)), 0, 32), v6));
        v16 = xor256(v12, v_shuffle64x4(v14, v14, 0, 0, 0, 0));
        v17 = 0;
        v18 = 0;
        for (;;) {
            v19 = v_shuffle64x4(zext256_64(v17), zext256_64(v17), 0, 0, 0, 0);
            v20 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v12, or256(v19, *(v256_u *)&g_145f437a0)), v16)), v_truncsats32to16x8(v_sgt64x4(xor256(v12, or256(v19, *(v256_u *)&g_145f43780)), v16)));
            v21 = xor256(v_shuffle64x4(v20, v20, 0, 2, 1, 3), *(v256_u *)&g_145fc7000);
            v22 = ((uint128_t)v_truncsats32to16x4(extract128_256(v21, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v21));
            v23 = v_shuffle32x4(v22, v22, 0, 2, 1, 3);
            v24 = v_shl32x8(v_zext16to32x8(v23), 31);
            __unknown("unlifted vmaskmovps mem=read",   v17,   local_118,   trunc128_256(v24),   extract128_256(v24, 128),   &v25,   &v26);
            v17 = v17 + 8;
            v27 = v_fcmp_oeq32x8(concat256_128(v25, v26), v_shuffle32x8(zext256_32(as_u32(v15)), zext256_32(as_u32(v15)), 0, 0, 0, 0, 0, 0, 0, 0));
            v28 = v18 | (((uint128_t)v_truncsats32to16x4(extract128_256(v27, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v27)));
            if (__builtin_expect(!!(v13 != v17), 0)) {
                v18 = v28;
            } else {
                break;
            }
        }
        if ((movemask8x16(v_shl16x8(v_select8x16(v23, v28, v18), 15)) & 0xaaaa) != 0) goto continue_b6;
        v29 = 0;
        v30 = 3.4028235e38f;
        v31 = 0xffffffff;
        do {
            v32 = *(float_u *)(local_118 + (v29 << 2) + 52);
            if (v32 != 0.0f && v32 != 1.0f) {
                v33 = as_f32((uint32_t)((uint128_t)as_u32(v32 - v15) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
                v31 = v30 > v33 ? (uint32_t)v29 : v31;
                v30 = f32_min_x86(v33, v30);
            }
            v29 = v29 + 1;
        } while (v10 != v29);
        if ((int32_t)v31 >= 0) {
            *(float_u *)(local_118 + ((uint64_t)v31 << 2) + 52) = v15;
            sub_140a5c600(a2, v9, local_ec);
        }
    continue_b6:
        v34 = v2 + 1;
        v2 = v34;
    } while (v2 != v1);
    return;
}

void sub_1405d27f0(struct s_1405d27f0_0 *a1, uint32_t a2, struct s_1405d27f0_2 *a3)
{
    uint32_t v1;
    void *v2, *v4, *v6;
    uint64_t v3, v5, v7;

    a3->f0x0_64 = 3;
    v1 = a1->f0x1c_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x20_64;
    v3 = v1;
    while (*(uint32_u *)(((char *)(v2)) + 20) != a2) {
        if (v3 == 1) {
            return;
        }
        v2 = ((char *)(v2)) + 24;
        v3 = v3 - 1;
    }
    v4 = ((char *)(v2)) + 4;
    if (*(uint32_u *)v4 != 0) {
        v5 = 0;
        v6 = ((char *)(v2)) + 8;
        do {
            v7 = v5 + 1;
            a3->f0x4_32 = v7;
            *(uint32_u *)(((char *)((void *)a3)) + (v5 << 2) + 8) = *(uint32_u *)v6;
            v5 = v7;
            v6 = ((char *)(v6)) + 4;
        } while (v5 < *(uint32_u *)v4);
    }
    return;
}

float sub_1405d2850(struct s_1405d2850_0 *a1, void *a2, uint8_t a3, uint32_t a4)
{
    struct s_1405d2850_32 *v1, *v4;
    float v2, v5;
    uint32_t v3;
    uint16_t v6;
    int32_t v7, v15, v18;
    struct s_1405d2850_33 *v8, *v12;
    uint64_t v9, v10, v11, v13, v16;
    void *v14, *v17;

    if (a1 == NULL || a2 == NULL) {
        return 0.0f;
    }
    if (a3 == 0) {
        return 0.0f;
    }
    if ((uint8_t)sub_1405d29c0(a1, a4, 11) != 0) {
        v1 = (struct s_1405d2850_32 *)a1->f0x20_64;
        if (v1 != NULL) {
            v2 = v1->f0x368_f32;
            if (v2 > 0.0f) {
                return v2;
            }
        }
        v3 = *(uint32_u *)&g_149e43f44;
    } else {
        if (__builtin_expect(!!((uint8_t)sub_1405d29c0(a1, a4, 9) != 0), 0)) {
            v4 = (struct s_1405d2850_32 *)a1->f0x20_64;
            if (v4 == NULL) {
                return *(float_u *)&g_149e43f48;
            }
            v5 = v4->f0x364_f32;
            if (v5 > 0.0f) {
                return v5;
            }
            v6 = *(uint16_u *)&g_149e43f60;
            v7 = (uint32_t)v4->f0x3da_8 & 0x1f;
            if (*(uint8_t *)&g_149e43f50 == 0) {
                if (v6 == 0) {
                    return *(float_u *)&g_149e43f48;
                }
                v8 = ((struct s_140005030_32 *)(*(ptr_u *)&g_149e43f58));
                v9 = 0;
                while (*(uint32_u *)(((char *)((void *)v8)) + (v9 << 3)) != (uint32_t)v7) {
                    v9 = v9 + 1;
                    if (v6 == v9) {
                        return *(float_u *)&g_149e43f48;
                    }
                }
                v10 = v6;
            } else {
                if (v6 == 0) {
                    return *(float_u *)&g_149e43f48;
                }
                v8 = ((struct s_140005030_32 *)(*(ptr_u *)&g_149e43f58));
                v11 = v6;
                v12 = v8;
                do {
                    v13 = v11 >> 1;
                    v14 = ((char *)((void *)v12)) + (v13 << 3);
                    v15 = *(uint32_u *)v14;
                    v11 = v15 >= v7 ? v13 : ~v13 + v11;
                    v12 = (struct s_1405d2850_33 *)(v15 < v7 ? (uint64_t)v14 + 8 : (uint64_t)v12);
                } while ((int64_t)v11 > 0);
                if ((uint64_t)v12 == (uint64_t)v8 + ((uint64_t)v6 << 3) || v12->f0x0_32 != (uint32_t)v7) {
                    return *(float_u *)&g_149e43f48;
                }
                v10 = v6;
            }
            do {
                v16 = v10 >> 1;
                v17 = ((char *)((void *)v8)) + (v16 << 3);
                v18 = *(uint32_u *)v17;
                v10 = v18 >= v7 ? v16 : ~v16 + v10;
                v8 = (struct s_1405d2850_33 *)(v18 < v7 ? (uint64_t)v17 + 8 : (uint64_t)v8);
            } while ((int64_t)v10 > 0);
            return as_f32(v8->f0x4_32);
        }
        v3 = 0x3f800000;
    }
    return as_f32(v3);
}

int8_t sub_1405d29c0(struct s_144ed5af0_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_1405d29c0_32 *v1;
    uint8_t v2;

    v1 = (struct s_1405d29c0_32 *)sub_144ed5ad0(a1, a2);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = v1->f0x34_32 == a3;
    }
    return v2;
}

struct s_1405d29f0_16 *sub_1405d29f0(struct s_1405d29f0_0 *a1, uint8_t a2)
{
    uint32_t v1, v10, v11, v16;
    uint64_t v2, v5, v12;
    struct s_1405d29f0_16 *v3;
    int32_t v4, v13;
    int64_t v6, v14;
    void *v7, *v8, *v9, *v15;
    uint32_t local_5c;

    v1 = *(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156);
    v2 = sub_144fe33d0(v1);
    v3 = (struct s_1405d29f0_16 *)sub_14047d150(v1);
    if (__builtin_expect(!!(v3->f0x28_32 == 0), 1)) {
        return v3;
    }
    v4 = a1->f0x24_32;
    if (v4 >= 1) {
        if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
            v5 = 0;
            v6 = 0;
            do {
                v7 = (void *)(a1->f0x30_64 + v5);
                v8 = ((char *)(v7)) + 8;
                if ((*(uint8_t *)(*(uint64_u *)v8 + 24) & 1) != 0 || (*(uint32_u *)(((char *)(v7)) + 88) & 0x40000) != 0) goto continue_b18;
                v9 = ((char *)(v7)) + 96;
                v10 = *(uint32_u *)v9;
                if (v10 == -1) goto continue_b18;
                if (!((v3->f0x28_32 >> (v10 & 0x1f)) & 1)) goto continue_b18;
                if (a2 == 0) {
                    v11 = v10;
                } else {
                    sub_1405d2e20(((struct s_140047ce0_0 *)(v7)));
                    v11 = *(uint32_u *)v9;
                }
                if ((v11 & 0xfffffffe) != 4) {
                    if ((uint8_t)sub_1405d61d0(*(uint32_u *)(*(uint64_u *)v8 + 48), ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)(v7)) + 16)))) == 0) goto continue_b18;
                }
                local_5c = 0;
                sub_141aba480(((struct s_140047ce0_0 *)(v7)), 1.0f, 0, &local_5c, 0, 0);
            continue_b18:
                v6 = v6 + 1;
                v5 = v5 + 192;
            } while (v6 < (int32_t)a1->f0x24_32);
        } else {
            if (__builtin_expect(!!(a2 == 0), 1)) {
                return v3;
            }
            v12 = 0;
            v13 = v4;
            v14 = 0;
            do {
                v15 = (void *)(a1->f0x30_64 + v12);
                if ((*(uint8_t *)(*(uint64_u *)(((char *)(v15)) + 8) + 24) & 1) != 0 || (*(uint32_u *)(((char *)(v15)) + 88) & 0x40000) != 0) goto continue_b10;
                v16 = *(uint32_u *)(((char *)(v15)) + 96);
                if (v16 == -1) goto continue_b10;
                if (__builtin_expect(!!((v3->f0x28_32 >> (v16 & 0x1f)) & 1), 0)) {
                    sub_1405d2e20(((struct s_140047ce0_0 *)(v15)));
                    v13 = a1->f0x24_32;
                }
            continue_b10:
                v14 = v14 + 1;
                v12 = v12 + 192;
            } while (v14 < v13);
        }
    }
    if ((uint8_t)v2 != 0) {
        v3->f0x28_32 = 0;
    }
    return v3;
}

int32_t sub_1405d2ba0(uint32_t a1)
{
    struct s_14011d5b0_0 *v1;
    struct s_1405d2ba0_32 *v2;
    uint32_t v3, v4, v5, v6, v7, v8, v10, v13, v14, v17, v18, v19, v20, v22, v24, v25, v26, v28, v30,
        v31, v32, v37, v38, v39, v40, v41;
    void *v9, *v15, *v21, *v23, *v29;
    uint128_t v11, v12, v16;
    struct s_1405d2ba0_34 *v27;
    uint64_t v33, v34, v35, v36;

    v1 = (struct s_14011d5b0_0 *)sub_144fcff50(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1405d2ba0_32 *)sub_144fe37f0(a1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x30_32;
    if (v3 == 0) {
        return 0;
    }
    v4 = v3 - 1;
    v5 = *(uint32_u *)(*(uint64_u *)&g_146c3ebd8 + 104);
    v6 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
    v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
    v9 = (void *)v2->f0x38_64;
    v8 = (v7 >> 16) ^ v7;
    v10 = v8 >> 7;
    v11 = (uint8_t)v8 & 0x7f;
    v12 = v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v13 = v10;
    for (;;) {
        v14 = v13 & v4;
        v15 = ((char *)(v9)) + (uint64_t)v14 * 144;
        v16 = *(uint128_t *)v15;
        v17 = movemask8x16(v_eq8x16(v16, v12));
        if (v17 != 0) {
            v18 = (uint16_t)v17;
            do {
                v19 = ctz32(v18);
                if (*(uint32_u *)(((char *)(v15)) + ((uint64_t)v19 << 3) + 16) != v5) goto continue_1405d2c60;
                v20 = (v14 << 4) | v19;
                if (__builtin_expect(!!(v20 == -1), 1)) {
                    return 0;
                }
                v21 = (void *)v2->f0x28_64;
                if (*(uint64_u *)(((char *)(v21)) + ((uint64_t)*(uint32_u *)(((char *)(v9)) + (uint64_t)(v20 >> 4) * 144 + ((uint64_t)(v19 & 0xf) << 3) + 20) << 3)) == 0) {
                    return 0;
                }
                for (;;) {
                    v22 = v10 & v4;
                    v23 = ((char *)(v9)) + (uint64_t)v22 * 144;
                    v24 = movemask8x16(v_eq8x16(v12, *(uint128_u *)v23));
                    if (v24 == 0) goto continue_1405d2ced;
                    v25 = (uint16_t)v24;
                    do {
                        v26 = ctz32(v25);
                        if (*(uint32_u *)(((char *)(v23)) + ((uint64_t)v26 << 3) + 16) != v5) goto continue_1405d2ce6;
                        v27 = ((struct s_140005d90_32 *)(*(ptr_u *)(((char *)(v21)) + ((uint64_t)*(uint32_u *)(((char *)(v9)) + (uint64_t)(((v22 << 4) | v26) >> 4) * 144 + ((uint64_t)(v26 & 0xf) << 3) + 20) << 3))));
                        v28 = v27->f0x8_32;
                        v30 = v28 << 4;
                        v29 = (void *)v27->f0x10_64;
                        if (v30 == 0) {
                            v31 = 0;
                        } else {
                            v31 = 0;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v29)) + (uint64_t)(v31 >> 4) * 592 + (v31 & 0xf)))) break;
                                v32 = v31 + 1;
                                if (v30 == v32) {
                                    v31 = v30;
                                    break;
                                }
                                v31 = v32;
                            }
                        }
                        v33 = (uint64_t)(v28 & 0xfffffff) * 592;
                        v34 = (uint64_t)(v31 >> 4) * 592 + (v31 & 0xf) * 36;
                        if (v34 == v33) {
                            return 0;
                        }
                        v35 = v33 + 16;
                        v36 = v34 + 16;
                        v37 = 0;
                        do {
                            v38 = *(uint32_u *)(((char *)(v29)) + v36 + 4);
                            if (v38 != 0) {
                                v37 = v37 + 1 - (sub_14011d5b0(v1, v38) == 0);
                            }
                            if (v31 == v30) {
                                v39 = v30;
                                goto continue_b29;
                            }
                            v39 = v31 + 1;
                            for (;;) {
                                if (v39 >= v30) {
                                    if (__builtin_expect(!!(v39 == v30), 1)) {
                                        v39 = v30;
                                        break;
                                    }
                                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v29)) + (uint64_t)(v39 >> 4) * 592 + (v39 & 0xf)))) break;
                                v39 = v39 + 1;
                            }
                        continue_b29:
                            v36 = (uint64_t)(v39 >> 4) * 592 + (v39 & 0xf) * 36 + 16;
                            v31 = v39;
                        } while (v36 != v35);
                        return v37;
                    continue_1405d2ce6:
                        v40 = (v25 - 1) & v25;
                        v25 = v40;
                    } while (v25 != 0);
                continue_1405d2ced:
                    v10 = v22 + 1;
                }
            continue_1405d2c60:
                v41 = (v18 - 1) & v18;
                v18 = v41;
            } while (v18 != 0);
        }
        if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) {
            v37 = 0;
            break;
        }
        v13 = v14 + 1;
    }
    return v37;
}

void sub_1405d2e20(struct s_1405d2e20_0 *a1)
{
    sub_1405d2e80(a1);
    sub_1405d4210(a1, 1.0f);
    if (__builtin_expect(!!(a1->f0x18_32 == 1), 0)) {
        return;
    }
    sub_1405d2e60(a1); return;
}

int32_t sub_1405d2e60(struct s_1405d2e60_0 *a1)
{
    uint32_t v1, v2, v3;

    v1 = a1->f0x58_32;
    if ((v1 >> 17) & 1) {
        v2 = v1;
    } else {
        v3 = v1 | 0x10000;
        a1->f0x58_32 = v3;
        v2 = v3;
    }
    return v2;
}

void sub_1405d2e80(struct s_1405d2e80_0 *a1)
{
    struct s_1405d2e80_32 *v1, *v2;
    uint64_t v3;
    struct s_1405d2f10_0 *v4;

    v1 = (struct s_1405d2e80_32 *)a1->f0x8_64;
    if (__builtin_expect(!!((v1->f0x18_8 & 1) != 0), 1)) {
        return;
    }
    if ((a1->f0x58_32 & 0x40000) != 0) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 13))(v1)   != 0) {
        v2 = (struct s_1405d2e80_32 *)a1->f0x8_64;
        if ((v2->f0x18_8 & 2) != 0) {
            a1->f0x8c_32 = *(uint32_u *)&g_14abbef40;
            VCALL(v2, 15)(v2, 0);
            v3 = sub_145317fc0(a1, 0);
            a1->f0x58_32 = ((uint32_t)(uint8_t)v3 << 17) | (a1->f0x58_32 & 0xfffdffff);
            sub_1405d4ea0(a1);
            v4 = (struct s_1405d2f10_0 *)sub_1450da530(*(uint32_u *)(a1->f0x10_64 + 156));
            if (v4 != NULL) {
                sub_1405d2f10(v4); return;
            }
        }
    }
    return;
}

void sub_1405d2f10(struct s_1405d2f10_0 *a1)
{
    if (a1->f0xaa_8 == 0) {
        a1->f0xaa_8 = 1;
        sub_1405d2f30(((struct class_14650f780 *)(a1))); return;
    }
    return;
}

int32_t sub_1405d2f30(struct s_1405d2f40_1 *a1)
{
    return sub_1405d2f40(((struct class_14651c9a0 *)(*(uint64_u *)&g_1499a9f80)), a1);
}

int32_t sub_1405d2f40(struct class_14651c9a0 *a1, struct s_1405d2f40_1 *a2)
{
    struct s_1405d2f40_34 *v1;
    struct s_140054d50_0 *v2;
    uint16_t v3, v6;
    struct s_1405d2f40_32 *v4;
    uint32_t v5;

    if (a2->f0xa9_8 != 1) {
        v1 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aae88));
        v2 = ((struct class_1461fd800 *)(*(ptr_u *)(a1->f0x440_64 + 48)));
        v3 = ((uint64_t)a2 - v1->f0x0_64) / v1->f0x8_32;
        sub_144e7c6d0(v2, v3, ((uint64_t)(v2)));
    }
    v4 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aae88));
    v5 = v4->f0x8_32;
    v6 = ((uint64_t)a2 - v4->f0x0_64) / v5;
    return sub_144e7c6d0(((struct class_1461fd800 *)(*(uint64_u *)(a1->f0x440_64 + 32))), v6, v5);
}

void sub_1405d2fc0(struct s_1405d2fc0_0 *a1, uint32_t a2)
{
    uint64_t v1, v3, v33, v35, v36, v37, v46, v55, v56, v58, v60, v61, v64, v66;
    uint32_t v2, v5, v6, v7, v8, v9, v10, v12, v15, v16, v19, v20, v21, v22, v24, v27, v28, v29, v30,
        v31, v34, v41, v43, v44, v45, v48, v49, v50, v53, v62, v67, v68, v70;
    struct s_1405d2fc0_32 *v4;
    void *v11, *v17, *v23, *v25, *v38, *v42;
    uint128_t v13, v14, v18, v26;
    struct s_1405d2fc0_38 *v32, *v39, *v52, *v54;
    struct s_1405d2fc0_34 *v40;
    struct s_1405d2fc0_35 *v47;
    struct s_1405d2fc0_36 *v51;
    struct s_14011d5b0_0 *v57;
    struct s_1405d2fc0_41 *v59;
    struct s_1405d2fc0_37 *v63;
    struct s_144e68240_0 *v65;
    struct s_1405d2fc0_40 *v69;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_78[40];

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    v2 = *(uint32_u *)(v1 + 156);
    local_88 = v1;
    v3 = ((uint64_t)(sub_144fcff50(v2)));
    local_98 = v3;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        return;
    }
    v4 = (struct s_1405d2fc0_32 *)sub_144fe37f0(v2);
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        return;
    }
    v5 = v4->f0x30_32;
    if (v5 == 0) {
        return;
    }
    v6 = v5 - 1;
    v7 = *(uint32_u *)(*(uint64_u *)&g_146c3ebd8 + 104);
    v8 = ((v7 >> 16) ^ v7) * 0x85ebca6b;
    v9 = ((v8 >> 13) ^ v8) * 0xc2b2ae35;
    v10 = (v9 >> 16) ^ v9;
    v11 = (void *)v4->f0x38_64;
    v12 = v10 >> 7;
    v13 = (uint8_t)v10 & 0x7f;
    v14 = v_shuffle8x16(v13, v13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v15 = v12;
    for (;;) {
        v16 = v15 & v6;
        v17 = ((char *)(v11)) + (uint64_t)v16 * 144;
        v18 = *(uint128_t *)v17;
        v19 = movemask8x16(v_eq8x16(v18, v14));
        if (v19 != 0) {
            v20 = (uint16_t)v19;
            do {
                v21 = ctz32(v20);
                if (*(uint32_u *)(((char *)(v17)) + ((uint64_t)v21 << 3) + 16) != v7) goto continue_1405d309d;
                v22 = (v16 << 4) | v21;
                if (v22 == -1) {
                    return;
                }
                v23 = (void *)v4->f0x28_64;
                if (*(uint64_u *)(((char *)(v23)) + ((uint64_t)*(uint32_u *)(((char *)(v11)) + (uint64_t)(v22 >> 4) * 144 + ((uint64_t)(v21 & 0xf) << 3) + 20) << 3)) == 0) {
                    return;
                }
                local_a8 = 0;
                for (;;) {
                    v24 = v12 & v6;
                    v25 = ((char *)(v11)) + (uint64_t)v24 * 144;
                    v26 = *(uint128_t *)v25;
                    v27 = movemask8x16(v_eq8x16(v26, v14));
                    if (v27 != 0) {
                        v28 = (uint16_t)v27;
                        do {
                            v29 = ctz32(v28);
                            if (*(uint32_u *)(((char *)(v25)) + ((uint64_t)v29 << 3) + 16) != v7) goto continue_1405d312b;
                            v30 = (v24 << 4) | v29;
                            if (__builtin_expect(!!(v30 == -1), 0)) {
                                local_a8 = 0;
                                goto break_b21;
                            }
                            local_a8 = *(uint64_u *)(((char *)(v23)) + ((uint64_t)*(uint32_u *)(((char *)(v11)) + (uint64_t)(v30 >> 4) * 144 + ((uint64_t)(v29 & 0xf) << 3) + 20) << 3));
                            goto break_b21;
                        continue_1405d312b:
                            v31 = (v28 - 1) & v28;
                            v28 = v31;
                        } while (v28 != 0);
                    }
                    if (movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0)) != 0) break;
                    v12 = v24 + 1;
                }
            break_b21:
                if (__builtin_expect(!!(a1->f0x20_32 < a2), 0)) {
                    if (a2 < 7) {
                        v32 = ((struct s_140047ce0_0 *)(((char *)((void *)a1)) + 64));
                    } else {
                        v33 = a2;
                        v32 = (struct s_1405d2fc0_38 *)sub_144d9c140(16, (v33 << 6) + (v33 << 7));
                    }
                    v34 = a1->f0x24_32;
                    if (__builtin_expect(!!(v34 != 0), 0)) {
                        v35 = a1->f0x30_64;
                        v36 = ((uint64_t)v34 << 6) + ((uint64_t)v34 << 7);
                        v37 = 0;
                        do {
                            v38 = ((char *)((void *)v32)) + v37;
                            if (v38 != NULL) {
                                memcpy(v38, ((void *)(v35 + v37)), 192);
                            }
                            v37 = v37 + 192;
                        } while (v36 != v37);
                    }
                    v39 = (struct s_1405d2fc0_38 *)a1->f0x30_64;
                    if (__builtin_expect(!!(((v39 == NULL) | ((uint64_t)a1 + 64 == (uint64_t)v39)) == 0), 0)) {
                        sub_144d9c130(((uint64_t)(v39)));
                    }
                    a1->f0x30_64 = (uint64_t)v32;
                    a1->f0x20_32 = a2;
                }
                v40 = (struct s_1405d2fc0_34 *)local_a8;
                v41 = v40->f0x8_32;
                v42 = (void *)v40->f0x10_64;
                v43 = v41 << 4;
                if (v43 == 0) {
                    v44 = 0;
                } else {
                    v44 = 0;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v42)) + (uint64_t)(v44 >> 4) * 592 + (v44 & 0xf)))) break;
                        v45 = v44 + 1;
                        if (v43 == v45) {
                            v44 = v43;
                            break;
                        }
                        v44 = v45;
                    }
                }
                v46 = (uint64_t)(v44 >> 4) * 592 + (v44 & 0xf) * 36;
                if (__builtin_expect(!!(v46 != (uint64_t)(v41 & 0xfffffff) * 592), 1)) {
                    local_a0 = (uint64_t)a1;
                    local_90 = (uint64_t)&a1->f0x20_32;
                    v47 = ((struct s_140005a50_0 *)(((char *)(v42)) + (v46 + 16)));
                    do {
                        v48 = v47->f0x4_32;
                        if (__builtin_expect(!!(v48 != 0), 1)) {
                            v49 = v47->f0x0_32;
                            v50 = v47->f0x8_32;
                            v51 = (struct s_1405d2fc0_36 *)sub_14011d5b0(((struct s_1400f12f0_0 *)(local_98)), v48);
                            if (v51 != NULL) {
                                v51->f0x48_8 = 1;
                                v52 = (struct s_1405d2fc0_38 *)a1->f0x30_64;
                                v53 = a1->f0x24_32;
                                if (v53 != 0) {
                                    v54 = v52;
                                    v55 = ((uint64_t)v53 << 6) + ((uint64_t)v53 << 7);
                                    do {
                                        if (v54->f0x60_32 == v49) {
                                            v56 = ((uint64_t)(sub_14011d5b0(((struct s_1400f12f0_0 *)(local_98)), v50)));
                                            v54->f0x8_64 = (uint64_t)v51;
                                            v54->f0xa8_64 = v56;
                                            v54->f0x0_64 = (uint64_t)&v47->f0x4_32;
                                            sub_145317f60(v54);
                                            a1 = (struct s_1405d2fc0_0 *)local_a0;
                                            goto L_b29;
                                        }
                                        v54 = ((struct s_140047ce0_0 *)(((char *)((void *)v54)) + 192));
                                        v55 = v55 - 192;
                                    } while (v55 != 0);
                                }
                                v57 = (struct s_14011d5b0_0 *)local_98;
                                local_80 = (uint64_t)v51;
                                v58 = ((uint64_t)(sub_14011d5b0(v57, v50)));
                                if (v53 == *(uint32_u *)local_90) {
                                    sub_145efd030(((struct s_1400056a0_0 *)(local_90)), (v53 > 1 ? v53 >> 1 : 1) + v53);
                                    v59 = (struct s_1405d2fc0_41 *)local_a0;
                                    v60 = v59->f0x24_32;
                                    v52 = (struct s_1405d2fc0_38 *)v59->f0x30_64;
                                } else {
                                    v60 = v53;
                                }
                                a1 = (struct s_1405d2fc0_0 *)local_a0;
                                a1->f0x24_32 = v60 + 1;
                                v61 = local_80;
                                if (__builtin_expect(!!(v52 != NULL), 1)) {
                                    sub_1405d3570(((struct s_1405d3570_0 *)(((char *)((void *)v52)) + (uint64_t)(uint32_t)v60 * 192)), local_88, v61, v58, ((uint64_t)(((char *)((void *)v47)) + 4)), v49);
                                }
                            }
                        }
                    L_b29:
                        if (v44 == v43) {
                            v62 = v43;
                            goto continue_b34;
                        }
                        v62 = v44 + 1;
                        for (;;) {
                            if (v62 >= v43) {
                                if (v62 == v43) {
                                    v62 = v43;
                                    break;
                                }
                            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v42)) + (uint64_t)(v62 >> 4) * 592 + (v62 & 0xf)))) break;
                            v62 = v62 + 1;
                        }
                    continue_b34:
                        v63 = (struct s_1405d2fc0_37 *)local_a8;
                        v64 = (uint64_t)(v62 >> 4) * 592 + (uint64_t)v42 + (uint64_t)(v62 & 0xf) * 36;
                        v47 = (struct s_1405d2fc0_35 *)(v64 + 16);
                        v44 = v62;
                    } while (v64 != (uint64_t)(v63->f0x8_32 & 0xfffffff) * 592 + v63->f0x10_64);
                }
                v65 = (struct s_144e68240_0 *)sub_144e68150(*(uint32_u *)(local_88 + 156));
                if (v65 == NULL) {
                    return;
                }
                ((struct class_1463e2020 *)((struct class_1463e2020 *)local_78))->ctor_9();
                if ((uint8_t)sub_144e68240(v65, ((struct s_144e68240_1 *)(local_78))) == 0) {
                    return;
                }
                for (;;) {
                    v66 = ((uint64_t)(sub_1405d4e80(((void *)(*(uint64_u *)&local_78[32])))));
                    v67 = a1->f0x24_32;
                    v68 = 0;
                    do {
                        if (!((*(uint32_u *)v66 >> (v68 & 0x1f)) & 1)) goto continue_b52;
                        v69 = (struct s_1405d2fc0_40 *)sub_14099b8c0(v67, ((void *)(a1->f0x30_64)), v68);
                        if (v69 != NULL) {
                            v69->f0x5a_8 = v69->f0x5a_8 | 4;
                        }
                    continue_b52:
                        v68 = v68 + 1;
                    } while (v68 != 32);
                    if ((uint8_t)sub_144e68240(v65, ((struct s_144e68240_1 *)(local_78))) == 0) {
                        return;
                    }
                }
            continue_1405d309d:
                v70 = (v20 - 1) & v20;
                v20 = v70;
            } while (v20 != 0);
        }
        if (movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0)) != 0) break;
        v15 = v16 + 1;
    }
    return;
}

struct class_1463e2020 *class_1463e2020::ctor_9()
{
    this->f0x8_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    this->f0x28_64 = 0;
    this->f0x30_32 = 0x51708cc8;
    this->vt = ((struct class_1463e2020_vtbl *)((void *)&g_1463e2020));
    this->f0x10_32 = 41;
    return this;
}

struct s_1405d3570_0 *sub_1405d3570(struct s_1405d3570_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint32_t a6)
{
    uint32_t v1;
    uint64_t v2, v3;

    v1 = a6;
    a1->f0x0_64 = a5;
    a1->f0x8_64 = a3;
    a1->f0x10_64 = a2;
    a1->f0x1c_64 = 0;
    a1->f0x60_32 = v1;
    a1->f0x70_16 = 0xffff;
    a1->f0xa8_64 = a4;
    a1->f0xb8_64 = 0x1ffff;
    *(uint128_u *)(((char *)((void *)a1)) + 68) = 0;
    a1->f0x74_64 = 0;
    a1->f0x7c_32 = 0x3f800000;
    a1->f0x6c_32 = 0;
    a1->f0x5c_8 = 0;
    a1->f0x90_32 = 0;
    a1->f0x54_64 = 0x300000000;
    a1->f0x9c_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 48) = 0;
    v2 = *(uint64_u *)&g_146df5b88;
    v3 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
    *(uint64_u *)&g_146df5b88 = v3;
    a1->f0xa0_f32 = (float)(int32_t)((uint32_t)v3 & 0x7fff) * 1.2207404e-6f;
    a1->f0x94_64 = 0;
    a1->f0x40_32 = 1;
    *(uint128_t *)(((char *)((void *)a1)) + 128) = 0;
    a1->f0xb0_64 = (uint64_t)&g_149e48850;
    ((void (*)(FD_ANYARGS))sub_1405d3660)(a1, (uint8_t)v3);
    return a1;
}

void sub_1405d3660(struct s_1405d3660_0 *a1)
{
    uint32_t v1, v3, v4, v5;
    uint64_t v2;
    uint16_t v6;

    a1->f0x18_32 = (uint32_t)sub_1405d3730(((struct s_1405d3660_32 *)(a1->f0x8_64)));
    v1 = a1->f0x60_32;
    v2 = sub_144ec0390(v1);
    v3 = ((uint32_t)a1->f0x66_16 << 16) | (uint16_t)v2;
    a1->f0x64_32 = v3;
    a1->f0x68_32 = 0xffffffff;
    v4 = *(uint32_u *)(a1->f0x0_64 + 8);
    if (v4 == 0) {
        v5 = v1;
        v6 = v3;
    } else {
        sub_140289570(((void *)(a1->f0x10_64)), v4, ((char *)((void *)a1)) + 104);
        v5 = a1->f0x60_32;
        v6 = a1->f0x64_32;
    }
    a1->f0x80_32 = (uint32_t)sub_1405d3700(v5);
    a1->f0x84_32 = (uint32_t)sub_14031e9d0((uint32_t)v6);
    sub_1405d41a0(((void *)(a1->f0x10_64)), *(uint32_u *)(a1->f0x8_64 + 48));
    sub_1405d4800(a1);
    sub_1405d3860(((struct s_140047ce0_0 *)(a1)), 1);
    sub_1405d4b70(a1); return;
}

int32_t sub_1405d3700(uint32_t a1)
{
    uint32_t v1, v2;

    v1 = a1 - 1;
    if (v1 > 4 || !(((uint32_t)29 >> (v1 & 0x1f)) & 1)) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)(g_1465441d0 + (*(uint64_u *)(g_146546a38 + ((uint64_t)v1 << 3)) << 2));
    }
    return v2;
}

int32_t sub_1405d3730(struct s_1405d37e0_0 *a1)
{
    float v1, v4, v6, v7, v9, v11;
    bool v2, v5, v8, v10;
    uint32_t v3;
    uint8_t local_38[12];
    uint8_t local_28[12];

    sub_1405d3820(a1, local_28);
    sub_1405d37e0(a1, local_38);
    v1 = *(float_u *)local_28;
    v2 = f32_unordered(v1, 0.0f);
    if (f32_lessgreater(v1, 0.0f) || v2) {
        v3 = 1;
    } else {
        v4 = *(float_u *)&local_28[4];
        v5 = f32_unordered(v4, 0.0f);
        if (__builtin_expect(!!(f32_lessgreater(v4, 0.0f) || v5), 0)) {
            v3 = 2;
        } else {
            v6 = *(float_u *)&local_28[8];
            if (__builtin_expect(!!(v6 != 0.0f), 0)) {
                return 3;
            }
            v7 = *(float_u *)local_38;
            v8 = f32_unordered(v7, 0.0f);
            if (__builtin_expect(!!(f32_lessgreater(v7, 0.0f) || v8), 1)) {
                v3 = 4;
            } else {
                v9 = *(float_u *)&local_38[4];
                v10 = f32_unordered(v9, 0.0f);
                if (__builtin_expect(!!(f32_lessgreater(v9, 0.0f) || v10), 0)) {
                    v3 = 5;
                } else {
                    v11 = *(float_u *)&local_38[8];
                    v3 = f32_unordered(0.0f, v11) ? 6 : (f32_lessgreater(0.0f, v11) ? (uint32_t)6 : 0);
                }
            }
        }
    }
    return v3;
}

void sub_1405d37e0(struct s_1405d37e0_0 *a1, void *a2)
{
    uint8_t local_18[24];

    *(uint64_u *)a2 = 0x3f800000;
    *(uint64_u *)(((char *)(a2)) + 8) = 0;
    sub_140489770(((struct s_1400016d0_33 *)(a1->f0x40_64)), a1->f0x30_32, ((void *)(a1->f0x20_64)), local_18, ((uint64_t)(a2)));
    return;
}

void sub_1405d3820(struct s_1405d3820_0 *a1, void *a2)
{
    uint8_t local_18[24];

    *(uint64_u *)a2 = 0x3f800000;
    *(uint64_u *)(((char *)(a2)) + 8) = 0;
    sub_140489770(((struct s_1400016d0_33 *)(a1->f0x40_64)), a1->f0x30_32, ((void *)(a1->f0x20_64)), a2, ((uint64_t)(local_18)));
    return;
}

void sub_1405d3860(struct s_1405d3860_0 *a1, uint8_t a2)
{
    struct s_1405d3860_32 *v1, *v2, *v3;
    struct s_1405d3860_34 *v4, *v5, *v6, *v7;
    uint8_t local_d8[96];
    uint8_t local_78[96];

    a1->f0x58_32 = (a1->f0x58_32 & 0xfffffefd) | 2;
    a1->f0x90_32 = 0;
    a1->f0x98_64 = 0;
    sub_1405d4600(((struct s_1405d4600_0 *)(local_d8)), ((struct s_1400016d0_33 *)(a1->f0x10_64)), *(uint32_u *)(a1->f0x8_64 + 48));
    v1 = (struct s_1405d3860_32 *)a1->f0x8_64;
    VCALL(v1, 30)(v1);
    v2 = (struct s_1405d3860_32 *)a1->f0x8_64;
    VCALL(v2, 31)(v2);
    v3 = (struct s_1405d3860_32 *)a1->f0x8_64;
    VCALL(v3, 32)(v3);
    sub_1405d39b0(*(uint32_u *)(a1->f0x8_64 + 48), ((struct s_1400016d0_33 *)(a1->f0x10_64)), 0);
    if (__builtin_expect(!!(a2 == 0), 0)) {
        sub_145317f60(a1);
    } else {
        sub_1405d39c0(((struct class_146544f20 *)(a1->f0x8_64)));
    }
    v4 = (struct s_1405d3860_34 *)a1->f0xa8_64;
    if (v4 != NULL) {
        sub_1405d4600(((struct s_1405d4600_0 *)(local_78)), ((struct s_1400016d0_33 *)(a1->f0x10_64)), v4->f0x30_32);
        v5 = (struct s_1405d3860_34 *)a1->f0xa8_64;
        VCALL(v5, 4)(v5);
        v6 = (struct s_1405d3860_34 *)a1->f0xa8_64;
        VCALL(v6, 10)(v6);
        v7 = (struct s_1405d3860_34 *)a1->f0xa8_64;
        VCALL(v7, 12)(v7);
        sub_1405d3f40(a1);
        sub_1405d3a70(((struct s_1405d3a70_0 *)(local_78)));
    }
    if ((a1->f0x58_32 & 0x400040) == 0 && (*(uint8_t *)(a1->f0x8_64 + 24) & 4) == 0) {
        sub_1405d4080(a1, 0);
    }
    sub_1405d4270(*(uint32_u *)(a1->f0x10_64 + 156));
    sub_1405d3a70(((struct s_1405d3a70_0 *)(local_d8)));
    return;
}

void sub_1405d39b0(uint32_t a1, struct s_144e25680_0 *a2, uint32_t a3)
{
    sub_140a5c580(a2, a1, a3); return;
}

void sub_1405d39c0(struct s_1405d39c0_0 *a1)
{
    a1->f0x18_8 = (a1->f0x18_8 & 0xf8) | 2;
    a1->f0xc_32 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 2))(a1);
    VCALL(a1, 0)(a1, ((char *)((void *)a1)) + 16, ((char *)((void *)a1)) + 20);
    a1->f0x8_32 = 0;
    return;
}

uint64_t class_146544f20::vf4()
{
    uint64_t v1;

    v1 = sub_1405d3a30(((struct s_1400016d0_33 *)(this->f0x40_64)), this->f0x30_32);
    return v1;
}

uint64_t sub_1405d3a30(struct s_144e25680_0 *a1, int32_t a2)
{
    uint64_t v1;
    uint8_t local_28[16];

    *(uint128_t *)local_28 = 0;
    v1 = sub_144e25680(a1, (uint32_t)a2, ((struct s_144e25680_2 *)(local_28)));
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    return sub_144e26080(((struct s_144e26080_0 *)(*(uint64_u *)&local_28[8])));
}

struct s_1405d3a70_16 *sub_1405d3a70(struct s_1405d3a70_0 *a1)
{
    void *v1, *v2;
    struct s_1405d3a70_34 *v3;
    struct s_1405d3a70_16 *v4, *v7, *v8;
    uint8_t v5;
    uint64_t v6;

    v1 = ((char *)((void *)a1)) + 56;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = (void *)*(uint64_t __seg_gs *)0x58;
        v3 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v2)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v4 = ((struct s_1405d3a70_16 *)(*(ptr_u *)v2));
        v4->f0xa68_64 = a1->f0x58_64;
        v5 = v3->f0x8_8;
        *(v256_u *)(((char *)((void *)v4)) + 2632) = *(v256_u *)v1;
        v6 = a1->f0x30_64;
        if (v5 == 0) {
            sub_1455db994();
        }
    } else {
        v7 = ((struct s_1405d3a70_16 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v7->f0xa68_64 = a1->f0x58_64;
        *(v256_u *)(((char *)((void *)v7)) + 2632) = *(v256_u *)v1;
        v6 = a1->f0x30_64;
    }
    v8 = ((struct s_1405d3a70_16 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    v8->f0xa40_64 = v6;
    return v8;
}

void *class_146544f20::vf30()
{
    uint128_t v1, v2;
    void *v3;
    float v4;

    ((uint64_t (*)(FD_ANYARGS))sub_1405d3c10)(this->f0x40_64, this->f0x30_32,   &v1);
    ((struct s_1405d3bb0_16 * (*)(FD_ANYARGS))sub_1405d3bb0)(this->f0x40_64, this->f0x30_32,   &v2);
    v3 = (void *)this->f0x38_64;
    if (v3 != NULL) {
        v4 = *(float_u *)v3;
        if (v4 != 0.0f) {
            v2 = (uint128_t)as_u32(v4);
        }
    }
    if (f32_lessgreater(as_f32((uint32_t)v1), as_f32((uint32_t)v2)) || f32_unordered(as_f32((uint32_t)v1), as_f32((uint32_t)v2))) {
        return ((void *)(sub_1405d3f90(((struct s_1400016d0_33 *)(this->f0x40_64)), this->f0x30_32, v2)));
    }
    return v3;
}

struct s_1405d3bb0_16 *sub_1405d3bb0(struct s_144e25680_0 *a1, int32_t a2)
{
    struct s_1405d3bb0_16 *v1;

    v1 = (struct s_1405d3bb0_16 *)sub_1405d3be0(a1, (uint32_t)a2);
    return v1;
}

void *sub_1405d3be0(struct s_144e25680_0 *a1, int32_t a2)
{
    void *v1;
    uint8_t local_28[16];

    *(uint128_t *)local_28 = 0;
    if ((uint8_t)sub_144e25680(a1, (uint32_t)a2, ((struct s_144e25680_2 *)(local_28))) == 0) {
        v1 = NULL;
    } else {
        v1 = *(ptr_u *)&local_28[8];
    }
    return v1;
}

uint64_t sub_1405d3c10(struct s_144e25680_0 *a1, int32_t a2)
{
    struct s_1405d3c10_32 *v1;
    uint8_t local_48[33];

    *(uint128_t *)local_48 = 0;
    *(uint32_u *)&local_48[16] = 0xffffffff;
    *(uint64_u *)&local_48[24] = 0xffffffff00000000;
    *(uint8_t *)&local_48[32] = 0;
    v1 = (struct s_1405d3c10_32 *)sub_144e25680(a1, (uint32_t)a2, ((struct s_144e25680_2 *)(local_48)));
    if ((uint8_t)(uint64_t)v1 != 0 && *(uint8_t *)&local_48[32] == 0) {
        v1 = (struct s_1405d3c10_32 *)sub_144e26140(((struct s_14076c8d0_32 *)(local_48)));
    }
    return (uint64_t)v1;
}

struct s_140049ac0_43 *class_146544f20::vf32()
{
    uint128_t v1, v2;
    struct s_1405d3c80_16 *v3;
    float v4;

    ((void (*)(FD_ANYARGS))sub_1405d3d30)(this->f0x40_64, this->f0x30_32,   &v1);
    ((struct s_1405d3d00_16 * (*)(FD_ANYARGS))sub_1405d3d00)(this->f0x40_64, this->f0x30_32,   &v2);
    v3 = (struct s_1405d3c80_16 *)this->f0x38_64;
    if (v3 != NULL) {
        v4 = v3->f0x14_f32;
        if (v4 != 0.0f) {
            v2 = (uint128_t)as_u32(v4);
        }
    }
    if (f32_lessgreater(as_f32((uint32_t)v1), as_f32((uint32_t)v2)) || f32_unordered(as_f32((uint32_t)v1), as_f32((uint32_t)v2))) {
        return ((struct s_140049ac0_43 *)(sub_145218b70(((struct s_1400016d0_33 *)(this->f0x40_64)), this->f0x30_32, v2)));
    }
    return v3;
}

struct s_1405d3d00_16 *sub_1405d3d00(struct s_144e25680_0 *a1, int32_t a2)
{
    struct s_1405d3d00_16 *v1;

    v1 = (struct s_1405d3d00_16 *)sub_1405d3be0(a1, (uint32_t)a2);
    return v1;
}

void sub_1405d3d30(struct s_144e25680_0 *a1, int32_t a2)
{
    uint8_t local_48[33];

    *(uint128_t *)local_48 = 0;
    *(uint32_u *)&local_48[16] = 0xffffffff;
    *(uint64_u *)&local_48[24] = 0xffffffff00000000;
    *(uint8_t *)&local_48[32] = 0;
    if ((uint8_t)sub_144e25680(a1, (uint32_t)a2, ((struct s_144e25680_2 *)(local_48))) != 0 && *(uint8_t *)&local_48[32] == 0) {
        (void)(sub_144e26140(((struct s_14076c8d0_32 *)(local_48))) == 0);
    }
    return;
}

struct s_140004550_0 *class_146544f20::vf31()
{
    uint128_t v1, v2;
    struct s_1405d3da0_16 *v3;
    float v4;

    ((void (*)(FD_ANYARGS))sub_1405d3e50)(this->f0x40_64, this->f0x30_32,   &v1);
    ((struct s_1405d3e20_16 * (*)(FD_ANYARGS))sub_1405d3e20)(this->f0x40_64, this->f0x30_32,   &v2);
    v3 = (struct s_1405d3da0_16 *)this->f0x38_64;
    if (v3 != NULL) {
        v4 = v3->f0xc_f32;
        if (v4 != 0.0f) {
            v2 = (uint128_t)as_u32(v4);
        }
    }
    if (f32_lessgreater(as_f32((uint32_t)v1), as_f32((uint32_t)v2)) || f32_unordered(as_f32((uint32_t)v1), as_f32((uint32_t)v2))) {
        return ((struct s_140004550_0 *)(sub_1405d3ec0(((struct s_1400016d0_33 *)(this->f0x40_64)), this->f0x30_32, v2)));
    }
    return v3;
}

struct s_1405d3e20_16 *sub_1405d3e20(struct s_144e25680_0 *a1, int32_t a2)
{
    struct s_1405d3e20_16 *v1;

    v1 = (struct s_1405d3e20_16 *)sub_1405d3be0(a1, (uint32_t)a2);
    return v1;
}

void sub_1405d3e50(struct s_144e25680_0 *a1, int32_t a2)
{
    uint8_t local_48[33];

    *(uint128_t *)local_48 = 0;
    *(uint32_u *)&local_48[16] = 0xffffffff;
    *(uint64_u *)&local_48[24] = 0xffffffff00000000;
    *(uint8_t *)&local_48[32] = 0;
    if ((uint8_t)sub_144e25680(a1, (uint32_t)a2, ((struct s_144e25680_2 *)(local_48))) != 0 && *(uint8_t *)&local_48[32] == 0) {
        (void)(sub_144e26140(((struct s_14076c8d0_32 *)(local_48))) == 0);
    }
    return;
}

uint64_t sub_1405d3ec0(struct s_144e25680_0 *a1, int32_t a2, uint128_t a3)
{
    struct s_1405d3ec0_32 *v1;
    uint8_t local_48[33];

    *(uint128_t *)local_48 = 0;
    *(uint32_u *)&local_48[16] = 0xffffffff;
    *(uint64_u *)&local_48[24] = 0xffffffff00000000;
    *(uint8_t *)&local_48[32] = 0;
    v1 = (struct s_1405d3ec0_32 *)sub_144e25680(a1, (uint32_t)a2, ((struct s_144e25680_2 *)(local_48)));
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    if (!(0.0f > as_f32((uint32_t)a3)) && *(uint8_t *)&local_48[32] == 0) {
        sub_145218bf0(a1);
        v1 = (struct s_1405d3ec0_32 *)sub_145219b70(((struct s_145219b70_0 *)(local_48)));
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            v1->f0x18c_32 = a3;
        }
    }
    return (uint64_t)v1;
}

void sub_1405d3f40(struct s_1405d3f40_0 *a1)
{
    struct s_1405d3f40_32 *v1;
    void *v2;

    v1 = (struct s_1405d3f40_32 *)a1->f0x8_64;
    if ((v1->f0x18_8 & 1) != 0) {
        return;
    }
    if ((a1->f0x58_32 & 0x40000) == 0) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 13))(v1)   != 0) {
            v2 = (void *)a1->f0xa8_64;
            if (v2 != NULL) {
                VCALL(v2, 15)(v2, 1); return;
            }
        }
    }
    return;
}

uint64_t sub_1405d3f90(struct s_144e25680_0 *a1, int32_t a2, uint128_t a3)
{
    struct s_1405d3f90_32 *v1;
    uint8_t local_48[33];

    *(uint128_t *)local_48 = 0;
    *(uint32_u *)&local_48[16] = 0xffffffff;
    *(uint64_u *)&local_48[24] = 0xffffffff00000000;
    *(uint8_t *)&local_48[32] = 0;
    v1 = (struct s_1405d3f90_32 *)sub_144e25680(a1, (uint32_t)a2, ((struct s_144e25680_2 *)(local_48)));
    if ((uint8_t)(uint64_t)v1 != 0 && *(uint8_t *)&local_48[32] == 0) {
        sub_145218bf0(a1);
        v1 = (struct s_1405d3f90_32 *)sub_145219b70(((struct s_145219b70_0 *)(local_48)));
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            v1->f0x1a0_32 = a3;
        }
    }
    return (uint64_t)v1;
}

uint64_t class_146544f20::vf12()
{
    uint64_t v1;
    uint128_t v2;
    uint32_t local_20;
    uint32_t local_1c;

    this->vt->vf1__purecall(this, &local_1c, &local_20);
    v1 = sub_1405d49f0(((struct s_1400016d0_33 *)(this->f0x40_64)), this->f0x30_32, local_20, local_1c);
    if ((uint8_t)v1 != 0) {
        this->f0x10_32 = local_1c;
        this->f0x14_32 = local_20;
        v1 = this->vt->vf3__purecall(this, 0,   &v2);
        this->f0x8_32 = v2;
    }
    return v1;
}

void sub_1405d4080(struct s_1405d4080_0 *a1, uint8_t a2)
{
    bool v1;
    uint64_t v2, v5;
    struct s_1405d4080_33 *v3, *v6;
    uint16_t v4;
    uint128_t v7;
    uint128_t local_28;

    if (__builtin_expect(!!((a1->f0x59_8 & 1) != 0), 0)) {
        sub_141b6e120(a1);
    } else {
        sub_1405d4290(a1);
    }
    sub_1405d4210(a1, 0.0);
    a1->f0x94_32 = *(uint32_u *)&g_14a943788;
    a1->f0x4c_32 = 0;
    v1 = a2 != 0;
    if (v1) {
        a1->f0x5c_8 = a1->f0x5c_8 | 8;
    }
    sub_1405d4390(a1);
    sub_1405d41a0(((void *)(a1->f0x10_64)), *(uint32_u *)(a1->f0x8_64 + 48));
    if (__builtin_expect(!!(!v1), 1)) {
        return;
    }
    sub_1405d4fa0(a1);
    v2 = sub_144ec0390(a1->f0x60_32);
    if ((uint32_t)v2 == -1) {
        return;
    }
    v3 = (struct s_1405d4080_33 *)a1->f0x10_64;
    v4 = *(uint16_u *)(*(uint64_u *)*(uint64_u *)(v3->f0x20_64 + 248) + ((int64_t)(int32_t)v2 << 1));
    if (v4 >= 0) {
        v5 = sub_144e25cf0(((struct class_146208640 *)(*(uint64_u *)(((char *)(sub_144e25990(v3->f0x9c_32))) + 24))), (uint32_t)v4);
        if ((uint16_t)v5 != 0xffff) {
            v6 = (struct s_1405d4080_33 *)a1->f0x10_64;
            if ((uint8_t)sub_140f82610(v6->f0x9c_32, (uint16_t)v5) != 0) {
                v7 = *(uint32_u *)&g_14aaec040;
                local_28 = 0;
                sub_142b89070(v6, (uint32_t)v2, v7, 1, ((uint64_t)(&local_28)), 9, 0x1ffff);
            }
        }
    }
    return;
}

void sub_1405d41a0(void *a1, uint32_t a2)
{
    struct s_144e25a70_0 *v1;

    v1 = (struct s_144e25a70_0 *)VCALL(a1, 32)(a1);
    if (v1 == NULL) {
        return;
    }
    sub_1405d41d0(v1, a2); return;
}

void sub_1405d41d0(struct s_144e25a70_0 *a1, int32_t a2)
{
    struct s_1405d44b0_0 *v1;
    uint64_t v2;

    if (a2 != -1) {
        v1 = (struct s_1405d44b0_0 *)sub_144e25a70(a1, (uint32_t)a2);
        v2 = sub_144e25cf0(((struct class_146208640 *)(v1)), (uint32_t)a2);
        if (__builtin_expect(!!((uint16_t)v2 != 0xffff), 1)) {
            sub_1405d44b0(v1, (uint16_t)v2); return;
        }
    }
    return;
}

void sub_1405d4210(struct s_1405d4210_0 *a1, uint128_t a2)
{
    void *v1;

    a1->f0x48_32 = 0;
    v1 = (void *)a1->f0x8_64;
    VCALL(v1, 10)(v1);
    sub_145317f20(a1, a2, a1->f0x44_32);
    a1->f0x44_32 = a2;
    sub_1405d4270(*(uint32_u *)(a1->f0x10_64 + 156)); return;
}

struct s_1405d4270_16 *sub_1405d4270(uint32_t a1)
{
    struct s_1405d4270_16 *v1;

    v1 = (struct s_1405d4270_16 *)sub_144ed8740(a1);
    if (v1 != NULL) {
        v1->f0x98_8 = v1->f0x98_8 | 4;
    }
    return v1;
}

void sub_1405d4290(struct s_1405d4290_0 *a1)
{
    struct s_1405d4290_32 *v1, *v8;
    float v2, v3, v4, v6;
    bool v5, v7;
    uint32_t local_40;
    uint32_t local_3c;

    v1 = (struct s_1405d4290_32 *)a1->f0x8_64;
    v2 = v1->f0x10_f32;
    v3 = v1->f0x14_f32;
    VCALL(v1, 1)(v1, &local_3c, &local_40);
    v4 = as_f32(local_3c);
    v5 = f32_unordered(v2, v4);
    if (!f32_lessgreater(v2, v4) && !v5) {
        v6 = as_f32(local_40);
        v7 = f32_unordered(v3, v6);
        if (!f32_lessgreater(v3, v6) && !v7) {
            return;
        }
    }
    v8 = (struct s_1405d4290_32 *)a1->f0x8_64;
    VCALL(v8, 12)(v8);
    return;
}

uint128_t class_146544f20::vf1(void *a2, void *a3)
{
    uint128_t v1;

    ((int32_t (*)(FD_ANYARGS))sub_1405d4340)(this->f0x40_64, this->f0x30_32, a3, a2,   &v1);
    if (this->f0x54_8 == 1) {
        return sub_144e9ec20(a3, a2);
    }
    return v1;
}

int32_t sub_1405d4340(struct s_144e25680_0 *a1, int32_t a2, void *a3, void *a4)
{
    uint8_t local_38[16];

    *(uint128_t *)local_38 = 0;
    if ((uint8_t)sub_144e25680(a1, (uint32_t)a2, ((struct s_144e25680_2 *)(local_38))) == 0) {
        return 0;
    }
    return sub_144e27570(((struct s_144e26080_0 *)(*(uint64_u *)&local_38[8])), a3, a4);
}

void sub_1405d4390(struct s_1405d4390_0 *a1)
{
    struct s_1405d4390_32 *v1, *v2;
    uint64_t v3;

    v1 = (struct s_1405d4390_32 *)a1->f0x8_64;
    if ((v1->f0x18_8 & 1) != 0) {
        return;
    }
    if ((a1->f0x58_32 & 0x40000) == 0) {
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v1, 13))(v1)   != 0), 0)) {
            v2 = (struct s_1405d4390_32 *)a1->f0x8_64;
            if ((v2->f0x18_8 & 2) == 0) {
                a1->f0x8c_32 = *(uint32_u *)&g_14abbef40;
                VCALL(v2, 15)(v2, 1);
                v3 = sub_145317fc0(a1, 1);
                a1->f0x58_32 = ((uint32_t)(uint8_t)v3 << 17) + (uint64_t)(a1->f0x58_32 & 0xfffdfffd) + 2;
            }
        }
    }
    return;
}

void class_146544f20::vf10(uint128_t a2, uint64_t a3, uint64_t a4)
{
    uint128_t v1;
    float v2, v3;

    v1 = ~insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a2))), 0, 32);
    v2 = this->f0x8_f32;
    v3 = v2 - as_f32((uint32_t)v1);
    if (__builtin_expect(!!(!(f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32(as_u32(v2) ^ 0x80000000), v2)), f32_max_x86(as_f32((uint32_t)v1 ^ 0x80000000), as_f32((uint32_t)v1))) * 0.001f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v3) ^ u128(0x8000000080000000, 0x8000000080000000))), v3))), 0)) {
        if (__builtin_expect(!!(this->f0x54_8 != 0), 0)) {
            v1 = insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)v1)), 0, 32);
        }
        sub_140b388f0(((struct s_1400016d0_33 *)(this->f0x40_64)), this->f0x30_32, v1, (a4 & 0xffffffffffffff00) | 1, 0);
        this->f0x8_32 = ((uint32_t (*)(FD_ANYARGS))this->vt->vf3__purecall)(this, 0);
        this->f0xc_32 = ((uint32_t (*)(FD_ANYARGS))this->vt->vf2__purecall)(this);
    }
    return;
}

void sub_1405d44b0(struct s_1405d44b0_0 *a1, uint64_t a2)
{
    uint64_t v1, v4, v7, v8, v9, v11;
    int16_t v2;
    uint32_t v3, v6;
    void *v5;
    struct s_1405d44b0_33 *v10;

    if (__builtin_expect(!!(a1->f0x1c4_32 != 0), 1)) {
        v1 = a1->f0x1c8_64 + (uint64_t)(uint32_t)(int16_t)a2 * 12 + 9;
        *(uint8_t *)v1 = *(uint8_t *)v1 | 1;
        return;
    }
    v2 = *(uint16_u *)(a1->f0x1a8_64 + 52);
    if (v2 != 0) {
        if (a1->f0x1c0_32 >= (uint32_t)v2) {
            v3 = 0;
            v4 = (uint32_t)v2;
            v5 = (void *)a1->f0x1c8_64;
        } else {
            v4 = (uint32_t)v2;
            v5 = (void *)sub_144d9c140(4, (v4 << 2) + (v4 << 3));
            v6 = a1->f0x1c4_32;
            if (__builtin_expect(!!(v6 != 0), 0)) {
                memcpy(v5, ((void *)(a1->f0x1c8_64)), ((uint64_t)v6 << 2) + ((uint64_t)v6 << 3));
            }
            v7 = a1->f0x1c8_64;
            if (__builtin_expect(!!(v7 != 0), 0)) {
                sub_144d9c130(v7);
            }
            a1->f0x1c8_64 = (uint64_t)v5;
            a1->f0x1c0_32 = v2;
            v3 = a1->f0x1c4_32;
            a2 = (uint32_t)a2;
        }
        if (v3 != (uint32_t)v2) {
            v8 = v3;
            v9 = (v8 << 2) + (v8 << 3);
            v10 = ((struct s_140119bf0_0 *)(((char *)(v5)) + v9));
            v11 = (v4 << 2) + (v4 << 3) - v9;
            do {
                if (v10 != NULL) {
                    v10->f0x0_64 = 0xffffffff3f800000;
                    v10->f0x8_8 = 1;
                    v10->f0x9_8 = v10->f0x9_8 & 0xf0;
                }
                v10 = ((struct s_140119bf0_0 *)(((char *)((void *)v10)) + 12));
                v11 = v11 - 12;
            } while (v11 != 0);
        }
    }
    a1->f0x1c4_32 = v2;
    v1 = a1->f0x1c8_64 + (uint64_t)(uint32_t)(int16_t)a2 * 12 + 9;
    *(uint8_t *)v1 = *(uint8_t *)v1 | 1;
    return;
}

struct s_1405d4600_0 *sub_1405d4600(struct s_1405d4600_0 *a1, struct s_144e25680_0 *a2, uint32_t a3)
{
    void *v1, *v8, *v9;
    struct s_1405d4600_33 *v2;
    uint8_t v3, v5, v11, v12;
    struct s_1405d4600_36 *v4;
    uint64_t v6;
    struct s_1405d4600_35 *v7;
    struct s_1405d4600_34 *v10, *v13, *v16;
    v256_t v14, v15;

    a1->f0x0_64 = (uint64_t)a2;
    v1 = ((char *)((void *)a1)) + 8;
    *(uint128_u *)v1 = 0;
    a1->f0x18_32 = 0xffffffff;
    a1->f0x20_64 = 0xffffffff00000000;
    a1->f0x28_8 = 0;
    *(uint128_u *)&a1->f0x30_64 = 0;
    a1->f0x48_32 = 0xffffffff;
    a1->f0x40_64 = 0;
    a1->f0x50_64 = 0xffffffff00000000;
    a1->f0x58_8 = 0;
    sub_144e25680(a2, a3, ((struct s_144e25680_2 *)(v1)));
    v2 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    v3 = v2->f0x8_8;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        sub_1455db994();
        v4 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v5 = v4->f0x8_8;
    } else {
        v5 = v3;
    }
    v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2624;
    if (__builtin_expect(!!(*(uint64_u *)v6 == (uint64_t)a2), 0)) {
        if (v5 == 0) {
            sub_1455db994();
        }
        if (*(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2648) == a3) {
            return a1;
        }
        v7 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v5 = v7->f0x8_8;
    }
    v8 = ((char *)((void *)a1)) + 56;
    if (__builtin_expect(!!(v5 == 0), 0)) {
        sub_1455db994();
        v9 = (void *)*(uint64_t __seg_gs *)0x58;
        v10 = ((struct s_1405d4600_34 *)(*(ptr_u *)v9));
        v11 = *(uint8_t *)(*(uint64_u *)(((char *)(v9)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        a1->f0x58_64 = v10->f0xa68_64;
        *(v256_u *)v8 = *(v256_u *)(((char *)((void *)v10)) + 2632);
        if (v11 != 0) {
            a1->f0x30_64 = *(uint64_u *)v6;
        } else {
            sub_1455db994();
            v12 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            a1->f0x30_64 = *(uint64_u *)v6;
            if (v12 == 0) {
                sub_1455db994();
            }
        }
    } else {
        v13 = ((struct s_1405d4600_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        a1->f0x58_64 = v13->f0xa68_64;
        *(v256_u *)v8 = *(v256_u *)(((char *)((void *)v13)) + 2632);
        a1->f0x30_64 = *(uint64_u *)v6;
    }
    v14 = *(v256_u *)a1;
    v15 = *(v256_u *)&a1->f0x20_64;
    v16 = ((struct s_1405d4600_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    *(v256_u *)(((char *)((void *)v16)) + 2688) = *(v256_u *)&a1->f0x40_64;
    *(v256_u *)(((char *)((void *)v16)) + 2656) = v15;
    *(v256_u *)&v16->f0xa40_64 = v14;
    return a1;
}

void sub_1405d4800(struct s_1405d4800_0 *a1)
{
    struct s_1405d4800_32 *v1, *v5, *v12;
    bool v2;
    void *v3;
    struct s_144e1ecf0_0 *v4;
    uint128_t v6, v7, v8, v9, v10, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25;
    float v26;
    uint8_t local_78[12];
    uint8_t local_68[32];

    v1 = (struct s_1405d4800_32 *)a1->f0x10_64;
    v2 = (v1->f0xfa_8 & 0xfe) == 12;
    if (__builtin_expect(!!(!v2), 1)) {
        v3 = (void *)a1->f0x0_64;
        if ((uint8_t)sub_144da4370(((uint64_t)a1 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v3)) + 12)) != 0) {
            return;
        }
        if ((uint8_t)sub_144da4370(((uint64_t)a1 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v3)) + 13)) != 0) {
            return;
        }
    }
    v4 = (struct s_144e1ecf0_0 *)VCALL(v1, 21)(v1);
    sub_144e1ecf0(v4, local_78, *(uint32_u *)(a1->f0x8_64 + 48));
    v5 = (struct s_1405d4800_32 *)a1->f0x10_64;
    v6 = *(uint32_u *)local_78;
    v7 = *(uint32_u *)&local_78[8];
    v8 = *(uint128_t *)(((char *)((void *)v5)) + 112);
    v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v10 = *(uint32_u *)&local_78[4];
    v11 = v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v5)) + 96), v_fmuladd32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v5)) + 80), v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v5)) + 64), v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v9, v9, 1, 3), v8))));
    class_1462e6510__vf70((struct class_1462e6510 *)v5, local_68);
    v12 = (struct s_1405d4800_32 *)a1->f0x10_64;
    v13 = rcpps(u128(0x4000000040000000, 0x4000000040000000));
    v14 = *(uint128_t *)(((char *)((void *)v12)) + 112);
    v15 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v13), u128(0x4000000040000000, 0x4000000040000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v13, v13), v_fadd32x4(*(uint128_t *)local_68, *(uint128_u *)&local_68[16]));
    v16 = *(uint128_t *)(((char *)((void *)v12)) + 80);
    v17 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v18 = (uint32_t)v15;
    v19 = v_fadd32x4(v11, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v15, v15, 2, 2, 6, 6)), *(uint128_u *)(((char *)((void *)v12)) + 96), v_fneg32x4(v_fmuladd32x4(v16, v_shuffle32x4(v15, v15, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v12)) + 64), v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v17, v17, 1, 3), v14))))));
    v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = rsqrtps(v22);
    v24 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(0, v22) & v_fmul32x4(v19, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23)), v16), 0, 0, 1, 2, 7);
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)));
    a1->f0x58_32 = ((uint32_t)((v26 > 0.8f) & v2) << 11) | (((uint32_t)(-0.8f > v26) << 10) | (a1->f0x58_32 & 0xfffff3ff));
    return;
}

int32_t sub_1405d49f0(struct s_140b38ae0_0 *a1, int32_t a2, float a3, float a4)
{
    uint64_t rbx;
    float v1, v2, v5, v6;
    struct s_1405d49f0_32 *v3;
    uint8_t v4;
    uint128_t v7;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;
    uint8_t local_68[33];

    local_74 = as_u32(a4);
    local_78 = as_u32(a3);
    *(uint128_t *)local_68 = 0;
    *(uint32_u *)&local_68[16] = 0xffffffff;
    *(uint64_u *)&local_68[24] = 0xffffffff00000000;
    *(uint8_t *)&local_68[32] = 0;
    if ((uint8_t)sub_144e25680(a1, (uint32_t)a2, ((struct s_144e25680_2 *)(local_68))) == 0) {
        rbx = 0;
        return rbx;
    }
    if (__builtin_expect(!!(a3 > a4), 0)) {
        sub_144e9ec20(&local_78, &local_74);
    }
    if ((uint8_t)sub_1405d4340(a1, (uint32_t)a2, &local_6c, &local_70) == 0) {
        rbx = 0;
        return rbx;
    }
    v1 = as_f32(local_78);
    v2 = as_f32(local_74);
    if (!(v1 >= as_f32(local_6c))) {
        if (!(as_f32(local_70) >= v2)) {
            rbx = 0;
            return rbx;
        }
    }
    sub_145218bf0(a1);
    v3 = (struct s_1405d49f0_32 *)sub_145219b70(((struct s_145219b70_0 *)(local_68)));
    if (v3 == NULL) {
        rbx = 0;
        return rbx;
    }
    v4 = v3->f0x8c_8;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        if (v4 != 2) {
            rbx = 0;
            return rbx;
        }
        v3->f0x80_f32 = v1;
    } else {
        v5 = v3->f0x88_f32;
        v3->f0x80_f32 = v1 - v5;
        v2 = v2 - v5;
    }
    v3->f0x84_f32 = v2;
    v6 = as_f32((uint32_t)sub_144e26e60(a1, (uint32_t)a2, 0));
    if (v6 > 1.0f) {
        v7 = 0x3f800000;
    } else {
        rbx = (rbx & 0xffffffffffffff00) | 1;
        if (__builtin_expect(!!(!(0.0f > v6)), 0)) {
            return rbx;
        }
        v7 = 0;
    }
    rbx = (rbx & 0xffffffffffffff00) | 1;
    sub_140b388f0(a1, (uint32_t)a2, v7, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0);
    return rbx;
}

void sub_1405d4b70(struct s_1405d4b70_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v23;
    struct s_1405d4b70_34 *v22;
    struct s_1405d4b70_35 *v24;
    v256_t v25, v26, v27, v28, v29, v30;

    if (__builtin_expect(!!(*(int32_u *)&g_148fe66a8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_148fe66a8);
        if (*(uint32_u *)&g_148fe66a8 == -1) {
            ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(5, "bison",   &v1);
            *(uint64_u *)&g_148fe6600 = v1;
            ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(5, "bison900",   &v2);
            *(uint64_u *)&g_148fe6608 = v2;
            ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(5, "bison1800",   &v3);
            *(uint64_u *)&g_148fe6610 = v3;
            ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(5, "bison3800",   &v4);
            *(uint64_u *)&g_148fe6618 = v4;
            ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(5, "bobcatxl",   &v5);
            *(uint64_u *)&g_148fe6620 = v5;
            ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(5, "caracara4x4",   &v6);
            *(uint64_u *)&g_148fe6628 = v6;
            ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(5, "contender",   &v7);
            *(uint64_u *)&g_148fe6630 = v7;
            ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(5, "ganado",   &v8);
            *(uint64_u *)&g_148fe6638 = v8;
            ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(5, "kamacho",   &v9);
            *(uint64_u *)&g_148fe6640 = v9;
            ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(5, "montagnepu",   &v10);
            *(uint64_u *)&g_148fe6648 = v10;
            ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(5, "picador",   &v11);
            *(uint64_u *)&g_148fe6650 = v11;
            ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(5, "rancher",   &v12);
            *(uint64_u *)&g_148fe6658 = v12;
            ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(5, "rebel",   &v13);
            *(uint64_u *)&g_148fe6660 = v13;
            ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(5, "reclaimer",   &v14);
            *(uint64_u *)&g_148fe6668 = v14;
            ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(5, "reclaimerclassic",   &v15);
            *(uint64_u *)&g_148fe6670 = v15;
            ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(5, "riata",   &v16);
            *(uint64_u *)&g_148fe6678 = v16;
            ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(5, "sandking_4dr",   &v17);
            *(uint64_u *)&g_148fe6680 = v17;
            ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(5, "sandkingxt",   &v18);
            *(uint64_u *)&g_148fe6688 = v18;
            ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(5, "walton",   &v19);
            *(uint64_u *)&g_148fe6690 = v19;
            ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(5, "yosemite",   &v20);
            *(uint64_u *)&g_148fe6698 = v20;
            ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(5, "yosemite1500",   &v21);
            *(uint64_u *)&g_148fe66a0 = v21;
            sub_1455db934(&g_148fe66a8);
        }
    }
    v22 = (struct s_1405d4b70_34 *)a1->f0x10_64;
    if (v22 == NULL) {
        v23 = 0;
    } else {
        v24 = (struct s_1405d4b70_35 *)v22->f0x20_64;
        if (v24 == NULL) {
            v23 = 0;
        } else {
            v23 = v24->f0x60_64;
        }
    }
    v25 = v_shuffle64x4(zext256_64(v23), zext256_64(v23), 0, 0, 0, 0);
    v26 = concat256_128(v_truncsats32to16x8(v_eq64x4(v25, *(v256_u *)&g_148fe6660)), v_truncsats32to16x8(v_eq64x4(v25, *(v256_u *)&g_148fe6640)));
    v27 = v_shuffle64x4(v26, v26, 0, 2, 1, 3);
    v28 = concat256_128(v_truncsats32to16x8(v_eq64x4(v25, *(v256_u *)&g_148fe6620)), v_truncsats32to16x8(v_eq64x4(v25, *(v256_u *)&g_148fe6600)));
    v29 = v_shuffle64x4(v28, v28, 0, 2, 1, 3);
    v30 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v27, v27, 0, 2, 1, 3)), v_truncsats32to16x8(v_shuffle64x4(v29, v29, 0, 2, 1, 3)));
    if (__builtin_expect(!!((movemask8x32(v_shuffle64x4(v30, v30, 0, 2, 1, 3)) & 0xaaaaaaaa) == 0), 1)) {
        if (__builtin_expect(!!((uint8_t)movemask64x4(v_eq64x4(v25, *(v256_u *)&g_148fe6680)) == 0 && v23 != *(uint64_u *)&g_148fe66a0), 1)) {
            return;
        }
    }
    a1->f0x5c_8 = a1->f0x5c_8 | 0x80;
    return;
}

float sub_1405d4e70(struct s_1405d4e70_0 *a1)
{
    return as_f32(a1->f0xc_32);
}

void *sub_1405d4e80(void *a1)
{
    return (void *)(sub_1405d4f50(a1) + 16);
}

void sub_1405d4ea0(struct s_1405d4ea0_0 *a1)
{
    void *v1;
    uint128_t v2, v6;
    struct s_1405d4ea0_32 *v3;
    float v4, v5, v7;
    uint32_t local_40;
    uint32_t local_3c;

    v1 = (void *)a1->f0x0_64;
    if ((uint8_t)sub_144da4370(((uint64_t)a1 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v1)) + 12)) != 0) {
        v2 = 0x3cf5c28f;
    } else {
        if ((uint8_t)sub_144da4370(((uint64_t)a1 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v1)) + 13)) == 0) {
            return;
        }
        v2 = 0x3d23d70a;
    }
    v3 = (struct s_1405d4ea0_32 *)a1->f0x8_64;
    v4 = v3->f0x10_f32;
    local_3c = v3->f0x14_32;
    VCALL(v3, 1)(v3, &local_3c, &local_40);
    v5 = as_f32(local_40);
    v6 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v5 < v4), v2, v2 ^ u128(0x8000000080000000, 0x8000000080000000));
    v7 = as_f32((uint32_t)v6) + v5;
    local_40 = as_u32(v7);
    sub_141b6e220(a1, insert128(v6, as_u32(v7), 0, 32), v4);
    return;
}

uint64_t sub_1405d4f50(void *a1)
{
    return ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 0))(a1, 0x51708cc8)   != 0 ? (uint64_t)a1 : 0;
}

float class_146544e10::vf0(void *a2, void *a3)
{
    uint32_t v1;

    *(uint32_u *)a2 = this->f0x10_32;
    v1 = this->f0x14_32;
    *(uint32_u *)a3 = v1;
    return as_f32(v1);
}

void sub_1405d4fa0(struct s_1405d4fa0_0 *a1)
{
    struct s_1405d4fa0_32 *v1;
    uint8_t v2;
    uint32_t v3;
    float v4, v11, v14, v18;
    struct s_1405d4fa0_33 *v5, *v7, *v17, *v19;
    uint128_t v6, v8, v9, v10, v16, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v34, v36,
        v37, v38, v39, v40;
    struct s_1405d4fa0_34 *v12;
    struct s_1405d4fa0_35 *v13;
    struct s_1405d4fa0_36 *v15;
    void *v20;
    struct s_1405d4fa0_37 *v33;
    struct s_1405d4fa0_39 *v35;
    uint8_t local_138[64];
    uint8_t local_f8[64];
    uint8_t local_b8[32];
    uint8_t local_98[48];

    v1 = (struct s_1405d4fa0_32 *)a1->f0x8_64;
    v2 = v1->f0x18_8;
    if ((v2 & 1) != 0) {
        return;
    }
    v3 = a1->f0x58_32;
    if ((v3 & 0x40000) != 0) {
        return;
    }
    if (__builtin_expect(!!((v2 & 2) == 0 || (v2 & 4) != 0 || (v3 & 0x400000) != 0), 0)) {
        v4 = v1->f0x8_f32;
        if (__builtin_expect(!!(!(0.0f > v4)), 0)) {
            if (!(0.01f > f32_min_x86(1.0f, v4))) {
                return;
            }
        }
    }
    v5 = (struct s_1405d4fa0_33 *)a1->f0x10_64;
    if (v5->f0x38_64 == 0) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_144efcdd0(v5->f0x9c_32) != 0), 0)) {
        return;
    }
    if ((uint8_t)sub_1410672c0(a1, local_f8, 0) == 0) {
        return;
    }
    v6 = v_shuffle32x4(0, *(uint128_u *)&local_f8[48], 4, 5, 2, 7);
    v7 = (struct s_1405d4fa0_33 *)a1->f0x10_64;
    v8 = v_fmul32x4(v6, v6);
    v9 = v_shuffle32x4(v8, 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v7, 66))(v7, v8));
    if (!(v11 * v11 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))))) {
        return;
    }
    v12 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v12 == NULL) {
        return;
    }
    v13 = ((struct s_14002cd70_0 *)(*(ptr_u *)(a1->f0x10_64 + 56)));
    sub_144e43930(v13, ((struct s_14016a100_0 *)(local_138)));
    v14 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v13, 7))(v13, *(uint64_u *)local_138, 1, 0, 0));
    if (v14 == 3.4028235e38f) {
        return;
    }
    v15 = (struct s_1405d4fa0_36 *)sub_144e63d10(v12->f0x9c_32);
    ((void (*)(FD_ANYARGS))sub_14208add0)(v15->f0x8_64, v15->f0x928_64,   &v16);
    v17 = (struct s_1405d4fa0_33 *)a1->f0x10_64;
    v18 = v14 * 0.001f * as_f32((uint32_t)v16) * f32_min_x86(2000.0f / v14, 1.0f);
    VCALL(v17, 29)(v17, *(uint32_u *)(a1->f0x8_64 + 48), local_138);
    v19 = (struct s_1405d4fa0_33 *)a1->f0x10_64;
    v20 = (void *)a1->f0x0_64;
    v21 = *(uint128_t *)(((char *)((void *)v19)) + 112);
    v22 = *(uint128_t *)(((char *)((void *)v19)) + 64);
    v23 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v21, v21, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v24 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v23, v23, 1, 3), 0x4200000042000000, v21), *(uint128_u *)&local_138[48]);
    if ((uint8_t)sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v20)) + 12)) != 0) {
        v25 = u128(0x80000000bf800000, 0x8000000080000000);
    } else if ((uint8_t)sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v20)) + 13)) != 0) {
        v25 = u128(0x80000000bf800000, 0x8000000080000000);
    } else {
        v25 = v_shuffle32x4(v24, 0, 0, 1, 6, 3);
        v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        if (as_f32((uint32_t)v28) > 0.0001f) {
            v29 = rsqrtps(v28);
            v30 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v25, v22), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29)), 0, 0, 1, 2, 7);
            v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v22 = v22 ^ u128(0x8000000080000000, 0x8000000080000000);
            }
            v25 = v22;
        }
    }
    v32 = v_fmul32x4(v25, v_shuffle32x4((uint128_t)as_u32(v18), (uint128_t)as_u32(v18), 0, 0, 0, 0));
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
        v33 = (struct s_1405d4fa0_37 *)sub_144e258f0(v19);
        v34 = *(uint128_t *)(((char *)((void *)v33)) + 128);
        v35 = ((struct s_14004d3c0_1 *)(*(ptr_u *)(v33->f0x8_64 + 32)));
        v36 = v35->f0x58_32;
        v37 = v35->f0x50_32;
        v38 = v35->f0x54_32;
        v39 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v34, v34, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v40 = v_fmuladd32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v33)) + 112), v_fmuladd32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v33)) + 96), v_fmuladd32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v33)) + 80), v_fmuladd32x4(v_shuffle64x2(v39, v39, 1, 3), 0x4200000042000000, v34))));
        *(ptr_u *)local_b8 = local_98;
        *(ptr_u *)&local_b8[8] = (void *)sub_14380ba10;
        *(ptr_u *)local_98 = a1;
        *(ptr_u *)&local_b8[16] = (void *)sub_1405591b0;
        *(uint128_t *)&local_98[16] = v32;
        *(ptr_u *)&local_b8[24] = (void *)sub_140004380;
        *(uint128_t *)&local_98[32] = v_fadd32x4(v40, u128(0x3f4ccccd, 0x0));
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_b8)));
    }
    return;
}

int8_t sub_1405d5350(struct s_1405d5350_0 *a1, uint32_t a2, uint8_t a3)
{
    uint8_t v1, v2, v8;
    uint32_t v3, v7;
    uint64_t v4, v5, v9;
    struct s_1405d5350_33 *v6;

    if (__builtin_expect(!!(a2 != 3 && (a1->f0x18_8 & 1) != 0), 0)) {
        return 0;
    }
    v1 = (uint8_t)sub_144fcffa0(a1);
    v2 = (a1->f0x18_8 & 0xfe) | v1;
    a1->f0x18_8 = v2;
    v3 = v1 != 0 ? 3 : a2;
    v4 = a1->f0x40_64 + 156;
    v5 = sub_1452a2130(a1->f0x30_32, *(uint32_u *)v4);
    a1->f0x18_8 = (v2 & 0xfb) | (uint8_t)((uint32_t)v5 << 2);
    if (v3 != 3 && a3 == 0 && (uint8_t)v5 == 0 && a1->f0x2c_32 != 1) {
        v6 = (struct s_1405d5350_33 *)sub_144db7a10(*(uint32_u *)v4);
        if (v6 != NULL) {
            if ((uint8_t)sub_1455c5ec0(v6->f0x8_64, v6->f0x4d0_8) == 0) {
                return 0;
            }
        }
    }
    v7 = (uint8_t)v5 != 0 ? 2 : v3;
    if (v7 != 1) {
        a1->f0xc_32 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 2))(a1);
        if (v7 == 0) goto L_b12;
    }
    VCALL(a1, 0)(a1, ((char *)((void *)a1)) + 16, ((char *)((void *)a1)) + 20);
    a1->f0x8_32 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 3))(a1, 0);
L_b12:
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 13))(a1)   == 0) {
        v8 = 0;
    } else {
        v9 = VCALL(a1, 14)(a1);
        v8 = (uint8_t)v9 << 1;
    }
    a1->f0x18_8 = (a1->f0x18_8 & 0xfd) | v8;
    return 1;
}

int8_t sub_1405d5480(struct s_144e25680_0 *a1, int32_t a2)
{
    struct s_1405d5480_32 *v1;
    uint8_t v2;

    v1 = (struct s_1405d5480_32 *)sub_1405d54b0(a1, (uint32_t)a2);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = (v1->f0x1ad_8 & 4) >> 2;
    }
    return v2;
}

void *sub_1405d54b0(struct s_144e25680_0 *a1, int32_t a2)
{
    void *v1;
    uint8_t local_28[33];

    *(uint128_t *)local_28 = 0;
    *(uint32_u *)&local_28[16] = 0xffffffff;
    *(uint64_u *)&local_28[24] = 0xffffffff00000000;
    *(uint8_t *)&local_28[32] = 0;
    if (__builtin_expect(!!((uint8_t)sub_144e25680(a1, (uint32_t)a2, ((struct s_144e25680_2 *)(local_28))) == 0), 0)) {
        v1 = NULL;
    } else {
        v1 = (void *)sub_144e26140(((struct s_14076c8d0_32 *)(local_28)));
    }
    return v1;
}

int32_t class_146544f20::vf17()
{
    return sub_140d1d3a0(((struct s_1400016d0_33 *)(this->f0x40_64)), this->f0x30_32);
}

uint64_t sub_1405d5510(struct s_1405d5510_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1;

    v1 = sub_1405d55f0(((struct s_140238170_36 *)(a1->f0x78_64)), a2, a3);
    if (__builtin_expect(!!((uint32_t)v1 == 0xffff), 0)) {
        return v1;
    }
    return sub_1405d5560(((struct s_1405d5590_0 *)(a1->f0xe0_64)), ((void *)(a1->f0x130_64)), a2, (uint32_t)v1);
}

uint64_t sub_1405d5560(struct s_1405d5590_0 *a1, void *a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1;

    v1 = (uint32_t)*(uint8_t *)(((char *)(a2)) + a3) & 7;
    if (__builtin_expect(!!((v1 != 2 && v1 != 4) || a1 == NULL), 0)) {
        return v1;
    }
    return ((uint64_t)(sub_1405d5590(a1, a3, a4)));
}

void *sub_1405d5590(struct s_1405d5590_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v2;
    struct s_1405d5590_32 *v3;

    v1 = (void *)a1->f0x38_64;
    v2 = ((char *)(v1)) + ((uint64_t)a2 << 2);
    if ((~*(uint8_t *)(((char *)(v2)) + 1) & 3) != 0) {
        return v1;
    }
    v3 = (struct s_1405d5590_32 *)a1->f0x28_64;
    return ((void *)(sub_14107ff30(((void *)(v3->f0x230_64)), ((void *)(*(uint64_u *)(v3->f0x2f8_64 + 8))), *(uint32_u *)((uint64_t)*(uint8_t *)v2 * 608 + a1->f0x48_64 + ((uint64_t)a3 << 2) + 408))));
}

int32_t sub_1405d55f0(struct s_1405d5650_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v2, v3;

    v1 = (uint32_t)sub_1405d56d0(a1, a2);
    if (v1 == 0) {
        return 0xffff;
    }
    v2 = 0;
    for (;;) {
        if ((uint32_t)sub_1405d5650(a1, a2, v2) == a3) break;
        v3 = v2 + 1;
        if (v1 == v3) {
            return 0xffff;
        }
        v2 = v3;
    }
    return v2;
}

int32_t sub_1405d5650(struct s_1405d5650_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1;
    uint16_t v2;
    uint64_t v3;

    if (__builtin_expect(!!((int32_t)a2 < 0 || a1 == NULL || a1->f0x38_16 <= a2), 0)) {
        return 0;
    }
    if ((int32_t)a3 < 0) {
        v1 = 0;
    } else {
        v2 = *(uint16_u *)(a1->f0x30_64 + (uint64_t)a2 * 22 + 16);
        if (a1->f0xf8_16 <= v2) {
            v1 = 0;
        } else {
            v3 = a1->f0xf0_64 + (uint64_t)v2 * 360;
            if (*(uint16_u *)(v3 + 344) <= a3) {
                v1 = 0;
            } else {
                v1 = *(uint32_u *)(*(uint64_u *)(v3 + 336) + (uint64_t)a3 * 336 + 328);
            }
        }
    }
    return v1;
}

int32_t sub_1405d56d0(struct s_1405d56d0_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint16_t v2;

    if (__builtin_expect(!!((int32_t)a2 < 0 || a1 == NULL || a1->f0x38_16 <= a2), 0)) {
        v1 = 0;
    } else {
        v2 = *(uint16_u *)(a1->f0x30_64 + (uint64_t)a2 * 22 + 16);
        if (a1->f0xf8_16 <= v2) {
            v1 = 0;
        } else {
            v1 = *(uint16_u *)(a1->f0xf0_64 + (uint64_t)v2 * 360 + 344);
        }
    }
    return v1;
}

uint64_t sub_1405d5720(void *a1, struct s_1405d5720_1 *a2, struct s_1405d56d0_0 *a3, uint32_t a4)
{
    uint64_t v1, v2, v3;

    a2->f0x0_64 = 2;
    v1 = sub_1405d56d0(a3, a4);
    v2 = sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(((char *)(a1)) + 12));
    if (__builtin_expect(!!((uint32_t)v1 < 4), 0)) {
        if (__builtin_expect(!!((uint8_t)v2 == 0), 1)) {
            v3 = sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(((char *)(a1)) + 13));
            if ((uint8_t)v3 == 0) {
                return v3;
            }
            v3 = 0x1b0a372900000001;
        } else {
            v3 = 0xd06206b800000001;
        }
        a2->f0x4_64 = v3;
    } else if ((uint8_t)v2 == 0) {
        v3 = sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(((char *)(a1)) + 13));
        if ((uint8_t)v3 != 0) {
            a2->f0x4_64 = 0x68a42ffb00000002;
            a2->f0xc_32 = 0x8a22ac98;
            v3 = 0x68a42ffb00000002;
        }
    } else {
        a2->f0x4_64 = 0xd98217e100000002;
        a2->f0xc_32 = 0x15479d12;
        v3 = 0xd98217e100000002;
    }
    return v3;
}

void sub_1405d57c0(struct s_1405d57c0_0 *a1)
{
    uint64_t v1, v4, v8, v9, v14, v15, v19, v22, v23, v24, v25, v28, v30, v32, v34, v35, v37, v39, v44,
        v47, v48, v49, v51, v54, v59, v60, v65, v69, v70, v75, v77, v79, v80, v81, v82, v84, v86, v96,
        v98, v101;
    struct s_1405d57c0_36 *v2;
    struct s_144ec04e0_0 *v3;
    uint32_t v5, v6, v7, v10, v11, v13, v16, v17, v29, v38, v41, v52, v73, v74, v87, v88;
    void *v12, *v18, *v56, *v58, *v91, *v94, *v102;
    struct s_1405d57c0_33 *v20;
    struct s_1405d57c0_39 *v21;
    uint16_t v26, v27, v53, v57, v68, v71, v72, v83, v95;
    struct s_1405d57c0_43 *v31, *v36;
    bool v33, v78;
    struct s_144e25cf0_0 *v40;
    int64_t v42;
    struct s_1405d57c0_40 *v43;
    uint16_t v45, v46, v55, v61, v62, v63, v67, v89, v90, v92;
    int32_t v50;
    struct s_1405d57c0_44 *v64;
    struct s_1405d57c0_45 *v66;
    struct s_1405d57c0_48 *v76, *v85;
    struct s_1405d57c0_50 *v93;
    struct s_1405d57c0_51 *v97;
    struct s_1405d57c0_34 *v99;
    struct s_1405d57c0_52 *v100;
    uint8_t local_e8[64];
    uint8_t local_a8[48];
    uint8_t local_78[12];
    uint8_t local_68[40];

    if ((uint8_t)sub_144fd0040(((struct s_1400016d0_33 *)(a1->f0x10_64)), *(uint32_u *)(a1->f0x8_64 + 48)) == 0) {
        return;
    }
    v1 = a1->f0x10_64 + 156;
    v2 = ((struct s_1405d57c0_36 *)(*(ptr_u *)(((char *)(sub_144e25990(*(uint32_u *)v1))) + 24)));
    *(ptr_u *)&local_a8[40] = v2;
    if (*(uint64_u *)(*(uint64_u *)(v2->f0x8_64 + 32) + 136) == 0) {
        return;
    }
    *(ptr_u *)&local_e8[56] = local_a8;
    *(uint64_u *)&local_e8[48] = 5;
    v3 = (struct s_144ec04e0_0 *)sub_144f1bf10(*(uint32_u *)v1);
    if (__builtin_expect(!!(v3 != NULL), 1)) {
        if ((uint8_t)sub_144ec04e0(v3, 83) == 0) {
            v4 = 0;
        } else {
            *(uint32_u *)&local_e8[52] = 1;
            *(uint32_u *)local_a8 = 83;
            v4 = 1;
        }
        if (__builtin_expect(!!((uint8_t)sub_144ec04e0(v3, 84) != 0), 0)) {
            v5 = v4 + 1;
            *(uint32_u *)&local_e8[52] = v5;
            *(uint32_u *)(local_e8 + ((uint64_t)(uint32_t)v4 << 2) + 64) = 84;
            v4 = v5;
        }
        if ((uint8_t)sub_144ec04e0(v3, 85) != 0) {
            v6 = v4 + 1;
            *(uint32_u *)&local_e8[52] = v6;
            *(uint32_u *)(local_e8 + ((uint64_t)(uint32_t)v4 << 2) + 64) = 85;
            v4 = v6;
        }
        if ((uint8_t)sub_144ec04e0(v3, 86) != 0) {
            *(uint32_u *)&local_e8[52] = v4 + 1;
            *(uint32_u *)(local_e8 + ((uint64_t)(uint32_t)v4 << 2) + 64) = 86;
        }
        if ((uint8_t)sub_144ec04e0(v3, 87) != 0) {
            v7 = *(uint32_u *)&local_e8[52];
            if (v7 != *(uint32_u *)&local_e8[48]) {
                v8 = v7;
                v9 = *(uint64_u *)&local_e8[56];
            } else {
                v10 = (v7 > 1 ? v7 >> 1 : 1) + v7;
                if (v10 < 6) {
                    v11 = v7;
                    v9 = (uint64_t)local_a8;
                } else {
                    v9 = sub_144d9c140(4, (uint64_t)v10 << 2);
                    v11 = *(uint32_u *)&local_e8[52];
                }
                v12 = *(ptr_u *)&local_e8[56];
                if (v11 != 0) {
                    memcpy(((void *)(v9)), v12, (uint64_t)v11 << 2);
                    v12 = *(ptr_u *)&local_e8[56];
                }
                if (((v12 == NULL) | ((void *)local_a8 == v12)) == 0) {
                    sub_144d9c130(((uint64_t)(v12)));
                }
                *(uint64_u *)&local_e8[56] = v9;
                *(uint32_u *)&local_e8[48] = v10;
                v8 = *(uint32_u *)&local_e8[52];
            }
            *(uint32_u *)&local_e8[52] = v8 + 1;
            *(uint32_u *)(v9 + ((uint64_t)(uint32_t)v8 << 2)) = 87;
        }
        if ((uint8_t)sub_144ec04e0(v3, 88) != 0) {
            v13 = *(uint32_u *)&local_e8[52];
            if (v13 != *(uint32_u *)&local_e8[48]) {
                v14 = v13;
                v15 = *(uint64_u *)&local_e8[56];
            } else {
                v16 = (v13 > 1 ? v13 >> 1 : 1) + v13;
                if (v16 < 6) {
                    v17 = v13;
                    v15 = (uint64_t)local_a8;
                } else {
                    v15 = sub_144d9c140(4, (uint64_t)v16 << 2);
                    v17 = *(uint32_u *)&local_e8[52];
                }
                v18 = *(ptr_u *)&local_e8[56];
                if (v17 != 0) {
                    memcpy(((void *)(v15)), v18, (uint64_t)v17 << 2);
                    v18 = *(ptr_u *)&local_e8[56];
                }
                if (((v18 == NULL) | ((void *)local_a8 == v18)) == 0) {
                    sub_144d9c130(((uint64_t)(v18)));
                }
                *(uint64_u *)&local_e8[56] = v15;
                *(uint32_u *)&local_e8[48] = v16;
                v14 = *(uint32_u *)&local_e8[52];
            }
            *(uint32_u *)&local_e8[52] = v14 + 1;
            *(uint32_u *)(v15 + ((uint64_t)(uint32_t)v14 << 2)) = 88;
        }
    }
    v19 = sub_14380b980(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x60_32);
    v20 = (struct s_1405d57c0_33 *)a1->f0x8_64;
    *(uint64_u *)&local_a8[32] = v19;
    v21 = (struct s_1405d57c0_39 *)sub_144e25a70(((struct class_146208640 *)(*(uint64_u *)&local_a8[40])), v20->f0x30_32);
    v22 = sub_144e25cf0(v21, *(uint32_u *)(a1->f0x8_64 + 48));
    v23 = (uint32_t)sub_1454e3ba0(((struct s_14002cd70_38 *)(v21->f0x170_64)), (uint16_t)v22) << 2;
    v24 = (int64_t)(int16_t)v22 * 112;
    v25 = *(uint64_u *)(v21->f0x1a8_64 + 32) + v24;
    v26 = *(uint16_u *)(v25 + ((int64_t)*(int32_u *)(g_1466c7130 + v23) << 1) + 26);
    v27 = *(uint16_u *)(v25 + ((int64_t)*(int32_u *)(g_146161460 + v23) << 1) + 26);
    if (v26 >= v27) {
        v28 = v26;
    } else {
        v28 = v26;
        for (;;) {
            if (((uint16_t (*)(FD_ANYARGS))VCALL(v21, 129))(v21, (uint32_t)v28)   != 0xffff) break;
            v29 = (uint32_t)v28 + 1;
            if (v27 == (uint16_t)v29) goto L_b43;
            v28 = v29;
        }
    }
    if (__builtin_expect(!!((uint16_t)v28 < v27), 1)) {
        for (;;) {
            v30 = (uint32_t)v28;
            v31 = ((struct s_14002eb40_35 *)(*(ptr_u *)(v21->f0x8_64 + 32)));
            v32 = VCALL(v21, 129)(v21, v30);
            v33 = (uint8_t)sub_1455c1450(*(uint64_u *)(v31->f0x88_64 + ((uint32_t)(uint16_t)v32 << 4))) == 0;
            if (!v33) {
                v34 = VCALL(v21, 129)(v21, v30);
                v35 = *(uint64_u *)&local_a8[32];
                sub_14380ba60(((void *)(*(uint64_u *)(*(uint64_u *)(v21->f0x8_64 + 32) + 136))), (uint16_t)v34, v35);
                v36 = ((struct s_14002eb40_35 *)(*(ptr_u *)(v21->f0x8_64 + 32)));
                v37 = VCALL(v21, 129)(v21, v30, v35);
                *(uint64_u *)(v36->f0x88_64 + ((uint32_t)(uint16_t)v37 << 4)) = 192;
            }
            do {
                v38 = v28 + 1;
                if ((uint16_t)v38 >= v27) goto L_b43;
                v39 = VCALL(v21, 129)(v21, v38);
                v28 = (uint32_t)v28 + 1;
            } while ((uint16_t)v39 == 0xffff);
        }
    }
L_b43:
    v40 = (struct s_144e25cf0_0 *)sub_144e25a70(((struct class_146208640 *)(*(uint64_u *)&local_a8[40])), a1->f0x68_32);
    v41 = a1->f0x68_32;
    if (v41 == -1) {
        *(uint32_u *)&local_a8[28] = 0xffffffff;
        v42 = v41;
    } else {
        *(uint32_u *)&local_a8[28] = (int16_t)sub_144e25cf0(v40, v41);
        v42 = __clobbered_rdx;
    }
    *(ptr_u *)local_78 = v21;
    v43 = (struct s_1405d57c0_40 *)v21->f0x170_64;
    v44 = *(uint64_u *)(v21->f0x1a8_64 + 32) + v24;
    v45 = *(uint16_u *)(v44 + 20);
    v46 = *(uint16_u *)(v44 + 24) + v45;
    if (v43 == NULL) {
        *(uint16_u *)&local_78[8] = v45;
        *(uint16_u *)&local_78[10] = v46;
    } else {
        if (v45 == -1) {
            v47 = ((uint64_t)v42 & 0xffffffffffff0000) | 0xffff;
        } else {
            v47 = *(uint16_u *)(v43->f0x180_64 + ((uint64_t)(uint32_t)v45 << 1));
        }
        v48 = (__clobbered_r10 & 0xffffffffffffff00) | (uint8_t)((uint16_t)v47 == 0xffff);
        if (__builtin_expect(!!((uint16_t)v47 != 0xffff), 0)) {
            v49 = (uint16_t)v45;
        } else {
            v50 = (int32_t)v46 - 1;
            if (v50 > v45) {
                v51 = (uint32_t)(uint16_t)v45 + 1;
                v49 = v51;
                for (;;) {
                    v52 = (v51 & 0xffffffffffff0000) | (uint16_t)((uint16_t)v51 + 1);
                    if ((uint16_t)v51 == 0xffff) {
                        v47 = (v47 & 0xffffffffffff0000) | 0xffff;
                    } else {
                        v48 = v43->f0x180_64;
                        v47 = *(uint16_u *)(v48 + ((uint64_t)(uint32_t)(int16_t)v49 << 1));
                    }
                    v48 = (v48 & 0xffffffffffffff00) | (uint8_t)((uint16_t)v47 == 0xffff);
                    if ((uint16_t)v47 != 0xffff) break;
                    v53 = v52;
                    if (v50 <= (int16_t)v49) {
                        v49 = v53;
                        break;
                    }
                    v51 = v52;
                    v49 = v53;
                }
            } else {
                v49 = (uint16_t)v45;
            }
        }
        *(uint16_u *)&local_78[8] = v47;
        if ((uint8_t)v48 != 0) {
            v54 = (v49 & 0xffffffffffff0000) | 0xffff;
        } else {
            v55 = v43->f0x154_16;
            if (v55 <= (int16_t)v47) {
                v54 = (uint32_t)v47;
            } else {
                v56 = (void *)v43->f0x158_64;
                v54 = (int16_t)v47;
                v57 = (uint16_t)v55 - (uint32_t)v47;
                while (*(int16_u *)(((char *)(v56)) + (uint64_t)(uint32_t)v54 * 24 + 8) < v46) {
                    if (v57 == 1) {
                        v54 = (uint16_t)v55;
                        break;
                    }
                    v54 = v54 + 1;
                    v57 = v57 - 1;
                }
            }
        }
        *(uint16_u *)&local_78[10] = v54;
        if ((int16_t)v47 < (int16_t)v54) {
            v58 = (void *)v43->f0x158_64;
            v59 = (int16_t)v47;
            for (;;) {
                v60 = (uint32_t)v59;
                v61 = *(uint16_u *)(((char *)(v58)) + v60 * 24 + 8);
                if (v61 == -1) goto continue_b62;
                if (*(uint16_u *)(v43->f0x180_64 + ((uint64_t)(uint32_t)v61 << 1)) != 0xffff) {
                    v54 = v60;
                    break;
                }
            continue_b62:
                v59 = v59 + 1;
                if ((uint16_t)v54 == (uint16_t)v59) break;
            }
            *(uint16_u *)&local_78[8] = v54;
        }
    }
    *(uint128_u *)&local_68[9] = 0;
    *(uint128_u *)local_68 = 0;
    sub_145eb86f0(((struct s_145eb86f0_0 *)(local_78)));
    v62 = *(uint16_u *)&local_78[8];
    v63 = *(uint16_u *)&local_78[10];
    if (v62 < v63) {
        v64 = ((struct s_1405d57c0_44 *)(*(ptr_u *)local_78));
        *(uint16_u *)&local_e8[46] = v63;
        v65 = (uint16_t)v62;
        v66 = (struct s_1405d57c0_45 *)v64->f0x170_64;
        for (;;) {
            if ((void *)v64 == v40) {
                if (v66 == NULL) {
                    v67 = v65;
                } else {
                    v67 = *(uint16_u *)(v66->f0x158_64 + (uint64_t)(uint32_t)(int16_t)v65 * 24 + 8);
                }
                if (*(uint32_u *)&local_a8[28] == (uint32_t)v67) goto L_b95;
            }
            if (v66 == NULL) {
                v68 = v65;
            } else {
                v68 = *(uint16_u *)(v66->f0x158_64 + (uint64_t)(uint32_t)(int16_t)v65 * 24 + 8);
            }
            v69 = (uint32_t)sub_1454e3ba0(v66, v68) << 2;
            v70 = (int64_t)(int16_t)v68 * 112 + *(uint64_u *)(v64->f0x1a8_64 + 32);
            v71 = *(uint16_u *)(v70 + ((int64_t)*(int32_u *)(g_1466c7130 + v69) << 1) + 26);
            v72 = *(uint16_u *)(v70 + ((int64_t)*(int32_u *)(g_146161460 + v69) << 1) + 26);
            if (v71 >= v72) {
                v73 = v71;
            } else {
                v73 = v71;
                for (;;) {
                    if (((uint16_t (*)(FD_ANYARGS))VCALL(v64, 129))(v64, v73)   != 0xffff) break;
                    v74 = v73 + 1;
                    if (v72 == (uint16_t)v74) goto L_b95;
                    v73 = v74;
                }
            }
            if ((uint16_t)v73 < v72) {
                *(ptr_u *)&local_68[32] = v40;
                for (;;) {
                    v75 = v73;
                    v76 = ((struct s_1400763f0_34 *)(*(ptr_u *)(v64->f0x8_64 + 32)));
                    v77 = VCALL(v64, 129)(v64, v75);
                    v78 = (uint8_t)sub_1455c1450(*(uint64_u *)(v76->f0x88_64 + ((uint32_t)(uint16_t)v77 << 4))) == 0;
                    if (!v78) {
                        if (sub_144f1bf10(*(uint32_u *)(a1->f0x10_64 + 156)) == 0) {
                            v79 = *(uint64_u *)&local_a8[32];
                        } else if (*(uint32_u *)&local_e8[52] == 0) {
                            v79 = *(uint64_u *)&local_a8[32];
                        } else {
                            v80 = 0;
                            v79 = *(uint64_u *)&local_a8[32];
                            do {
                                v81 = v80 << 2;
                                v82 = sub_144e25cf0(((struct class_146208640 *)(*(uint64_u *)&local_a8[40])), (uint32_t)*(int16_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)(a1->f0x10_64 + 32) + 248) + ((int64_t)*(int32_u *)(*(uint64_u *)&local_e8[56] + v81) << 1)));
                                if ((uint16_t)v82 == 0xffff || *(uint16_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)(a1->f0x10_64 + 32) + 248) + ((int64_t)*(int32_u *)(*(uint64_u *)&local_e8[56] + v81) << 1)) == 0xffff) goto continue_b89;
                                v83 = (uint16_t)sub_140554af0(((struct class_146208640 *)(*(uint64_u *)&local_a8[40])), (uint16_t)v82);
                                if (v83 != 0xffff) {
                                    v79 = v83 == ((uint16_t (*)(FD_ANYARGS))VCALL(v64, 129))(v64, v75)   ? v79 & 0xffffffffffdfffff : v79;
                                }
                            continue_b89:
                                v80 = v80 + 1;
                            } while (v80 < *(uint32_u *)&local_e8[52]);
                        }
                        v84 = VCALL(v64, 129)(v64, v75);
                        sub_14380ba60(((void *)(*(uint64_u *)(*(uint64_u *)(v64->f0x8_64 + 32) + 136))), (uint16_t)v84, v79);
                        v85 = ((struct s_1400763f0_34 *)(*(ptr_u *)(v64->f0x8_64 + 32)));
                        v86 = VCALL(v64, 129)(v64, v75, v79);
                        *(uint64_u *)(v85->f0x88_64 + ((uint32_t)(uint16_t)v86 << 4)) = 192;
                    }
                    v40 = ((struct class_146208640 *)(*(ptr_u *)&local_68[32]));
                    for (;;) {
                        v87 = v73 + 1;
                        if ((uint16_t)v87 >= v72) goto L_b95;
                        if (((uint16_t (*)(FD_ANYARGS))VCALL(v64, 129))(v64, v87)   == 0xffff) {
                            v73 = v87;
                        } else {
                            break;
                        }
                    }
                    v73 = v87;
                }
            }
        L_b95:
            v66 = (struct s_1405d57c0_45 *)v64->f0x170_64;
            v88 = (uint32_t)v65 + 1;
            if (v66 == NULL) {
                v65 = v88;
                v89 = *(uint16_u *)&local_e8[46];
            } else {
                v90 = *(uint16_u *)&local_e8[46];
                if ((int16_t)v88 >= v90) {
                    v65 = v88;
                    v89 = v90;
                    goto continue_b103;
                }
                v91 = (void *)v66->f0x158_64;
                v65 = (int16_t)v88;
                for (;;) {
                    v92 = *(uint16_u *)(((char *)(v91)) + (uint64_t)(uint32_t)v65 * 24 + 8);
                    if (v92 != -1) {
                        if (*(uint16_u *)(v66->f0x180_64 + ((uint64_t)(uint32_t)v92 << 1)) != 0xffff) {
                            v89 = v90;
                            break;
                        }
                    }
                    v65 = v65 + 1;
                    if ((uint16_t)v90 == (uint16_t)v65) {
                        v65 = (uint16_t)v90;
                        goto break_b105;
                    }
                }
            }
        continue_b103:
            if ((int16_t)v65 >= v89) break;
        }
    break_b105:
        *(uint16_u *)&local_78[8] = v65;
    }
    v93 = ((struct s_140007c20_0 *)(*(ptr_u *)&local_68[8]));
    if (v93 != NULL) {
        v94 = *(ptr_u *)&local_68[16];
        v95 = *(uint16_u *)v94;
        *(uint16_u *)v94 = v95 - 1;
        if (v95 == 1) {
            v96 = v93->f0x18_64;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v97 = ((struct s_140054df0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v97->f0x1440_8 = 1;
                v98 = sub_1400063f0();
                v97->f0x1438_64 = v98;
            } else {
                v98 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v98 != v96) {
                sub_1402c59f0(v93);
            }
        }
        *(uint128_u *)&local_68[8] = 0;
    }
    if (*(uint64_u *)local_68 != 0) {
        sub_14098cf70(local_68);
    }
    v99 = (struct s_1405d57c0_34 *)a1->f0x10_64;
    if (v99->f0xfa_8 == 1) {
        v100 = (struct s_1405d57c0_52 *)sub_144f1bf10(v99->f0x9c_32);
        v101 = sub_144ec0390(a1->f0x60_32);
        sub_1414b0aa0(v100->f0x8_64, (uint32_t)v101);
    }
    *(uint32_u *)&local_e8[52] = 0;
    v102 = *(ptr_u *)&local_e8[56];
    if (__builtin_expect(!!((void *)local_a8 != v102 && v102 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v102)));
    }
    return;
}

void class_146544e10::vf10(uint128_t a2)
{
    struct class_146544e10 *self = this;
    uint128_t v1, v2, v3, v6;
    float v4, v5;

    v1 = v_shuffle32x4(*(uint128_u *)&self->f0x8_32, a2, 0, 4, 2, 3);
    v2 = v_fcmp_uge32x4(v1, 0) & v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v1);
    v3 = v_shuffle32x4(v2, v2, 1, 1, 7, 7);
    v4 = as_f32((uint32_t)v2) - as_f32((uint32_t)v3);
    v5 = f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32((uint32_t)(v2 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v2))), f32_max_x86(as_f32((uint32_t)(v3 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v3))) * 1e-6f;
    v6 = insert128(0x3f800000, as_u32(v5), 0, 32);
    if (__builtin_expect(!!(!(v5 >= f32_max_x86(as_f32(as_u32(v4) ^ 0x80000000), v4))), 0)) {
        self->vt->vf7__purecall(self, v6, v3);
        sub_140489030(((struct class_146544f20 *)(self)), v3);
        self->f0x8_32 = ((uint32_t (*)(FD_ANYARGS))self->vt->vf3__purecall)(self, 0);
    }
    return;
}

uint64_t sub_1405d61d0(int32_t a1, struct s_144e258f0_0 *a2)
{
    struct s_1405d61d0_32 *v1, *v3;
    struct s_1405d61d0_33 *v2;
    struct s_1405d61d0_34 *v4;
    uint64_t v5, v23, v35;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v34, v36, v37, v38, v39, v40, v41, v42;
    struct s_1405d61d0_35 *v19;
    int32_t v20, v21;
    void *v22;
    uint8_t local_e8[64];

    v1 = (struct s_1405d61d0_32 *)sub_144e258f0(a2);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v1 & 0);
    }
    v2 = (struct s_1405d61d0_33 *)sub_144e25a70(v1, (uint32_t)a1);
    v3 = (struct s_1405d61d0_32 *)sub_144e25cf0(v2, (uint32_t)a1);
    if ((uint16_t)(uint64_t)v3 == 0xffff) {
        v1 = v3;
        return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v1 & 0);
    }
    v4 = (struct s_1405d61d0_34 *)v2->f0x1a8_64;
    v5 = v4->f0x28_64 + ((uint32_t)((uint64_t)*(uint16_u *)(v4->f0x20_64 + (int64_t)(int16_t)(uint64_t)v3 * 112 + 26) * 5) << 4);
    v6 = *(uint128_t *)v5;
    v7 = *(uint32_u *)(v5 + 12);
    v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    v9 = *(uint128_t *)(v5 + 16);
    v10 = *(uint128_t *)(*(uint64_u *)(v5 + 48) + 80);
    v11 = v_fadd32x4(v6, v6);
    v12 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
    v13 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
    v14 = v_shuffle32x4(v11, v11, 1, 2, 4, 7);
    v15 = v_shuffle32x4(v11, v11, 2, 0, 5, 7);
    v16 = v_fmuladd32x4(v13, v11, v_fmul32x4(v14, v8));
    v17 = v_fmuladd32x4(v_fneg32x4(v8), v15, v_fmul32x4(v12, v11));
    v18 = v_fmuladd32x4(v_fneg32x4(v15), v13, v_fneg32x4(v_fmuladd32x4(v12, v14, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v19 = (struct s_1405d61d0_35 *)sub_144e25940(((struct s_140007c20_0 *)(v1->f0x170_64)), v1->f0x1a0_64);
    v20 = v19->f0x1d0_32;
    v21 = a1 - v20;
    if (__builtin_expect(!!(a1 >= v20), 0)) {
        v22 = ((char *)((void *)v19)) + 416;
    } else {
        v22 = (void *)(v19->f0x18_64 + 48);
        v21 = a1;
    }
    v23 = *(uint64_u *)v22 + ((int64_t)v21 << 6);
    v24 = *(uint128_t *)(v23 + 16);
    v25 = *(uint128_t *)v23;
    v26 = *(uint128_t *)(v23 + 32);
    v27 = v_shuffle32x4(v25, v26, 0, 4, 1, 5);
    v28 = v_shuffle32x4(v24, 0, 0, 4, 1, 5);
    v29 = *(uint32_u *)(v23 + 56);
    v30 = v_shuffle32x4(v27, v28, 0, 4, 1, 5);
    v31 = v_shuffle32x4(v27, v28, 2, 6, 3, 7);
    v32 = *(uint32_u *)(v23 + 48);
    v33 = v_shuffle32x4(v_shuffle32x4(v25, v26, 2, 6, 3, 7), v_shuffle32x4(v24, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v34 = *(uint32_u *)(v23 + 52);
    v35 = sub_144ec0a70(v19, (uint32_t)a1, local_e8);
    v36 = (uint32_t)v10;
    v37 = v_fmuladd32x4(v_shuffle32x4(v10, v10, 2, 2, 6, 6), v_shuffle32x4(v18, v_shuffle32x4(v16, v17, 0, 5, 2, 3), 4, 5, 2, 3), v_fmuladd32x4(v_shuffle32x4(v10, v10, 1, 1, 5, 5), v_shuffle32x4(v16, v_shuffle32x4(v17, v18, 0, 5, 2, 3), 4, 5, 2, 3), v_fmuladd32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_shuffle32x4(v17, v_shuffle32x4(v18, v16, 0, 5, 2, 3), 4, 5, 2, 3), v9)));
    v38 = (uint32_t)v37;
    v39 = v_shuffle32x4(v38, v38, 0, 0, 0, 0);
    v40 = v_shuffle32x4(v37, v37, 1, 1, 5, 5);
    v41 = v_shuffle32x4(v37, v37, 2, 2, 6, 6);
    v42 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v41), v33, v_fmuladd32x4(v_fneg32x4(v40), v31, v_fmuladd32x4(v_fneg32x4(v39), v30, v_fmuladd32x4(v33, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmuladd32x4(v31, v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmul32x4(v30, v_shuffle32x4(v32, v32, 0, 0, 0, 0))))))), v_fmuladd32x4(v41, *(uint128_u *)&local_e8[32], v_fmuladd32x4(v40, *(uint128_u *)&local_e8[16], v_fmuladd32x4(v39, *(uint128_t *)local_e8, *(uint128_u *)&local_e8[48]))));
    v1 = (struct s_1405d61d0_32 *)((v35 & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)v_shuffle64x2(v42, v42, 1, 2)) > 0.1f));
    return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v1 & 1);
}
