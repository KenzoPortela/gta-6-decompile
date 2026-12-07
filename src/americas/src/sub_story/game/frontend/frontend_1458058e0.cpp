#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1458058e0.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_14008e810.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/network/network_1400f8e20.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/peds/peds_1402d9de0.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/streaming/streaming_140462760.h"
#include "americas/src/sub_story/game/system/system_140810f10.h"
#include "americas/src/sub_story/game/audio/audio_140865b90.h"
#include "americas/src/sub_story/game/audio/audio_140878980.h"
#include "americas/src/sub_story/game/renderer/renderer_140983660.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140a1fec0.h"
#include "americas/src/sub_story/game/audio/audio_140a31230.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/network/network_14190a140.h"
#include "americas/src/sub_story/game/peds/peds_141a03450.h"
#include "americas/src/sub_story/game/peds/peds_141a03790.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae9640.h"
#include "americas/src/sub_story/game/renderer/TraversalSyncId.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1458058e0(struct class_146523ca0 *a1, struct s_1458058e0_1 *a2)
{
    uint32_t v1, v7, v9;
    struct s_1458058e0_33 *v2;
    uint128_t v3, v15;
    struct s_1458058e0_34 *v4;
    uint64_t v5, v12;
    void *v6, *v11, *v13, *v14;
    struct s_1458058e0_35 *v8;
    struct s_1458058e0_36 *v10;
    uint8_t local_268[64];
    uint8_t local_228[200];

    sub_145805b60(a1);
    ((struct class_14667eea0 *)((struct class_14667eea0 *)local_228))->ctor();
    *(v256_u *)&local_268[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_268 = v256(0, 0, 0, 0);
    sub_140878bb0(((struct class_14667eea0 *)(local_228)), a2, local_268);
    *(v256_u *)&local_268[32] = v256(0, 0, 0, 0);
    v1 = *(uint32_u *)(a1->f0x488_64 + 644);
    v2 = (struct s_1458058e0_33 *)sub_144d9c140(4, 8);
    v2->f0x0_32 = 0xeb5dd1c1;
    v2->f0x4_32 = v1;
    v3 = sub_141a03450(a1);
    v4 = (struct s_1458058e0_34 *)sub_144d9c140(4, 16);
    v4->f0x0_64 = v2->f0x0_64;
    sub_144d9c130(((uint64_t)(v2)));
    v4->f0x8_32 = 0x6f50198b;
    v4->f0xc_32 = v3;
    v5 = a1->f0x7f4_32;
    v6 = (void *)sub_144d9c140(4, 8);
    *(ptr_u *)&local_268[24] = v6;
    *(uint64_u *)&local_268[16] = 0x100000001;
    *(uint64_u *)v6 = (v5 << 32) | 0x1cc27012;
    v7 = a1->f0x81c_32;
    v8 = (struct s_1458058e0_35 *)sub_144d9c140(4, 24);
    *(uint128_u *)v8 = *(uint128_u *)v4;
    sub_144d9c130(((uint64_t)(v4)));
    v8->f0x10_32 = 0x772452c5;
    v8->f0x14_32 = v7;
    v9 = a1->f0x820_32;
    v10 = (struct s_1458058e0_36 *)sub_144d9c140(4, 32);
    *(uint128_u *)v10 = *(uint128_u *)v8;
    v10->f0x10_64 = v8->f0x10_64;
    sub_144d9c130(((uint64_t)(v8)));
    *(ptr_u *)&local_268[8] = v10;
    *(uint64_u *)local_268 = 0x400000004;
    v10->f0x18_32 = 0xf5ff52dd;
    v10->f0x1c_32 = v9;
    sub_14190bc80(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct class_14667eea0 *)(local_228)), ((struct s_140c7e5c0_0 *)(local_268)));
    v11 = *(ptr_u *)&local_228[24];
    if (v11 == NULL) {
        v12 = 0;
    } else {
        VCALL(v11, 5)(v11, *(uint64_u *)&local_228[192],   &v12);
    }
    v13 = (void *)VCALL(a2, 37)(a2, (uint32_t)v12);
    if (v13 != NULL) {
        VCALL(v13, 4)(v13);
        v14 = *(ptr_u *)&local_228[24];
        if (v14 != NULL) {
            VCALL(v14, 5)(v14, *(uint64_u *)&local_228[192]);
        }
        v15 = ((uint128_t (*)(FD_ANYARGS))sub_140816f90)(local_228, __noarg);
        sub_14042fa70(((struct class_14633aab0 *)(*(uint64_u *)(a1->f0x6b8_64 + 80))), 0xdb3a39c4, v15);
    }
    sub_144d9c130(((uint64_t)(v6)));
    sub_144d9c130(((uint64_t)(v10)));
    ((struct class_146209118 *)((struct class_146209118 *)local_228))->ctor_6();
    return;
}

float sub_145805b60(struct class_146523ca0 *a1)
{
    struct s_145805b60_32 *v1;
    int32_t v2, v4;
    struct s_145805b60_33 *v3;
    int64_t v5, v6;
    uint32_t v7;
    uint64_t v8, v9, v21;
    void *v10, *v19, *v20;
    uint128_t v11, v15, v17;
    struct s_145805b60_34 *v12;
    float v13, v14, v16;
    struct s_145805b60_35 *v18;
    uint8_t local_70[52];

    v1 = (struct s_145805b60_32 *)sub_141bb7bc0(((struct s_1401e87d0_0 *)(a1)));
    if (v1 == NULL) {
        return 0.0f;
    }
    *(uint64_u *)local_70 = v1->f0x40_64;
    *(uint64_u *)&local_70[8] = 0xffffffff;
    *(uint64_u *)&local_70[16] = 0xffffffffffffffff;
    *(uint64_u *)&local_70[24] = 0;
    *(uint64_u *)&local_70[32] = 0x3f80000000000000;
    *(uint64_u *)&local_70[40] = 0x7ea9dfc47ea9dfc4;
    *(uint32_u *)&local_70[48] = 0x17714d32;
    sub_14177d5c0(((struct s_140a0dee0_0 *)(local_70)));
    sub_14177d5c0(((struct s_140a0dee0_0 *)(local_70)));
    v2 = *(uint32_u *)&local_70[8];
    if (v2 < *(int32_u *)&local_70[16]) {
        return 0.0f;
    }
    v3 = ((struct s_140014650_34 *)(*(ptr_u *)local_70));
    v4 = v3->f0x1c_32 & 0x7fffffff;
    if (v2 >= v4) {
        return 0.0f;
    }
    v5 = (int32_t)(v2 + *(uint32_u *)&local_70[12]);
    v6 = v5 / (uint32_t)v4;
    if ((int32_t)v6 != v6) __trap("de");
    v7 = v5 % (uint32_t)v4;
    v8 = v3->f0x20_64;
    if (v8 == 1) {
        return 0.0f;
    }
    v9 = v8 + (uint64_t)v3;
    v10 = (void *)(v9 + 32);
    if (v9 == -32) {
        return 0.0f;
    }
    ((__regs_t (*)(FD_ANYARGS))sub_141a03790)(a1->f0xd0_32, a1->f0x6b8_64,   &v11);
    v12 = (struct s_145805b60_34 *)a1->f0x7d8_64;
    if (v12 == NULL) {
        v13 = as_f32((uint32_t)v11);
        v14 = v13 - *(float_u *)(((char *)(v10)) + (uint64_t)v7 * 80 + 72);
        v15 = VCALL(v1, 4)(v1);
        v16 = f32_max_x86(0.0f, f32_fma(v14, as_f32((uint32_t)v15), -*(float_u *)&g_14abbef4c)) * 1000.0f;
        v17 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v16 < 0.0f), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000));
        return f32_round_trunc(as_f32((uint32_t)v17) + v16) * 0.001f;
    }
    v18 = (struct s_145805b60_35 *)sub_141bb7df0(v12->f0x780_64, v12->f0x7c8_32);
    if (v18 == NULL) {
        v13 = as_f32((uint32_t)v11);
        v14 = v13 - *(float_u *)(((char *)(v10)) + (uint64_t)v7 * 80 + 72);
        v15 = VCALL(v1, 4)(v1);
        v16 = f32_max_x86(0.0f, f32_fma(v14, as_f32((uint32_t)v15), -*(float_u *)&g_14abbef4c)) * 1000.0f;
        v17 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v16 < 0.0f), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000));
        return f32_round_trunc(as_f32((uint32_t)v17) + v16) * 0.001f;
    }
    v19 = (void *)v18->f0xf8_64;
    v20 = ((char *)((void *)v18)) + 224;
    if (v19 == NULL) {
        v21 = 0;
    } else {
        VCALL(v19, 5)(v19, v18->f0x1a0_64,   &v21);
    }
    v13 = as_f32((uint32_t)sub_1404638c0(((struct s_140463880_0 *)(v20)), (uint32_t)v21, v11));
    v14 = v13 - *(float_u *)(((char *)(v10)) + (uint64_t)v7 * 80 + 72);
    v15 = VCALL(v1, 4)(v1);
    v16 = f32_max_x86(0.0f, f32_fma(v14, as_f32((uint32_t)v15), -*(float_u *)&g_14abbef4c)) * 1000.0f;
    v17 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v16 < 0.0f), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000));
    return f32_round_trunc(as_f32((uint32_t)v17) + v16) * 0.001f;
}
