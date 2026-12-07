#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_140b4c230.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004c80.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/vfx/vfx_140152eb0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/system/system_1401f1780.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/task/ai_1402ba4e0.h"
#include "americas/src/sub_story/game/task/ai_1402bae50.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/audio/audio_1403032c0.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/audio/audio_140323750.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/system/system_1409d5b50.h"
#include "americas/src/sub_story/game/physics/physics_1409e21b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a120.h"
#include "americas/src/sub_story/game/system/system_140aff870.h"
#include "americas/src/sub_story/game/network/network_140d5aec0.h"
#include "americas/src/sub_story/game/system/system_140fdb110.h"
#include "americas/src/sub_story/game/peds/peds_1411cd990.h"
#include "americas/src/sub_story/game/vfx/vfx_1448683e0.h"
#include "americas/src/sub_story/game/script/script_144875fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/peds/peds_144dad4b0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd3030.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_144e63040.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e77710.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/audio/audio_144f1a1a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/audio/audio_144f86dc0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"
#include "americas/src/sub_story/game/peds/peds_1450b4690.h"
#include "americas/src/sub_story/game/camera/camera_1450c1db0.h"
#include "americas/src/sub_story/game/scene/scene_1450de3c0.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"
#include "americas/src/sub_story/game/audio/audio_14513cab0.h"
#include "americas/src/sub_story/game/task/ai_1451c47e0.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd00.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd90.h"
#include "americas/src/sub_story/game/scene/scene_1451fcdb0.h"
#include "americas/src/sub_story/game/audio/audio_145211c60.h"
#include "americas/src/sub_story/game/scene/scene_145213e80.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/scene/scene_145213f90.h"
#include "americas/src/sub_story/game/scene/scene_145213fe0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/task/ai_145362690.h"
#include "americas/src/sub_story/game/task/ai_145362750.h"
#include "americas/src/sub_story/game/scene/PropMaterial.h"
#include "americas/src/sub_story/game/audio/audio_14547b440.h"
#include "americas/src/sub_story/game/text/text_14547b670.h"
#include "americas/src/sub_story/game/text/text_14547b7f0.h"
#include "americas/src/sub_story/3rdparty/zlib/zlib_145534890.h"
#include "americas/src/sub_story/game/system/system_1456f0d00.h"
#include "americas/src/sub_story/game/system/system_1456f0d80.h"
#include "americas/src/sub_story/game/system/system_1456f0e00.h"

void sub_140b4c230(void)
{
    float v1;
    uint128_t v2;
    struct s_140b4c230_32 *v3;
    struct s_140b4c230_33 *v4;
    uint32_t local_1c;

    local_1c = 0;
    sub_1450c5b80(0, &local_1c);
    v1 = as_f32(local_1c);
    v2 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v1 + -1.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)as_u32(f32_max_x86(0.0f, v1)));
    local_1c = v2;
    v3 = (struct s_140b4c230_32 *)sub_1450c39a0(0);
    if (v3 != NULL) {
        if ((uint8_t)sub_145211da0(v3->f0x24cc0_32) != 0) {
            sub_140b4c390(0, v2);
            sub_140b4c3e0(0, local_1c);
            sub_140b4c430(0, local_1c);
            sub_140b50f20(0, local_1c);
            goto L_b4;
        }
    }
    sub_140b4db10(&g_14a9f03b0, 0);
    sub_140b4d6d0(&g_14a9f03b0, 0);
    sub_140b4d8f0(&g_14a9f03b0, 0);
    sub_140b4c480(&g_14a9f03b0, 0);
L_b4:
    v4 = (struct s_140b4c230_33 *)sub_1450c39a0(1);
    if (v4 != NULL) {
        if ((uint8_t)sub_145211da0(v4->f0x24cc0_32) != 0) {
            sub_140b4c390(1, local_1c);
            sub_140b4c3e0(1, local_1c);
            sub_140b4c430(1, local_1c);
            sub_140b50f20(1, local_1c);
            return;
        }
    }
    sub_140b4db10(&g_14a9f03b0, 1);
    sub_140b4d6d0(&g_14a9f03b0, 1);
    sub_140b4d8f0(&g_14a9f03b0, 1);
    sub_140b4c480(&g_14a9f03b0, 1);
    return;
}

void sub_140b4c390(uint8_t a1, float a2)
{
    uint64_t v1;

    v1 = a1;
    sub_140b4c670(a1, ((struct s_140b4c670_1 *)(v1 * 72 + 0x14a9f0408)), ((struct s_140b4d290_0 *)(v1 * 1720 + 0x14a9f072c)), ((struct s_140837590_37 *)(&g_14a9f2c18)), a2);
    return;
}

void sub_140b4c3e0(uint8_t a1, float a2)
{
    uint64_t v1;

    v1 = a1;
    sub_140b4c670(a1, ((struct s_140b4c670_1 *)(v1 * 72 + 0x14a9f03d8)), ((struct s_140b4d290_0 *)(v1 * 1720 + 0x14a9f0528)), ((struct s_140837590_37 *)(&g_14a9f2c00)), a2);
    return;
}

void sub_140b4c430(uint8_t a1, float a2)
{
    uint64_t v1;

    v1 = a1;
    sub_140b4c670(a1, ((struct s_140b4c670_1 *)(v1 * 72 + 0x14a9f03f0)), ((struct s_140b4d290_0 *)(v1 * 1720 + 0x14a9f0930)), ((struct s_140837590_37 *)(&g_14a9f2c30)), a2);
    sub_140b52f40(a1); return;
}

void sub_140b4c480(void *a1, uint8_t a2)
{
    void *v1, *v2, *v4, *v5, *v6, *v8, *v9, *v10, *v12, *v13, *v14, *v16, *v17;
    struct s_140b4c480_32 *v3;
    struct s_140b4c480_33 *v7;
    struct s_140b4c480_34 *v11;
    struct s_140b4c480_35 *v15;

    v1 = ((char *)(a1)) + (uint64_t)a2 * 1720;
    v2 = ((char *)(v1)) + 1924;
    *(uint64_u *)(((char *)(v1)) + 2084) = 0xffffffff00000002;
    *(uint16_u *)(((char *)(v1)) + 2092) = 0;
    v3 = (struct s_140b4c480_32 *)sub_144da31b0(((struct s_140837590_37 *)(v2)));
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v3->f0x7e_8 * 0x8ad0 + 0x8ac0) + v3->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = 3000;
        sub_1409519a0(((struct s_140318010_0 *)(sub_144da31b0(((struct s_140837590_37 *)(v2))))), 1, 0x7585d45d);
    }
    v4 = ((char *)(v1)) + 1968;
    *(uint8_t *)v4 = *(uint8_t *)v4 | 2;
    v5 = ((char *)(v1)) + 2032;
    *(uint8_t *)v5 = *(uint8_t *)v5 | 2;
    v6 = ((char *)(v1)) + 1932;
    v7 = (struct s_140b4c480_33 *)sub_144da31b0(((struct s_140837590_37 *)(v6)));
    if (__builtin_expect(!!(v7 != NULL), 0)) {
        *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v7->f0x7e_8 * 0x8ad0 + 0x8ac0) + v7->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = 3000;
        sub_1409519a0(((struct s_140318010_0 *)(sub_144da31b0(((struct s_140837590_37 *)(v6))))), 1, 0x7585d45d);
    }
    v8 = ((char *)(v1)) + 1984;
    *(uint8_t *)v8 = *(uint8_t *)v8 | 2;
    v9 = ((char *)(v1)) + 2048;
    *(uint8_t *)v9 = *(uint8_t *)v9 | 2;
    v10 = ((char *)(v1)) + 1940;
    v11 = (struct s_140b4c480_34 *)sub_144da31b0(((struct s_140837590_37 *)(v10)));
    if (__builtin_expect(!!(v11 != NULL), 0)) {
        *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v11->f0x7e_8 * 0x8ad0 + 0x8ac0) + v11->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = 3000;
        sub_1409519a0(((struct s_140318010_0 *)(sub_144da31b0(((struct s_140837590_37 *)(v10))))), 1, 0x7585d45d);
    }
    v12 = ((char *)(v1)) + 2000;
    *(uint8_t *)v12 = *(uint8_t *)v12 | 2;
    v13 = ((char *)(v1)) + 2064;
    *(uint8_t *)v13 = *(uint8_t *)v13 | 2;
    v14 = ((char *)(v1)) + 1948;
    v15 = (struct s_140b4c480_35 *)sub_144da31b0(((struct s_140837590_37 *)(v14)));
    if (__builtin_expect(!!(v15 != NULL), 0)) {
        *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v15->f0x7e_8 * 0x8ad0 + 0x8ac0) + v15->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = 3000;
        sub_1409519a0(((struct s_140318010_0 *)(sub_144da31b0(((struct s_140837590_37 *)(v14))))), 1, 0x7585d45d);
    }
    v16 = ((char *)(v1)) + 2016;
    *(uint8_t *)v16 = *(uint8_t *)v16 | 2;
    v17 = ((char *)(v1)) + 2080;
    *(uint8_t *)v17 = *(uint8_t *)v17 | 2;
    return;
}

void sub_140b4c670(uint32_t a1, struct s_140b4c670_1 *a2, struct s_140b4d290_0 *a3, struct s_144da31b0_0 *a4, uint32_t a5)
{
    uint32_t v1, v5, v12, v17, v25, v30, v35, v40;
    uint64_t v2, v10, v22;
    struct s_140b4c670_32 *v3;
    struct s_140b4c670_33 *v4, *v6, *v7, *v9, *v11, *v13, *v14, *v16, *v18, *v19;
    float v8, v15;
    uint128_t v20, v24, v26, v29, v31, v34, v36, v39, v41;
    void *v21, *v23, *v27, *v28, *v32, *v33, *v37, *v38, *v42;
    uint8_t local_e8[32];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = a5;
    sub_140b4cb90();
    v2 = sub_140b4cb70(a2);
    v3 = (struct s_140b4c670_32 *)sub_1450c39a0((uint8_t)a1);
    if (__builtin_expect(!!((uint8_t)v2 == 0), 1)) {
        sub_140b4d290(a3); return;
    }
    if (v3 == NULL) {
        return;
    }
    if ((uint8_t)sub_145211da0(v3->f0x24cc0_32) == 0) {
        return;
    }
    sub_140b51650(local_e8, v3);
    if (__builtin_expect(!!((uint8_t)sub_140b4cbc0(((struct class_146683b30 *)(a2->f0x0_64)), (uint8_t)a1) != 0), 0)) {
        v4 = (struct s_140b4c670_33 *)a2->f0x0_64;
        local_a8 = *(uint128_t *)local_e8;
        VCALL(v4, 4)(v4, &local_a8);
        v5 = v3->f0x24cc0_32;
        v6 = (struct s_140b4c670_33 *)a2->f0x0_64;
        local_b8 = *(uint128_t *)local_e8;
        sub_140b4fbb0((uint8_t)a1, &local_b8, v6, ((struct s_140b4fbb0_3 *)(&g_149e8def0)), v5, 0);
        v7 = (struct s_140b4c670_33 *)a2->f0x0_64;
        v8 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v7, 8))(v7));
        if (__builtin_expect(!!(!(100000000.0f > v8)), 0)) {
            v8 = 100000000.0f;
            v9 = NULL;
            v10 = 0;
        } else {
            v9 = (struct s_140b4c670_33 *)a2->f0x0_64;
            v10 = (uint64_t)&g_149e8def0;
        }
    } else {
        v8 = 100000000.0f;
        v9 = NULL;
        v10 = 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_140b4cbc0(((struct class_146683b30 *)(a2->f0x8_64)), (uint8_t)a1) != 0), 1)) {
        v11 = (struct s_140b4c670_33 *)a2->f0x8_64;
        local_a8 = *(uint128_t *)local_e8;
        VCALL(v11, 4)(v11, &local_a8);
        v12 = v3->f0x24cc0_32;
        v13 = (struct s_140b4c670_33 *)a2->f0x8_64;
        local_b8 = *(uint128_t *)local_e8;
        sub_140b4fbb0((uint8_t)a1, &local_b8, v13, ((struct s_140b4fbb0_3 *)(&g_149e8df08)), v12, 0);
        v14 = (struct s_140b4c670_33 *)a2->f0x8_64;
        v15 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v14, 8))(v14));
        if (v8 > v15) {
            v8 = v15;
            v9 = (struct s_140b4c670_33 *)a2->f0x8_64;
            v10 = (uint64_t)&g_149e8df08;
        }
    }
    if ((uint8_t)sub_140b4cbc0(((struct class_146683b30 *)(a2->f0x10_64)), (uint8_t)a1) != 0) {
        v16 = (struct s_140b4c670_33 *)a2->f0x10_64;
        local_a8 = *(uint128_t *)local_e8;
        VCALL(v16, 4)(v16, &local_a8);
        v17 = v3->f0x24cc0_32;
        v18 = (struct s_140b4c670_33 *)a2->f0x10_64;
        local_b8 = *(uint128_t *)local_e8;
        sub_140b4fbb0((uint8_t)a1, &local_b8, v18, ((struct s_140b4fbb0_3 *)(&g_149e8df20)), v17, 0);
        v19 = (struct s_140b4c670_33 *)a2->f0x10_64;
        if (v8 > as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v19, 8))(v19))) {
            v9 = (struct s_140b4c670_33 *)a2->f0x10_64;
            v10 = (uint64_t)&g_149e8df20;
        }
    }
    if (__builtin_expect(!!(v9 == NULL || v10 == 0), 0)) {
        return;
    }
    *(uint64_u *)&local_e8[24] = v10;
    sub_140b4dd30();
    ((void (*)(FD_ANYARGS))sub_140b4cc50)(v9,   &v20);
    if (__builtin_expect(!!(*(uint32_u *)&g_149e8e0bc != 0), 0)) {
        v21 = (void *)&g_149e8e100;
        v22 = 0;
        do {
            v23 = *(ptr_u *)(((char *)(v21)) - 64);
            if (v23 != v9) {
                v24 = sub_144d9ff70(((struct s_140004c80_0 *)(&g_14a9f38c8)), insert128(v20, as_u32(as_f32((uint32_t)v20) * *(float_u *)*(uint64_u *)&local_e8[24]), 0, 32));
            } else {
                v24 = 0x3f800000;
            }
            v25 = *(uint32_u *)v21;
            local_c8 = *(uint128_t *)local_e8;
            v26 = sub_140b4ccb0(&local_c8, v1, v24, (uint8_t)a1, 0, ((uint64_t)(v23)), v25);
            v27 = ((char *)(v21)) - 56;
            *(float_u *)v27 = as_f32((uint32_t)v26) * *(float_u *)v27;
            v28 = *(ptr_u *)(((char *)(v21)) - 48);
            if (v28 != v9) {
                v29 = sub_144d9ff70(((struct s_140004c80_0 *)(&g_14a9f38c8)), insert128(v20, as_u32(as_f32((uint32_t)v20) * *(float_u *)(*(uint64_u *)&local_e8[24] + 4)), 0, 32));
            } else {
                v29 = 0x3f800000;
            }
            v30 = *(uint32_u *)v21;
            local_c8 = *(uint128_t *)local_e8;
            v31 = sub_140b4ccb0(&local_c8, v1, v29, (uint8_t)a1, 1, ((uint64_t)(v28)), v30);
            v32 = ((char *)(v21)) - 40;
            *(float_u *)v32 = as_f32((uint32_t)v31) * *(float_u *)v32;
            v33 = *(ptr_u *)(((char *)(v21)) - 32);
            if (v33 != v9) {
                v34 = sub_144d9ff70(((struct s_140004c80_0 *)(&g_14a9f38c8)), insert128(v20, as_u32(as_f32((uint32_t)v20) * *(float_u *)(*(uint64_u *)&local_e8[24] + 8)), 0, 32));
            } else {
                v34 = 0x3f800000;
            }
            v35 = *(uint32_u *)v21;
            local_c8 = *(uint128_t *)local_e8;
            v36 = sub_140b4ccb0(&local_c8, v1, v34, (uint8_t)a1, 2, ((uint64_t)(v33)), v35);
            v37 = ((char *)(v21)) - 24;
            *(float_u *)v37 = as_f32((uint32_t)v36) * *(float_u *)v37;
            v38 = *(ptr_u *)(((char *)(v21)) - 16);
            if (v38 != v9) {
                v39 = sub_144d9ff70(((struct s_140004c80_0 *)(&g_14a9f38c8)), insert128(v20, as_u32(as_f32((uint32_t)v20) * *(float_u *)(*(uint64_u *)&local_e8[24] + 12)), 0, 32));
            } else {
                v39 = 0x3f800000;
            }
            v40 = *(uint32_u *)v21;
            local_c8 = *(uint128_t *)local_e8;
            v41 = sub_140b4ccb0(&local_c8, v1, v39, (uint8_t)a1, 3, ((uint64_t)(v38)), v40);
            v42 = ((char *)(v21)) - 8;
            v22 = v22 + 1;
            *(float_u *)v42 = as_f32((uint32_t)v41) * *(float_u *)v42;
            v21 = ((char *)(v21)) + 72;
        } while (v22 < *(uint32_u *)&g_149e8e0bc);
    }
    local_98 = *(uint128_t *)local_e8;
    sub_140b4ef20(&local_98, a1, v9, a4, v1);
    local_88 = *(uint128_t *)local_e8;
    sub_140b53aa0((uint8_t)a1, ((uint64_t)(&local_88)), a3, v1);
    return;
}

float class_146683b30::vf8()
{
    return as_f32(this->f0x1400_32);
}

int8_t sub_140b4cb70(struct s_140b4cb70_0 *a1)
{
    return (a1->f0x0_64 != 0) + 1 - (a1->f0x8_64 == 0) + 1 - (a1->f0x10_64 == 0);
}

void sub_140b4cb90(void)
{
    *(uint64_u *)&g_149e8df30 = 0;
    *(v256_u *)&g_149e8df10 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149e8def0 = v256(0, 0, 0, 0);
    return;
}

uint64_t sub_140b4cbc0(struct s_140b4cbc0_0 *a1, uint64_t a2)
{
    if (a1 != NULL && a1->f0xe0_8 == (uint8_t)a2 && a1->f0x8_64 != 0 && a1->f0xe1_8 == 1) {
        return VCALL(a1, 10)(a1, a2);
    }
    return 0;
}

void class_146683b30::vf4(void *a2)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a2;
    ((struct class_1466839d0 *)((struct class_1466839d0 *)this))->vf4(&local_18);
    sub_140b4d0a0(this);
    if (this->f0xe1_8 == 1) {
        if ((*(uint32_u *)(this->f0x8_64 + 4) & 0x30) == 16) {
            sub_140b52590(this);
            sub_140b4e650(this);
            sub_140b4d200(this); return;
        }
    }
    return;
}

void sub_140b4cc50(struct s_140b4cc50_0 *a1)
{
    uint64_t v1;
    uint128_t v2;

    v1 = VCALL(a1, 9)(a1,   &v2);
    if (__builtin_expect(!!((uint32_t)v1 == 1), 0)) {
        sub_144d9ff70(((struct s_140004c80_0 *)(&g_14a9f39e0)), insert128(v2, as_u32((float)(int32_t)(uint32_t)*(uint8_t *)(a1->f0x8_64 + 431)), 0, 32)); return;
    }
    return;
}

int8_t class_146683be0::vf10()
{
    struct s_140b4cc90_32 *v1;

    v1 = (struct s_140b4cc90_32 *)this->f0x8_64;
    if (v1 != NULL) {
        if (__builtin_expect(!!(v1->f0x1af_8 <= 29), 1)) {
            return 1;
        }
    }
    return 0;
}

float sub_140b4ccb0(void *a1, uint128_t a2, float a3, uint8_t a4, uint32_t a5, uint64_t a6, uint32_t a7)
{
    struct s_140b4cf40_2 *v1;
    uint32_t v2, v5;
    uint128_t v3, v4, v6;
    float v7;
    uint8_t local_110[56];
    uint128_t local_d8;
    uint8_t local_c0[56];

    v1 = (struct s_140b4cf40_2 *)a6;
    v2 = a5;
    sub_144f86dc0(((struct s_140004c80_0 *)(local_110)));
    sub_144f86dc0(((struct s_140004c80_0 *)(local_c0)));
    v3 = sub_1450c5a40(v2, 1.0f, 1.0f, 0);
    if (v1 == NULL) {
        v4 = 0;
    } else {
        local_d8 = *(uint128_t *)a1;
        v4 = sub_140b4cf40(a4, ((struct s_1400044d0_16 *)(&local_d8)), v1);
    }
    v5 = a7;
    if (__builtin_expect(!!(as_f32((uint32_t)a2) > 0.0f), 0)) {
        sub_14547b440(((struct s_140004c80_0 *)(local_110)), v1, v5, 0xcaef8373, 0);
    } else {
        sub_14547b440(((struct s_140004c80_0 *)(local_110)), v1, v5, 0xcde5800c, 0);
        v3 = insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)v3)), 0, 32);
    }
    v6 = sub_144d9ff70(((struct s_140004c80_0 *)(local_110)), v3);
    sub_14547b440(((struct s_140004c80_0 *)(local_c0)), v1, v5, 0x3c266e75, 0);
    v7 = as_f32((uint32_t)v6) * (a3 * as_f32((uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(local_c0)), v4)));
    return v7;
}

int32_t sub_140b4ce50(struct s_140b4ce50_0 *a1, uint64_t a2)
{
    uint64_t rbx;
    uint64_t v1, v5;
    uint32_t v2, v4, v6;
    struct s_140b4ce50_33 *v3;
    uint32_t local_30;
    uint8_t local_28[8];

    v1 = sub_144e66270((uint32_t)a2);
    v2 = a1->f0x8_32;
    if (__builtin_expect(!!(((v2 != (uint32_t)v1) | (v2 == 0)) == 0), 0)) {
        v3 = (struct s_140b4ce50_33 *)sub_144ddb100(8);
        if (*(uint32_u *)(g_14ab7f610 + ((int64_t)(int32_t)v3->f0xac_32 << 2)) == a1->f0x10_32) {
            return (rbx & 0xffffffffffffff00) | 1;
        }
        a1->f0x0_64 = 0;
        a1->f0xc_64 = 0xffffffff;
        v1 = (uint32_t)v1;
    }
    a1->f0x8_32 = v1;
    sub_145213fe0((uint8_t)a2, a2 >> 32, ((struct s_140196350_32 *)(local_28)));
    sub_145213ee0(((struct s_140196350_32 *)(local_28)), ((struct s_140196350_32 *)(&local_30)));
    a1->f0xc_32 = local_30;
    v4 = local_30;
    v5 = ((uint64_t)(sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(8))), v4, 16)));
    a1->f0x0_64 = 0;
    v6 = ((uint64_t)local_28 & 0xffffffffffffff00) | (uint8_t)(v5 != 0);
    if (v5 == 0) {
        return v6;
    }
    a1->f0x0_64 = v5;
    a1->f0x10_32 = *(uint32_u *)(g_14ab7f610 + ((int64_t)*(int32_u *)(((char *)(sub_144ddb100(8))) + 172) << 2));
    return v6;
}

uint128_t sub_140b4cf40(uint8_t a1, struct s_140b4cf40_1 *a2, struct s_140b4cf40_2 *a3)
{
    uint128_t v1;
    float v2;
    uint32_t v3;
    uint128_t local_118;
    uint32_t local_e4;
    uint8_t local_e0[8];
    uint128_t local_d8;
    uint8_t local_c8[16];
    uint8_t local_b8[114];

    *(uint128_t *)&local_b8[16] = 0;
    *(uint16_u *)&local_b8[112] = 0;
    *(uint64_u *)&local_b8[32] = 2;
    *(uint64_u *)&local_b8[96] = 0xffffffffffffffff;
    *(uint64_u *)&local_b8[104] = 0x3ffffffff;
    *(uint32_u *)&local_b8[80] = 10;
    *(uint64_u *)local_b8 = 0;
    *(uint64_u *)&local_b8[84] = 0x4cbebc20;
    *(uint32_u *)&local_b8[92] = 0;
    if (__builtin_expect(!!((uint8_t)sub_14547b670(a1, a3, ((struct s_140b4f700_2 *)(local_b8))) != 0), 0)) {
        v1 = (uint128_t)as_u32(a2->f0x8_f32 - *(float_u *)&local_b8[24]);
    } else {
        v2 = a3->f0xd4_f32;
        if (__builtin_expect(!!(((uint32_t (*)(FD_ANYARGS))VCALL(a3, 9))(a3)   == 1), 0)) {
            VCALL(a3, 7)(a3, local_c8);
            v3 = a2->f0x8_32;
            local_e4 = 0;
            *(uint32_u *)&local_c8[8] = v3;
            sub_145362750(local_e0);
            local_d8 = *(uint128_t *)local_c8;
            local_118 = 0;
            if ((uint32_t)sub_144f413e0(&local_d8, &local_e4, 1, 0, __unset(stack_28), __unset(stack_30), 1, ((uint64_t)(local_e0)), 0) != 0) {
                v2 = as_f32(local_e4);
            }
        }
        v1 = (uint128_t)as_u32(a2->f0x8_f32 - v2);
    }
    return v1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
}

uint64_t sub_140b4d0a0(struct class_146683b30 *a1)
{
    void *v1;
    uint32_t v2, v4;
    int8_t v3, v5;

    v1 = (void *)a1->f0x8_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 5;
    } else {
        v3 = *(uint8_t *)(((char *)(v1)) + 424);
        if ((uint8_t)sub_140b4d110(a1->f0x4c_32, a1->f0x6c_32) == 0) {
            v2 = v3;
        } else {
            v4 = (uint32_t)((struct class_1466839d0 *)(a1))->sub_140b4d160();
            if (v4 >= *(uint8_t *)(((char *)(v1)) + 476)) {
                v2 = v3;
            } else {
                v5 = *(uint8_t *)(((char *)(v1)) + (uint64_t)v4 * 12 + 488);
                v2 = v5 != 5 ? (uint32_t)v5 : (uint32_t)v3;
            }
        }
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140b4d130)(((struct s_140143360_34 *)(a1)), ((char *)((void *)a1)) + 5132, v2)));
}

int8_t sub_140b4d110(uint32_t a1, uint32_t a2)
{
    return sub_140b4d120(a1, a2);
}

int8_t sub_140b4d120(uint32_t a1, uint32_t a2)
{
    return (int32_t)(a1 | a2) > -1;
}

void sub_140b4d130(struct s_140b4d150_0 *a1, void *a2, uint32_t a3)
{
    sub_140b4d150(a1, *(uint32_u *)a2, a3);
    *(uint32_u *)a2 = a3;
    return;
}

void sub_140b4d150(struct s_140b4d150_0 *a1, uint32_t a2, uint32_t a3)
{
    if (__builtin_expect(!!(a2 != a3), 0)) {
        a1->f0xe3_8 = 1;
    }
    return;
}

int32_t class_1466839d0::sub_140b4d160()
{
    uint32_t v1;
    uint8_t local_48[52];

    *(uint32_u *)&local_48[12] = 0xffffffff;
    *(uint128_t *)local_48 = 0;
    *(uint32_u *)&local_48[16] = 0;
    *(uint128_t *)&local_48[32] = 0;
    *(uint32_u *)&local_48[44] = 0xffffffff;
    *(uint32_u *)&local_48[48] = 0;
    if ((uint8_t)sub_140b4d1c0(((struct s_1402bb1b0_0 *)(((char *)((void *)this)) + 32)), local_48) == 0) {
        v1 = 0xffffffff;
    } else if (*(uint32_u *)&local_48[16] != 0) {
        v1 = -(int32_t)(*(uint32_u *)&local_48[48] != 0) | *(uint32_u *)&local_48[44];
    } else {
        v1 = *(uint32_u *)&local_48[12];
    }
    return v1;
}

int8_t sub_140b4d1c0(struct s_140b4d1c0_0 *a1, void *a2)
{
    uint64_t v1;
    v256_t v2;

    v1 = sub_140b4d120(a1->f0x2c_32, a1->f0x4c_32);
    if ((uint8_t)v1 != 0) {
        v2 = *(v256_u *)(((char *)((void *)a1)) + 32);
        *(v256_u *)(((char *)(a2)) + 32) = *(v256_u *)(((char *)((void *)a1)) + 64);
        *(v256_u *)a2 = v2;
    }
    return v1;
}

void sub_140b4d200(struct class_146683b30 *a1)
{
    uint64_t v1, v4;
    uint32_t v2;
    struct s_144da31b0_0 *v3;

    v1 = a1->f0x1e4_32;
    sub_140b51a60(((struct s_140b51a60_0 *)(((char *)((void *)a1)) + 496)), ((char *)((void *)a1)) + v1 * 192 + 496, v1);
    if (a1->f0x1e4_32 != 0) {
        v2 = 0;
        v3 = ((struct s_140837590_37 *)(((char *)((void *)a1)) + 624));
        v4 = 0;
        do {
            sub_140b4d580(((struct s_140323750_0 *)(((char *)((void *)v3)) - 128)), a1, *(uint32_u *)&g_14abbef4c, v2 < 10);
            v2 = v2 + 1 - (sub_144da31b0(v3) == 0);
            v4 = v4 + 1;
            v3 = ((struct s_140837590_37 *)(((char *)((void *)v3)) + 192));
        } while (v4 < a1->f0x1e4_32);
    }
    return;
}

void sub_140b4d290(struct s_140b4d290_0 *a1)
{
    uint64_t v1;
    struct s_140b4d290_32 *v2;
    void *v3, *v5, *v7;
    struct s_140b4d290_33 *v4;
    struct s_140b4d290_34 *v6;
    struct s_140b4d290_35 *v8;

    v1 = 3;
    do {
        a1->f0xa0_64 = 0xffffffff00000002;
        a1->f0xa8_16 = 0;
        v2 = (struct s_140b4d290_32 *)sub_144da31b0(((struct s_140837590_37 *)(a1)));
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v2->f0x7e_8 * 0x8ad0 + 0x8ac0) + v2->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = 3000;
            sub_1409519a0(((struct s_140318010_0 *)(sub_144da31b0(((struct s_140837590_37 *)(a1))))), 1, 0x7585d45d);
        }
        a1->f0x2c_8 = a1->f0x2c_8 | 2;
        a1->f0x6c_8 = a1->f0x6c_8 | 2;
        v3 = ((char *)((void *)a1)) + 8;
        v4 = (struct s_140b4d290_33 *)sub_144da31b0(((struct s_140837590_37 *)(v3)));
        if (__builtin_expect(!!(v4 != NULL), 0)) {
            *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v4->f0x7e_8 * 0x8ad0 + 0x8ac0) + v4->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = 3000;
            sub_1409519a0(((struct s_140318010_0 *)(sub_144da31b0(((struct s_140837590_37 *)(v3))))), 1, 0x7585d45d);
        }
        a1->f0x3c_8 = a1->f0x3c_8 | 2;
        a1->f0x7c_8 = a1->f0x7c_8 | 2;
        v5 = ((char *)((void *)a1)) + 16;
        v6 = (struct s_140b4d290_34 *)sub_144da31b0(((struct s_140837590_37 *)(v5)));
        if (__builtin_expect(!!(v6 != NULL), 0)) {
            *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v6->f0x7e_8 * 0x8ad0 + 0x8ac0) + v6->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = 3000;
            sub_1409519a0(((struct s_140318010_0 *)(sub_144da31b0(((struct s_140837590_37 *)(v5))))), 1, 0x7585d45d);
        }
        a1->f0x4c_8 = a1->f0x4c_8 | 2;
        a1->f0x8c_8 = a1->f0x8c_8 | 2;
        v7 = ((char *)((void *)a1)) + 24;
        v8 = (struct s_140b4d290_35 *)sub_144da31b0(((struct s_140837590_37 *)(v7)));
        if (__builtin_expect(!!(v8 != NULL), 0)) {
            *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v8->f0x7e_8 * 0x8ad0 + 0x8ac0) + v8->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = 3000;
            sub_1409519a0(((struct s_140318010_0 *)(sub_144da31b0(((struct s_140837590_37 *)(v7))))), 1, 0x7585d45d);
        }
        a1->f0x5c_8 = a1->f0x5c_8 | 2;
        a1->f0x9c_8 = a1->f0x9c_8 | 2;
        a1 = ((struct s_140b4d290_0 *)(((char *)((void *)a1)) + 172));
        v1 = v1 - 1;
    } while (v1 != 0);
    return;
}

uint64_t class_1466839d0::vf4(void *a2)
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v4;
    uint128_t local_48;
    uint8_t local_38[16];
    uint128_t local_28;

    v1 = (void *)sub_140b01890(0);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = ((uint32_t (*)(FD_ANYARGS))this->vt->vf9__purecall)(this);
        if (__builtin_expect(!!(v2 != 3), 0)) {
            if (v2 != 1) {
                if (v2 != 2) goto L_b12;
                v1 = ((char *)(v1)) + 48;
            }
        } else {
            v1 = ((char *)(v1)) + 24;
        }
        if (*(uint64_u *)v1 == (uint64_t)this || *(uint64_u *)(((char *)(v1)) + 8) == (uint64_t)this || *(uint64_u *)(((char *)(v1)) + 16) == (uint64_t)this) goto L_140b4d4c3;
    }
L_b12:
    v3 = ((uint64_t)(sub_140b01890(1)));
    if (v3 == 0) {
        return v3;
    }
    v4 = this->vt->vf9__purecall(this);
    if ((uint32_t)v4 != 3) {
        if ((uint32_t)v4 != 1) {
            if ((uint32_t)v4 != 2) {
                return v4;
            }
            v3 = v3 + 48;
        }
    } else {
        v3 = v3 + 24;
    }
    if (*(uint64_u *)v3 != (uint64_t)this && *(uint64_u *)(v3 + 8) != (uint64_t)this && *(uint64_u *)(v3 + 16) != (uint64_t)this) {
        return v4;
    }
L_140b4d4c3:
    local_28 = *(uint128_t *)a2;
    sub_140b51f40(((struct s_1402bb1b0_0 *)(((char *)((void *)this)) + 32)), local_38, &local_28);
    v3 = this->vt->vf9__purecall(this);
    if ((uint32_t)v3 != 3) {
        return v3;
    }
    local_48 = *(uint128_t *)a2;
    v3 = this->sub_140b4e2d0(&local_48);
    return v3;
}

void sub_140b4d580(struct s_140b4d580_0 *a1, struct class_146683b30 *a2, uint128_t a3, uint64_t a4)
{
    float v1, v2, v3;
    void *v4;

    if (a1->f0xbc_8 == 0) {
        if (__builtin_expect(!!(a1->f0xbd_8 != 0), 0)) {
            sub_140b53a80(a1);
            v1 = a1->f0xa0_f32;
            v2 = (1.0f - v1) / f32_round_trunc(*(float_u *)(g_149e8ddb8 + ((uint64_t)*(uint8_t *)&g_149e8ddc4 << 2)));
            a1->f0xac_f32 = v2;
            v3 = v1;
        } else {
            v2 = a1->f0xac_f32;
            v3 = a1->f0xa0_f32;
        }
        sub_140323750(a1, f32_fma(v2, as_f32((uint32_t)a3) * 1000.0f, v3));
        a4 = (uint32_t)a4;
    }
    if (a2 == NULL) {
        return;
    }
    if (a1->f0xbe_8 == 1 && a1->f0xa0_f32 >= a1->f0xa8_f32) {
        if (__builtin_expect(!!(a1->f0xbf_8 == 0 && (uint32_t)f32_to_i64_trunc(*(float_u *)(g_149e8ddc8 + ((uint64_t)*(uint8_t *)&g_149e8ddd4 << 2))) + a1->f0xb8_32 < *(uint32_u *)&g_14aa31a7c), 0)) {
            v4 = ((char *)((void *)a1)) + 80;
            *(uint128_t *)v4 = *(uint128_u *)v4 ^ u128(0x8000000080000000, 0x8000000080000000);
            a1->f0xbf_8 = 1;
        }
    }
    sub_140b4ea00(a1, a2, a3, a4);
    sub_140b4dff0(a1, a2, a3); return;
}

void sub_140b4d6d0(void *a1, uint8_t a2)
{
    uint64_t v1, v2;
    void *v3, *v4, *v6, *v7, *v8, *v10, *v11, *v12, *v14, *v15, *v16, *v18, *v19;
    struct s_140b4d6d0_32 *v5;
    struct s_140b4d6d0_33 *v9;
    struct s_140b4d6d0_34 *v13;
    struct s_140b4d6d0_35 *v17;

    v1 = (uint64_t)a2 * 1720 + (uint64_t)a1;
    v2 = 0;
    do {
        v3 = (void *)(v1 + v2);
        v4 = ((char *)(v3)) + 376;
        *(uint64_u *)(((char *)(v3)) + 536) = 0xffffffff00000002;
        *(uint16_u *)(((char *)(v3)) + 544) = 0;
        v5 = (struct s_140b4d6d0_32 *)sub_144da31b0(((struct s_140837590_37 *)(v4)));
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v5->f0x7e_8 * 0x8ad0 + 0x8ac0) + v5->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = 3000;
            sub_1409519a0(((struct s_140318010_0 *)(sub_144da31b0(((struct s_140837590_37 *)(v4))))), 1, 0x7585d45d);
        }
        v6 = ((char *)(v3)) + 384;
        v7 = ((char *)(v3)) + 420;
        *(uint8_t *)v7 = *(uint8_t *)v7 | 2;
        v8 = ((char *)(v3)) + 484;
        *(uint8_t *)v8 = *(uint8_t *)v8 | 2;
        v9 = (struct s_140b4d6d0_33 *)sub_144da31b0(((struct s_140837590_37 *)(v6)));
        if (__builtin_expect(!!(v9 != NULL), 0)) {
            *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v9->f0x7e_8 * 0x8ad0 + 0x8ac0) + v9->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = 3000;
            sub_1409519a0(((struct s_140318010_0 *)(sub_144da31b0(((struct s_140837590_37 *)(v6))))), 1, 0x7585d45d);
        }
        v10 = ((char *)(v3)) + 392;
        v11 = ((char *)(v3)) + 436;
        *(uint8_t *)v11 = *(uint8_t *)v11 | 2;
        v12 = ((char *)(v3)) + 500;
        *(uint8_t *)v12 = *(uint8_t *)v12 | 2;
        v13 = (struct s_140b4d6d0_34 *)sub_144da31b0(((struct s_140837590_37 *)(v10)));
        if (__builtin_expect(!!(v13 != NULL), 0)) {
            *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v13->f0x7e_8 * 0x8ad0 + 0x8ac0) + v13->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = 3000;
            sub_1409519a0(((struct s_140318010_0 *)(sub_144da31b0(((struct s_140837590_37 *)(v10))))), 1, 0x7585d45d);
        }
        v14 = ((char *)(v3)) + 400;
        v15 = ((char *)(v3)) + 452;
        *(uint8_t *)v15 = *(uint8_t *)v15 | 2;
        v16 = ((char *)(v3)) + 516;
        *(uint8_t *)v16 = *(uint8_t *)v16 | 2;
        v17 = (struct s_140b4d6d0_35 *)sub_144da31b0(((struct s_140837590_37 *)(v14)));
        if (__builtin_expect(!!(v17 != NULL), 0)) {
            *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v17->f0x7e_8 * 0x8ad0 + 0x8ac0) + v17->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = 3000;
            sub_1409519a0(((struct s_140318010_0 *)(sub_144da31b0(((struct s_140837590_37 *)(v14))))), 1, 0x7585d45d);
        }
        v18 = ((char *)(v3)) + 468;
        *(uint8_t *)v18 = *(uint8_t *)v18 | 2;
        v19 = ((char *)(v3)) + 532;
        *(uint8_t *)v19 = *(uint8_t *)v19 | 2;
        v2 = v2 + 172;
    } while (v2 != 516);
    return;
}

void sub_140b4d8f0(void *a1, uint8_t a2)
{
    uint64_t v1, v2;
    void *v3, *v4, *v6, *v7, *v8, *v10, *v11, *v12, *v14, *v15, *v16, *v18, *v19;
    struct s_140b4d8f0_32 *v5;
    struct s_140b4d8f0_33 *v9;
    struct s_140b4d8f0_34 *v13;
    struct s_140b4d8f0_35 *v17;

    v1 = (uint64_t)a2 * 1720 + (uint64_t)a1;
    v2 = 0;
    do {
        v3 = (void *)(v1 + v2);
        v4 = ((char *)(v3)) + 892;
        *(uint64_u *)(((char *)(v3)) + 1052) = 0xffffffff00000002;
        *(uint16_u *)(((char *)(v3)) + 1060) = 0;
        v5 = (struct s_140b4d8f0_32 *)sub_144da31b0(((struct s_140837590_37 *)(v4)));
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v5->f0x7e_8 * 0x8ad0 + 0x8ac0) + v5->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = 3000;
            sub_1409519a0(((struct s_140318010_0 *)(sub_144da31b0(((struct s_140837590_37 *)(v4))))), 1, 0x7585d45d);
        }
        v6 = ((char *)(v3)) + 900;
        v7 = ((char *)(v3)) + 936;
        *(uint8_t *)v7 = *(uint8_t *)v7 | 2;
        v8 = ((char *)(v3)) + 1000;
        *(uint8_t *)v8 = *(uint8_t *)v8 | 2;
        v9 = (struct s_140b4d8f0_33 *)sub_144da31b0(((struct s_140837590_37 *)(v6)));
        if (__builtin_expect(!!(v9 != NULL), 0)) {
            *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v9->f0x7e_8 * 0x8ad0 + 0x8ac0) + v9->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = 3000;
            sub_1409519a0(((struct s_140318010_0 *)(sub_144da31b0(((struct s_140837590_37 *)(v6))))), 1, 0x7585d45d);
        }
        v10 = ((char *)(v3)) + 908;
        v11 = ((char *)(v3)) + 952;
        *(uint8_t *)v11 = *(uint8_t *)v11 | 2;
        v12 = ((char *)(v3)) + 1016;
        *(uint8_t *)v12 = *(uint8_t *)v12 | 2;
        v13 = (struct s_140b4d8f0_34 *)sub_144da31b0(((struct s_140837590_37 *)(v10)));
        if (__builtin_expect(!!(v13 != NULL), 0)) {
            *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v13->f0x7e_8 * 0x8ad0 + 0x8ac0) + v13->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = 3000;
            sub_1409519a0(((struct s_140318010_0 *)(sub_144da31b0(((struct s_140837590_37 *)(v10))))), 1, 0x7585d45d);
        }
        v14 = ((char *)(v3)) + 916;
        v15 = ((char *)(v3)) + 968;
        *(uint8_t *)v15 = *(uint8_t *)v15 | 2;
        v16 = ((char *)(v3)) + 1032;
        *(uint8_t *)v16 = *(uint8_t *)v16 | 2;
        v17 = (struct s_140b4d8f0_35 *)sub_144da31b0(((struct s_140837590_37 *)(v14)));
        if (__builtin_expect(!!(v17 != NULL), 0)) {
            *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v17->f0x7e_8 * 0x8ad0 + 0x8ac0) + v17->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = 3000;
            sub_1409519a0(((struct s_140318010_0 *)(sub_144da31b0(((struct s_140837590_37 *)(v14))))), 1, 0x7585d45d);
        }
        v18 = ((char *)(v3)) + 984;
        *(uint8_t *)v18 = *(uint8_t *)v18 | 2;
        v19 = ((char *)(v3)) + 1048;
        *(uint8_t *)v19 = *(uint8_t *)v19 | 2;
        v2 = v2 + 172;
    } while (v2 != 516);
    return;
}

void sub_140b4db10(void *a1, uint8_t a2)
{
    uint64_t v1, v2;
    void *v3, *v4, *v6, *v7, *v8, *v10, *v11, *v12, *v14, *v15, *v16, *v18, *v19;
    struct s_140b4db10_32 *v5;
    struct s_140b4db10_33 *v9;
    struct s_140b4db10_34 *v13;
    struct s_140b4db10_35 *v17;

    v1 = (uint64_t)a2 * 1720 + (uint64_t)a1;
    v2 = 0;
    do {
        v3 = (void *)(v1 + v2);
        v4 = ((char *)(v3)) + 1408;
        *(uint64_u *)(((char *)(v3)) + 1568) = 0xffffffff00000002;
        *(uint16_u *)(((char *)(v3)) + 1576) = 0;
        v5 = (struct s_140b4db10_32 *)sub_144da31b0(((struct s_140837590_37 *)(v4)));
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v5->f0x7e_8 * 0x8ad0 + 0x8ac0) + v5->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = 3000;
            sub_1409519a0(((struct s_140318010_0 *)(sub_144da31b0(((struct s_140837590_37 *)(v4))))), 1, 0x7585d45d);
        }
        v6 = ((char *)(v3)) + 1416;
        v7 = ((char *)(v3)) + 1452;
        *(uint8_t *)v7 = *(uint8_t *)v7 | 2;
        v8 = ((char *)(v3)) + 1516;
        *(uint8_t *)v8 = *(uint8_t *)v8 | 2;
        v9 = (struct s_140b4db10_33 *)sub_144da31b0(((struct s_140837590_37 *)(v6)));
        if (__builtin_expect(!!(v9 != NULL), 0)) {
            *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v9->f0x7e_8 * 0x8ad0 + 0x8ac0) + v9->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = 3000;
            sub_1409519a0(((struct s_140318010_0 *)(sub_144da31b0(((struct s_140837590_37 *)(v6))))), 1, 0x7585d45d);
        }
        v10 = ((char *)(v3)) + 1424;
        v11 = ((char *)(v3)) + 1468;
        *(uint8_t *)v11 = *(uint8_t *)v11 | 2;
        v12 = ((char *)(v3)) + 1532;
        *(uint8_t *)v12 = *(uint8_t *)v12 | 2;
        v13 = (struct s_140b4db10_34 *)sub_144da31b0(((struct s_140837590_37 *)(v10)));
        if (__builtin_expect(!!(v13 != NULL), 0)) {
            *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v13->f0x7e_8 * 0x8ad0 + 0x8ac0) + v13->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = 3000;
            sub_1409519a0(((struct s_140318010_0 *)(sub_144da31b0(((struct s_140837590_37 *)(v10))))), 1, 0x7585d45d);
        }
        v14 = ((char *)(v3)) + 1432;
        v15 = ((char *)(v3)) + 1484;
        *(uint8_t *)v15 = *(uint8_t *)v15 | 2;
        v16 = ((char *)(v3)) + 1548;
        *(uint8_t *)v16 = *(uint8_t *)v16 | 2;
        v17 = (struct s_140b4db10_35 *)sub_144da31b0(((struct s_140837590_37 *)(v14)));
        if (__builtin_expect(!!(v17 != NULL), 0)) {
            *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v17->f0x7e_8 * 0x8ad0 + 0x8ac0) + v17->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = 3000;
            sub_1409519a0(((struct s_140318010_0 *)(sub_144da31b0(((struct s_140837590_37 *)(v14))))), 1, 0x7585d45d);
        }
        v18 = ((char *)(v3)) + 1500;
        *(uint8_t *)v18 = *(uint8_t *)v18 | 2;
        v19 = ((char *)(v3)) + 1564;
        *(uint8_t *)v19 = *(uint8_t *)v19 | 2;
        v2 = v2 + 172;
    } while (v2 != 516);
    return;
}

void sub_140b4dd30(void)
{
    uint64_t v1, v2, v3, v5, v6, v8, v10, v35, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48,
        v51;
    struct s_140b4dfa0_0 *v4;
    void *v7, *v9, *v12, *v13, *v15, *v16, *v18, *v19, *v21, *v22, *v24, *v25, *v27, *v28, *v30, *v31,
        *v33, *v34, *v37;
    uint32_t v11, v36, v49, v50, v52, v53;
    uint128_t v14, v17, v20, v23, v26, v29, v32;

    *(uint64_u *)&g_149e8e0b8 = 3;
    v1 = 0;
    do {
        v2 = v1 * 24;
        v3 = v2 + (uint64_t)g_149e8df00;
        v4 = ((struct class_146683b30 *)(*(ptr_u *)v3));
        if (v4 == NULL) goto continue_b2;
        v5 = v2 + (uint64_t)g_149e8def0;
        v6 = sub_140b4dfa0(v4);
        if (__builtin_expect(!!(*(uint32_u *)&g_149e8e0bc != 0), 0)) {
            v7 = (void *)g_149e8e104;
            v8 = 0;
            for (;;) {
                v9 = *(ptr_u *)v3;
                v10 = VCALL(v9, 9)(v9);
                v11 = v6;
                if ((uint32_t)v10 == *(uint32_u *)(((char *)(v7)) - 4) && (uint32_t)v6 == *(uint32_u *)v7) {
                    v12 = ((char *)(v7)) - 60;
                    v13 = *(ptr_u *)v3;
                    *(float_u *)v12 = f32_max_x86(*(float_u *)v12, *(float_u *)v5);
                    v14 = VCALL(v13, 8)(v13);
                    v15 = ((char *)(v7)) - 68;
                    v16 = *(ptr_u *)v15;
                    v17 = VCALL(v16, 8)(v16);
                    v18 = *(ptr_u *)v3;
                    if (as_f32((uint32_t)v17) > as_f32((uint32_t)v14)) {
                        *(ptr_u *)v15 = v18;
                    }
                    v19 = ((char *)(v7)) - 44;
                    *(float_u *)v19 = f32_max_x86(*(float_u *)v19, *(float_u *)(g_149e8def4 + v2));
                    v20 = VCALL(v18, 8)(v18);
                    v21 = ((char *)(v7)) - 52;
                    v22 = *(ptr_u *)v21;
                    v23 = VCALL(v22, 8)(v22);
                    v24 = *(ptr_u *)v3;
                    if (as_f32((uint32_t)v23) > as_f32((uint32_t)v20)) {
                        *(ptr_u *)v21 = v24;
                    }
                    v25 = ((char *)(v7)) - 28;
                    *(float_u *)v25 = f32_max_x86(*(float_u *)v25, *(float_u *)(g_149e8def8 + v2));
                    v26 = VCALL(v24, 8)(v24);
                    v27 = ((char *)(v7)) - 36;
                    v28 = *(ptr_u *)v27;
                    v29 = VCALL(v28, 8)(v28);
                    v30 = *(ptr_u *)v3;
                    if (as_f32((uint32_t)v29) > as_f32((uint32_t)v26)) {
                        *(ptr_u *)v27 = v30;
                    }
                    v31 = ((char *)(v7)) - 12;
                    *(float_u *)v31 = f32_max_x86(*(float_u *)v31, *(float_u *)(g_149e8defc + v2));
                    v32 = VCALL(v30, 8)(v30);
                    v33 = ((char *)(v7)) - 20;
                    v34 = *(ptr_u *)v33;
                    if (!(as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v34, 8))(v34)) > as_f32((uint32_t)v32))) goto continue_b2;
                    *(uint64_u *)v33 = *(uint64_u *)v3;
                    goto continue_b2;
                }
                v35 = *(uint32_u *)&g_149e8e0bc;
                v8 = v8 + 1;
                v7 = ((char *)(v7)) + 72;
                if (v8 >= v35) {
                    v6 = v11;
                    break;
                }
                v6 = v11;
            }
        } else {
            v35 = 0;
        }
        if ((uint32_t)v35 != *(uint32_u *)&g_149e8e0b8) {
            v36 = v35 + 1;
            v37 = *(ptr_u *)v3;
            *(uint32_u *)&g_149e8e0bc = v36;
            v38 = (uint64_t)(uint32_t)v35 * 72;
            v39 = v38 + (uint64_t)g_149e8e100;
            *(uint32_u *)v39 = 2;
            v40 = v38 + (uint64_t)g_149e8e0c0;
            *(uint64_u *)v40 = 0;
            v41 = v38 + (uint64_t)g_149e8e0c8;
            *(uint32_u *)v41 = 0;
            v42 = v38 + (uint64_t)g_149e8e0d0;
            *(uint64_u *)v42 = 0;
            v43 = v38 + (uint64_t)g_149e8e0d8;
            *(uint32_u *)v43 = 0;
            v44 = v38 + (uint64_t)g_149e8e0e0;
            *(uint64_u *)v44 = 0;
            v45 = v38 + (uint64_t)g_149e8e0e8;
            *(uint32_u *)v45 = 0;
            v46 = v38 + (uint64_t)g_149e8e0f0;
            *(uint64_u *)v46 = 0;
            v47 = v38 + (uint64_t)g_149e8e0f8;
            *(uint32_u *)v47 = 0;
            *(uint32_u *)(g_149e8e104 + v38) = v6;
            v48 = VCALL(v37, 9)(v37, v36);
            v49 = *(uint32_u *)v5;
            v50 = *(uint32_u *)(g_149e8def4 + v2);
            *(uint32_u *)v39 = v48;
            v51 = *(uint64_u *)v3;
            v52 = *(uint32_u *)(g_149e8def8 + v2);
            *(uint32_u *)v41 = v49;
            *(uint64_u *)v40 = v51;
            *(uint32_u *)v43 = v50;
            v53 = *(uint32_u *)(g_149e8defc + v2);
            *(uint64_u *)v42 = v51;
            *(uint32_u *)v45 = v52;
            *(uint64_u *)v44 = v51;
            *(uint32_u *)v47 = v53;
            *(uint64_u *)v46 = v51;
        }
    continue_b2:
        v1 = v1 + 1;
    } while (v1 != 3);
    return;
}

uint64_t sub_140b4dfa0(struct s_140b4dfa0_0 *a1)
{
    uint32_t v1;
    uint64_t v2;

    v1 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 9))(a1);
    if (__builtin_expect(!!(v1 == 3), 1)) {
        return sub_140b4f6d0(a1);
    }
    if (__builtin_expect(!!(v1 != 1), 0)) {
        if (v1 == 2) {
            return sub_14486b3b0(a1);
        }
        v2 = 0xffffffff;
    } else {
        v2 = *(uint8_t *)(a1->f0x8_64 + 431);
    }
    return v2;
}

void sub_140b4dff0(struct s_140b4dff0_0 *a1, struct class_146683b30 *a2, float a3)
{
    struct class_1462e68f0 *v1;
    void *v2, *v4, *v7, *v8, *v10;
    uint128_t v3, v5, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v27;
    struct s_140b4dff0_32 *v6;
    uint64_t v26;
    uint128_t local_438;
    uint64_t local_420;
    uint128_t local_418;
    uint128_t local_408;
    uint8_t local_3f8[752];
    uint8_t local_7e[38];

    if (a1->f0xa0_f32 >= a1->f0xa8_f32) {
        return;
    }
    v1 = ((struct class_1462e68f0 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 == NULL) {
        return;
    }
    local_408 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_408, &local_438);
    v2 = ((char *)((void *)a1)) + 136;
    if (__builtin_expect(!!(sub_144da31b0(((struct s_140837590_37 *)(v2))) != 0), 0)) {
        v3 = (uint128_t)as_u32(a3);
        v4 = ((char *)((void *)a1)) + 112;
        v5 = v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_t *)(((char *)((void *)a1)) + 80), *(uint128_u *)v4);
        if ((uint32_t)sub_1450b4690(v5, v_shuffle32x4(v5, v5, 1, 1, 3, 3)) == 11) {
            *(uint128_t *)v4 = v5;
            v6 = (struct s_140b4dff0_32 *)sub_144da31b0(((struct s_140837590_37 *)(v2)));
            v7 = (void *)(v6->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v6->f0x7e_8 * 0x8ad0 + 0x8ac0));
            local_418 = local_438;
            sub_145020110(((struct s_14501fd90_1 *)(v7)), &local_418, 1);
        }
    } else {
        v8 = (void *)class_1462e68f0__vf44(v1);
        if (v8 == NULL) {
            return;
        }
        v9 = local_438;
        v10 = ((char *)((void *)a1)) + 64;
        v11 = v_shuffle32x4(v_fmul32x4((uint128_t)(uint64_t)v_fsub32x4(*(uint128_t *)v10, v9), *(uint128_u *)(((char *)((void *)a1)) + 32)), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        if (!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))))) {
            *(uint128_t *)(((char *)((void *)a1)) + 112) = *(uint128_t *)v10;
        } else {
            v13 = *(uint128_t *)a1;
            v14 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 16), v13);
            v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
            v16 = v_shuffle32x4(v_fmul32x4(v14, v_fsub32x4(v9, v13)), 0, 0, 1, 2, 7);
            v17 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v18 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v19 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v20 = rcpps(v19);
            v21 = v_fmuladd32x4(v14, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v19) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v19, v20, u128(0xbf800000bf800000, 0xbf800000bf800000))), v20, v20), v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v13);
            *(uint128_t *)(((char *)((void *)a1)) + 112) = v21;
            ((void (*)(FD_ANYARGS))sub_144db33a0)(*(uint64_u *)&g_149e8de10, 0x1131bc75,   &v22);
            v23 = v_fsub32x4(v21, v9);
            v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            if (__builtin_expect(!!(as_f32((uint32_t)v22) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)))), 0)) {
                sub_140b4f4b0(((struct s_140196350_32 *)(&local_420)), a2, 0xe589d94f);
                if ((uint8_t)sub_145213e80(((struct s_140196350_32 *)(&local_420)), (uint64_t)*(uint32_u *)&g_14ab4344c | 0xffffffff00000000) != 0) {
                    sub_1452b3070(((struct s_1402232b0_2 *)(local_3f8)));
                    v26 = VCALL(v8, 20)(v8, 0);
                    v27 = local_438;
                    *(uint64_u *)&local_3f8[744] = v26;
                    *(uint128_t *)local_3f8 = v27;
                    sub_14544b920(((struct s_1402232b0_2 *)(local_3f8)), 0xa4b283a9, a1->f0x94_32, 1);
                    sub_1404a75b0(((struct class_1465fb480 *)(&g_14a9ecd60)), local_420, ((struct s_1409d8bb0_32 *)(v2)), ((uint64_t)(local_3f8)));
                    sub_144de1380(local_7e);
                }
            }
        }
    }
    return;
}

uint64_t class_1466839d0::sub_140b4e2d0(void *a2)
{
    float v1, v6, v7, v25, v29, v30;
    void *v2, *v9, *v20;
    uint128_t v3, v4, v5, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v21, v22, v23, v24, v26, v27,
        v28;
    uint64_t v8;
    uint32_t v31, v32;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint64_t local_a8;
    uint8_t local_98[98];

    *(uint128_t *)local_98 = 0;
    *(uint16_u *)&local_98[96] = 0;
    *(uint64_u *)&local_98[16] = 2;
    *(uint64_u *)&local_98[80] = 0xffffffffffffffff;
    *(uint64_u *)&local_98[88] = 0x3ffffffff;
    *(uint32_u *)&local_98[64] = 10;
    local_a8 = 0;
    *(uint64_u *)&local_98[68] = 0x4cbebc20;
    *(uint32_u *)&local_98[76] = 0;
    if (__builtin_expect(!!((uint8_t)sub_14547b670(this->f0xe0_8, ((struct class_146683b30 *)(this)), ((struct s_140b4f700_2 *)(&local_a8))) != 0), 0)) {
        v1 = *(float_u *)&local_98[68];
        this->f0x1400_32 = (uint32_t)-(int32_t)(0.0f < v1) & as_u32(f32_sqrt(v1));
        v2 = ((char *)((void *)this)) + 5104;
        *(uint128_t *)v2 = *(uint128_t *)local_98;
        v3 = v_fsub32x4(*(uint128_t *)v2, *(uint128_u *)(((char *)((void *)this)) + 128));
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
        v7 = as_f32(rsqrtss(as_u32(v6)));
        this->f0x1404_32 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v6), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v7 * v7 * v6, -0.5f, 0.5f), v7, v7) * v6), 0, 32);
        v8 = (uint64_t)local_98;
    } else {
        this->sub_140b4e590(((struct s_140008a30_3 *)(&local_b8)), 0);
        v9 = ((char *)((void *)this)) + 128;
        local_d8 = *(uint128_t *)v9;
        v10 = local_d8;
        v11 = v_fsub32x4(*(uint128_t *)a2, v10);
        v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = rsqrtps(v14);
        v16 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v11), v10, 0, 1, 6, 3);
        v17 = local_b8;
        v18 = v_shuffle32x4(v_fmul32x4(v16, v17), 0, 0, 1, 2, 7);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        if (__builtin_expect(!!(!(0.5f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))))), 0)) {
            v17 = v16;
        }
        local_c8 = v_fmul32x4(v17, u128(0x4120000041200000, 0x4120000041200000));
        v8 = sub_1401f1780(&local_c8, ((struct s_140005030_32 *)(&local_d8)), 0);
        if ((uint8_t)v8 != 0) {
            v20 = ((char *)((void *)this)) + 5104;
            *(uint128_t *)v20 = local_d8;
            v21 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)v20);
            v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
            v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
            v25 = as_f32(rsqrtss((uint32_t)v24));
            v26 = v_fsub32x4(local_d8, *(uint128_u *)v9);
            v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            v29 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)));
            v30 = as_f32(rsqrtss(as_u32(v29)));
            v31 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v24)), 0, 32) & insert128(v24, as_u32(f32_fma(f32_fma(-0.5f, v25 * v25 * as_f32((uint32_t)v24), 0.5f), v25, v25) * as_f32((uint32_t)v24)), 0, 32);
            v32 = (uint32_t)-(int32_t)(1.1754944e-38f <= v29) & as_u32(f32_fma(f32_fma(-0.5f, v30 * v30 * v29, 0.5f), v30, v30) * v29);
        } else {
            *(uint128_t *)(((char *)((void *)this)) + 5104) = *(uint128_t *)v9;
            v31 = this->f0xa4_32;
            v32 = 0;
        }
        this->f0x1400_32 = v31;
        this->f0x1404_32 = v32;
    }
    return v8;
}

void class_1466839d0::sub_140b4e590(struct s_140008a30_3 *a2, uint32_t a3)
{
    uint64_t v1, v2;
    uint128_t v3, v4, v5, v6, v7;

    if (a3 == 2) {
        v1 = 432;
        v2 = 272;
    } else if (a3 == 1) {
        v1 = 272;
        v2 = 352;
    } else {
        v1 = 432;
        v2 = 352;
    }
    v3 = v_shuffle32x4(v_fsub32x4(*(uint128_t *)(((char *)((void *)this)) + v1), *(uint128_u *)(((char *)((void *)this)) + v2)), 0, 0, 1, 6, 3);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = rsqrtps(v6);
    *(uint128_t *)a2 = v_fcmp_olt32x4(0, v6) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v3);
    sub_1403180d0(a2, *(uint32_u *)(g_146171438 + ((uint64_t)((*(uint32_u *)(this->f0x8_64 + 4) & 0xc) == 4) << 2))); return;
}

void sub_140b4e650(struct class_146683b30 *a1)
{
    uint128_t v1, v3, v4, v11, v12, v16, v20;
    float v2;
    void *v5, *v6, *v7, *v8, *v9, *v14, *v18;
    struct s_1451c5ee0_0 *v10;
    uint32_t v13, v17, v21;
    struct s_1451c5ee0_0 *v15;
    struct s_1451c5ee0_0 *v19;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    ((void (*)(FD_ANYARGS))sub_144db33a0)(*(uint64_u *)&g_149e8de10, 0xd5db31b,   &v1);
    v2 = a1->f0x1400_f32;
    if (!(as_f32((uint32_t)v1) >= v2 * v2)) {
        sub_140b4e970(((struct s_140b4e970_0 *)(((char *)((void *)a1)) + 240)));
        sub_140b4e970(((struct s_140b4e970_0 *)(((char *)((void *)a1)) + 320)));
        sub_140b4e970(((struct s_140b4e970_0 *)(((char *)((void *)a1)) + 400))); return;
    }
    v3 = (uint128_t)as_u32(a1->f0x1404_f32 + -15.0f);
    v4 = sub_144d9ff70(((struct s_140004c80_0 *)(&g_149e8dd70)), v2);
    v5 = ((char *)((void *)a1)) + 32;
    v6 = ((char *)((void *)a1)) + 352;
    v7 = ((char *)((void *)a1)) + 240;
    v8 = ((char *)((void *)a1)) + 272;
    *(uint128_t *)v8 = *(uint128_t *)(((char *)((void *)a1)) + 144);
    sub_140b50550(((struct s_1402bb1b0_0 *)(v5)), v4, v6, 0);
    v9 = ((char *)((void *)a1)) + 432;
    sub_140b50a50(((struct s_1402bb1b0_0 *)(v5)), v4, v9, 0);
    v10 = (struct s_1451c5ee0_0 *)a1->f0x120_64;
    v11 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    if (__builtin_expect(!!(v10 == NULL), 0)) {
        sub_1456f0d80(((struct s_140b4e970_0 *)(v7)));
    } else {
        local_58 = *(uint128_t *)v8;
        sub_140b4e9c0(&local_58, v10);
    }
    ((struct class_1466839d0 *)(a1))->sub_140b4e590(((struct s_140008a30_3 *)(&local_88)), 0);
    v12 = local_88;
    a1->f0x12c_32 = a1->f0x128_32;
    *(uint128_t *)v7 = v_fmuladd32x4(v11, v12, *(uint128_u *)v8);
    local_98 = *(uint128_t *)v7;
    sub_145362690(&local_98, ((char *)((void *)a1)) + 296);
    v13 = a1->f0x128_32;
    v14 = ((char *)((void *)a1)) + 320;
    a1->f0xf8_32 = v13;
    a1->f0x118_32 = v13;
    *(uint128_t *)(((char *)((void *)a1)) + 256) = local_88;
    v15 = (struct s_1451c5ee0_0 *)a1->f0x170_64;
    if (__builtin_expect(!!(v15 == NULL), 0)) {
        sub_1456f0d80(((struct s_140b4e970_0 *)(v14)));
    } else {
        local_68 = *(uint128_t *)v6;
        sub_140b4e9c0(&local_68, v15);
    }
    ((struct class_1466839d0 *)(a1))->sub_140b4e590(((struct s_140008a30_3 *)(&local_88)), 1);
    v16 = local_88;
    a1->f0x17c_32 = a1->f0x178_32;
    *(uint128_t *)v14 = v_fmuladd32x4(v11, v16, *(uint128_u *)v6);
    local_98 = *(uint128_t *)v14;
    sub_145362690(&local_98, ((char *)((void *)a1)) + 376);
    v17 = a1->f0x178_32;
    a1->f0x148_32 = v17;
    a1->f0x168_32 = v17;
    v18 = ((char *)((void *)a1)) + 400;
    *(uint128_t *)(((char *)((void *)a1)) + 336) = local_88;
    v19 = (struct s_1451c5ee0_0 *)a1->f0x1c0_64;
    if (__builtin_expect(!!(v19 == NULL), 0)) {
        sub_1456f0d80(((struct s_140b4e970_0 *)(v18)));
    } else {
        local_78 = *(uint128_t *)v9;
        sub_140b4e9c0(&local_78, v19);
    }
    ((struct class_1466839d0 *)(a1))->sub_140b4e590(((struct s_140008a30_3 *)(&local_88)), 2);
    v20 = local_88;
    a1->f0x1cc_32 = a1->f0x1c8_32;
    *(uint128_t *)v18 = v_fmuladd32x4(v20, v11, *(uint128_u *)v9);
    local_98 = *(uint128_t *)v18;
    sub_145362690(&local_98, ((char *)((void *)a1)) + 456);
    v21 = a1->f0x1c8_32;
    a1->f0x198_32 = v21;
    a1->f0x1b8_32 = v21;
    *(uint128_t *)(((char *)((void *)a1)) + 416) = local_88;
    return;
}

void sub_140b4e970(struct s_140b4e970_0 *a1)
{
    *(v256_u *)(((char *)((void *)a1)) + 16) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x38_64 = 0;
    a1->f0x3d_64 = 0;
    sub_140b4e990(((struct s_140b4e990_0 *)(a1))); return;
}

void sub_140b4e990(struct s_140b4e990_0 *a1)
{
    struct s_1404a7ed0_0 *v1;

    v1 = (struct s_1404a7ed0_0 *)a1->f0x30_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1404a7ed0(v1);
        a1->f0x30_64 = 0;
    }
    return;
}

void sub_140b4e9c0(void *a1, struct s_1451c5ee0_0 *a2)
{
    uint128_t v1, v2;
    uint128_t local_18;

    if (a2 != NULL) {
        v1 = *(uint128_t *)a1;
        v2 = v_shuffle64x2(v1, v1, 1, 2);
        local_18 = v_shuffle32x4(v1, insert128(v2, as_u32(as_f32((uint32_t)v2) + 1.0f), 0, 32), 0, 1, 4, 3);
        sub_1451c5ee0(a2, &local_18);
    }
    return;
}

void sub_140b4ea00(struct s_140b4ea00_0 *a1, struct class_146683b30 *a2, float a3, uint8_t a4)
{
    uint128_t v1, v2;
    void *v3, *v4, *v22, *v25, *v27, *v28, *v29, *v30, *v31;
    int32_t v5, v7, v8, v10, v12, v14, v17, v18, v20, v23, v24, v32;
    float v6;
    struct s_1409519a0_0 *v9;
    struct s_144da31b0_0 *v11;
    struct s_1451fcd90_0 *v13;
    uint64_t v15, v16, v19, v33, v35;
    struct s_140b4ea00_34 *v21;
    struct s_140b4ea00_32 *v26;
    struct s_140b4ea00_33 *v34;
    struct s_1409519a0_0 *v36;
    uint8_t local_428[16];
    uint32_t local_418;
    uint32_t local_410;
    uint128_t local_408;
    uint128_t local_3f8;
    uint8_t local_3e8[752];
    uint8_t local_6e[46];

    v1 = (uint128_t)as_u32(a3);
    v2 = v_fmul32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 80));
    if (a1->f0xbe_8 == 1 && a1->f0xbf_8 == 1) {
        v3 = ((char *)((void *)a1)) + 64;
        *(uint128_t *)v3 = v_fadd32x4(v2, *(uint128_u *)v3);
    }
    *(uint128_t *)a1 = v_fadd32x4(v2, *(uint128_u *)a1);
    v4 = ((char *)((void *)a1)) + 16;
    *(uint128_t *)v4 = v_fadd32x4(v2, *(uint128_u *)v4);
    v5 = a1->f0x90_32;
    *(uint64_u *)local_428 = 0xffffffffffffffff;
    v6 = a1->f0xa0_f32;
    if (v6 >= a1->f0xa8_f32) {
        v7 = 3;
        v8 = 0x4f4bb06f;
        a1->f0x90_32 = v7;
    } else if (v6 >= a1->f0xa4_f32) {
        v7 = 2;
        v8 = 0x632c8a8f;
        a1->f0x90_32 = v7;
    } else if (!(v6 > 0.0f)) {
        v7 = v5;
        v8 = 0;
    } else {
        v7 = 1;
        v8 = 0x3aba2bd;
        a1->f0x90_32 = v7;
    }
    if (__builtin_expect(!!(a4 != 0), 0)) {
        if (!(v5 != v7)) {
            v10 = v5;
        } else {
            v9 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 128)));
            if (__builtin_expect(!!(v9 == NULL), 1)) {
                v10 = v7;
            } else {
                sub_1409519a0(v9, 1, 0x7585d45d);
                v10 = a1->f0x90_32;
            }
        }
        if (__builtin_expect(!!(v10 != 0), 0)) {
            v11 = ((struct s_140837590_37 *)(((char *)((void *)a1)) + 128));
            if (sub_144da31b0(v11) == 0) {
                sub_140b4f4b0(((struct s_140196350_32 *)(local_3e8)), a2, 0xf012bbf2);
                sub_145213ee0(((struct s_140196350_32 *)(local_3e8)), ((struct s_140196350_32 *)(&local_418)));
                v12 = local_418;
                v13 = (struct s_1451fcd90_0 *)sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(1))), v12, 49);
                if (v13 != NULL) {
                    *(ptr_u *)&local_428[8] = v11;
                    v14 = (uint32_t)sub_1451fcdb0(v13);
                    if (v14 == 0) {
                        *(uint64_u *)local_3e8 = 0xffffffffffffffff;
                    } else {
                        v15 = 0;
                        v16 = v14 - 1;
                        do {
                            v17 = (uint32_t)(v15 + v16) >> 1;
                            v18 = (uint32_t)sub_1451fcd90(v13, v17);
                            if (__builtin_expect(!!(v18 < v8), 0)) {
                                v15 = v17 + 1;
                            } else {
                                if (__builtin_expect(!!(v18 <= v8), 1)) {
                                    sub_145213f90(((struct s_140196350_32 *)(local_3e8)), v13, v12, v17);
                                    v11 = ((struct s_140837590_37 *)(*(ptr_u *)&local_428[8]));
                                    *(uint64_u *)local_428 = *(uint64_u *)local_3e8;
                                    goto L_b33;
                                }
                                v16 = v17 - 1;
                            }
                        } while ((int32_t)v15 <= (int32_t)v16);
                        *(uint64_u *)local_3e8 = 0xffffffffffffffff;
                    }
                    v11 = ((struct s_140837590_37 *)(*(ptr_u *)&local_428[8]));
                    *(uint64_u *)local_428 = *(uint64_u *)local_3e8;
                }
            L_b33:
                v19 = *(uint32_u *)&g_14ab4344c;
                sub_145213ee0(((struct s_140196350_32 *)(local_428)), ((struct s_140196350_32 *)(local_3e8)));
                if (*(uint32_u *)local_3e8 - 1 <= 0xfffffffc) {
                    *(uint64_u *)local_3e8 = v19 | 0xffffffff00000000;
                    sub_145213ee0(((struct s_140196350_32 *)(local_3e8)), ((struct s_140196350_32 *)(&local_418)));
                    v20 = local_418;
                    sub_145213ee0(((struct s_140196350_32 *)(local_428)), ((struct s_140196350_32 *)(&local_410)));
                    if (v20 != local_410) {
                        v21 = (struct s_140b4ea00_34 *)a2->f0x8_64;
                        sub_1452b3070(((struct s_1402232b0_2 *)(local_3e8)));
                        v22 = ((char *)((void *)a1)) + 64;
                        *(uint128_t *)local_3e8 = *(uint128_t *)v22;
                        local_3f8 = *(uint128_t *)v22;
                        *(uint64_u *)&local_3e8[744] = sub_140b50e50(a2, &local_3f8);
                        if (v21 == NULL) {
                            v23 = 0x3f800000;
                        } else {
                            v23 = v21->f0x1d8_32;
                        }
                        *(uint32_u *)&local_3e8[636] = v23;
                        sub_14544b920(((struct s_1402232b0_2 *)(local_3e8)), 0xa4b283a9, a1->f0x94_32, 1);
                        sub_14544b920(((struct s_1402232b0_2 *)(local_3e8)), 0xc2f73829, a1->f0x98_32, 1);
                        v24 = a1->f0x90_32 - 1;
                        if (v24 <= 2) {
                            sub_14544b920(((struct s_1402232b0_2 *)(local_3e8)), *(uint32_u *)(g_14668406c + ((uint64_t)v24 << 2)), 0.0f, 1);
                        }
                        sub_1404a75b0(((struct class_1465fb480 *)(&g_14a9ecd60)), *(uint64_u *)local_428, ((struct s_1409d8bb0_32 *)(v11)), ((uint64_t)(local_3e8)));
                        sub_144de1380(local_6e);
                    }
                }
            }
        }
        v25 = ((char *)((void *)a1)) + 128;
        v26 = (struct s_140b4ea00_32 *)sub_144da31b0(((struct s_140837590_37 *)(v25)));
        if (v26 == NULL) {
            return;
        }
        v27 = (void *)(v26->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v26->f0x7e_8 * 0x8ad0 + 0x8ac0));
        local_408 = *(uint128_t *)(((char *)((void *)a1)) + 64);
        sub_145020110(((struct s_14501fd90_1 *)(v27)), &local_408, 1);
        v28 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v25)));
        v29 = *(ptr_u *)v28;
        VTCALL(v29, 3)(v28, 0xa4b283a9, v29);
        v30 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v25)));
        v31 = *(ptr_u *)v30;
        VTCALL(v31, 3)(v30, 0xc2f73829, v31);
        v32 = a1->f0x90_32;
        if (__builtin_expect(!!(v32 != 1), 0)) {
            if (__builtin_expect(!!(v32 != 3), 0)) {
                if (v32 != 2) {
                    return;
                }
                v33 = sub_144da31b0(((struct s_140837590_37 *)(v25)));
                sub_140b4eee0(a1->f0xa0_32, a1->f0xa4_32, a1->f0xa8_32);
                v34 = ((struct s_140014c60_34 *)(*(ptr_u *)v33));
                v35 = 0xfb4e52a2;
            } else {
                v33 = sub_144da31b0(((struct s_140837590_37 *)(v25)));
                sub_140b4eee0(a1->f0xa0_32, a1->f0xa8_32, 1.0f);
                v34 = ((struct s_140014c60_34 *)(*(ptr_u *)v33));
                v35 = 0x67b68ab5;
            }
        } else {
            v33 = sub_144da31b0(((struct s_140837590_37 *)(v25)));
            sub_140b4eee0(a1->f0xa0_32, 0.0f, a1->f0xa4_32);
            v34 = ((struct s_140014c60_34 *)(*(ptr_u *)v33));
            v35 = 0x9aeb8363;
        }
        ((fn_t)v34->f0x18_64)(v33, v35);
    } else {
        v36 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 128)));
        if (__builtin_expect(!!(v36 != NULL), 0)) {
            sub_1409519a0(v36, 1, 0x7585d45d); return;
        }
    }
    return;
}

float sub_140b4eee0(uint128_t a1, float a2, float a3)
{
    uint32_t v1;

    if (__builtin_expect(!!(!(as_f32((uint32_t)a1) >= a2)), 0)) {
        return 0.0f;
    }
    if (!(a3 > 0.0f) || !(a3 > a2)) {
        v1 = 0;
    } else {
        if (!(a3 > as_f32((uint32_t)a1))) {
            return 1.0f;
        }
        v1 = as_u32((as_f32((uint32_t)a1) - a2) / (a3 - a2));
    }
    return as_f32(v1);
}

void sub_140b4ef20(void *a1, uint32_t a2, struct s_140b4ef20_2 *a3, struct s_144da31b0_0 *a4, uint32_t a5)
{
    uint128_t v1, v2, v8, v9, v11, v13, v14, v17, v18, v23, v24, v25, v26, v27;
    float v3, v15, v16, v19, v20, v21, v28, v29;
    uint64_t v4, v6, v7, v10, v30, v31;
    bool v5;
    struct s_144da31b0_0 *v12;
    struct s_14513ccb0_0 *v22;
    uint64_t local_5a0;
    uint128_t local_598;
    uint8_t local_588[32];
    uint8_t local_550[44];
    uint128_t local_518;
    uint128_t local_508;
    uint128_t local_4f8;
    uint128_t local_4e8;
    uint8_t local_4d8[16];
    uint128_t local_4c8;
    uint8_t local_4b8[32];
    uint8_t local_480[32];
    uint8_t local_448[796];
    uint8_t local_ce[38];

    v1 = *(uint128_t *)a1;
    sub_144ec37c0(&local_598);
    if (a3->f0x8_64 == 0) {
        return;
    }
    v2 = v_shuffle32x4(v1, (uint128_t)a3->f0xd4_32, 0, 1, 4, 3);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a3, 10))(a3)   == 0) {
        return;
    }
    v3 = as_f32(a5);
    v4 = VCALL(a3, 9)(a3);
    sub_140b4f4b0(((struct s_140196350_32 *)(local_448)), a3, 0x25a3f34c);
    v5 = f32_unordered(v3, 0.0f);
    if (__builtin_expect(!!(f32_lessgreater(v3, 0.0f) || v5), 1)) {
        return;
    }
    v6 = ((int64_t)(int32_t)v4 << 2) + (uint64_t)g_14a9f2c98;
    if (*(uint32_u *)v6 >= *(uint32_u *)&g_149f13f40) {
        return;
    }
    v7 = *(uint64_u *)local_448;
    if ((uint8_t)sub_140b4f420((uint8_t)a2, local_448, a3) == 0) {
        return;
    }
    v8 = *(uint128_t *)local_448;
    v9 = local_598;
    local_518 = v8;
    local_508 = v9;
    v10 = sub_144e7ade0(&local_508, &local_518);
    v11 = sub_140b54730((uint8_t)a2, (uint32_t)v10);
    if (sub_144da31b0(a4) == 0) {
        v12 = a4;
    } else {
        v12 = ((struct s_140837590_37 *)(((char *)((void *)a4)) + 8));
        if (sub_144da31b0(v12) != 0) {
            v12 = ((struct s_140837590_37 *)(((char *)((void *)a4)) + 16));
            if (sub_144da31b0(v12) != 0) {
                return;
            }
        }
    }
    local_5a0 = (uint64_t)v12;
    sub_1452b3070(((struct s_1402232b0_2 *)(local_448)));
    *(uint128_t *)local_448 = v8;
    local_4c8 = v8;
    *(uint64_u *)&local_448[744] = ((uint64_u)(sub_1456f0d00(&local_4c8)));
    sub_14544b920(((struct s_1402232b0_2 *)(local_448)), 0x699c465c, v11, 1);
    ((struct s_144f86de0_0 * (*)(FD_ANYARGS))sub_144f86dc0)(local_4b8, 92);
    ((struct s_144f86de0_0 * (*)(FD_ANYARGS))sub_144f86dc0)(local_550, 92);
    ((struct s_144f86de0_0 * (*)(FD_ANYARGS))sub_144f86dc0)(local_588, 92);
    ((struct s_144f86de0_0 * (*)(FD_ANYARGS))sub_144f86dc0)(local_480, 92);
    sub_14547b440(((struct s_140004c80_0 *)(local_4b8)), a3, (uint32_t)v4, 0xe68b4629, 0);
    sub_14547b440(((struct s_140004c80_0 *)(local_550)), a3, (uint32_t)v4, 0x88c18f25, 0);
    sub_14547b440(((struct s_140004c80_0 *)(local_588)), a3, (uint32_t)v4, 0x3882ad6d, 0);
    local_4e8 = v2;
    v13 = sub_140b4cf40((uint8_t)a2, ((struct s_1400044d0_16 *)(&local_4e8)), a3);
    local_4f8 = v2;
    v14 = sub_140b54780((uint8_t)a2, &local_4f8, a3, local_4d8);
    v15 = *(float_u *)(g_149e8dc98 + ((uint64_t)*(uint8_t *)&g_149e8dca4 << 2));
    if (__builtin_expect(!!(!(v15 > 0.0f)), 0)) {
        v16 = *(float_u *)&local_448[332];
        v17 = 0x3f800000;
        v18 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    } else {
        v19 = 1.0f / v15;
        v17 = insert128(0x3f800000, as_u32(v19 * *(float_u *)&local_4b8[28]), 0, 32);
        v18 = v_fmul32x4(v_shuffle32x4(*(uint128_u *)&local_550[28], (uint128_t)*(uint32_u *)&local_588[28], 0, 4, 2, 3), v_shuffle32x4((uint128_t)as_u32(v19), (uint128_t)as_u32(v19), 0, 0, 0, 0));
        sub_14547b440(((struct s_140004c80_0 *)(local_480)), a3, (uint32_t)v4, 0x9fb98568, 0);
        v20 = as_f32((uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(local_480)), insert128(0x3f800000, as_u32(v19 * (as_f32((uint32_t)v14) * *(float_u *)&local_480[28])), 0, 32)));
        v21 = as_f32((as_u32(v20) & 0x7fffff) | 0x3f800000);
        v16 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v20 + -1e-5f), insert128(__clobbered_xmm4, as_u32(f32_fma(v21, f32_fma(v21, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v20) >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000)));
        *(float_u *)&local_448[332] = v16;
    }
    v22 = (struct s_14513ccb0_0 *)local_5a0;
    if (v16 > -100.0f) {
        v23 = sub_144d9ff70(((struct s_140004c80_0 *)(local_4b8)), insert128(v17, as_u32(as_f32((uint32_t)v17) * as_f32((uint32_t)v14)), 0, 32));
        v24 = v_shuffle32x4(v18, v18, 1, 1, 3, 3);
        *(uint32_u *)&local_448[792] = f32_to_i64_trunc(as_f32((uint32_t)v23));
        v25 = sub_144d9ff70(((struct s_140004c80_0 *)(local_588)), insert128(v24, as_u32(as_f32((uint32_t)v24) * as_f32((uint32_t)v13)), 0, 32));
        *(uint32_u *)&local_448[780] = f32_to_i64_trunc(f32_min_x86(as_f32((uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(local_550)), insert128(v18, as_u32(as_f32((uint32_t)v18) * as_f32((uint32_t)v14)), 0, 32))), as_f32((uint32_t)v25)));
        sub_1404a75b0(((struct class_1465fb480 *)(&g_14a9ecd60)), v7, v22, ((uint64_t)(local_448)));
    }
    if (__builtin_expect(!!((uint32_t)v4 == 1), 0)) {
        v26 = insert128(__clobbered_xmm4, as_u32((float)(int32_t)(uint32_t)*(uint8_t *)(a3->f0x8_64 + 430)), 0, 32);
        v27 = sub_144d9ff70(((struct s_140004c80_0 *)(&g_14a9f3a18)), v26);
        v28 = f32_round_trunc(as_f32((uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(&g_14a9f3a50)), v26)));
        v29 = f32_round_trunc(as_f32((uint32_t)v27));
    } else {
        v28 = 2000.0f;
        v29 = 1000.0f;
    }
    v30 = *(uint64_u *)&g_14ab7ef38;
    v31 = (uint64_t)(uint32_t)v30 * 0x5cdcfaa7 + (v30 >> 32);
    *(uint64_u *)&g_14ab7ef38 = v31;
    *(uint32_u *)v6 = (uint32_t)f32_to_i64_trunc(f32_fma((float)(int32_t)((uint32_t)v31 & 0x7fffff), (v28 - v29) * 1.1920929e-7f, v29)) + *(uint32_u *)&g_149f13f40;
    sub_144de1380(local_ce);
    return;
}

int32_t sub_140b4f420(uint8_t a1, void *a2, struct s_140b4f700_1 *a3)
{
    uint64_t v1;
    uint8_t local_88[114];

    *(uint128_t *)&local_88[16] = 0;
    *(uint16_u *)&local_88[112] = 0;
    *(uint64_u *)&local_88[32] = 2;
    *(uint64_u *)&local_88[96] = 0xffffffffffffffff;
    *(uint64_u *)&local_88[104] = 0x3ffffffff;
    *(uint32_u *)&local_88[80] = 10;
    *(uint64_u *)local_88 = 0;
    *(uint64_u *)&local_88[84] = 0x4cbebc20;
    *(uint32_u *)&local_88[92] = 0;
    v1 = sub_140b4f700(a1, a3, ((struct s_140b4f700_2 *)(local_88)));
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        *(uint128_t *)a2 = *(uint128_t *)&local_88[16];
    }
    return v1;
}

void sub_140b4f4b0(struct s_140b4f4b0_0 *a1, struct s_140b4f4b0_1 *a2, uint32_t a3)
{
    int32_t v1, v7, v10, v11, v12, v17, v18, v21, v22;
    uint8_t v2, v4, v16;
    uint64_t v3, v8, v9, v13, v15, v19, v20;
    struct s_140b4f4b0_33 *v5;
    struct s_1451fcd90_0 *v6;
    struct s_140b4f4b0_32 *v14;
    uint64_t local_40;

    a1->f0x0_32 = *(uint32_u *)&g_14ab4344c;
    a1->f0x4_32 = 0xffffffff;
    v1 = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 9))(a2);
    if (__builtin_expect(!!(v1 != 3), 0)) {
        if (v1 != 1) {
            if (v1 != 2) {
                return;
            }
            v2 = (uint8_t)sub_14486b3b0(a2);
            if (v2 > 8) {
                return;
            }
            v3 = (uint64_t)v2 * 24;
            sub_1451fcd00(((struct s_1407e85d0_32 *)(*(uint64_u *)(g_14a9f2678 + v3))), *(uint32_u *)(g_14a9f2684 + v3), a1, a3); return;
        }
        v4 = *(uint8_t *)(a2->f0x8_64 + 431);
        if (v4 > 29) {
            return;
        }
        v5 = ((struct s_140006c10_32 *)(((char *)((void *)g_14a9f23a8)) + (uint64_t)v4 * 24));
        v6 = ((struct s_1407e85d0_32 *)(*(ptr_u *)v5));
        v7 = (uint32_t)sub_1451fcdb0(v6);
        if (v7 == 0) {
            local_40 = 0xffffffffffffffff;
            a1->f0x0_64 = local_40;
            return;
        }
        if (v6 == NULL) {
            local_40 = 0xffffffffffffffff;
            a1->f0x0_64 = local_40;
            return;
        }
        v8 = 0;
        v9 = v7 - 1;
        for (;;) {
            v10 = (uint32_t)(v8 + v9) >> 1;
            v11 = (uint32_t)sub_1451fcd90(v6, v10);
            if (v11 < a3) {
                v8 = v10 + 1;
            } else {
                if (v11 <= a3) {
                    v12 = v10;
                    break;
                }
                v9 = v10 - 1;
            }
            if ((int32_t)v8 > (int32_t)v9) {
                local_40 = 0xffffffffffffffff;
                a1->f0x0_64 = local_40;
                return;
            }
        }
    } else {
        v13 = sub_140b4f6d0(a2);
        v14 = (struct s_140b4f4b0_32 *)a2->f0x8_64;
        v15 = sub_140b4f6b0(v14);
        if (__builtin_expect(!!(a3 != 0x25a3f34c), 0)) {
            if (v14 == NULL) {
                return;
            }
            v16 = 0;
        } else {
            v17 = v14->f0x4_32 & 0x300;
            v16 = v17 != 256;
        }
        if ((uint8_t)v13 > 4) {
            return;
        }
        if ((uint32_t)v15 > 2 || v16 != 0) {
            return;
        }
        v5 = ((struct s_140006c10_32 *)(((char *)((void *)g_14a9ecd60)) + (uint64_t)(uint8_t)v13 * 72 + (uint64_t)(uint32_t)v15 * 24 + 0x59f0));
        v6 = ((struct s_1407e85d0_32 *)(*(ptr_u *)v5));
        v18 = (uint32_t)sub_1451fcdb0(v6);
        if (__builtin_expect(!!(v18 == 0), 0)) {
            local_40 = 0xffffffffffffffff;
            a1->f0x0_64 = local_40;
            return;
        }
        if (v6 == NULL) {
            local_40 = 0xffffffffffffffff;
            a1->f0x0_64 = local_40;
            return;
        }
        v19 = 0;
        v20 = v18 - 1;
        for (;;) {
            v21 = (uint32_t)(v19 + v20) >> 1;
            v22 = (uint32_t)sub_1451fcd90(v6, v21);
            if (v22 < a3) {
                v19 = v21 + 1;
            } else {
                if (v22 <= a3) {
                    v12 = v21;
                    break;
                }
                v20 = v21 - 1;
            }
            if ((int32_t)v19 > (int32_t)v20) {
                local_40 = 0xffffffffffffffff;
                a1->f0x0_64 = local_40;
                return;
            }
        }
    }
    sub_145213f90(((struct s_140196350_32 *)(&local_40)), v6, v5->f0xc_32, v12);
    a1->f0x0_64 = local_40;
    return;
}

int32_t sub_140b4f6b0(struct s_140b4f6b0_0 *a1)
{
    if (a1 == NULL) {
        return 1;
    }
    return a1->f0x1d0_8;
}

uint64_t sub_140b4f6d0(struct s_140b4f6d0_0 *a1)
{
    int32_t v1, v3;
    uint64_t v2;

    v1 = a1->f0x140c_32;
    if (!(v1 < 5)) {
        v3 = a1->f0x1408_32;
        if (!(v3 < 5)) {
            v2 = (uint64_t)(a1->f0x8_64 == 0) * 5;
        } else {
            v2 = (uint32_t)v3;
        }
    } else {
        v2 = (uint32_t)v1;
    }
    return v2;
}

int32_t sub_140b4f700(uint8_t a1, struct s_140b4f700_1 *a2, struct s_140b4f700_2 *a3)
{
    uint64_t v1, v4, v6, v7, v12, v15, v16, v21, v24, v26, v30, v31, v38, v39, v40;
    uint32_t v2, v11, v25, v28, v36;
    struct s_140b4f700_32 *v3;
    void *v5, *v8, *v9, *v10, *v13, *v14, *v17, *v18, *v19, *v20, *v22, *v23, *v27, *v35, *v37;
    bool v29;
    int64_t v32, v33, v34;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint128_t local_58;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14a9f35b8)));
    if (__builtin_expect(!!((uint8_t)sub_140b4fad0(a2, ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 9))(a2)) != 0), 0)) {
        v1 = (uint32_t)a1 << 4;
        if (__builtin_expect(!!(*(uint32_u *)(g_14a9f357c + v1) == 0), 1)) {
            v2 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a9f35b8)));
            return v2;
        }
        v3 = ((struct s_1400095e0_32 *)(((char *)((void *)&g_14a9f3578)) + v1));
        local_60 = (uint64_t)v3;
        v4 = 0;
        v5 = NULL;
        v6 = 0;
        v7 = 0;
        for (;;) {
            v8 = (void *)v3->f0x8_64;
            v9 = (void *)a2->f0x0_64;
            local_80 = (uint64_t)v5;
            v10 = ((char *)(v8)) + (v4 << 7);
            v11 = *(uint32_u *)(((char *)(v10)) + 108);
            if (__builtin_expect(!!(v11 != ((uint32_t (*)(FD_ANYARGS))VTCALL(v9, 9))(a2, v3)), 1)) {
                v12 = (uint32_t)v7;
                v5 = (void *)local_80;
            } else if (*(uint64_u *)v10 != a2->f0x8_64) {
                v12 = (uint32_t)v7;
                v5 = (void *)local_80;
            } else {
                local_58 = *(uint128_t *)(((char *)(v10)) + 16);
                if ((uint8_t)sub_1402baa20(a2, &local_58) == 0) {
                    v12 = (uint32_t)v7;
                    v5 = (void *)local_80;
                } else {
                    if (__builtin_expect(!!((uint32_t)v6 != (uint32_t)v7), 1)) {
                        v5 = (void *)local_80;
                        v12 = (uint32_t)v7;
                    } else {
                        v12 = ((uint32_t)v7 < 2 ? 1 : (uint32_t)v7 >> 1) + (uint32_t)v7;
                        v5 = (void *)sub_144d9c140(16, v12 << 7);
                        v13 = (void *)local_80;
                        if (__builtin_expect(!!((uint32_t)v7 != 0), 1)) {
                            v14 = ((char *)(v13)) + 80;
                            v15 = 0;
                            v16 = (uint64_t)(uint32_t)v7 << 7;
                            do {
                                v17 = ((char *)(v5)) + v15;
                                if (v17 == NULL) goto continue_b23;
                                v18 = ((char *)(v14)) + v15;
                                *(v256_u *)v17 = *(v256_u *)(((char *)(v18)) - 80);
                                v19 = ((char *)(v17)) + 32;
                                *(uint64_u *)v19 = 2;
                                v20 = ((char *)(v18)) - 48;
                                v21 = *(uint64_u *)v20;
                                if ((((uint32_t)v21 > 2) | ((uint32_t)(v21 >> 32) == 0)) == 0) {
                                    local_68 = v16;
                                    if ((uint32_t)(v21 >> 32) >= 3) {
                                        *(uint32_u *)v19 = (uint32_t)(v21 >> 32);
                                    }
                                    v22 = ((char *)(v18)) - 32;
                                    local_70 = (uint64_t)v5;
                                    local_78 = (uint64_t)v22;
                                    memcpy(((char *)(v17)) + 48, v22, (uint64_t)(uint32_t)(v21 >> 32) << 4);
                                    v21 = *(uint64_u *)(local_78 - 16);
                                    v5 = (void *)local_70;
                                    v16 = local_68;
                                    v13 = (void *)local_80;
                                }
                                v23 = ((char *)(v5)) + v15;
                                *(uint64_u *)(((char *)(v23)) + 32) = v21;
                                *(uint64_u *)v20 = 2;
                                *(uint16_u *)(((char *)(v23)) + 112) = *(uint16_u *)(((char *)(v18)) + 32);
                                *(v256_u *)(((char *)(v23)) + 80) = *(v256_u *)v18;
                            continue_b23:
                                v15 = v15 + 128;
                            } while (v16 != v15);
                            v24 = 0;
                            do {
                                *(uint64_u *)(((char *)(v13)) + v24 + 32) = 2;
                                v24 = v24 + 128;
                            } while (v16 != v24);
                        }
                        if (v13 != NULL) {
                            sub_144d9c130(((uint64_t)(v13)));
                        }
                    }
                    v25 = v6 + 1;
                    if (__builtin_expect(!!(v5 != NULL), 0)) {
                        v26 = ((uint64_t)(uint32_t)v6 << 7) + (uint64_t)v5;
                        *(v256_u *)v26 = *(v256_u *)v10;
                        v27 = (void *)(v26 + 32);
                        *(uint64_u *)v27 = 2;
                        v28 = *(uint32_u *)(((char *)(v10)) + 36);
                        if (v28 != 0) {
                            local_80 = (uint64_t)v5;
                            if (v28 >= 3) {
                                *(uint32_u *)v27 = v28;
                            }
                            memcpy(((void *)(v26 + 48)), ((char *)(v10)) + 48, (uint64_t)v28 << 4);
                            v5 = (void *)local_80;
                            *(uint32_u *)(v26 + 36) = v28;
                        }
                        *(uint16_u *)(v26 + 112) = *(uint16_u *)(((char *)(v10)) + 112);
                        *(v256_u *)(v26 + 80) = *(v256_u *)(((char *)(v10)) + 80);
                    }
                    v6 = v25;
                }
            }
            v3 = (struct s_140b4f700_32 *)local_60;
            v4 = v4 + 1;
            v7 = (uint32_t)v12;
            if (v4 < v3->f0x4_32) continue;
            v29 = (uint32_t)v6 != 0;
            v2 = (v7 & 0xffffffffffffff00) | (uint8_t)v29;
            if (v29) {
                v30 = *(uint64_u *)&g_14ab7ef38;
                v31 = (uint64_t)(uint32_t)v30 * 0x5cdcfaa7 + (v30 >> 32);
                *(uint64_u *)&g_14ab7ef38 = v31;
                v32 = (uint32_t)v31 & 0x7fffffff;
                v33 = (int32_t)v6;
                v34 = v32 / v33;
                if ((int32_t)v34 != v34) __trap("de");
                v35 = ((char *)(v5)) + ((uint64_t)(uint32_t)(v32 % v33) << 7);
                *(v256_u *)a3 = *(v256_u *)v35;
                if (__builtin_expect(!!(v35 != a3), 0)) {
                    a3->f0x24_32 = 0;
                    v36 = *(uint32_u *)(((char *)(v35)) + 36);
                    if (v36 != 0) {
                        v37 = ((char *)(v35)) + 48;
                        v38 = (uint64_t)v36 << 4;
                        if (a3->f0x20_32 < v36) {
                            a3->f0x20_32 = v36;
                        }
                        memcpy(((char *)((void *)a3)) + 48, v37, v38);
                        a3->f0x24_32 = v36;
                    }
                }
                a3->f0x70_16 = *(uint16_u *)(((char *)(v35)) + 112);
                v39 = (uint64_t)(uint32_t)v6 << 7;
                *(v256_u *)(((char *)((void *)a3)) + 80) = *(v256_u *)(((char *)(v35)) + 80);
                v40 = 0;
                for (;;) {
                    *(uint64_u *)(((char *)(v5)) + v40 + 32) = 2;
                    v40 = v40 + 128;
                    if (v39 == v40) break;
                }
            }
            if (v5 == NULL) break;
            sub_144d9c130(((uint64_t)(v5)));
            break;
        }
    } else {
        v2 = 0;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a9f35b8)));
    return v2;
}

int32_t sub_140b4fad0(void *a1, uint32_t a2)
{
    uint64_t rbx;
    uint64_t v1, v2;
    uint128_t v3;

    v1 = ((uint64_t)(sub_1451123f0(9)));
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (rbx & 0xffffffffffffff00) | (uint8_t)!((*(uint32_u *)(v1 + ((uint64_t)(a2 >> 5) << 2) + 136) >> (a2 & 0x1f)) & 1);
    } else {
        v2 = (rbx & 0xffffffffffffff00) | 1;
    }
    if (a1 != NULL) {
        v3 = VCALL(a1, 8)(a1);
        v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (as_f32((uint32_t)sub_140b4fb40(a1)) >= as_f32((uint32_t)v3)));
    }
    return v2;
}

float sub_140b4fb40(void *a1)
{
    uint64_t v1, v2;
    float v3;
    uint32_t v4;

    v1 = (int64_t)((int32_t (*)(FD_ANYARGS))VCALL(a1, 9))(a1)   << 4;
    v2 = v1 + (uint64_t)g_149e8dd28;
    v3 = *(float_u *)(v2 + ((uint64_t)*(uint8_t *)(g_149e8dd34 + v1) << 2));
    if (__builtin_expect(!!(((uint32_t (*)(FD_ANYARGS))VCALL(a1, 9))(a1, v2)   == 1), 0)) {
        v4 = as_u32(f32_fma(as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(a1, 6))(a1)), 0.5f, v3));
    } else {
        v4 = as_u32(v3);
    }
    return as_f32(v4);
}

void sub_140b4fbb0(uint8_t a1, void *a2, struct s_140b4fbb0_2 *a3, struct s_140b4fbb0_3 *a4, uint32_t a5, uint8_t a6)
{
    uint32_t v1, v19;
    uint8_t v2;
    void *v3;
    uint64_t v4, v5, v17, v18, v20;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48,
        v49, v50, v52, v53, v54, v55;
    float v35, v51;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;

    if (a3 == NULL || a3->f0x8_64 == 0) {
        return;
    }
    v1 = a5;
    v2 = a6;
    v3 = (void *)a3->f0x0_64;
    if (v2 != 0) {
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VTCALL(v3, 10))(a3)   == 0), 0)) {
            return;
        }
    } else {
        v4 = VTCALL(v3, 9)(a3);
        if (__builtin_expect(!!((uint8_t)sub_140b516a0(a1, a3, (uint32_t)v4) != 0), 0)) {
            if (__builtin_expect(!!(((uint32_t (*)(FD_ANYARGS))VCALL(a3, 9))(a3)   != 1), 0)) {
                v5 = ((uint32_t (*)(FD_ANYARGS))VCALL(a3, 9))(a3);
                local_138 = *(uint128_t *)a2;
                sub_140b55400(a1, &local_138, a3, v5, ((uint64_t)(a4)), v1);
                return;
            }
        }
    }
    local_148 = 0;
    local_158 = 0;
    a4->f0x10_64 = (uint64_t)a3;
    VCALL(a3, 7)(a3, &local_128);
    v6 = local_128;
    v7 = v_shuffle32x4(v6, *(uint128_u *)a2, 4, 5, 2, 7);
    v8 = v_fsub32x4(v6, v7);
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = rsqrtps(v11);
    v13 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12);
    v14 = insert128(v13, as_u32(as_f32((uint32_t)v13) * as_f32((uint32_t)v11)), 0, 32);
    v15 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v11)), 0, 32) & v14;
    v16 = v15 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    sub_144f86dc0(((struct s_140004c80_0 *)(&local_128)));
    v17 = VCALL(a3, 9)(a3, v15, v14, v13);
    sub_14547b440(((struct s_140004c80_0 *)(&local_128)), a3, (uint32_t)v17, 0x9fb98568, v2);
    local_178 = v_fmul32x4(v13, v8);
    local_188 = *(uint128_t *)a2;
    sub_140b50110(((struct s_140005030_32 *)(&local_188)), 0, &local_178, v16, ((uint64_t)(a3)), ((uint64_t)(&local_128)), ((uint64_t)(&local_168)));
    v18 = VCALL(a3, 9)(a3);
    v19 = ((uint32_t (*)(FD_ANYARGS))VCALL(a3, 8))(a3);
    v20 = (int64_t)(int32_t)v18 * 12;
    v21 = sub_144f1a900(((struct s_140004c80_0 *)(&g_14a9f3890)), *(uint32_u *)(g_149e8dec0 + v20), *(uint32_u *)(g_149e8dec4 + v20), 0.0f, *(uint32_u *)(g_149e8dec8 + v20), v19);
    sub_140b500f0(a3, v21, &local_158);
    v22 = v_shuffle32x4(v6, local_158, 4, 5, 2, 7);
    v23 = v_fsub32x4(v22, v6);
    v24 = v_fsub32x4(v22, v7);
    v25 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = rsqrtps(v27);
    v29 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v32 = rsqrtps(v31);
    v33 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32);
    v34 = v_fmul32x4(v33, v24);
    local_1a8 = v34;
    v35 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v31)), 0, 32) & insert128(v33, as_u32(as_f32((uint32_t)v33) * as_f32((uint32_t)v31)), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
    v36 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v23), v34), 0, 0, 1, 2, 7);
    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    local_1b8 = *(uint128_t *)a2;
    sub_140b50110(((struct s_140005030_32 *)(&local_1b8)), 0, &local_1a8, insert128(v16, as_u32(f32_fma(3.412969f * f32_max_x86(-0.707f + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7)) & 0x7fffffff), 0.0f), as_f32((uint32_t)v16) - v35, v35)), 0, 32), ((uint64_t)(a3)), ((uint64_t)(&local_128)), ((uint64_t)(&local_198)));
    sub_140b50100(a3, v21, &local_148);
    v38 = v_shuffle32x4(v6, local_148, 4, 5, 2, 7);
    v39 = v_fsub32x4(v38, v6);
    v40 = v_fsub32x4(v38, v7);
    v41 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
    v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
    v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
    v44 = rsqrtps(v43);
    v45 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
    v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
    v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
    v48 = rsqrtps(v47);
    v49 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v48, v48), v47), u128(0x3f0000003f000000, 0x3f0000003f000000)), v48, v48);
    v50 = v_fmul32x4(v49, v40);
    local_1d8 = v50;
    v51 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v47)), 0, 32) & insert128(v49, as_u32(as_f32((uint32_t)v49) * as_f32((uint32_t)v47)), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
    v52 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v44, v44), v43), u128(0x3f0000003f000000, 0x3f0000003f000000)), v44, v44), v39), v50), 0, 0, 1, 2, 7);
    v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
    local_1e8 = *(uint128_t *)a2;
    sub_140b50110(((struct s_140005030_32 *)(&local_1e8)), 0, &local_1d8, insert128(v16, as_u32(f32_fma(3.412969f * f32_max_x86(-0.707f + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7)) & 0x7fffffff), 0.0f), as_f32((uint32_t)v16) - v51, v51)), 0, 32), ((uint64_t)(a3)), ((uint64_t)(&local_128)), ((uint64_t)(&local_1c8)));
    v54 = v_fmax_x86_32x4(v_fmax_x86_32x4(local_168, local_198), local_1c8);
    v55 = a5;
    *(uint128_u *)a4 = v_fmul32x4(v_select32x4(v_fcmp_ole32x4(0, v_fadd32x4(v54, u128(0xbf800000bf800000, 0xbf800000bf800000))), u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmax_x86_32x4(0, v54)), v_shuffle32x4(v55, v55, 0, 0, 0, 0));
    return;
}

void *class_146683b30::vf7(void *a2)
{
    *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)this)) + 5104);
    return a2;
}

void sub_140b500f0(void *a1, uint128_t a2, void *a3)
{
    sub_140b50550(((struct s_1402bb1b0_0 *)(((char *)(a1)) + 32)), a2, a3, 1); return;
}

void sub_140b50100(void *a1, uint128_t a2, void *a3)
{
    sub_140b50a50(((struct s_1402bb1b0_0 *)(((char *)(a1)) + 32)), a2, a3, 1); return;
}

void sub_140b50110(struct s_140b50110_0 *a1, uint8_t a2, void *a3, uint128_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v10, *v11, *v12, *v13, *v14, *v15;
    uint128_t v3, v4, v8, v17;
    float v5;
    int8_t v6;
    struct s_140b50110_32 *v7;
    uint64_t v9;
    struct s_144d9ff70_0 *v16;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (void *)a5;
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)a7;
    if (__builtin_expect(!!(((uint32_t (*)(FD_ANYARGS))VCALL(v1, 9))(v1)   == 3), 0)) {
        if ((uint32_t)sub_1450b4690(a1->f0x0_32, a1->f0x4_32) == 11) {
            if (as_f32((uint32_t)sub_140b4fb40(v1)) >= as_f32((uint32_t)a4)) {
                v3 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)a3, *(uint128_u *)(((char *)(v1)) + 256)), 0, 0, 1, 2, 7);
                v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
                v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
                if ((uint8_t)(a2 != 0 ? (uint32_t)(v5 > 0.0f) : (uint32_t)(0.0f > v5)) == 1) {
                    v6 = *(uint8_t *)&g_149ed8878;
                    v7 = (struct s_140b50110_32 *)sub_1450c39a0((uint8_t)v6);
                    if (v7 != NULL) {
                        if ((uint8_t)sub_145211da0(v7->f0x24cc0_32) != 0) {
                            v8 = *(uint128_t *)(((char *)((void *)v7)) + 0x24c30);
                            local_68 = v8;
                            local_78 = *(uint128_t *)a1;
                            if ((uint8_t)sub_140fdb9f0(&local_68, &local_78) != 0) goto L_b3;
                        }
                    }
                    v9 = (int64_t)v6 * 72;
                    v10 = *(ptr_u *)(g_14a9f03d8 + v9);
                    if (__builtin_expect(!!(v10 != NULL), 0)) {
                        local_98 = *(uint128_t *)a1;
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 15))(v10, &local_98)   != 0) goto L_b3;
                    }
                    v11 = *(ptr_u *)(g_14a9f03e0 + v9);
                    if (__builtin_expect(!!(v11 != NULL), 0)) {
                        local_98 = *(uint128_t *)a1;
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v11, 15))(v11, &local_98)   != 0) goto L_b3;
                    }
                    v12 = *(ptr_u *)(g_14a9f03e8 + v9);
                    if (__builtin_expect(!!(v12 != NULL), 0)) {
                        local_98 = *(uint128_t *)a1;
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v12, 15))(v12, &local_98)   != 0) goto L_b3;
                    }
                    v13 = *(ptr_u *)(g_14a9f0408 + v9);
                    if (v13 != NULL) {
                        local_a8 = *(uint128_t *)a1;
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v13, 15))(v13, &local_a8)   != 0) goto L_b3;
                    }
                    v14 = *(ptr_u *)(g_14a9f0410 + v9);
                    if (v14 != NULL) {
                        local_a8 = *(uint128_t *)a1;
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v14, 15))(v14, &local_a8)   != 0) goto L_b3;
                    }
                    v15 = *(ptr_u *)(g_14a9f0418 + v9);
                    if (v15 == NULL) {
                        *(uint64_u *)v2 = 0x3f8000003f800000;
                        *(uint64_u *)(((char *)(v2)) + 8) = 0x3f8000003f800000;
                        return;
                    }
                    local_a8 = *(uint128_t *)a1;
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v15, 15))(v15, &local_a8)   == 0) {
                        *(uint64_u *)v2 = 0x3f8000003f800000;
                        *(uint64_u *)(((char *)(v2)) + 8) = 0x3f8000003f800000;
                        return;
                    }
                }
            }
        }
    }
L_b3:
    v16 = (struct s_144d9ff70_0 *)a6;
    v17 = VCALL(v1, 6)(v1);
    local_88 = *(uint128_t *)a3;
    sub_140b503c0(&local_88, a4, v17, v16, ((uint64_t)(v2)));
    return;
}

float class_146683be0::vf6()
{
    return as_f32(this->f0xf0_32);
}

void sub_140b503c0(void *a1, uint128_t a2, float a3, struct s_144d9ff70_0 *a4, uint64_t a5)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v15, v16, v19;
    float v13, v14, v17;
    uint64_t v18;

    v1 = (void *)a5;
    v2 = *(uint128_t *)a1;
    v3 = v_shuffle32x4(v_fmul32x4(v2, 0x3f80000000000000), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_shuffle32x4(v_fmul32x4(v2, 0x3f800000), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = sub_144d9ff70(a4, a2);
    v10 = v_fadd32x4(v_shuffle32x4(v3, v6, 0, 2, 4, 6), v_shuffle32x4(v3, v6, 1, 3, 5, 7));
    v11 = (uint32_t)v9;
    v12 = v_fmul32x4(v_fmax_x86_32x4(v_shuffle32x4(insert128(v_fadd32x4(v_shuffle32x4(v10, v9, 0, 2, 4, 6), v_shuffle32x4(v10, v9, 1, 3, 5, 7)), (uint64_t)v5 ^ 0x8000000080000000, 64, 64), v8 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 1, 2, 4), 0), v_shuffle32x4(v11, v11, 0, 0, 0, 0));
    *(uint128_u *)v1 = v12;
    if (__builtin_expect(!!(!(a3 > 0.0f)), 1)) {
        return;
    }
    v13 = a3 * 0.5f;
    v14 = (v13 - as_f32((uint32_t)a2)) * 0.5f / v13 + 0.5f;
    if (__builtin_expect(!!(!(as_f32((uint32_t)v5 & 0x7fffffff) > as_f32((uint32_t)v8 & 0x7fffffff))), 0)) {
        v15 = v_shuffle32x4(v12, v12, 1, 1, 3, 3);
        v16 = v_shuffle32x4(v12, v12, 3, 3, 7, 7);
        v17 = as_f32((uint32_t)v_select32x4(insert128(v16, (uint32_t)-(int32_t)!(as_f32((uint32_t)v16) <= as_f32((uint32_t)v15)), 0, 32), v16, v15));
        v18 = ((uint64_t)(as_f32((uint32_t)v15) >= as_f32((uint32_t)v16)) << 3) + 4;
    } else {
        v19 = v_shuffle64x2(v12, v12, 1, 2);
        v17 = as_f32((uint32_t)v_select32x4(insert128(v19, (uint32_t)-(int32_t)!(as_f32((uint32_t)v19) <= as_f32((uint32_t)v12)), 0, 32), v19, v12));
        v18 = (uint32_t)(as_f32((uint32_t)v12) >= as_f32((uint32_t)v19)) << 3;
    }
    *(float_u *)(((char *)(v1)) + v18) = v17 * v14;
    return;
}

void sub_140b50550(struct s_140b50550_0 *a1, float a2, void *a3, uint8_t a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v29, v30, v32, v33, v36, v37, v38, v39, v40, v41, v42, v43;
    uint32_t v27;
    struct s_140b50550_0 *v28, *v34;
    int32_t v31, v35;
    uint8_t local_128[16];
    uint8_t local_108[20];
    uint8_t local_e8[16];
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[20];

    v1 = *(uint128_t *)(((char *)((void *)a1)) + ((uint32_t)(a4 ^ 1) << 4) + 96);
    *(uint128_t *)a3 = v1;
    sub_140b50920(a1, &local_b8);
    sub_140b509d0(a1, &local_c8);
    v2 = local_b8;
    v3 = local_c8;
    *(uint128_t *)local_a8 = 0;
    *(uint32_u *)&local_a8[12] = 0xffffffff;
    *(uint128_t *)local_108 = 0;
    *(uint32_u *)&local_108[12] = 0xffffffff;
    *(uint32_u *)&local_a8[16] = 0;
    *(uint32_u *)&local_108[16] = 0;
    *(uint128_t *)local_e8 = 0;
    *(uint32_u *)&local_e8[12] = 0xffffffff;
    if ((uint8_t)sub_1402bb1b0(a1, ((uint64_t)(local_a8)), local_e8, ((uint64_t)(local_108)))   == 0) {
        return;
    }
    v4 = (uint128_t)as_u32(a2 * a2);
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = rsqrtps(v8);
    v10 = v_fmul32x4(v2, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9));
    v11 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = rsqrtps(v13);
    v15 = *(uint128_t *)local_e8;
    v16 = v_fmul32x4(v3, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14));
    v17 = v_fsub32x4(v15, v1);
    v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = rsqrtps(v20);
    v22 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v20, v_fmul32x4(v21, v21)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v17);
    v23 = v_shuffle32x4(v_fmul32x4(v10, v22), 0, 0, 1, 2, 7);
    v24 = v_shuffle32x4(v_fmul32x4(v22, v16), 0, 0, 1, 2, 7);
    v25 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v26 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    if (__builtin_expect(!!(!(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) == 0)), 0)) {
        v29 = *(uint128_t *)local_108;
        v30 = v_fsub32x4(v29, v1);
        v31 = (int32_t)(uint32_t)(v29 >> 96) > -1 ? (uint32_t)(v29 >> 96) : a1->f0x14_32 - 1;
        v32 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        v20 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        if (v31 == 0) {
            v34 = (struct s_140b50550_0 *)a1->f0x98_64;
            v28 = v34 == NULL ? a1 : v34;
            v27 = 0;
        } else {
            v27 = v31;
            v28 = a1;
        }
    } else {
        v27 = (uint32_t)(v15 >> 96);
        v10 = v16;
        v28 = a1;
    }
    if (v_fcmp_olt32x4(0, v5) == 0) {
        return;
    }
    for (;;) {
        if (__builtin_expect(!!(v_fcmp_ole32x4(v5, v20) == 0), 0)) {
            if (v28 != NULL) {
                v35 = v27 + 1;
                v36 = *(uint128_t *)(v28->f0x18_64 + ((uint64_t)v27 << 5));
                *(uint128_t *)a3 = v36;
                if (__builtin_expect(!!(v35 >= (int32_t)v28->f0x14_32), 0)) {
                    v28 = (struct s_140b50550_0 *)v28->f0x98_64;
                    *(uint32_u *)&local_128[12] = 0xffffffff;
                    *(uint128_t *)local_128 = 0;
                    if (v28 == NULL) break;
                    if ((uint8_t)sub_140b50900(v28->f0x14_32, ((void *)(v28->f0x18_64)), local_128) == 0) break;
                    v37 = *(uint128_t *)local_128;
                    v27 = 0;
                } else {
                    v37 = *(uint128_t *)(v28->f0x18_64 + ((uint64_t)(uint32_t)v35 << 5));
                    v27 = v35;
                }
                v38 = v_fsub32x4(v37, v36);
                v39 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
                v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
                v42 = rsqrtps(v41);
                v5 = v_fsub32x4(v5, v20);
                v20 = v41;
                v10 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v41, v_fmul32x4(v42, v42)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42), v38);
            }
        } else {
            v43 = rsqrtps(v5);
            *(uint128_t *)a3 = v_fmuladd32x4(v10, v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v5) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v43, v43), v5), u128(0x3f0000003f000000, 0x3f0000003f000000)), v43, v43), v5), *(uint128_u *)a3);
            if (v28 != NULL) {
                sub_140b50900(a1->f0x14_32, ((void *)(a1->f0x18_64)), local_128);
            }
            v5 = 0;
        }
        if (v_fcmp_olt32x4(0, v5) == 0) break;
    }
    return;
}

int8_t sub_140b50900(uint32_t a1, void *a2, void *a3)
{
    if (a1 != 0) {
        *(v256_u *)a3 = *(v256_u *)a2;
    }
    return a1 != 0;
}

void sub_140b50920(struct s_140b50920_0 *a1, void *a2)
{
    uint8_t local_58[20];
    uint8_t local_38[16];

    *(uint128_t *)a2 = 0;
    if (a1->f0x14_32 >= 3) {
        *(uint128_t *)local_58 = 0;
        *(uint128_t *)local_38 = 0;
        *(uint32_u *)&local_58[12] = 0xffffffff;
        *(uint32_u *)&local_38[12] = 0xffffffff;
        *(uint32_u *)&local_58[16] = 0;
        if ((uint8_t)sub_140b509a0(a1, local_38) != 0) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 2))(a1, *(uint32_u *)&local_38[12], local_58)   != 0) {
                *(uint128_t *)a2 = v_fsub32x4(*(uint128_t *)local_58, *(uint128_u *)local_38);
            }
        }
    }
    return;
}

int8_t sub_140b509a0(struct s_140b509a0_0 *a1, void *a2)
{
    uint32_t v1, v2;

    v1 = a1->f0x14_32;
    v2 = a1->f0x8c_32;
    if (v2 < v1) {
        *(v256_u *)a2 = *(v256_u *)(a1->f0x18_64 + ((uint64_t)v2 << 5));
    }
    return v2 < v1;
}

void sub_140b509d0(struct s_140b509d0_0 *a1, void *a2)
{
    uint8_t local_58[20];
    uint8_t local_38[16];

    *(uint128_t *)a2 = 0;
    if (a1->f0x14_32 >= 3) {
        *(uint128_t *)local_58 = 0;
        *(uint128_t *)local_38 = 0;
        *(uint32_u *)&local_58[12] = 0xffffffff;
        *(uint32_u *)&local_38[12] = 0xffffffff;
        *(uint32_u *)&local_58[16] = 0;
        if ((uint8_t)sub_140b509a0(a1, local_38) != 0) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1, *(uint32_u *)&local_38[12], local_58)   != 0) {
                *(uint128_t *)a2 = v_fsub32x4(*(uint128_t *)local_38, *(uint128_u *)local_58);
            }
        }
    }
    return;
}

void sub_140b50a50(struct s_140b50a50_0 *a1, float a2, void *a3, uint8_t a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v30, v31, v34, v35, v36, v37, v38, v39, v40, v41;
    uint32_t v29;
    uint64_t v32;
    struct s_140b50a50_0 *v33;
    uint8_t local_138[20];
    uint8_t local_118[20];
    uint8_t local_f8[20];
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[20];

    v1 = *(uint128_t *)(((char *)((void *)a1)) + ((uint32_t)(a4 ^ 1) << 4) + 96);
    *(uint128_t *)a3 = v1;
    sub_140b50920(a1, &local_c8);
    sub_140b509d0(a1, &local_d8);
    v2 = local_c8;
    v3 = local_d8;
    *(uint128_t *)local_f8 = 0;
    *(uint32_u *)&local_f8[12] = 0xffffffff;
    *(uint128_t *)local_118 = 0;
    *(uint32_u *)&local_118[12] = 0xffffffff;
    *(uint128_t *)local_b8 = 0;
    *(uint32_u *)&local_b8[12] = 0xffffffff;
    *(uint32_u *)&local_f8[16] = 0;
    *(uint32_u *)&local_118[16] = 0;
    *(uint32_u *)&local_b8[16] = 0;
    v4 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = rsqrtps(v6);
    v8 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v2);
    v9 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    local_c8 = v8;
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = rsqrtps(v11);
    v13 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v3);
    local_d8 = v13;
    if (__builtin_expect(!!((uint8_t)sub_1402bb1b0(a1, ((uint64_t)(local_118)), local_f8, ((uint64_t)(local_b8)))   == 0), 0)) {
        return;
    }
    v14 = *(uint128_t *)local_f8;
    v15 = (uint128_t)as_u32(a2 * a2);
    v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
    v17 = v_fsub32x4(v14, v1);
    v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = rsqrtps(v20);
    v22 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v17);
    v23 = v_shuffle32x4(v_fmul32x4(v8, v22), 0, 0, 1, 2, 7);
    v24 = v_shuffle32x4(v_fmul32x4(v13, v22), 0, 0, 1, 2, 7);
    v25 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v26 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    if (__builtin_expect(!!(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) == 0), 0)) {
        v27 = *(uint128_t *)local_118;
        v28 = v_fsub32x4(v27, v1);
        v29 = ~((int32_t)(uint32_t)(v27 >> 96) >> 31) & (uint32_t)(v27 >> 96);
        v30 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        v20 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
        if ((uint32_t)(v14 >> 96) != 0) {
            v8 = v13;
            v32 = v29;
        } else {
            v33 = (struct s_140b50a50_0 *)a1->f0x90_64;
            if (v33 == NULL) {
                v8 = v13;
                v32 = v29;
            } else {
                v8 = v13;
                a1 = v29 == v33->f0x14_32 - 1 ? v33 : a1;
                v32 = v29;
            }
        }
    } else {
        v32 = (uint32_t)(v14 >> 96);
    }
    if (v_fcmp_olt32x4(0, v16) == 0) {
        return;
    }
    v34 = *(uint128_t *)a3;
    for (;;) {
        if (v_fcmp_ole32x4(v16, v20) == 0) {
            v34 = *(uint128_t *)(a1->f0x18_64 + ((uint64_t)(uint32_t)v32 << 5));
            *(uint128_t *)a3 = v34;
            if (__builtin_expect(!!((int32_t)v32 < 1), 0)) {
                a1 = (struct s_140b50a50_0 *)a1->f0x90_64;
                *(uint32_u *)&local_138[12] = 0xffffffff;
                *(uint128_t *)local_138 = 0;
                if (a1 == NULL) break;
                if ((uint8_t)sub_140b50e30(a1->f0x14_32, ((void *)(a1->f0x18_64)), local_138) == 0) break;
                v35 = *(uint128_t *)local_138;
                v32 = (uint32_t)(v35 >> 96);
            } else {
                v32 = (uint32_t)v32 - 1;
                v35 = *(uint128_t *)(a1->f0x18_64 + (v32 << 5));
            }
            v36 = v_fsub32x4(v34, v35);
            v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
            v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
            v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
            v40 = rsqrtps(v39);
            v16 = v_fsub32x4(v16, v20);
            v20 = v39;
            v8 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40), v36);
        } else {
            v41 = rsqrtps(v16);
            v34 = v_fmuladd32x4(v_fneg32x4(v8), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v16) & v_fmul32x4(v16, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v16, v_fmul32x4(v41, v41)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41)), v34);
            *(uint128_t *)a3 = v34;
            *(uint32_u *)&local_138[12] = 0xffffffff;
            *(uint128_t *)local_138 = 0;
            *(uint32_u *)&local_138[16] = 0;
            if (a1 != NULL) {
                sub_140b50e30(a1->f0x14_32, ((void *)(a1->f0x18_64)), local_138);
            }
            v16 = 0;
        }
        if (v_fcmp_olt32x4(0, v16) == 0) break;
    }
    return;
}

int8_t sub_140b50e30(uint64_t a1, void *a2, void *a3)
{
    if ((uint32_t)a1 != 0) {
        *(v256_u *)a3 = *(v256_u *)(((char *)(a2)) + ((uint64_t)(uint32_t)(a1 - 1) << 5));
    }
    return (uint32_t)a1 != 0;
}

uint64_t sub_140b50e50(struct class_146683b30 *a1, void *a2)
{
    uint128_t v1, v5, v6, v7, v10, v11, v12, v15, v16, v17;
    uint64_t v2, v4, v9, v14;
    float v3, v8, v13;

    v1 = *(uint128_t *)a2;
    v2 = a1->f0x120_64;
    if (v2 == 0) {
        v3 = 100000000.0f;
        v4 = 0;
    } else {
        v5 = v_fsub32x4(*(uint128_t *)(v2 + 1984), v1);
        v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
        v3 = f32_min_x86(v8, 100000000.0f);
        v4 = 100000000.0f > v8 ? v2 : 0;
    }
    v9 = a1->f0x170_64;
    if (v9 != 0) {
        v10 = v_fsub32x4(*(uint128_t *)(v9 + 1984), v1);
        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
        v4 = v3 > v13 ? v9 : v4;
        v3 = f32_min_x86(v13, v3);
    }
    v14 = a1->f0x1c0_64;
    if (v14 != 0) {
        v15 = v_fsub32x4(*(uint128_t *)(v14 + 1984), v1);
        v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v4 = v3 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))) ? v14 : v4;
    }
    return v4;
}

void sub_140b50f20(uint8_t a1, uint128_t a2)
{
    struct s_140b50f20_32 *v1;
    uint32_t v2, v4, v25;
    uint128_t v3, v5, v6, v7, v8, v14, v16, v17, v19, v21, v22, v28, v30;
    uint64_t v9, v11, v20;
    struct s_144da31b0_0 *v10;
    struct s_1450de3c0_0 *v12;
    float v13, v15, v18, v32;
    struct s_140b50f20_33 *v23;
    int64_t v24;
    void *v26, *v33, *v34, *v35, *v36, *v37, *v38;
    struct s_140b50f20_34 *v27;
    struct s_140b50f20_35 *v29;
    struct s_140b50f20_36 *v31;
    uint8_t local_2c8[92];
    uint32_t local_26c;
    uint8_t local_268[32];
    uint128_t local_248;
    uint8_t local_230[8];
    uint8_t local_228[24];
    uint8_t local_208[64];
    uint8_t local_1c8[16];
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint8_t local_190[56];
    uint8_t local_158[56];
    uint8_t local_120[56];

    v1 = (struct s_140b50f20_32 *)sub_1450c39a0(a1);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = *(uint32_u *)&g_14aa31a7c;
    if ((uint8_t)sub_145211da0(v1->f0x24cc0_32) == 0) {
        return;
    }
    sub_140b51650(local_268, v1);
    if ((uint8_t)sub_140b516a0(a1, 0, 0) != 0) {
        *(uint128_t *)local_228 = 0;
        v3 = *(uint128_t *)local_268;
        *(uint64_u *)&local_228[16] = 0;
        v4 = v1->f0x24cc0_32;
        local_1a8 = v3;
        sub_140b55400(a1, &local_1a8, 0, 0, ((uint64_t)(local_228)), v4);
        local_1b8 = *(uint128_t *)local_268;
        v5 = sub_140b4ccb0(&local_1b8, a2, 1.0f, a1, 0, 0, 0);
        local_1b8 = *(uint128_t *)local_268;
        v6 = sub_140b4ccb0(&local_1b8, a2, 1.0f, a1, 1, 0, 0);
        local_1b8 = *(uint128_t *)local_268;
        v7 = sub_140b4ccb0(&local_1b8, a2, 1.0f, a1, 2, 0, 0);
        local_1b8 = *(uint128_t *)local_268;
        v8 = sub_140b4ccb0(&local_1b8, a2, 1.0f, a1, 3, 0, 0);
        v9 = (uint64_t)a1 * 1720;
        v10 = (struct s_144da31b0_0 *)(v9 + 0x14a9f0b34);
        *(uint128_t *)local_228 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v5, v6, 0, 4, 2, 3), v7, 0, 1, 4, 3), v8, 0, 1, 2, 4), *(uint128_u *)local_228);
        sub_144f86dc0(((struct s_140004c80_0 *)(local_120)));
        sub_144f86dc0(((struct s_140004c80_0 *)(local_158)));
        sub_144f86dc0(((struct s_140004c80_0 *)(local_190)));
        sub_14547b440(((struct s_140004c80_0 *)(local_120)), 0, 0, 0xe68b4629, 0);
        sub_14547b440(((struct s_140004c80_0 *)(local_158)), 0, 0, 0x88c18f25, 0);
        sub_14547b440(((struct s_140004c80_0 *)(local_190)), 0, 0, 0x3c266e75, 0);
        *(ptr_u *)&local_268[24] = v10;
        v11 = 0;
        v12 = (struct s_1450de3c0_0 *)(v9 + 0x14a9f0b54);
        do {
            v13 = *(float_u *)(local_2c8 + (v11 << 2) + 160);
            if (v13 != 0.0f) {
                ((int8_t (*)(FD_ANYARGS))sub_1450de3c0)(v12, v13, v2,   &v14);
                v15 = as_f32(((uint32_t)v14 & 0x7fffff) | 0x3f800000);
                if (__builtin_expect(!!(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v14) + -1e-5f), insert128(__clobbered_xmm3, as_u32(f32_fma(v15, f32_fma(v15, -0.34484765f, 2.024681f), (float)(int32_t)(((uint32_t)v14 >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000))) > *(float_u *)(g_149e8de90 + ((uint64_t)*(uint8_t *)&g_149e8de9c << 2))), 1)) {
                    v16 = *(uint128_t *)local_268;
                    local_26c = 0;
                    local_248 = v16;
                    ((void (*)(FD_ANYARGS))sub_1448780c0)(a1, &local_248, (uint32_t)v11, &local_26c, local_1c8,   &v17);
                    v18 = as_f32((uint32_t)v14) * as_f32((uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(local_190)), local_26c));
                    v19 = sub_140b54730(a1, (uint32_t)v11);
                    if (sub_144da31b0(v10) == 0) {
                        sub_145534890(local_208, ((void *)("SOUND_%u")), (uint32_t)v11);
                        v20 = sub_144fc21d0(local_208, 0);
                        sub_1451fcd00(((struct s_1407e85d0_32 *)(*(uint64_u *)&g_14a9f2b88)), *(uint32_u *)&g_14a9f2b94, ((struct s_140196350_32 *)(local_230)), (uint32_t)v20);
                        sub_140b55a00(v10, 0, 0, ((struct s_140196350_32 *)(local_230)), v18, (uint32_t)v17, 0, (uint32_t)a2, (uint8_t)v11, (uint32_t)v19);
                        goto continue_b13;
                    }
                    v21 = sub_1450c5a40((uint32_t)v11, 1.0f, 1.0f, 0);
                    sub_144f86dc0(((struct s_140004c80_0 *)(local_208)));
                    if (!(as_f32((uint32_t)a2) > 0.0f)) {
                        sub_14547b440(((struct s_140004c80_0 *)(local_208)), 0, 0, 0xae87e593, 0);
                        v21 = insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)v21)), 0, 32);
                    } else {
                        sub_14547b440(((struct s_140004c80_0 *)(local_208)), 0, 0, 0x4bdffd91, 0);
                    }
                    v22 = sub_144d9ff70(((struct s_140004c80_0 *)(local_208)), v21);
                    v23 = (struct s_140b50f20_33 *)sub_144da31b0(v10);
                    v24 = sub_1450c2a70((uint8_t)v11);
                    v25 = *(uint32_u *)&g_14ab73a8c;
                    v26 = *(ptr_u *)&g_14ab73aa0;
                    sub_1450c2b40(((void *)(v23->f0xd4_16 * v25 + *(uint64_u *)(((char *)(v26)) + (uint64_t)v23->f0x7e_8 * 0x8ad0 + 0x8ac0))), (uint16_t)v24, 0);
                    v27 = (struct s_140b50f20_34 *)sub_144da31b0(v10);
                    v28 = sub_144d9ff70(((struct s_140004c80_0 *)(local_120)), v17);
                    sub_145021a20(((void *)(v27->f0xd4_16 * v25 + *(uint64_u *)(((char *)(v26)) + (uint64_t)v27->f0x7e_8 * 0x8ad0 + 0x8ac0))), f32_to_i64_trunc(as_f32((uint32_t)v28)));
                    v29 = (struct s_140b50f20_35 *)sub_144da31b0(v10);
                    v30 = sub_144d9ff70(((struct s_140004c80_0 *)(local_158)), v17);
                    sub_145020b00(((void *)(v29->f0xd4_16 * v25 + *(uint64_u *)(((char *)(v26)) + (uint64_t)v29->f0x7e_8 * 0x8ad0 + 0x8ac0))), f32_to_i64_trunc(f32_min_x86(as_f32((uint32_t)v30), as_f32((uint32_t)v22))));
                    v31 = (struct s_140b50f20_36 *)sub_144da31b0(v10);
                    v32 = as_f32((as_u32(v18) & 0x7fffff) | 0x3f800000);
                    sub_144e63040(((void *)(v31->f0xd4_16 * v25 + *(uint64_u *)(((char *)(v26)) + (uint64_t)v31->f0x7e_8 * 0x8ad0 + 0x8ac0))), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= -1e-5f + v18), insert128(__clobbered_xmm3, as_u32(f32_fma(v32, f32_fma(v32, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v18) >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000)));
                    v33 = (void *)sub_144da31b0(v10);
                    v34 = *(ptr_u *)v33;
                    VTCALL(v34, 3)(v33, 0x2b21e5e5, v34);
                    v35 = (void *)sub_144da31b0(v10);
                    v36 = *(ptr_u *)v35;
                    VTCALL(v36, 3)(v35, 0x699c465c, v36);
                    v37 = (void *)sub_144da31b0(v10);
                    v38 = *(ptr_u *)v37;
                    VTCALL(v38, 3)(v37, 0x7776a6f0, v38);
                    goto continue_b13;
                }
            }
            sub_1456f0e00(((void *)(*(uint64_u *)&local_268[24])), (uint8_t)v11);
        continue_b13:
            v11 = v11 + 1;
            v12 = ((struct s_140d5b1e0_0 *)(((char *)((void *)v12)) + 16));
            v10 = ((struct s_140837590_37 *)(((char *)((void *)v10)) + 8));
        } while (v11 != 4);
    } else {
        sub_140b4c480(&g_14a9f03b0, a1);
    }
    return;
}

void sub_140b51650(void *a1, void *a2)
{
    uint8_t v1;
    uint8_t local_58[64];

    sub_1450c6c10(a2, local_58);
    *(uint128_t *)a1 = *(uint128_t *)&local_58[48];
    v1 = *(uint8_t *)&g_14ab75f2f;
    if (v1 != 0 || *(uint8_t *)&g_14ab75f30 != 0) {
        return;
    }
    sub_144ec37c0(a1); return;
}

int8_t sub_140b516a0(uint8_t a1, struct s_140b516a0_1 *a2, uint64_t a3)
{
    uint64_t v1, v2, v5, v6, v7, v8, v9, v10, v11, v12;
    uint8_t v3, v4;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (uint32_t)a1 << 10;
    v2 = v1 + (uint64_t)g_14a9f2d50;
    v3 = (*(uint32_u *)(g_14a9f2dbc + v1) == (uint32_t)a3) & *(uint8_t *)(g_14a9f2dc0 + v1);
    if (__builtin_expect(!!(a2 == NULL), 1)) {
        v4 = 1;
        if (v3 == 0 && (*(uint8_t *)(g_14a9f2e40 + v1) != 1 || *(uint32_u *)(g_14a9f2e3c + v1) != (uint32_t)a3) && (*(uint8_t *)(g_14a9f2ec0 + v1) != 1 || *(uint32_u *)(g_14a9f2ebc + v1) != (uint32_t)a3) && (*(uint8_t *)(g_14a9f2f40 + v1) != 1 || *(uint32_u *)(g_14a9f2f3c + v1) != (uint32_t)a3) && (*(uint8_t *)(g_14a9f2fc0 + v1) != 1 || *(uint32_u *)(g_14a9f2fbc + v1) != (uint32_t)a3) && (*(uint8_t *)(g_14a9f3040 + v1) != 1 || *(uint32_u *)(g_14a9f303c + v1) != (uint32_t)a3) && (*(uint8_t *)(g_14a9f30c0 + v1) != 1 || *(uint32_u *)(g_14a9f30bc + v1) != (uint32_t)a3)) {
            v4 = (*(uint32_u *)(g_14a9f313c + v1) == (uint32_t)a3) & *(uint8_t *)(g_14a9f3140 + v1);
        }
    } else {
        if (v3 != 0) {
            local_28 = *(uint128_t *)(g_14a9f2d60 + v1);
            v5 = sub_1402baa20(a2, &local_28);
            a3 = (uint32_t)a3;
            if ((uint8_t)v5 != 0) {
                if (*(uint64_u *)v2 == a2->f0x8_64) {
                    return 1;
                }
            }
        }
        if (*(uint8_t *)(g_14a9f2e40 + v1) == 1) {
            if (*(uint32_u *)(g_14a9f2e3c + v1) == (uint32_t)a3) {
                local_38 = *(uint128_t *)(g_14a9f2de0 + v1);
                v6 = sub_1402baa20(a2, &local_38);
                a3 = (uint32_t)a3;
                if ((uint8_t)v6 != 0) {
                    if (*(uint64_u *)(g_14a9f2dd0 + v1) == a2->f0x8_64) {
                        return 1;
                    }
                }
            }
        }
        if (*(uint8_t *)(g_14a9f2ec0 + v1) == 1) {
            if (*(uint32_u *)(g_14a9f2ebc + v1) == (uint32_t)a3) {
                local_48 = *(uint128_t *)(g_14a9f2e60 + v1);
                v7 = sub_1402baa20(a2, &local_48);
                a3 = (uint32_t)a3;
                if ((uint8_t)v7 != 0) {
                    if (*(uint64_u *)(g_14a9f2e50 + v1) == a2->f0x8_64) {
                        return 1;
                    }
                }
            }
        }
        if (*(uint8_t *)(g_14a9f2f40 + v1) == 1) {
            if (*(uint32_u *)(g_14a9f2f3c + v1) == (uint32_t)a3) {
                local_58 = *(uint128_t *)(g_14a9f2ee0 + v1);
                v8 = sub_1402baa20(a2, &local_58);
                a3 = (uint32_t)a3;
                if ((uint8_t)v8 != 0) {
                    if (*(uint64_u *)(g_14a9f2ed0 + v1) == a2->f0x8_64) {
                        return 1;
                    }
                }
            }
        }
        if (*(uint8_t *)(g_14a9f2fc0 + v1) == 1) {
            if (*(uint32_u *)(g_14a9f2fbc + v1) == (uint32_t)a3) {
                local_68 = *(uint128_t *)(g_14a9f2f60 + v1);
                v9 = sub_1402baa20(a2, &local_68);
                a3 = (uint32_t)a3;
                if ((uint8_t)v9 != 0) {
                    if (*(uint64_u *)(g_14a9f2f50 + v1) == a2->f0x8_64) {
                        return 1;
                    }
                }
            }
        }
        if (*(uint8_t *)(g_14a9f3040 + v1) == 1) {
            if (*(uint32_u *)(g_14a9f303c + v1) == (uint32_t)a3) {
                local_78 = *(uint128_t *)(g_14a9f2fe0 + v1);
                v10 = sub_1402baa20(a2, &local_78);
                a3 = (uint32_t)a3;
                if ((uint8_t)v10 != 0) {
                    if (*(uint64_u *)(g_14a9f2fd0 + v1) == a2->f0x8_64) {
                        return 1;
                    }
                }
            }
        }
        if (*(uint8_t *)(g_14a9f30c0 + v1) == 1) {
            if (*(uint32_u *)(g_14a9f30bc + v1) == (uint32_t)a3) {
                local_88 = *(uint128_t *)(g_14a9f3060 + v1);
                v11 = sub_1402baa20(a2, &local_88);
                a3 = (uint32_t)a3;
                if ((uint8_t)v11 != 0) {
                    if (*(uint64_u *)(g_14a9f3050 + v1) == a2->f0x8_64) {
                        return 1;
                    }
                }
            }
        }
        if (*(uint8_t *)(g_14a9f3140 + v1) == 1 && *(uint32_u *)(g_14a9f313c + v1) == (uint32_t)a3) {
            local_98 = *(uint128_t *)(g_14a9f30e0 + v1);
            v12 = sub_1402baa20(a2, &local_98);
            if (__builtin_expect(!!((uint8_t)v12 != 0), 0)) {
                if (*(uint64_u *)(g_14a9f30d0 + v1) == a2->f0x8_64) {
                    return 1;
                }
            }
        }
        v4 = 0;
    }
    return v4;
}

void sub_140b51a60(struct s_140b51a60_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v5, v6, v14, v18, v21, v23, v28, v29, v36;
    void *v2, *v3, *v10, *v16, *v17, *v19, *v31, *v32;
    struct s_140b51a60_0 *v4, *v33, *v34, *v37, *v38, *v39;
    int64_t v7, v8, v9, v12, v13, v15, v22, v24, v25, v26, v27, v30;
    float v11, v20, v35;
    uint64_t local_138;
    uint64_t local_130;
    uint64_t local_128;
    uint64_t local_120;
    uint8_t local_118[16];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 6335), 0)) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                sub_14486b760(((uint64_t)(local_118)), a1, a2);
                v3 = *(ptr_u *)local_118;
                v4 = ((struct s_140b51a60_0 *)(*(ptr_u *)&local_118[8]));
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v3 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v4)) {
                    sub_140b51a60(v4, a2, a3);
                    v2 = v3;
                    a2 = v3;
                } else {
                    sub_140b51a60(a1, v3, a3);
                    v2 = a2;
                    a1 = v4;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 6336) goto L_b1;
            } while (a3 != 0);
        }
        v5 = (v1 >> 6) * 0xaaaaaaaaaaaaaaab;
        v6 = v5 - 1;
        local_128 = v6;
        v7 = v6 >> 1;
        local_130 = v6 * 192 + (uint64_t)a1;
        local_138 = ((v7 + (v6 & 0xfffffffffffffffe)) << 6) + (uint64_t)a1;
        v8 = v5 >> 1;
        for (;;) {
            v9 = v8 - 1;
            v10 = ((char *)((void *)a1)) + v9 * 192;
            memcpy(local_118, v10, 180);
            v11 = *(float_u *)(((char *)(v10)) + 180);
            local_120 = *(uint64_u *)(((char *)(v10)) + 184);
            if (v8 > v7) {
                v12 = v9;
            } else {
                v13 = v9;
                do {
                    v14 = v13 << 1;
                    v12 = v14 + 1;
                    if (__builtin_expect(!!(!(*(float_u *)(((char *)((void *)a1)) + v13 * 384 + 564) > *(float_u *)(((char *)((void *)a1)) + v12 * 192 + 180))), 1)) {
                        v12 = v14 + 2;
                    }
                    memcpy(((char *)((void *)a1)) + v13 * 192, ((char *)((void *)a1)) + v12 * 192, 192);
                    v13 = v12;
                } while (v13 < v7);
            }
            if (__builtin_expect(!!(((uint8_t)v5 & 1) == 0 && v12 == v7), 1)) {
                memcpy(((void *)(local_138)), ((void *)(local_130)), 192);
                v12 = local_128;
            }
            if (__builtin_expect(!!(v12 >= v8), 0)) {
                for (;;) {
                    v15 = (v12 - 1) >> 1;
                    v16 = ((char *)((void *)a1)) + v15 * 192;
                    if (!(*(float_u *)(((char *)(v16)) + 180) > v11)) break;
                    memcpy(((char *)((void *)a1)) + v12 * 192, v16, 192);
                    if (v15 < v8) {
                        v12 = v15;
                        goto continue_b31;
                    }
                    v12 = v15;
                }
            }
        continue_b31:
            v17 = ((char *)((void *)a1)) + v12 * 192;
            memcpy(v17, local_118, 180);
            v18 = local_120;
            *(float_u *)(((char *)(v17)) + 180) = v11;
            *(uint64_u *)(((char *)(v17)) + 184) = v18;
            if (__builtin_expect(!!(v8 > 1), 0)) {
                v8 = v9;
            } else {
                break;
            }
        }
        if (__builtin_expect(!!((int64_t)((uint64_t)a2 - (uint64_t)a1) < 193), 1)) {
            return;
        }
        do {
            v19 = ((char *)(a2)) - 192;
            memcpy(local_118, v19, 180);
            v20 = *(float_u *)(((char *)(a2)) - 12);
            v21 = *(uint64_u *)(((char *)(a2)) - 8);
            memcpy(v19, a1, 192);
            v22 = (uint64_t)v19 - (uint64_t)a1;
            v23 = (v22 >> 6) * -6148914691236517205;
            v24 = v23 - 1;
            v25 = v24 >> 1;
            if (v25 < 1) {
                v26 = 0;
            } else {
                v27 = 0;
                do {
                    v28 = v27 << 1;
                    v26 = v28 + 1;
                    if (!(*(float_u *)(((char *)((void *)a1)) + v27 * 384 + 564) > *(float_u *)(((char *)((void *)a1)) + v26 * 192 + 180))) {
                        v26 = v28 + 2;
                    }
                    memcpy(((char *)((void *)a1)) + v27 * 192, ((char *)((void *)a1)) + v26 * 192, 192);
                    v27 = v26;
                } while (v27 < v25);
            }
            if (((uint8_t)v23 & 1) == 0 && v26 == v25) {
                memcpy(((char *)((void *)a1)) + v25 * 192, ((char *)((void *)a1)) + v24 * 192, 192);
                v26 = v24;
            }
            if (v26 < 1) goto continue_b48;
            for (;;) {
                v29 = v26 - 1;
                v30 = v29 >> 1;
                v31 = ((char *)((void *)a1)) + ((v30 + (v29 & 0xfffffffffffffffe)) << 6);
                if (!(*(float_u *)(((char *)(v31)) + 180) > v20)) break;
                memcpy(((char *)((void *)a1)) + v26 * 192, v31, 192);
                if (v29 <= 1) {
                    v26 = 0;
                    break;
                }
                v26 = v30;
            }
        continue_b48:
            v32 = ((char *)((void *)a1)) + v26 * 192;
            memcpy(v32, local_118, 180);
            *(float_u *)(((char *)(v32)) + 180) = v20;
            *(uint64_u *)(((char *)(v32)) + 184) = v21;
            a2 = v19;
        } while (v22 > 192);
        return;
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    v33 = ((struct s_140b51a60_0 *)(((char *)((void *)a1)) + 192));
    if (v33 == a2) {
        return;
    }
    v34 = a1;
    do {
        memcpy(local_118, v33, 180);
        v35 = v34->f0x174_f32;
        v36 = v34->f0x178_64;
        if (__builtin_expect(!!(v35 > a1->f0xb4_f32), 0)) {
            sub_140301860(a1, v33, ((char *)((void *)v34)) + 384);
            memcpy(a1, local_118, 180);
            v37 = a1;
        } else {
            if (v35 > *(float_u *)(((char *)((void *)v33)) - 12)) {
                v38 = v33;
                for (;;) {
                    v37 = ((struct s_140b51a60_0 *)(((char *)((void *)v38)) - 192));
                    memcpy(v38, v37, 192);
                    if (!(v35 > *(float_u *)(((char *)((void *)v38)) - 204))) break;
                    v38 = v37;
                }
            } else {
                v37 = v33;
            }
            memcpy(v37, local_118, 180);
        }
        v37->f0xb4_f32 = v35;
        v37->f0xb8_64 = v36;
        v39 = ((struct s_140b51a60_0 *)(((char *)((void *)v33)) + 192));
        v34 = v33;
        v33 = v39;
    } while (v33 != a2);
    return;
}

void sub_140b51f40(struct s_140b51f40_0 *a1, void *a2, void *a3)
{
    void *v1, *v2, *v3, *v49;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v33, v34, v35, v44, v45, v46, v47, v48, v50, v51, v52,
        v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71,
        v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90,
        v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104;
    float v31, v32, v36, v37, v38, v39, v40, v105, v106;
    uint64_t v41, v43;
    bool v42;
    uint64_t local_1b8;
    uint64_t local_1b0;
    uint8_t local_1a8[80];
    uint8_t local_158[20];
    uint8_t local_138[20];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = ((char *)((void *)a1)) + 96;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    a1->f0x84_64 = 0x7f7fffff7f7fffff;
    v2 = ((char *)((void *)a1)) + 32;
    *(uint128_t *)v2 = 0;
    a1->f0x30_32 = 0;
    a1->f0x2c_32 = 0xffffffff;
    v3 = ((char *)((void *)a1)) + 64;
    a1->f0x4c_32 = 0xffffffff;
    *(uint128_t *)v3 = 0;
    a1->f0x50_32 = 0;
    *(uint128_t *)a2 = 0;
    if (a1->f0x14_32 < 3) {
        return;
    }
    v4 = *(uint128_t *)a3;
    local_1b0 = (uint64_t)a2;
    local_f8 = v4;
    sub_14547b7f0(a1, local_1a8, &local_f8);
    v5 = *(uint128_t *)a3;
    *(uint32_u *)&local_1a8[12] = 0xffffffff;
    *(uint128_t *)local_1a8 = 0;
    *(uint32_u *)&local_1a8[16] = 0;
    *(uint128_t *)local_138 = 0;
    *(uint32_u *)&local_138[12] = 0xffffffff;
    *(uint32_u *)&local_158[12] = 0xffffffff;
    *(uint128_t *)local_158 = 0;
    *(uint32_u *)&local_138[16] = 0;
    *(uint32_u *)&local_158[16] = 0;
    if ((uint8_t)sub_1402bb1b0(a1, ((uint64_t)(local_138)), local_1a8, ((uint64_t)(local_158)))   != 0) {
        v6 = *(uint128_t *)local_1a8;
        v7 = *(uint32_u *)&local_1a8[4];
        v8 = *(uint32_u *)local_1a8;
        v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
        *(uint128_t *)&local_1a8[64] = v5;
        local_1b8 = (uint64_t)v1;
        v10 = v_shuffle32x4(v5, v6, 0, 1, 6, 3);
        *(uint128_t *)&local_1a8[32] = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
        sub_140b50920(a1, &local_108);
        sub_140b509d0(a1, &local_118);
        v11 = local_118;
        v12 = *(uint128_t *)local_138;
        v13 = local_108;
        *(uint128_t *)&local_1a8[48] = v12;
        v14 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v15 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v17 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v18 = v_shuffle32x4(v_fmul32x4(v11, v_fsub32x4(v10, v12)), 0, 0, 1, 2, 7);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v21 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v22 = rcpps(v20);
        v23 = rcpps(v21);
        v24 = v_fmuladd32x4(v11, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v20) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v20, v22, u128(0xbf800000bf800000, 0xbf800000bf800000))), v22, v22), v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v12);
        v25 = v_shuffle32x4(v_fmul32x4(v13, v_fsub32x4(v10, v6)), 0, 0, 1, 2, 7);
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v27 = v_fsub32x4(v10, v24);
        v28 = v_fmuladd32x4(v13, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v21) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v21, v23, u128(0xbf800000bf800000, 0xbf800000bf800000))), v23, v23), v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v6);
        v29 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        v31 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)));
        v32 = as_f32(rsqrtss(as_u32(v31)));
        v33 = v_fsub32x4(v10, v28);
        v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        v36 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7)));
        v37 = as_f32(rsqrtss(as_u32(v36)));
        v38 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v36) & as_u32(f32_fma(f32_fma(-0.5f, v37 * v37 * v36, 0.5f), v37, v37) * v36));
        v39 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v31) & as_u32(f32_fma(f32_fma(-0.5f, v32 * v32 * v31, 0.5f), v32, v32) * v31));
        v40 = f32_min_x86(v39, v38);
        v41 = !(v38 > v39) ? (uint64_t)local_1a8 : (uint64_t)local_138;
        v42 = v38 > v39;
        v43 = v42 ? (uint64_t)local_1a8 : (uint64_t)local_158;
        if (__builtin_expect(!!(!v42), 0)) {
            v24 = v28;
        }
        v44 = *(uint32_u *)local_138;
        v45 = v_shuffle32x4(v44, v44, 0, 0, 0, 0);
        v46 = *(uint32_u *)&local_138[4];
        v47 = v_shuffle32x4(v46, v46, 0, 0, 0, 0);
        v48 = *(uint128_t *)&local_1a8[32];
        v49 = (void *)local_1b0;
        *(v256_u *)v2 = *(v256_u *)v41;
        *(v256_u *)v3 = *(v256_u *)v43;
        a1->f0x88_f32 = v40;
        *(uint128_t *)(((char *)((void *)a1)) + 112) = v_shuffle32x4(v24, 0, 0, 1, 6, 3);
        v50 = rsqrtps(v20);
        v51 = v_fmul32x4(v11, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v20, v_fmul32x4(v50, v50)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v50, v50));
        v52 = *(uint128_t *)a3;
        v53 = v_fsub32x4(v52, v6);
        v54 = v_shuffle32x4(v_fmul32x4(v51, v53), 0, 0, 1, 2, 7);
        v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
        v56 = v_fneg32x4(v53);
        v57 = v_fadd32x4(v52, v_fmuladd32x4(v51, v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7)), v56));
        v58 = (uint32_t)v57;
        v59 = v_shuffle32x4(v_shuffle32x4(v57, v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v58, v58, 0, 0, 0, 0), v_fmin_x86_32x4(v45, v9)), v_fmax_x86_32x4(v45, v9)), 4, 5, 2, 3), v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v57, v57, 1, 1, 5, 5), v_fmin_x86_32x4(v47, v48)), v_fmax_x86_32x4(v47, v48)), 0, 5, 2, 3);
        v60 = rsqrtps(v21);
        v61 = v_fmul32x4(v13, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v21, v_fmul32x4(v60, v60)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v60, v60));
        v62 = v_shuffle32x4(v_fmul32x4(v53, v61), 0, 0, 1, 2, 7);
        v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
        v64 = v_fadd32x4(v52, v_fmuladd32x4(v61, v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7)), v56));
        v65 = *(uint32_u *)local_158;
        v66 = v_shuffle32x4(v65, v65, 0, 0, 0, 0);
        v67 = (uint32_t)v64;
        v68 = *(uint32_u *)&local_158[4];
        v69 = v_shuffle32x4(v68, v68, 0, 0, 0, 0);
        v70 = v_fsub32x4(v59, *(uint128_u *)&local_1a8[48]);
        v71 = v_shuffle32x4(v_shuffle32x4(v64, v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v67, v67, 0, 0, 0, 0), v_fmin_x86_32x4(v66, v9)), v_fmax_x86_32x4(v66, v9)), 4, 5, 2, 3), v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v64, v64, 1, 1, 5, 5), v_fmin_x86_32x4(v69, v48)), v_fmax_x86_32x4(v69, v48)), 0, 5, 2, 3);
        v72 = v_fsub32x4(v71, v6);
        v73 = v_fsub32x4(*(uint128_t *)local_158, v71);
        v74 = v_shuffle32x4(v_fmul32x4(v72, v72), 0, 0, 1, 2, 7);
        v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
        v76 = v_shuffle32x4(v_fmul32x4(v70, v70), 0, 0, 1, 2, 7);
        v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
        v78 = v_shuffle32x4(v_fmul32x4(v73, v73), 0, 0, 1, 2, 7);
        v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
        v80 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
        v81 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
        v82 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
        v83 = v_fmax_x86_32x4(v82, v80);
        v84 = rcpps(v83);
        v85 = v_fsub32x4(v6, v59);
        v86 = v_shuffle32x4(v_fmul32x4(v85, v85), 0, 0, 1, 2, 7);
        v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
        v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
        v89 = v_fmax_x86_32x4(v88, v81);
        v90 = rcpps(v89);
        v91 = v_fsub32x4(v52, v71);
        v92 = v_shuffle32x4(v_fmul32x4(v91, v91), 0, 0, 1, 2, 7);
        v93 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
        v94 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v84, v83, u128(0xbf800000bf800000, 0xbf800000bf800000))), v84, v84), v_fmul32x4(v_fsub32x4(v82, v80) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7))));
        v95 = v_fsub32x4(v52, v59);
        v96 = v_shuffle32x4(v_fmul32x4(v95, v95), 0, 0, 1, 2, 7);
        v97 = v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7));
        v98 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v90, v89, u128(0xbf800000bf800000, 0xbf800000bf800000))), v90, v90), v_fmul32x4(v_fsub32x4(v88, v81) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7))));
        v99 = v_fadd32x4(v98, v94);
        v100 = rcpps(v99);
        *(uint128_t *)v49 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v98), v71, v_fneg32x4(v_fmul32x4(v59, v94))), v_fmuladd32x4(v_fmuladd32x4(v100, v99, u128(0xbf800000bf800000, 0xbf800000bf800000)), v100, v_fneg32x4(v100))), 0, 0, 1, 6, 3);
        v101 = v_shuffle32x4(0, *(uint128_u *)&local_1a8[64], 4, 5, 2, 7);
        *(uint128_t *)local_1b8 = *(uint128_t *)v49;
        v102 = v_fsub32x4(*(uint128_t *)v1, v101);
        v103 = v_shuffle32x4(v_fmul32x4(v102, v102), 0, 0, 1, 2, 7);
        v104 = v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7));
        v105 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7)));
        v106 = as_f32(rsqrtss(as_u32(v105)));
        a1->f0x84_32 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v105), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v106 * v106 * v105, -0.5f, 0.5f), v106, v106) * v105), 0, 32);
    }
    return;
}

void sub_140b52590(struct class_146683b30 *a1)
{
    void *v1, *v8, *v12, *v21, *v24, *v33, *v38, *v48, *v52;
    uint64_t v2, v6, v9, v11, v13, v20, v23, v28, v34, v36, v45, v47, v49, v50;
    uint128_t v3, v7, v15, v16, v17, v18, v25, v26, v27, v29, v30, v31, v32, v35, v39, v42, v44, v46,
        v53, v54, v55, v56, v57, v58;
    float v4, v37;
    uint32_t v5, v10, v14, v19, v40, v41, v43, v51;
    struct s_140b52590_32 *v22;
    uint8_t local_768[80];
    uint128_t local_718;
    uint8_t local_708[32];
    uint8_t local_6e8[28];
    uint8_t local_6cc[1508];

    if (a1->f0x1e4_32 != 0) {
        v1 = ((char *)((void *)a1)) + 496;
        v2 = 0;
        do {
            sub_140b52ac0(v1, 0);
            *(uint32_u *)(((char *)(v1)) + 180) = 0;
            v2 = v2 + 1;
            v1 = ((char *)(v1)) + 192;
        } while (v2 < a1->f0x1e4_32);
    }
    ((void (*)(FD_ANYARGS))sub_144db33a0)(*(uint64_u *)&g_149e8de10, 0xd5db31b,   &v3);
    sub_144ec37c0(local_708);
    v4 = a1->f0x1400_f32;
    if (__builtin_expect(!!(!(as_f32((uint32_t)v3) >= v4 * v4)), 1)) {
        return;
    }
    v5 = *(uint32_u *)&g_149e8e1b0;
    *(uint64_u *)&local_708[24] = 32;
    if (v5 == 0) {
        v6 = 0;
    } else {
        v7 = *(uint128_t *)local_708;
        *(uint64_u *)&local_768[48] = 0;
        v8 = *(ptr_u *)&g_149e8e1a8;
        *(uint32_u *)&local_768[40] = 0;
        *(ptr_u *)&local_768[72] = ((char *)((void *)a1)) + 496;
        v9 = 0;
        v10 = v5;
        do {
            v11 = v9 * 44;
            v12 = ((char *)(v8)) + v11;
            v13 = *(uint64_u *)v12;
            v14 = *(uint32_u *)(((char *)(v12)) + 8);
            v15 = v_shuffle32x4(v_shuffle32x4((uint128_t)v13, (uint128_t)v13, 0, 1, 6, 4), (uint128_t)v14, 0, 1, 4, 3);
            v16 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 5104), v15);
            v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            if (!(1225.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))))) goto continue_b8;
            v19 = a1->f0x1e4_32;
            *(uint32_u *)&local_768[44] = v10;
            if (__builtin_expect(!!(v19 != 0), 1)) {
                v20 = *(uint8_t *)&g_149e8ddb4;
                v21 = ((char *)(v12)) + 32;
                v22 = ((struct s_140323750_0 *)(*(ptr_u *)&local_768[72]));
                v23 = v19;
                do {
                    if (v22->f0xbe_8 != 0) goto continue_140b527ce;
                    if ((uint8_t)sub_140b52ae0(v22->f0xa0_32, *(uint32_u *)v21) == 0) goto continue_140b527ce;
                    v24 = ((char *)((void *)v22)) + 64;
                    v25 = v_fsub32x4(v15, *(uint128_u *)v24);
                    v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
                    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                    if (!(*(float_u *)(g_149e8dda8 + (v20 << 2)) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7))))) goto continue_140b527ce;
                    sub_140b52ac0(v22, 1);
                    v28 = sub_1450b4690(v13, v_shuffle32x4((uint128_t)v13, (uint128_t)v13, 1, 1, 3, 3));
                    v29 = v_fsub32x4(v15, v7);
                    v8 = *(ptr_u *)&g_149e8e1a8;
                    v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
                    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                    if ((uint32_t)v28 == 11) {
                        v33 = ((char *)(v8)) + v11;
                        v34 = *(uint64_u *)(((char *)(v33)) + 16);
                        v35 = *(uint32_u *)(((char *)(v33)) + 12);
                        *(uint128_t *)(((char *)((void *)v22)) + 80) = v_shuffle32x4(v_shuffle32x4(insert128(v35, v34, 64, 64), (uint128_t)v34, 0, 2, 5, 7), v35, 0, 1, 2, 4);
                        *(uint128_t *)v24 = v15;
                        v22->f0xb0_32 = v32;
                        sub_140b52b10(v22, v14);
                    }
                    v36 = sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)v22)) + 128)));
                    v37 = 0.00081632653f * as_f32((uint32_t)v32);
                    v22->f0xb4_f32 = as_f32((uint32_t)v_select32x4(insert128(0x3a55febf, (uint32_t)-(int32_t)(v37 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(1.0f - f32_min_x86(1.0f, v37)), 0, 32))) * *(float_u *)(g_146168660 + ((uint64_t)(v36 == 0) << 2));
                    sub_140323750(v22, *(uint32_u *)(((char *)(v8)) + v11 + 32));
                    v10 = *(uint32_u *)&g_149e8e1b0;
                    goto continue_b8;
                continue_140b527ce:
                    v22 = ((struct s_140323750_0 *)(((char *)((void *)v22)) + 192));
                    v23 = v23 - 1;
                } while (v23 != 0);
            }
            if (__builtin_expect(!!(*(uint32_u *)&local_768[40] == 32), 1)) {
                v10 = *(uint32_u *)&local_768[44];
                *(uint32_u *)&local_768[40] = 32;
            } else {
                v38 = ((char *)(v12)) + 32;
                v10 = *(uint32_u *)&local_768[44];
                if (*(float_u *)v38 > 0.0f) {
                    v39 = v_fsub32x4(v15, v7);
                    v40 = *(uint32_u *)&local_768[40];
                    v41 = *(uint32_u *)(((char *)(v12)) + 28);
                    v42 = *(uint128_u *)(((char *)(v12)) + 12);
                    v43 = v40 + 1;
                    *(uint32_u *)&local_768[64] = *(uint32_u *)(((char *)(v12)) + 40);
                    *(uint32_u *)&local_768[40] = v43;
                    v44 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
                    v45 = *(uint64_u *)v38;
                    *(uint32_u *)&local_708[28] = v43;
                    v46 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
                    v47 = (uint64_t)local_6e8 + (uint64_t)v40 * 48;
                    *(uint64_u *)v47 = v13;
                    *(uint32_u *)(v47 + 8) = v14;
                    *(uint128_u *)(v47 + 12) = v42;
                    *(uint32_u *)(v47 + 28) = v41;
                    *(uint64_u *)&local_768[56] = v45;
                    *(uint64_u *)(v47 + 32) = *(uint64_u *)&local_768[56];
                    *(uint32_u *)(v47 + 40) = *(uint32_u *)&local_768[64];
                    *(uint32_u *)(v47 + 44) = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
                    *(uint64_u *)&local_768[48] = v43;
                }
            }
        continue_b8:
            v9 = v9 + 1;
        } while (v9 < v10);
        v6 = (uint32_t)*(uint64_u *)&local_768[48];
    }
    sub_140b54b20(((struct s_140b54b20_0 *)(local_6e8)), ((struct s_140b54b20_1 *)(local_768 + v6 * 48 + 128)), v6);
    if (*(uint32_u *)&local_708[28] == 0) {
        return;
    }
    v48 = ((char *)((void *)a1)) + 496;
    v49 = (uint64_t)local_6cc;
    v50 = 0;
    for (;;) {
        v51 = a1->f0x1e4_32;
        if (v51 == a1->f0x1e0_32) break;
        a1->f0x1e4_32 = v51 + 1;
        v52 = ((char *)(v48)) + (uint64_t)v51 * 192;
        sub_140b548a0(((struct s_140b548a0_0 *)(v52)));
        v53 = *(uint32_u *)v49;
        v54 = v_shuffle32x4((uint128_t)*(uint32_u *)(v49 - 4), v_shuffle32x4(v53, v53, 0, 0, 0, 0), 0, 4, 1, 5);
        v55 = v_shuffle32x4(v_fmul32x4(v54, v54), 0, 0, 1, 2, 7);
        v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
        v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
        v58 = rsqrtps(v57);
        local_718 = v_fcmp_olt32x4(0, v57) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v58, v58), v57), u128(0x3f0000003f000000, 0x3f0000003f000000)), v58, v58), v54);
        sub_140b54990(((struct s_140b54990_0 *)(v52)), ((struct s_140b54990_1 *)(v49 - 28)), &local_718);
        sub_140b52ac0(v52, 1);
        v50 = v50 + 1;
        v49 = v49 + 48;
        if (v50 >= *(uint32_u *)&local_708[28]) break;
    }
    return;
}

void sub_140b52ac0(void *a1, uint8_t a2)
{
    void *v1;

    v1 = ((char *)(a1)) + 188;
    *(uint8_t *)(((char *)(a1)) + 189) = *(uint8_t *)v1;
    *(uint8_t *)v1 = a2;
    return;
}

uint64_t sub_140b52ae0(uint128_t a1, uint128_t a2)
{
    uint32_t v1;

    v1 = v_fcmp_ole32x4(insert128(a1, as_u32(as_f32((uint32_t)a1) + -0.05f), 0, 32), a2) & v_fcmp_ole32x4(a2, insert128(a1, as_u32(as_f32((uint32_t)a1) + 0.05f), 0, 32));
    return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

void sub_140b52b10(struct s_140b52b10_0 *a1, float a2)
{
    a1->f0x94_f32 = a2;
    a1->f0x98_f32 = f32_max_x86(a1->f0x98_f32, a2);
    return;
}

float class_146683be0::vf4(void *a2)
{
    void *v1, *v4, *v7;
    float v2, v5, v8, v10, v40, v41, v42, v43, v44, v45, v49, v50, v51;
    uint128_t v3, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v46, v47, v48;
    int32_t v6, v9;
    uint8_t local_118[20];
    uint8_t local_f8[20];
    uint8_t local_d8[16];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    local_98 = *(uint128_t *)a2;
    ((struct class_1466839d0 *)((struct class_1466839d0 *)this))->vf4(&local_98);
    *(uint32_u *)&local_f8[12] = 0xffffffff;
    *(uint128_t *)local_f8 = 0;
    *(uint32_u *)&local_118[12] = 0xffffffff;
    *(uint128_t *)local_118 = 0;
    *(uint128_t *)local_d8 = 0;
    *(uint32_u *)&local_f8[16] = 0;
    *(uint32_u *)&local_118[16] = 0;
    *(uint32_u *)&local_d8[12] = 0xffffffff;
    v1 = (void *)this->f0x8_64;
    if (v1 == NULL) {
        v2 = f32_max_x86(f32_fma(this->f0xf0_f32, -0.5f, this->f0xa4_f32), 0.0f);
        this->f0xf4_f32 = v2;
        return v2;
    }
    v3 = *(uint128_t *)(((char *)((void *)this)) + 128);
    v4 = ((char *)((void *)this)) + 32;
    if ((uint8_t)sub_1402bb1b0(((struct s_1402bb1b0_0 *)(v4)), ((uint64_t)(local_f8)), local_d8, ((uint64_t)(local_118)))   == 0) {
        v2 = f32_max_x86(f32_fma(this->f0xf0_f32, -0.5f, this->f0xa4_f32), 0.0f);
        this->f0xf4_f32 = v2;
        return v2;
    }
    v5 = *(float_u *)(((char *)(v1)) + (int64_t)*(int32_u *)&local_d8[12] * 12 + 444);
    v6 = *(uint32_u *)&local_f8[12];
    v7 = ((char *)(v1)) + 436;
    if (v6 > -1) {
        v8 = *(float_u *)(((char *)(v7)) + (int64_t)v6 * 12 + 8);
    } else {
        v8 = v5;
    }
    v9 = *(uint32_u *)&local_118[12];
    if (v9 < 0) {
        v10 = v5;
    } else {
        v10 = *(float_u *)(((char *)(v7)) + (int64_t)v9 * 12 + 8);
    }
    sub_140b50920(((struct s_1402bb1b0_0 *)(v4)), &local_a8);
    v11 = local_a8;
    v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = rsqrtps(v14);
    sub_140b509d0(((struct s_1402bb1b0_0 *)(v4)), &local_b8);
    v16 = local_b8;
    v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = rsqrtps(v19);
    v21 = *(uint128_t *)local_d8;
    v22 = v_fsub32x4(v21, v3);
    v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = rsqrtps(v25);
    v27 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26);
    v28 = v_fmul32x4(v27, v22);
    v29 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v11), v28), 0, 0, 1, 2, 7);
    v30 = v_shuffle32x4(v_fmul32x4(v28, v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v16)), 0, 0, 1, 2, 7);
    v31 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v32 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)) & 0x7fffffff) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7)) & 0x7fffffff)), 0)) {
        v33 = *(uint128_t *)local_118;
        v34 = v_fsub32x4(v33, v21);
        v35 = v_fsub32x4(v33, v3);
        v36 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
        v37 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
        v38 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
        v39 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
        v40 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7)));
        v41 = as_f32(rsqrtss(as_u32(v40)));
        v42 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7)));
        v43 = as_f32(rsqrtss(as_u32(v42)));
        v44 = 1.0f - as_f32(as_u32(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v42) & as_u32(f32_fma(f32_fma(-0.5f, v43 * v43 * v42, 0.5f), v43, v43) * v42)) / as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v40) & as_u32(f32_fma(f32_fma(-0.5f, v41 * v41 * v40, 0.5f), v41, v41) * v40))) & 0x7fffffff);
        v45 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v44 < 0.0f) & as_u32(f32_min_x86(1.0f, v44))), v10 - v5, v5);
    } else {
        v46 = v_fsub32x4(v21, *(uint128_u *)local_f8);
        v47 = v_shuffle32x4(v_fmul32x4(v46, v46), 0, 0, 1, 2, 7);
        v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
        v49 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7)));
        v50 = as_f32(rsqrtss(as_u32(v49)));
        v51 = 1.0f - as_f32(as_u32(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v25)) & as_u32(as_f32((uint32_t)v27) * as_f32((uint32_t)v25))) / as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v49) & as_u32(f32_fma(f32_fma(v50 * v50 * v49, -0.5f, 0.5f), v50, v50) * v49))) & 0x7fffffff);
        v45 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v51 < 0.0f) & as_u32(f32_min_x86(1.0f, v51))), v5 - v8, v8);
    }
    this->f0xf0_f32 = v45;
    v2 = f32_max_x86(f32_fma(this->f0xf0_f32, -0.5f, this->f0xa4_f32), 0.0f);
    this->f0xf4_f32 = v2;
    return v2;
}

void sub_140b52f40(uint8_t a1)
{
    struct s_140b52f40_32 *v1;
    uint64_t v2, v6, v9, v17, v22, v27, v32, v33, v35;
    uint32_t v3, v7, v11, v36;
    struct s_140b4fbb0_3 *v4;
    struct s_140b52f40_33 *v5;
    struct s_140b4cbc0_0 *v8;
    float v10, v16, v18, v21, v23, v26, v28, v31, v37;
    void *v12;
    struct s_14513ccb0_0 *v13;
    uint128_t v14, v19, v24, v29, v34;
    struct s_140b52f40_34 *v15;
    struct s_140b52f40_35 *v20;
    struct s_140b52f40_36 *v25;
    struct s_140b52f40_37 *v30;
    uint64_t local_480;
    uint128_t local_478;
    uint128_t local_468;
    uint128_t local_458;
    uint32_t local_440;
    uint8_t local_438[64];
    uint8_t local_3f8[764];
    uint8_t local_7e[38];

    sub_140b53820();
    if (__builtin_expect(!!((uint8_t)sub_140b53840() == 0), 1)) {
        sub_140b538b0(&g_14a9f03b0); return;
    }
    v1 = (struct s_140b52f40_32 *)sub_1450c39a0(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return;
    }
    if ((uint8_t)sub_145211da0(v1->f0x24cc0_32) == 0) {
        return;
    }
    sub_140b51650(&local_478, v1);
    v2 = 0;
    v3 = 0;
    v4 = (struct s_140b4fbb0_3 *)&g_149e8df38;
    do {
        v5 = ((struct class_146683b30 *)(*(ptr_u *)(g_14a9f2cc8 + (v2 << 3))));
        if ((uint8_t)sub_140b4cbc0(v5, a1) != 0) {
            local_458 = local_478;
            VCALL(v5, 4)(v5, &local_458);
            v6 = sub_140b4f6b0(((struct s_1402baa20_32 *)(v5->f0x8_64)));
            v7 = v1->f0x24cc0_32;
            v3 = (uint32_t)v6 > v3 ? (uint32_t)v6 : v3;
            local_468 = local_478;
            sub_140b4fbb0(a1, &local_468, v5, v4, v7, 1);
        }
        v2 = v2 + 1;
        v4 = ((struct s_140b4fbb0_3 *)(((char *)((void *)v4)) + 24));
    } while (v2 != 16);
    v8 = ((struct class_146683b30 *)(*(ptr_u *)&g_149e8df48));
    *(uint128_u *)&g_149e8e1b8 = 0;
    if ((uint8_t)sub_140b4cbc0(v8, a1) != 0) {
        *(uint128_u *)&g_149e8e1b8 = *(uint128_u *)&g_149e8df38;
    }
    if ((uint8_t)sub_140b4cbc0(((struct class_146683b30 *)(*(uint64_u *)&g_149e8df60)), a1) != 0) {
        *(uint128_u *)&g_149e8e1b8 = *(uint128_u *)&g_149e8df50;
    }
    if ((uint8_t)sub_140b4cbc0(((struct class_146683b30 *)(*(uint64_u *)&g_149e8df78)), a1) != 0) {
        *(uint128_u *)&g_149e8e1b8 = *(uint128_u *)&g_149e8df68;
    }
    if ((uint8_t)sub_140b4cbc0(((struct class_146683b30 *)(*(uint64_u *)&g_149e8df90)), a1) != 0) {
        *(uint128_u *)&g_149e8e1b8 = *(uint128_u *)&g_149e8df80;
    }
    if ((uint8_t)sub_140b4cbc0(((struct class_146683b30 *)(*(uint64_u *)&g_149e8dfa8)), a1) != 0) {
        *(uint128_u *)&g_149e8e1b8 = *(uint128_u *)&g_149e8df98;
    }
    if ((uint8_t)sub_140b4cbc0(((struct class_146683b30 *)(*(uint64_u *)&g_149e8dfc0)), a1) != 0) {
        *(uint128_u *)&g_149e8e1b8 = *(uint128_u *)&g_149e8dfb0;
    }
    if ((uint8_t)sub_140b4cbc0(((struct class_146683b30 *)(*(uint64_u *)&g_149e8dfd8)), a1) != 0) {
        *(uint128_u *)&g_149e8e1b8 = *(uint128_u *)&g_149e8dfc8;
    }
    if ((uint8_t)sub_140b4cbc0(((struct class_146683b30 *)(*(uint64_u *)&g_149e8dff0)), a1) != 0) {
        *(uint128_u *)&g_149e8e1b8 = *(uint128_u *)&g_149e8dfe0;
    }
    if ((uint8_t)sub_140b4cbc0(((struct class_146683b30 *)(*(uint64_u *)&g_149e8e008)), a1) != 0) {
        *(uint128_u *)&g_149e8e1b8 = *(uint128_u *)&g_149e8dff8;
    }
    if ((uint8_t)sub_140b4cbc0(((struct class_146683b30 *)(*(uint64_u *)&g_149e8e020)), a1) != 0) {
        *(uint128_u *)&g_149e8e1b8 = *(uint128_u *)&g_149e8e010;
    }
    if ((uint8_t)sub_140b4cbc0(((struct class_146683b30 *)(*(uint64_u *)&g_149e8e038)), a1) != 0) {
        *(uint128_u *)&g_149e8e1b8 = *(uint128_u *)&g_149e8e028;
    }
    if ((uint8_t)sub_140b4cbc0(((struct class_146683b30 *)(*(uint64_u *)&g_149e8e050)), a1) != 0) {
        *(uint128_u *)&g_149e8e1b8 = *(uint128_u *)&g_149e8e040;
    }
    if ((uint8_t)sub_140b4cbc0(((struct class_146683b30 *)(*(uint64_u *)&g_149e8e068)), a1) != 0) {
        *(uint128_u *)&g_149e8e1b8 = *(uint128_u *)&g_149e8e058;
    }
    if ((uint8_t)sub_140b4cbc0(((struct class_146683b30 *)(*(uint64_u *)&g_149e8e080)), a1) != 0) {
        *(uint128_u *)&g_149e8e1b8 = *(uint128_u *)&g_149e8e070;
    }
    if ((uint8_t)sub_140b4cbc0(((struct class_146683b30 *)(*(uint64_u *)&g_149e8e098)), a1) != 0) {
        *(uint128_u *)&g_149e8e1b8 = *(uint128_u *)&g_149e8e088;
    }
    if ((uint8_t)sub_140b4cbc0(((struct class_146683b30 *)(*(uint64_u *)&g_149e8e0b0)), a1) != 0) {
        *(uint128_u *)&g_149e8e1b8 = *(uint128_u *)&g_149e8e0a0;
    }
    v9 = sub_144da31b0(((struct s_140837590_37 *)(&g_14a9f1298)));
    v10 = *(float_u *)&g_149e8e1b8;
    if (v9 == 0) {
        if (v10 > 0.0f) {
            v11 = 0;
            v12 = (void *)&g_149e8e1b8;
            v13 = (struct s_14513ccb0_0 *)&g_14a9f1298;
            goto L_b43;
        }
    }
    if (sub_144da31b0(((struct s_140837590_37 *)(&g_14a9f1298))) != 0) {
        ((int8_t (*)(FD_ANYARGS))sub_1450de3c0)(&g_14a9f12b8, v10, *(uint32_u *)&g_14aa31a7c,   &v14);
        v15 = (struct s_140b52f40_34 *)sub_144da31b0(((struct s_140837590_37 *)(&g_14a9f1298)));
        v16 = as_f32(((uint32_t)v14 & 0x7fffff) | 0x3f800000);
        sub_144e63040(((void *)(v15->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v15->f0x7e_8 * 0x8ad0 + 0x8ac0))), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v14) + -1e-5f), insert128(__clobbered_xmm4, as_u32(f32_fma(v16, f32_fma(v16, -0.34484765f, 2.024681f), (float)(int32_t)(((uint32_t)v14 >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000)));
    }
    v17 = sub_144da31b0(((struct s_140837590_37 *)(&g_14a9f12a0)));
    v18 = *(float_u *)&g_149e8e1bc;
    if (v17 == 0) {
        if (v18 > 0.0f) {
            v11 = 1;
            v12 = (void *)&g_149e8e1bc;
            v13 = (struct s_14513ccb0_0 *)&g_14a9f12a0;
            goto L_b43;
        }
    }
    if (sub_144da31b0(((struct s_140837590_37 *)(&g_14a9f12a0))) != 0) {
        ((int8_t (*)(FD_ANYARGS))sub_1450de3c0)(&g_14a9f12c8, v18, *(uint32_u *)&g_14aa31a7c,   &v19);
        v20 = (struct s_140b52f40_35 *)sub_144da31b0(((struct s_140837590_37 *)(&g_14a9f12a0)));
        v21 = as_f32(((uint32_t)v19 & 0x7fffff) | 0x3f800000);
        sub_144e63040(((void *)(v20->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v20->f0x7e_8 * 0x8ad0 + 0x8ac0))), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v19) + -1e-5f), insert128(__clobbered_xmm4, as_u32(f32_fma(v21, f32_fma(v21, -0.34484765f, 2.024681f), (float)(int32_t)(((uint32_t)v19 >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000)));
    }
    v22 = sub_144da31b0(((struct s_140837590_37 *)(&g_14a9f12a8)));
    v23 = *(float_u *)&g_149e8e1c0;
    if (v22 == 0) {
        if (v23 > 0.0f) {
            v11 = 2;
            v12 = (void *)&g_149e8e1c0;
            v13 = (struct s_14513ccb0_0 *)&g_14a9f12a8;
            goto L_b43;
        }
    }
    if (sub_144da31b0(((struct s_140837590_37 *)(&g_14a9f12a8))) != 0) {
        ((int8_t (*)(FD_ANYARGS))sub_1450de3c0)(&g_14a9f12d8, v23, *(uint32_u *)&g_14aa31a7c,   &v24);
        v25 = (struct s_140b52f40_36 *)sub_144da31b0(((struct s_140837590_37 *)(&g_14a9f12a8)));
        v26 = as_f32(((uint32_t)v24 & 0x7fffff) | 0x3f800000);
        sub_144e63040(((void *)(v25->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v25->f0x7e_8 * 0x8ad0 + 0x8ac0))), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v24) + -1e-5f), insert128(__clobbered_xmm4, as_u32(f32_fma(v26, f32_fma(v26, -0.34484765f, 2.024681f), (float)(int32_t)(((uint32_t)v24 >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000)));
    }
    v27 = sub_144da31b0(((struct s_140837590_37 *)(&g_14a9f12b0)));
    v28 = *(float_u *)&g_149e8e1c4;
    if (v27 == 0) {
        if (v28 > 0.0f) {
            v11 = 3;
            v12 = (void *)&g_149e8e1c4;
            v13 = (struct s_14513ccb0_0 *)&g_14a9f12b0;
            goto L_b43;
        }
    }
    if (sub_144da31b0(((struct s_140837590_37 *)(&g_14a9f12b0))) != 0) {
        ((int8_t (*)(FD_ANYARGS))sub_1450de3c0)(&g_14a9f12e8, v28, *(uint32_u *)&g_14aa31a7c,   &v29);
        v30 = (struct s_140b52f40_37 *)sub_144da31b0(((struct s_140837590_37 *)(&g_14a9f12b0)));
        v31 = as_f32(((uint32_t)v29 & 0x7fffff) | 0x3f800000);
        sub_144e63040(((void *)(v30->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v30->f0x7e_8 * 0x8ad0 + 0x8ac0))), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v29) + -1e-5f), insert128(__clobbered_xmm4, as_u32(f32_fma(v31, f32_fma(v31, -0.34484765f, 2.024681f), (float)(int32_t)(((uint32_t)v29 >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000)));
    }
    return;
L_b43:
    sub_145534890(local_438, ((void *)("SOUND_%u")), v11);
    v32 = sub_144fc21d0(local_438, 0);
    v33 = (uint64_t)v3 * 24;
    sub_1451fcd00(((struct s_1407e85d0_32 *)(*(uint64_u *)(g_14a9f37e8 + v33))), *(uint32_u *)(g_14a9f37f4 + v33), ((struct s_140196350_32 *)(&local_480)), (uint32_t)v32);
    ((int8_t (*)(FD_ANYARGS))sub_1450de3c0)(((char *)((void *)&g_14a9f12b8)) + (v11 << 4), *(uint32_u *)v12, *(uint32_u *)&g_14aa31a7c,   &v34);
    sub_1452b3070(((struct s_1402232b0_2 *)(local_3f8)));
    *(uint32_u *)&local_3f8[760] = 1000;
    v35 = sub_1450c2a70((uint8_t)v11);
    v36 = *(uint32_u *)&g_14ab4344c;
    *(uint16_u *)&local_3f8[628] = v35;
    v37 = as_f32(((uint32_t)v34 & 0x7fffff) | 0x3f800000);
    *(uint32_u *)&local_3f8[332] = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v34) + -1e-5f), insert128(__clobbered_xmm4, as_u32(f32_fma(v37, f32_fma(v37, -0.34484765f, 2.024681f), (float)(int32_t)(((uint32_t)v34 >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
    sub_145213ee0(((struct s_140196350_32 *)(&local_480)), ((struct s_140196350_32 *)(&local_440)));
    if (local_440 != v36) {
        sub_1404a75b0(((struct class_1465fb480 *)(&g_14a9ecd60)), local_480, v13, ((uint64_t)(local_3f8)));
    }
    sub_144de1380(local_7e);
    return;
}

void sub_140b53820(void)
{
    memset(&g_149e8df38, 0, 384); return;
}

int32_t sub_140b53840(void)
{
    v256_t v1, v2, v3, v4, v5, v6, v7, v8;
    uint128_t v9;

    v1 = v_eq64x4(*(v256_u *)&g_14a9f2d08, v256(0, 0, 0, 0));
    v2 = concat256_128(v_truncsats32to16x8(v_eq64x4(*(v256_u *)&g_14a9f2d28, v256(0, 0, 0, 0))), v_truncsats32to16x8(v1));
    v3 = v_shuffle64x4(v2, v2, 0, 2, 1, 3);
    v4 = concat256_128(v_truncsats32to16x8(v_eq64x4(*(v256_u *)&g_14a9f2ce8, v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(*(v256_u *)&g_14a9f2cc8, v256(0, 0, 0, 0))));
    v5 = v_shuffle64x4(v4, v4, 0, 2, 1, 3);
    v6 = v_eq32x8(v1, v1);
    v7 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v3, v3, 0, 2, 1, 3), v6)), v_truncsats32to16x8(xor256(v_shuffle64x4(v5, v5, 0, 2, 1, 3), v6)));
    v8 = v_shuffle64x4(v7, v7, 0, 2, 1, 3);
    v9 = ((uint128_t)v_truncsats16to8x8(extract128_256(v8, 128)) << 64) | v_truncsats16to8x8(trunc128_256(v8));
    return popcnt32(movemask8x16(v_shuffle32x4(v9, v9, 0, 2, 1, 3)));
}

void sub_140b538b0(void *a1)
{
    void *v1, *v3, *v4, *v6, *v7, *v9, *v10, *v12;
    struct s_140b538b0_32 *v2;
    struct s_140b538b0_33 *v5;
    struct s_140b538b0_34 *v8;
    struct s_140b538b0_35 *v11;

    v1 = ((char *)(a1)) + 3816;
    v2 = (struct s_140b538b0_32 *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v2->f0x7e_8 * 0x8ad0 + 0x8ac0) + v2->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = 1000;
        sub_1409519a0(((struct s_140318010_0 *)(sub_144da31b0(((struct s_140837590_37 *)(v1))))), 1, 0x7585d45d);
        v3 = ((char *)(a1)) + 3860;
        *(uint8_t *)v3 = *(uint8_t *)v3 | 2;
    }
    v4 = ((char *)(a1)) + 3824;
    v5 = (struct s_140b538b0_33 *)sub_144da31b0(((struct s_140837590_37 *)(v4)));
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v5->f0x7e_8 * 0x8ad0 + 0x8ac0) + v5->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = 1000;
        sub_1409519a0(((struct s_140318010_0 *)(sub_144da31b0(((struct s_140837590_37 *)(v4))))), 1, 0x7585d45d);
        v6 = ((char *)(a1)) + 3876;
        *(uint8_t *)v6 = *(uint8_t *)v6 | 2;
    }
    v7 = ((char *)(a1)) + 3832;
    v8 = (struct s_140b538b0_34 *)sub_144da31b0(((struct s_140837590_37 *)(v7)));
    if (__builtin_expect(!!(v8 != NULL), 0)) {
        *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v8->f0x7e_8 * 0x8ad0 + 0x8ac0) + v8->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = 1000;
        sub_1409519a0(((struct s_140318010_0 *)(sub_144da31b0(((struct s_140837590_37 *)(v7))))), 1, 0x7585d45d);
        v9 = ((char *)(a1)) + 3892;
        *(uint8_t *)v9 = *(uint8_t *)v9 | 2;
    }
    v10 = ((char *)(a1)) + 3840;
    v11 = (struct s_140b538b0_35 *)sub_144da31b0(((struct s_140837590_37 *)(v10)));
    if (__builtin_expect(!!(v11 != NULL), 0)) {
        *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v11->f0x7e_8 * 0x8ad0 + 0x8ac0) + v11->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = 1000;
        sub_1409519a0(((struct s_140318010_0 *)(sub_144da31b0(((struct s_140837590_37 *)(v10))))), 1, 0x7585d45d);
        v12 = ((char *)(a1)) + 3908;
        *(uint8_t *)v12 = *(uint8_t *)v12 | 2;
    }
    return;
}

void sub_140b53a80(struct s_140b53a80_0 *a1)
{
    a1->f0xbe_8 = 1;
    a1->f0xb8_32 = *(uint32_u *)&g_14aa31a7c;
    a1->f0xb4_32 = 0;
    return;
}

void sub_140b53aa0(uint64_t a1, uint64_t a2, struct s_140b53aa0_2 *a3, float a4)
{
    uint128_t xmm5;
    uint32_t v1, v5, v6, v24, v28, v64, v69;
    uint64_t v2, v7, v8, v25, v26, v29, v30, v44, v45, v46, v56, v59;
    void *v3, *v4, *v10, *v11, *v12, *v14, *v15, *v16, *v18, *v19, *v20, *v22, *v23, *v27, *v38, *v40,
        *v42, *v47, *v53, *v62, *v70, *v77, *v78, *v79, *v80, *v81, *v82, *v83, *v85, *v86, *v87;
    struct s_140b53aa0_46 *v9;
    struct s_140b53aa0_47 *v13;
    struct s_140b53aa0_48 *v17;
    struct s_140b53aa0_49 *v21;
    uint8_t v31, v33, v34, v36, v54;
    struct s_140b53aa0_2 *v32, *v35;
    struct s_140b53aa0_42 *v37;
    struct s_140b53aa0_43 *v39;
    struct s_140b53aa0_44 *v41;
    struct s_140b53aa0_45 *v43;
    struct s_140b4cf40_2 *v48;
    float v49, v51;
    uint128_t v50, v52, v55, v58, v60, v61, v63, v66, v72, v74, v75;
    struct s_140b54780_2 *v57;
    struct s_14547b440_1 *v65;
    struct s_140b53aa0_38 *v67;
    int64_t v68;
    struct s_140b53aa0_39 *v71;
    struct s_140b53aa0_40 *v73;
    struct s_140b53aa0_41 *v76;
    struct s_140b53aa0_36 *v84;
    uint8_t local_239;
    uint32_t local_238;
    uint32_t local_234;
    uint64_t local_230;
    uint64_t local_228;
    uint64_t local_220;
    uint64_t local_218;
    uint64_t local_210;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint8_t local_1d8[8];
    uint8_t local_1d0[56];
    uint8_t local_198[56];
    uint8_t local_160[56];
    uint8_t local_128[64];

    v1 = *(uint32_u *)&g_14aa31a7c;
    local_238 = as_u32(a4);
    local_218 = a2;
    v2 = 0;
    do {
        v3 = ((char *)((void *)a3)) + v2 * 172;
        if (*(uint8_t *)(((char *)(v3)) + 169) != 1) goto continue_b7;
        v4 = ((char *)(v3)) + 168;
        if (*(uint8_t *)v4 != (uint8_t)a1) goto continue_b7;
        v5 = *(uint32_u *)&g_149e8e0bc;
        if (v5 != 0) {
            v6 = *(uint32_u *)(((char *)(v3)) + 160);
            v7 = ((uint64_t)v5 << 3) + ((uint64_t)v5 << 6);
            v8 = 0;
            do {
                if (v6 == *(uint32_u *)(g_149e8e100 + v8)) {
                    if (*(uint32_u *)(((char *)(v3)) + 164) == *(uint32_u *)(g_149e8e104 + v8)) goto continue_b7;
                }
                v8 = v8 + 72;
            } while (v7 != v8);
        }
        *(uint64_u *)(((char *)(v3)) + 160) = 0xffffffff00000002;
        *(uint16_u *)v4 = 0;
        v9 = (struct s_140b53aa0_46 *)sub_144da31b0(((struct s_140837590_37 *)(v3)));
        if (v9 != NULL) {
            *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v9->f0x7e_8 * 0x8ad0 + 0x8ac0) + v9->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = 3000;
            sub_1409519a0(((struct s_140318010_0 *)(sub_144da31b0(((struct s_140837590_37 *)(v3))))), 1, 0x7585d45d);
            xmm5 = __clobbered_xmm5;
        }
        v10 = ((char *)(v3)) + 44;
        *(uint8_t *)v10 = *(uint8_t *)v10 | 2;
        v11 = ((char *)(v3)) + 108;
        *(uint8_t *)v11 = *(uint8_t *)v11 | 2;
        v12 = ((char *)(v3)) + 8;
        v13 = (struct s_140b53aa0_47 *)sub_144da31b0(((struct s_140837590_37 *)(v12)));
        if (v13 != NULL) {
            *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v13->f0x7e_8 * 0x8ad0 + 0x8ac0) + v13->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = 3000;
            sub_1409519a0(((struct s_140318010_0 *)(sub_144da31b0(((struct s_140837590_37 *)(v12))))), 1, 0x7585d45d);
            xmm5 = __clobbered_xmm5;
        }
        v14 = ((char *)(v3)) + 60;
        *(uint8_t *)v14 = *(uint8_t *)v14 | 2;
        v15 = ((char *)(v3)) + 124;
        *(uint8_t *)v15 = *(uint8_t *)v15 | 2;
        v16 = ((char *)(v3)) + 16;
        v17 = (struct s_140b53aa0_48 *)sub_144da31b0(((struct s_140837590_37 *)(v16)));
        if (v17 != NULL) {
            *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v17->f0x7e_8 * 0x8ad0 + 0x8ac0) + v17->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = 3000;
            sub_1409519a0(((struct s_140318010_0 *)(sub_144da31b0(((struct s_140837590_37 *)(v16))))), 1, 0x7585d45d);
            xmm5 = __clobbered_xmm5;
        }
        v18 = ((char *)(v3)) + 76;
        *(uint8_t *)v18 = *(uint8_t *)v18 | 2;
        v19 = ((char *)(v3)) + 140;
        *(uint8_t *)v19 = *(uint8_t *)v19 | 2;
        v20 = ((char *)(v3)) + 24;
        v21 = (struct s_140b53aa0_49 *)sub_144da31b0(((struct s_140837590_37 *)(v20)));
        if (v21 != NULL) {
            *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v21->f0x7e_8 * 0x8ad0 + 0x8ac0) + v21->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = 3000;
            sub_1409519a0(((struct s_140318010_0 *)(sub_144da31b0(((struct s_140837590_37 *)(v20))))), 1, 0x7585d45d);
            xmm5 = __clobbered_xmm5;
        }
        v22 = ((char *)(v3)) + 92;
        *(uint8_t *)v22 = *(uint8_t *)v22 | 2;
        v23 = ((char *)(v3)) + 156;
        *(uint8_t *)v23 = *(uint8_t *)v23 | 2;
    continue_b7:
        v2 = v2 + 1;
    } while (v2 != 3);
    v24 = *(uint32_u *)&g_149e8e0bc;
    if (v24 == 0) {
        return;
    }
    local_239 = a1;
    local_234 = v1;
    v25 = 0;
    v26 = (uint32_t)a1;
    v27 = (void *)g_149e8e0c0;
    v28 = v24;
    for (;;) {
        local_210 = v25;
        v29 = v25 * 72;
        v30 = v29 + (uint64_t)g_149e8e0c0;
        v31 = a3->f0xa9_8;
        local_220 = v30;
        if (v31 == 1 && a3->f0xa8_8 == (uint8_t)v26) {
            if (__builtin_expect(!!(a3->f0xa0_32 == *(uint32_u *)(g_149e8e100 + v29)), 1)) {
                if (__builtin_expect(!!(a3->f0xa4_32 == *(uint32_u *)(g_149e8e104 + v29)), 1)) {
                    v32 = a3;
                    goto L_b14;
                }
            }
        }
        v33 = a3->f0x155_8;
        v32 = ((struct s_140b4d290_0 *)(((char *)((void *)a3)) + 172));
        if (__builtin_expect(!!(v33 == 1 && a3->f0x154_8 == (uint8_t)v26 && a3->f0x14c_32 == *(uint32_u *)(g_149e8e100 + v29)), 1)) {
            if (a3->f0x150_32 == *(uint32_u *)(g_149e8e104 + v29)) goto L_b14;
        }
        v34 = a3->f0x201_8;
        v35 = ((struct s_140b4d290_0 *)(((char *)((void *)a3)) + 344));
        if (__builtin_expect(!!(v34 != 1 || a3->f0x200_8 != (uint8_t)v26 || a3->f0x1f8_32 != *(uint32_u *)(g_149e8e100 + v29) || a3->f0x1fc_32 != *(uint32_u *)(g_149e8e104 + v29)), 0)) {
            if ((v31 & v33) != 0) {
                if (v34 != 0) goto L_b30;
            } else {
                v35 = v31 == 0 ? a3 : v32;
            }
            v36 = local_239;
            v35->f0xa0_64 = *(uint64_u *)(local_220 + 64);
            v35->f0xa8_8 = v36;
            v35->f0xa9_8 = 1;
            goto L_b30;
        }
        v32 = v35;
    L_b14:
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)v30 + 227) == 1), 0)) {
            v37 = (struct s_140b53aa0_42 *)sub_144da31b0(((struct s_140837590_37 *)(v32)));
            if (__builtin_expect(!!(v37 != NULL), 0)) {
                *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v37->f0x7e_8 * 0x8ad0 + 0x8ac0) + v37->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = 3000;
                sub_1409519a0(((struct s_140318010_0 *)(sub_144da31b0(((struct s_140837590_37 *)(v32))))), 1, 0x7585d45d);
                xmm5 = __clobbered_xmm5;
            }
            v32->f0x2c_8 = v32->f0x2c_8 | 2;
            v32->f0x6c_8 = v32->f0x6c_8 | 2;
        }
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(g_149e8e0d0 + v29) + 227) == 1), 1)) {
            v38 = ((char *)((void *)v32)) + 8;
            v39 = (struct s_140b53aa0_43 *)sub_144da31b0(((struct s_140837590_37 *)(v38)));
            if (__builtin_expect(!!(v39 != NULL), 0)) {
                *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v39->f0x7e_8 * 0x8ad0 + 0x8ac0) + v39->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = 3000;
                sub_1409519a0(((struct s_140318010_0 *)(sub_144da31b0(((struct s_140837590_37 *)(v38))))), 1, 0x7585d45d);
                xmm5 = __clobbered_xmm5;
            }
            v32->f0x3c_8 = v32->f0x3c_8 | 2;
            v32->f0x7c_8 = v32->f0x7c_8 | 2;
        }
        if (*(uint8_t *)(*(uint64_u *)(g_149e8e0e0 + v29) + 227) == 1) {
            v40 = ((char *)((void *)v32)) + 16;
            v41 = (struct s_140b53aa0_44 *)sub_144da31b0(((struct s_140837590_37 *)(v40)));
            if (__builtin_expect(!!(v41 != NULL), 0)) {
                *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v41->f0x7e_8 * 0x8ad0 + 0x8ac0) + v41->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = 3000;
                sub_1409519a0(((struct s_140318010_0 *)(sub_144da31b0(((struct s_140837590_37 *)(v40))))), 1, 0x7585d45d);
                xmm5 = __clobbered_xmm5;
            }
            v32->f0x4c_8 = v32->f0x4c_8 | 2;
            v32->f0x8c_8 = v32->f0x8c_8 | 2;
        }
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(g_149e8e0f0 + v29) + 227) == 1), 0)) {
            v42 = ((char *)((void *)v32)) + 24;
            v43 = (struct s_140b53aa0_45 *)sub_144da31b0(((struct s_140837590_37 *)(v42)));
            if (v43 != NULL) {
                *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v43->f0x7e_8 * 0x8ad0 + 0x8ac0) + v43->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = 3000;
                sub_1409519a0(((struct s_140318010_0 *)(sub_144da31b0(((struct s_140837590_37 *)(v42))))), 1, 0x7585d45d);
                xmm5 = __clobbered_xmm5;
            }
            v32->f0x5c_8 = v32->f0x5c_8 | 2;
            v32->f0x9c_8 = v32->f0x9c_8 | 2;
        }
        v44 = 0;
        v45 = 0;
        v46 = 0;
        for (;;) {
            v47 = ((char *)(v27)) + v44;
            v48 = ((struct class_146683b30 *)(*(ptr_u *)v47));
            if (v48 != NULL) {
                v49 = *(float_u *)(((char *)(v47)) + 8);
                if (v49 > 0.0f) {
                    ((int8_t (*)(FD_ANYARGS))sub_1450de3c0)(((char *)((void *)v32)) + v44 + 32, v49, local_234,   &v50);
                    v51 = as_f32(((uint32_t)v50 & 0x7fffff) | 0x3f800000);
                    v52 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v50) + -1e-5f), insert128(xmm5, as_u32(f32_fma(v51, f32_fma(v51, -0.34484765f, 2.024681f), (float)(int32_t)(((uint32_t)v50 >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
                    if (!(as_f32((uint32_t)v52) > *(float_u *)(g_149e8de90 + ((uint64_t)*(uint8_t *)&g_149e8de9c << 2)))) {
                        sub_1456f0e00(v32, (uint8_t)v45);
                    } else {
                        v53 = (void *)local_218;
                        local_1e8 = 0;
                        local_230 = (uint64_t)v32;
                        v54 = local_239;
                        local_228 = (uint64_t)a3;
                        local_1f8 = *(uint128_t *)v53;
                        v55 = sub_140b4cf40(v54, ((struct s_1400044d0_16 *)(&local_1f8)), v48);
                        sub_144f86dc0(((struct s_140004c80_0 *)(local_160)));
                        sub_144f86dc0(((struct s_140004c80_0 *)(local_198)));
                        sub_144f86dc0(((struct s_140004c80_0 *)(local_1d0)));
                        v56 = local_220 + 64;
                        sub_14547b440(((struct s_140004c80_0 *)(local_160)), ((struct class_146683b30 *)(*(uint64_u *)v47)), *(uint32_u *)v56, 0xe68b4629, 0);
                        sub_14547b440(((struct s_140004c80_0 *)(local_198)), ((struct class_146683b30 *)(*(uint64_u *)v47)), *(uint32_u *)v56, 0x88c18f25, 0);
                        sub_14547b440(((struct s_140004c80_0 *)(local_1d0)), ((struct class_146683b30 *)(*(uint64_u *)v47)), *(uint32_u *)v56, 0x3882ad6d, 0);
                        v57 = ((struct class_146683b30 *)(*(ptr_u *)v47));
                        local_208 = *(uint128_t *)local_218;
                        v58 = sub_140b54780(v54, &local_208, v57, &local_1e8);
                        v59 = local_230;
                        ((int8_t (*)(FD_ANYARGS))sub_1450de3c0)(v59 + v44 + 96, v58, local_234,   &v60);
                        v61 = sub_140b54730(v54, (uint32_t)v45);
                        v62 = (void *)(v59 + v46);
                        if (sub_144da31b0(((struct s_140837590_37 *)(v62))) != 0) {
                            v63 = sub_1450c5a40((uint32_t)v45, 1.0f, 1.0f, 0);
                            sub_144f86dc0(((struct s_140004c80_0 *)(local_128)));
                            v64 = *(uint32_u *)v56;
                            v65 = ((struct class_146683b30 *)(*(ptr_u *)v47));
                            if (__builtin_expect(!!(as_f32(local_238) > 0.0f), 0)) {
                                sub_14547b440(((struct s_140004c80_0 *)(local_128)), v65, v64, 0x4bdffd91, 0);
                            } else {
                                sub_14547b440(((struct s_140004c80_0 *)(local_128)), v65, v64, 0xae87e593, 0);
                                v63 = insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)v63)), 0, 32);
                            }
                            v66 = sub_144d9ff70(((struct s_140004c80_0 *)(local_128)), v63);
                            v67 = (struct s_140b53aa0_38 *)sub_144da31b0(((struct s_140837590_37 *)(v62)));
                            v68 = sub_1450c2a70((uint8_t)v45);
                            v69 = *(uint32_u *)&g_14ab73a8c;
                            v70 = *(ptr_u *)&g_14ab73aa0;
                            sub_1450c2b40(((void *)(v67->f0xd4_16 * v69 + *(uint64_u *)(((char *)(v70)) + (uint64_t)v67->f0x7e_8 * 0x8ad0 + 0x8ac0))), (uint16_t)v68, 0);
                            v71 = (struct s_140b53aa0_39 *)sub_144da31b0(((struct s_140837590_37 *)(v62)));
                            v72 = sub_144d9ff70(((struct s_140004c80_0 *)(local_160)), v60);
                            sub_145021a20(((void *)(v71->f0xd4_16 * v69 + *(uint64_u *)(((char *)(v70)) + (uint64_t)v71->f0x7e_8 * 0x8ad0 + 0x8ac0))), f32_to_i64_trunc(as_f32((uint32_t)v72)));
                            v73 = (struct s_140b53aa0_40 *)sub_144da31b0(((struct s_140837590_37 *)(v62)));
                            v74 = sub_144d9ff70(((struct s_140004c80_0 *)(local_1d0)), v55);
                            v75 = sub_144d9ff70(((struct s_140004c80_0 *)(local_198)), v60);
                            sub_145020b00(((void *)(v73->f0xd4_16 * v69 + *(uint64_u *)(((char *)(v70)) + (uint64_t)v73->f0x7e_8 * 0x8ad0 + 0x8ac0))), f32_to_i64_trunc(f32_min_x86(f32_min_x86(as_f32((uint32_t)v75), as_f32((uint32_t)v74)), as_f32((uint32_t)v66))));
                            v76 = (struct s_140b53aa0_41 *)sub_144da31b0(((struct s_140837590_37 *)(v62)));
                            sub_144e63040(((void *)(v76->f0xd4_16 * v69 + *(uint64_u *)(((char *)(v70)) + (uint64_t)v76->f0x7e_8 * 0x8ad0 + 0x8ac0))), v52);
                            v77 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v62)));
                            v78 = *(ptr_u *)v77;
                            VTCALL(v78, 3)(v77, 0x2b21e5e5, v78);
                            v79 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v62)));
                            v80 = *(ptr_u *)v79;
                            VTCALL(v80, 3)(v79, 0x699c465c, v80);
                            v81 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v62)));
                            v82 = *(ptr_u *)v81;
                            VTCALL(v82, 3)(v81, 0x7776a6f0, v82);
                            v32 = (struct s_140b53aa0_2 *)local_230;
                            xmm5 = __clobbered_xmm5;
                            a3 = (struct s_140b53aa0_2 *)local_228;
                            goto continue_b23;
                        }
                        sub_145534890(local_128, ((void *)("SOUND_%u")), (uint32_t)v45);
                        sub_140b54960(((struct s_140196350_32 *)(local_1d8)), ((struct class_146683b30 *)(*(uint64_u *)v47)), local_128);
                        sub_140b55a00(v62, ((struct s_140143360_34 *)(*(uint64_u *)v47)), *(uint32_u *)v56, ((struct s_140196350_32 *)(local_1d8)), (uint32_t)v50, (uint32_t)v60, (uint32_t)v55, local_238, (uint8_t)v45, (uint32_t)v61);
                        v32 = (struct s_140b53aa0_2 *)local_230;
                        a3 = (struct s_140b53aa0_2 *)local_228;
                    }
                    xmm5 = __clobbered_xmm5;
                    goto continue_b23;
                }
            }
            v83 = ((char *)((void *)v32)) + v46;
            v84 = (struct s_140b53aa0_36 *)sub_144da31b0(((struct s_140837590_37 *)(v83)));
            if (__builtin_expect(!!(v84 != NULL), 0)) {
                *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v84->f0x7e_8 * 0x8ad0 + 0x8ac0) + v84->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = 3000;
                sub_1409519a0(((struct s_140318010_0 *)(sub_144da31b0(((struct s_140837590_37 *)(v83))))), 1, 0x7585d45d);
                xmm5 = __clobbered_xmm5;
            }
            v85 = ((char *)((void *)v32)) + v44;
            v86 = ((char *)(v85)) + 44;
            *(uint8_t *)v86 = *(uint8_t *)v86 | 2;
            v87 = ((char *)(v85)) + 108;
            *(uint8_t *)v87 = *(uint8_t *)v87 | 2;
        continue_b23:
            v26 = v44 + 16;
            if (v44 != 48) {
                v44 = v26;
                v45 = v45 + 1;
                v46 = v46 + 8;
            } else {
                break;
            }
        }
        v28 = *(uint32_u *)&g_149e8e0bc;
    L_b30:
        v26 = (v26 & 0xffffffffffffff00) | local_239;
        v27 = ((char *)(v27)) + 72;
        v25 = local_210 + 1;
        if (v25 >= v28) break;
    }
    return;
}

uint128_t sub_140b54730(uint8_t a1, int32_t a2)
{
    uint64_t v1;
    float v2;

    v1 = ((int64_t)a2 << 7) + (((uint32_t)a1 << 10) + (uint64_t)g_14a9ecd60);
    v2 = *(float_u *)(v1 + 0x604c) + *(float_u *)(v1 + 0x6048);
    return ~(uint128_t)(uint32_t)-(int32_t)(v2 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v2)), 0, 32);
}

uint128_t sub_140b54780(uint8_t a1, void *a2, struct s_140b54780_2 *a3, void *a4)
{
    uint128_t v1, v2, v3, v6, v7;
    float v4, v5;
    uint128_t local_b8;
    uint8_t local_a8[114];

    *(uint128_t *)&local_a8[16] = 0;
    *(uint16_u *)&local_a8[112] = 0;
    *(uint64_u *)&local_a8[32] = 2;
    *(uint64_u *)&local_a8[96] = 0xffffffffffffffff;
    *(uint64_u *)&local_a8[104] = 0x3ffffffff;
    *(uint32_u *)&local_a8[80] = 10;
    *(uint64_u *)local_a8 = 0;
    *(uint64_u *)&local_a8[84] = 0x4cbebc20;
    *(uint32_u *)&local_a8[92] = 0;
    if (__builtin_expect(!!((uint8_t)sub_14547b670(a1, a3, ((struct s_140b4f700_2 *)(local_a8))) != 0), 0)) {
        v1 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)&local_a8[16]);
        v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
        v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
        v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
        v5 = as_f32(rsqrtss(as_u32(v4)));
        v6 = *(uint128_t *)&local_a8[16];
        v7 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v4), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v5 * v5 * v4, -0.5f, 0.5f), v5, v5) * v4), 0, 32);
    } else {
        v7 = VCALL(a3, 8)(a3);
        VCALL(a3, 7)(a3, &local_b8);
        v6 = local_b8;
    }
    *(uint128_t *)a4 = v6;
    return v7;
}

struct s_140b548a0_0 *sub_140b548a0(struct s_140b548a0_0 *a1)
{
    uint8_t v1;

    a1->f0x80_32 = 0;
    a1->f0x84_16 = a1->f0x84_16 | 0x7ff;
    a1->f0x86_8 = (a1->f0x86_8 & 0xe0) | 0xf;
    v1 = (a1->f0x8e_8 & 0xe0) | 0xf;
    a1->f0x88_32 = 0;
    a1->f0x8c_16 = a1->f0x8c_16 | 0x7ff;
    a1->f0x8e_8 = v1;
    *(uint128_t *)(((char *)((void *)a1)) + 144) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 156) = 0;
    a1->f0xac_f32 = 1.0f / f32_round_trunc(*(float_u *)(g_149e8ddb8 + ((uint64_t)*(uint8_t *)&g_149e8ddc4 << 2)));
    a1->f0xb0_64 = 0x4cbebc20;
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 80) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 48) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 96) = v256(0, 0, 0, 0);
    a1->f0xbc_32 = 0;
    return a1;
}

void sub_140b54960(struct s_140b4f4b0_0 *a1, struct s_140b4f4b0_1 *a2, void *a3)
{
    sub_140b4f4b0(a1, a2, (uint32_t)sub_144fc21d0(a3, 0)); return;
}

void sub_140b54990(struct s_140b54990_0 *a1, struct s_140b54990_1 *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v7, v8, v9;
    void *v5, *v6;
    uint32_t v10;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(uint128_u *)(((char *)((void *)a2)) + 16);
    v2 = a2->f0xc_32;
    *(uint128_t *)(((char *)((void *)a1)) + 80) = v_shuffle32x4(v_shuffle32x4(insert128(v2, (uint64_t)v1, 64, 64), v1, 0, 2, 5, 7), v2, 0, 1, 2, 4);
    v3 = *(uint128_u *)(((char *)((void *)a2)) + 4);
    v4 = a2->f0x0_32;
    v5 = ((char *)((void *)a1)) + 48;
    *(uint128_t *)v5 = v_shuffle32x4(v_shuffle32x4(insert128(v4, (uint64_t)v3, 64, 64), v3, 0, 2, 5, 7), v4, 0, 1, 2, 4);
    v6 = ((char *)((void *)a1)) + 64;
    *(uint128_t *)v6 = *(uint128_t *)v5;
    sub_144ec37c0(&local_38);
    v7 = v_fsub32x4(*(uint128_t *)v6, local_38);
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    a1->f0xb0_32 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    *(uint128_t *)(((char *)((void *)a1)) + 112) = *(uint128_t *)v5;
    v10 = a1->f0x38_32;
    a1->f0x94_32 = v10;
    a1->f0x98_32 = v10;
    a1->f0xa0_64 = a2->f0x20_64;
    a1->f0xa8_32 = a2->f0x28_32;
    local_48 = *(uint128_t *)a3;
    sub_140b54a80(a1, &local_48);
    return;
}

void sub_140b54a80(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4;
    uint128_t local_48;
    uint128_t local_38;

    ((void (*)(FD_ANYARGS))sub_144db33a0)(*(uint64_u *)&g_149e8de10, 0x957e2539,   &v1);
    v2 = (uint128_t)as_u32(as_f32((uint32_t)v1) * 0.5f);
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    *(uint128_t *)(((char *)(a1)) + 32) = *(uint128_t *)a2;
    local_48 = *(uint128_t *)a2;
    local_38 = *(uint128_t *)a2;
    sub_1403180d0(((struct s_140008a30_3 *)(&local_38)), -1.5707964f);
    sub_1403180d0(((struct s_140008a30_3 *)(&local_48)), 1.5707964f);
    v4 = *(uint128_t *)(((char *)(a1)) + 64);
    *(uint128_t *)a1 = v_fmuladd32x4(local_38, v3, v4);
    *(uint128_t *)(((char *)(a1)) + 16) = v_fmuladd32x4(v3, local_48, v4);
    return;
}

void sub_140b54b20(struct s_140b54b20_0 *a1, struct s_140b54b20_1 *a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v5, v12, v15, v16, v17, v19, v20, v71, v76, v79;
    void *v4, *v7, *v9, *v18, *v29, *v33, *v35, *v36, *v37, *v39, *v40, *v50, *v52, *v53, *v55, *v56,
        *v57, *v58, *v59, *v61, *v63, *v64, *v65, *v68, *v69, *v70, *v74, *v80, *v81;
    uint64_t v6, v72;
    struct s_140b54b20_32 *v8;
    struct s_14486c130_1 *v10, *v14;
    struct s_140b54b20_1 *v11, *v21, *v24, *v32, *v41, *v46;
    struct s_140b54b20_0 *v13, *v22, *v23, *v60, *v73, *v75, *v83, *v84, *v85;
    float v25, v26, v30, v31, v78, v82;
    v256_t v27, v34, v42, v44, v47, v51, v66, v77;
    uint32_t v28, v38, v43, v45, v54, v62, v67;
    uint128_t v48, v49;
    uint8_t local_88[72];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 1583), 0)) {
        *(uint64_u *)&local_88[48] = a3;
        *(ptr_u *)&local_88[56] = a2;
        for (;;) {
            v2 = v1 / 96;
            if (*(int64_u *)&local_88[48] < 1) {
                v3 = v1 / 48;
                v4 = ((char *)((void *)a1)) + v2 * 48 - 4;
                v5 = v2 + 1;
                do {
                    *(uint64_u *)local_88 = *(uint64_u *)(((char *)(v4)) - 44);
                    *(uint32_u *)&local_88[8] = *(uint32_u *)(((char *)(v4)) - 36);
                    *(uint128_u *)&local_88[12] = *(uint128_u *)(((char *)(v4)) - 32);
                    *(uint32_u *)&local_88[28] = *(uint32_u *)(((char *)(v4)) - 16);
                    *(uint32_u *)&local_88[40] = *(uint32_u *)(((char *)(v4)) - 4);
                    *(uint64_u *)&local_88[32] = *(uint64_u *)(((char *)(v4)) - 12);
                    *(uint32_u *)&local_88[44] = *(uint32_u *)v4;
                    sub_14486bfa0(a1, v5 - 2, v3, ((struct s_140b54b20_1 *)(local_88)));
                    v5 = v5 - 1;
                    v4 = ((char *)(v4)) - 48;
                } while (v5 > 1);
                v6 = (uint64_t)a2 - (uint64_t)a1;
                if (v6 < 49) {
                    return;
                }
                v7 = ((char *)((void *)a1)) + 32;
                v8 = ((struct s_140b54b20_32 *)(((char *)((void *)a2)) - 48));
                do {
                    v6 = v6 - 48;
                    *(uint64_u *)local_88 = v8->f0x0_64;
                    *(uint32_u *)&local_88[8] = v8->f0x8_32;
                    v9 = ((char *)((void *)v8)) + 12;
                    *(uint128_u *)&local_88[12] = *(uint128_u *)v9;
                    *(uint32_u *)&local_88[28] = v8->f0x1c_32;
                    *(uint32_u *)&local_88[40] = v8->f0x28_32;
                    *(uint64_u *)&local_88[32] = v8->f0x20_64;
                    *(uint32_u *)&local_88[44] = v8->f0x2c_32;
                    v8->f0x0_64 = a1->f0x0_64;
                    v8->f0x8_32 = a1->f0x8_32;
                    *(uint128_u *)v9 = *(uint128_u *)(((char *)((void *)a1)) + 12);
                    v8->f0x1c_32 = a1->f0x1c_32;
                    v8->f0x20_64 = *(uint64_u *)v7;
                    v8->f0x28_32 = a1->f0x28_32;
                    v8->f0x2c_32 = a1->f0x2c_32;
                    sub_14486bfa0(a1, 0, (v6 >> 4) * -6148914691236517205, ((struct s_140b54b20_1 *)(local_88)));
                    v8 = ((struct s_140b54b20_32 *)(((char *)((void *)v8)) - 48));
                } while (v6 > 48);
                return;
            }
            v10 = ((struct s_140b54b20_1 *)(((char *)((void *)a2)) - 48));
            v11 = ((struct s_140b54b20_1 *)(((char *)((void *)a1)) + v2 * 48));
            v12 = (uint64_t)v10 - (uint64_t)a1;
            if ((int64_t)v12 < 1921) {
                v13 = a1;
                v14 = v10;
            } else {
                v15 = ((v12 >> 4) * 0xaaaaaaaaaaaaaaab + 1) >> 3;
                v16 = v15 << 1;
                v17 = (v15 << 4) + (v15 << 5);
                v18 = ((char *)((void *)a1)) + v17;
                *(ptr_u *)&local_88[64] = v18;
                sub_14486c130(a1, ((struct s_140b54b20_1 *)(v18)), ((struct s_140b54b20_1 *)(((char *)((void *)a1)) + v15 * 96)));
                v19 = -v15;
                v20 = (v19 << 4) + (v19 << 5);
                sub_14486c130(((struct s_140b54b20_0 *)(((char *)((void *)v11)) + v20)), v11, ((struct s_140b54b20_1 *)(((char *)((void *)v11)) + v17)));
                v14 = ((struct s_140b54b20_1 *)(((char *)((void *)v10)) + v20));
                sub_14486c130(((struct s_140b54b20_0 *)(((char *)((void *)v10)) + (((-v16 << 1) - v16) << 4))), v14, v10);
                v13 = ((struct s_140b54b20_0 *)(*(ptr_u *)&local_88[64]));
            }
            sub_14486c130(v13, v11, v14);
            v21 = v11;
            while ((uint64_t)v21 > (uint64_t)a1) {
                if (f32_lessgreater(*(float_u *)(((char *)((void *)v21)) - 4), v21->f0x2c_f32)) break;
                v21 = ((struct s_140b54b20_1 *)(((char *)((void *)v21)) - 48));
            }
            v22 = ((struct s_140b54b20_0 *)(((char *)((void *)v11)) + 48));
            while ((uint64_t)v22 < (uint64_t)a2) {
                if (f32_lessgreater(v22->f0x2c_f32, v21->f0x2c_f32)) break;
                v22 = ((struct s_140b54b20_0 *)(((char *)((void *)v22)) + 48));
            }
            v23 = v22;
            v24 = v21;
            for (;;) {
                if ((uint64_t)v22 < (uint64_t)a2) {
                    v25 = v21->f0x2c_f32;
                    v26 = v22->f0x2c_f32;
                    if (!(v26 > v25)) {
                        if (v25 > v26) goto L_b33;
                        if (v22 != v23) {
                            v27 = *(v256_u *)v23;
                            v28 = v23->f0x2c_32;
                            *(uint32_u *)&local_88[8] = v23->f0x28_32;
                            *(uint64_u *)local_88 = v23->f0x20_64;
                            v23->f0x0_64 = v22->f0x0_64;
                            v23->f0x8_32 = v22->f0x8_32;
                            *(uint128_u *)(((char *)((void *)v23)) + 12) = *(uint128_u *)(((char *)((void *)v22)) + 12);
                            v23->f0x1c_32 = v22->f0x1c_32;
                            v23->f0x20_64 = v22->f0x20_64;
                            v23->f0x28_32 = v22->f0x28_32;
                            v23->f0x2c_32 = v22->f0x2c_32;
                            *(v256_u *)v22 = v27;
                            v22->f0x20_64 = *(uint64_u *)local_88;
                            v22->f0x28_32 = *(uint32_u *)&local_88[8];
                            v22->f0x2c_32 = v28;
                        }
                        v23 = ((struct s_140b54b20_0 *)(((char *)((void *)v23)) + 48));
                    }
                    v22 = ((struct s_140b54b20_0 *)(((char *)((void *)v22)) + 48));
                    continue;
                }
            L_b33:
                if ((uint64_t)v24 > (uint64_t)a1) {
                    for (;;) {
                        v29 = ((char *)((void *)v24)) - 4;
                        v30 = *(float_u *)v29;
                        v31 = v21->f0x2c_f32;
                        if (__builtin_expect(!!(!(v31 > v30)), 0)) {
                            if (v30 > v31) break;
                            v32 = ((struct s_140b54b20_1 *)(((char *)((void *)v21)) - 48));
                            if (v24 == v21) {
                                v21 = v32;
                            } else {
                                v33 = ((char *)((void *)v21)) - 8;
                                v34 = *(v256_u *)v32;
                                *(uint32_u *)&local_88[8] = *(uint32_u *)v33;
                                v35 = ((char *)((void *)v21)) - 16;
                                *(uint64_u *)local_88 = *(uint64_u *)v35;
                                v36 = ((char *)((void *)v24)) - 48;
                                v37 = ((char *)((void *)v21)) - 4;
                                v38 = *(uint32_u *)v37;
                                v32->f0x0_64 = *(uint64_u *)v36;
                                *(uint32_u *)(((char *)((void *)v21)) - 40) = *(uint32_u *)(((char *)((void *)v24)) - 40);
                                *(uint128_u *)(((char *)((void *)v21)) - 36) = *(uint128_u *)(((char *)((void *)v24)) - 36);
                                *(uint32_u *)(((char *)((void *)v21)) - 20) = *(uint32_u *)(((char *)((void *)v24)) - 20);
                                v39 = ((char *)((void *)v24)) - 16;
                                *(uint64_u *)v35 = *(uint64_u *)v39;
                                v40 = ((char *)((void *)v24)) - 8;
                                *(uint32_u *)v33 = *(uint32_u *)v40;
                                *(uint32_u *)v37 = *(uint32_u *)v29;
                                *(v256_u *)v36 = v34;
                                *(uint64_u *)v39 = *(uint64_u *)local_88;
                                *(uint32_u *)v40 = *(uint32_u *)&local_88[8];
                                *(uint32_u *)v29 = v38;
                                v21 = v32;
                            }
                        }
                        v24 = ((struct s_140b54b20_1 *)(((char *)((void *)v24)) - 48));
                        if ((uint64_t)v24 <= (uint64_t)a1) {
                            v41 = v24;
                            goto L_b42;
                        }
                    }
                }
                v41 = v24;
            L_b42:
                if ((void *)v22 == a2 && (void *)v41 == a1) break;
                if (!((void *)v41 == a1)) {
                    v24 = ((struct s_140b54b20_1 *)(((char *)((void *)v41)) - 48));
                    if ((void *)v22 == a2) {
                        v46 = ((struct s_140b54b20_1 *)(((char *)((void *)v21)) - 48));
                        if (v41 == v21) {
                            v47 = *(v256_u *)v46;
                            v48 = trunc128_256(v47);
                            v49 = extract128_256(v47, 128);
                        } else {
                            v50 = ((char *)((void *)v41)) - 8;
                            v51 = *(v256_u *)v24;
                            *(uint32_u *)&local_88[8] = *(uint32_u *)v50;
                            v52 = ((char *)((void *)v41)) - 16;
                            *(uint64_u *)local_88 = *(uint64_u *)v52;
                            v53 = ((char *)((void *)v41)) - 4;
                            v54 = *(uint32_u *)v53;
                            v24->f0x0_64 = v46->f0x0_64;
                            *(uint32_u *)(((char *)((void *)v41)) - 40) = *(uint32_u *)(((char *)((void *)v21)) - 40);
                            *(uint128_u *)(((char *)((void *)v41)) - 36) = *(uint128_u *)(((char *)((void *)v21)) - 36);
                            *(uint32_u *)(((char *)((void *)v41)) - 20) = *(uint32_u *)(((char *)((void *)v21)) - 20);
                            v55 = ((char *)((void *)v21)) - 16;
                            *(uint64_u *)v52 = *(uint64_u *)v55;
                            v56 = ((char *)((void *)v21)) - 8;
                            *(uint32_u *)v50 = *(uint32_u *)v56;
                            v57 = ((char *)((void *)v21)) - 4;
                            *(uint32_u *)v53 = *(uint32_u *)v57;
                            *(v256_u *)v46 = v51;
                            *(uint64_u *)v55 = *(uint64_u *)local_88;
                            *(uint32_u *)v56 = *(uint32_u *)&local_88[8];
                            *(uint32_u *)v57 = v54;
                            v48 = trunc128_256(v51);
                            v49 = extract128_256(v51, 128);
                        }
                        v58 = ((char *)((void *)v21)) - 8;
                        *(uint32_u *)&local_88[8] = *(uint32_u *)v58;
                        v59 = ((char *)((void *)v21)) - 16;
                        *(uint64_u *)local_88 = *(uint64_u *)v59;
                        v60 = ((struct s_140b54b20_0 *)(((char *)((void *)v23)) - 48));
                        v61 = ((char *)((void *)v21)) - 4;
                        v62 = *(uint32_u *)v61;
                        v46->f0x0_64 = v60->f0x0_64;
                        *(uint32_u *)(((char *)((void *)v21)) - 40) = *(uint32_u *)(((char *)((void *)v23)) - 40);
                        *(uint128_u *)(((char *)((void *)v21)) - 36) = *(uint128_u *)(((char *)((void *)v23)) - 36);
                        *(uint32_u *)(((char *)((void *)v21)) - 20) = *(uint32_u *)(((char *)((void *)v23)) - 20);
                        v63 = ((char *)((void *)v23)) - 16;
                        *(uint64_u *)v59 = *(uint64_u *)v63;
                        v64 = ((char *)((void *)v23)) - 8;
                        *(uint32_u *)v58 = *(uint32_u *)v64;
                        v65 = ((char *)((void *)v23)) - 4;
                        *(uint32_u *)v61 = *(uint32_u *)v65;
                        *(v256_u *)v60 = concat256_128(v49, v48);
                        *(uint64_u *)v63 = *(uint64_u *)local_88;
                        *(uint32_u *)v65 = v62;
                        *(uint32_u *)v64 = *(uint32_u *)&local_88[8];
                        v21 = v46;
                        v23 = v60;
                    } else {
                        v66 = *(v256_u *)v22;
                        *(uint32_u *)&local_88[8] = v22->f0x28_32;
                        *(uint64_u *)local_88 = v22->f0x20_64;
                        v67 = v22->f0x2c_32;
                        v22->f0x0_64 = v24->f0x0_64;
                        v22->f0x8_32 = *(uint32_u *)(((char *)((void *)v41)) - 40);
                        *(uint128_u *)(((char *)((void *)v22)) + 12) = *(uint128_u *)(((char *)((void *)v41)) - 36);
                        v22->f0x1c_32 = *(uint32_u *)(((char *)((void *)v41)) - 20);
                        v68 = ((char *)((void *)v41)) - 16;
                        v22->f0x20_64 = *(uint64_u *)v68;
                        v69 = ((char *)((void *)v41)) - 8;
                        v22->f0x28_32 = *(uint32_u *)v69;
                        v70 = ((char *)((void *)v41)) - 4;
                        v22->f0x2c_32 = *(uint32_u *)v70;
                        *(v256_u *)v24 = v66;
                        *(uint64_u *)v68 = *(uint64_u *)local_88;
                        *(uint32_u *)v70 = v67;
                        *(uint32_u *)v69 = *(uint32_u *)&local_88[8];
                        v22 = ((struct s_140b54b20_0 *)(((char *)((void *)v22)) + 48));
                    }
                } else {
                    if (v23 != v22) {
                        v42 = *(v256_u *)v21;
                        *(uint32_u *)&local_88[8] = v21->f0x28_32;
                        *(uint64_u *)local_88 = v21->f0x20_64;
                        v43 = v21->f0x2c_32;
                        v21->f0x0_64 = v23->f0x0_64;
                        v21->f0x8_32 = v23->f0x8_32;
                        *(uint128_u *)(((char *)((void *)v21)) + 12) = *(uint128_u *)(((char *)((void *)v23)) + 12);
                        v21->f0x1c_32 = v23->f0x1c_32;
                        v21->f0x20_64 = v23->f0x20_64;
                        v21->f0x28_32 = v23->f0x28_32;
                        v21->f0x2c_32 = v23->f0x2c_32;
                        *(v256_u *)v23 = v42;
                        v23->f0x20_64 = *(uint64_u *)local_88;
                        v23->f0x28_32 = *(uint32_u *)&local_88[8];
                        v23->f0x2c_32 = v43;
                    }
                    v44 = *(v256_u *)v21;
                    *(uint32_u *)&local_88[8] = v21->f0x28_32;
                    *(uint64_u *)local_88 = v21->f0x20_64;
                    v45 = v21->f0x2c_32;
                    v21->f0x0_64 = v22->f0x0_64;
                    v21->f0x8_32 = v22->f0x8_32;
                    *(uint128_u *)(((char *)((void *)v21)) + 12) = *(uint128_u *)(((char *)((void *)v22)) + 12);
                    v21->f0x1c_32 = v22->f0x1c_32;
                    v21->f0x20_64 = v22->f0x20_64;
                    v21->f0x28_32 = v22->f0x28_32;
                    v21->f0x2c_32 = v22->f0x2c_32;
                    *(v256_u *)v22 = v44;
                    v22->f0x20_64 = *(uint64_u *)local_88;
                    v22->f0x2c_32 = v45;
                    v22->f0x28_32 = *(uint32_u *)&local_88[8];
                    v22 = ((struct s_140b54b20_0 *)(((char *)((void *)v22)) + 48));
                    v21 = ((struct s_140b54b20_1 *)(((char *)((void *)v21)) + 48));
                    v23 = ((struct s_140b54b20_0 *)(((char *)((void *)v23)) + 48));
                    v24 = v41;
                }
            }
            v71 = *(uint64_u *)&local_88[48];
            v72 = *(uint64_u *)&local_88[56] - (uint64_t)v23;
            *(uint64_u *)&local_88[48] = (v71 >> 2) + (v71 >> 1);
            if ((int64_t)((uint64_t)v21 - (uint64_t)a1) >= v72) {
                sub_140b54b20(v23, a2, *(uint64_u *)&local_88[48]);
                *(ptr_u *)&local_88[56] = v21;
                a2 = v21;
                v23 = a1;
            } else {
                sub_140b54b20(a1, v21, *(uint64_u *)&local_88[48]);
                *(ptr_u *)&local_88[56] = a2;
                a1 = v23;
            }
            v1 = *(uint64_u *)&local_88[56] - (uint64_t)a1;
            if ((int64_t)v1 < 1584) {
                a1 = v23;
                break;
            }
        }
    }
    if ((void *)a1 == a2) {
        return;
    }
    v73 = ((struct s_140b54b20_0 *)(((char *)((void *)a1)) + 48));
    if ((void *)v73 == a2) {
        return;
    }
    v74 = ((char *)((void *)a1)) + 32;
    v75 = a1;
    v76 = 48;
    do {
        v77 = *(v256_u *)(((char *)((void *)v75)) + 48);
        *(uint32_u *)&local_88[8] = v75->f0x58_32;
        *(uint64_u *)local_88 = v75->f0x50_64;
        v78 = v75->f0x5c_f32;
        if (a1->f0x2c_f32 > v78) {
            v79 = v76;
            do {
                v80 = ((char *)((void *)a1)) + v79;
                *(uint64_u *)v80 = *(uint64_u *)(((char *)(v80)) - 48);
                *(uint32_u *)(((char *)(v80)) + 8) = *(uint32_u *)(((char *)(v80)) - 40);
                *(uint128_u *)(((char *)(v80)) + 12) = *(uint128_u *)(((char *)(v80)) - 36);
                *(uint32_u *)(((char *)(v80)) + 28) = *(uint32_u *)(((char *)(v80)) - 20);
                *(uint64_u *)(((char *)(v80)) + 32) = *(uint64_u *)(((char *)(v80)) - 16);
                *(uint32_u *)(((char *)(v80)) + 40) = *(uint32_u *)(((char *)(v80)) - 8);
                *(uint32_u *)(((char *)(v80)) + 44) = *(uint32_u *)(((char *)(v80)) - 4);
                v79 = v79 - 48;
            } while (v79 != 0);
            *(v256_u *)a1 = v77;
            a1->f0x28_32 = *(uint32_u *)&local_88[8];
            *(uint64_u *)v74 = *(uint64_u *)local_88;
            v81 = ((char *)((void *)a1)) + 44;
        } else {
            v82 = *(float_u *)(((char *)((void *)v73)) - 4);
            if (!(v82 > v78)) {
                v83 = v73;
            } else {
                v84 = v73;
                do {
                    v83 = ((struct s_140b54b20_0 *)(((char *)((void *)v84)) - 48));
                    *(v256_u *)v84 = *(v256_u *)v83;
                    v84->f0x20_64 = *(uint64_u *)(((char *)((void *)v84)) - 16);
                    v84->f0x28_32 = *(uint32_u *)(((char *)((void *)v84)) - 8);
                    v84->f0x2c_f32 = v82;
                    v82 = *(float_u *)(((char *)((void *)v84)) - 52);
                    v84 = v83;
                } while (v82 > v78);
            }
            v83->f0x20_64 = *(uint64_u *)local_88;
            *(v256_u *)v83 = v77;
            v83->f0x28_32 = *(uint32_u *)&local_88[8];
            v81 = ((char *)((void *)v83)) + 44;
        }
        *(float_u *)v81 = v78;
        v85 = ((struct s_140b54b20_0 *)(((char *)((void *)v73)) + 48));
        v75 = v73;
        v73 = v85;
        v76 = v76 + 48;
    } while ((void *)v73 != a2);
    return;
}

void sub_140b55400(uint8_t a1, void *a2, struct s_140b55400_2 *a3, uint32_t a4, uint64_t a5, uint32_t a6)
{
    uint64_t v1, v6, v7, v10, v19, v20, v74, v75, v76;
    uint32_t v2, v8, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37,
        v38, v40, v41, v42, v43, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58,
        v59, v60, v62, v63, v64, v65, v67, v68, v69, v70, v71, v72, v73;
    uint128_t v3, v9, v11, v12, v13, v14, v15, v16, v17, v18;
    float v4;
    uint8_t v5;
    bool v39, v44, v61, v66;
    uint8_t local_1d8[128];
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_110[56];

    *(v256_u *)&local_1d8[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1d8[64] = v256(0, 0, 0, 0);
    v1 = sub_140b4fad0(a3, a4);
    if (a4 != 1) {
        if ((uint8_t)v1 != 0) {
            v2 = a6;
            *(ptr_u *)(a5 + 16) = a3;
            local_158 = 0;
            v3 = *(uint128_t *)a2;
            sub_144f86dc0(((struct s_140004c80_0 *)(local_110)));
            sub_14547b440(((struct s_140004c80_0 *)(local_110)), a3, a4, 0x9fb98568, 0);
            v4 = *(float_u *)(g_14616c1a8 + ((uint64_t)(a4 == 3) << 2));
            v5 = (a4 == 0) & (a3 == NULL);
            v6 = (uint64_t)((uint32_t)a1 << 10) + 0x14a9f2dc0;
            v7 = 0;
            v8 = 0;
            v9 = 0;
            do {
                v10 = v6 + v7;
                if (*(uint8_t *)v10 != 1 || *(uint32_u *)(v10 - 4) != a4) goto continue_b5;
                v11 = *(uint128_t *)(v10 - 96);
                if (v5 == 0) {
                    local_148 = v11;
                    if ((uint8_t)sub_1402baa20(a3, &local_148) == 0) goto continue_b5;
                    if (*(uint64_u *)(v10 - 112) != a3->f0x8_64) goto continue_b5;
                }
                v3 = v_shuffle32x4(v3, v11, 0, 1, 6, 3);
                v12 = v_fsub32x4(v11, v3);
                v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
                v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
                v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
                v16 = rsqrtps(v15);
                v17 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16);
                v18 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v15)), 0, 32) & insert128(v17, as_u32(as_f32((uint32_t)v17) * as_f32((uint32_t)v15)), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                if (*(uint8_t *)(g_14a9f3550 + a1) != 0) {
                    v18 = insert128(v18, as_u32(f32_min_x86(as_f32((uint32_t)v18), v4)), 0, 32);
                }
                v19 = *(int32_u *)(v10 - 32);
                v8 = v8 + 1;
                local_128 = v_fmul32x4(v17, v12);
                v20 = (uint64_t)local_1d8 + (v19 << 2) + 64;
                *(uint32_u *)v20 = *(uint32_u *)v20 + 1;
                local_138 = *(uint128_t *)a2;
                sub_140b50110(((struct s_140005030_32 *)(&local_138)), 1, &local_128, v18, ((uint64_t)(a3)), ((uint64_t)(local_110)), ((uint64_t)(&local_158)));
                v9 = v_fmax_x86_32x4(v9, local_158);
            continue_b5:
                v7 = v7 + 128;
            } while (v7 != 1024);
            if (v8 != 0) {
                *(uint128_u *)a5 = v_fmul32x4(v9, v_shuffle32x4((uint128_t)v2, (uint128_t)v2, 0, 0, 0, 0));
                v21 = *(uint32_u *)&local_1d8[64];
                v22 = *(uint32_u *)&local_1d8[68];
                v23 = v21 != 0 ? (uint32_t)0 : 10;
                if (v22 != 0) {
                    if (v22 > v21) {
                        v24 = v22;
                        v25 = 1;
                    } else {
                        v24 = v21;
                        v25 = v23;
                    }
                } else {
                    v24 = v21;
                    v25 = v23;
                }
                v26 = *(uint32_u *)&local_1d8[72];
                if (v26 != 0) {
                    if (v26 > v24) {
                        v27 = v26;
                        v28 = 2;
                    } else {
                        v27 = v24;
                        v28 = v25;
                    }
                } else {
                    v27 = v24;
                    v28 = v25;
                }
                v29 = *(uint32_u *)&local_1d8[76];
                if (v29 != 0) {
                    if (v29 > v27) {
                        v30 = v29;
                        v31 = 3;
                    } else {
                        v30 = v27;
                        v31 = v28;
                    }
                } else {
                    v30 = v27;
                    v31 = v28;
                }
                v32 = *(uint32_u *)&local_1d8[80];
                if (v32 != 0) {
                    if (v32 > v30) {
                        v33 = v32;
                        v34 = 4;
                    } else {
                        v33 = v30;
                        v34 = v31;
                    }
                } else {
                    v33 = v30;
                    v34 = v31;
                }
                v35 = *(uint32_u *)&local_1d8[84];
                if (v35 != 0) {
                    if (v35 > v33) {
                        v36 = v35;
                        v37 = 5;
                    } else {
                        v36 = v33;
                        v37 = v34;
                    }
                } else {
                    v36 = v33;
                    v37 = v34;
                }
                v38 = *(uint32_u *)&local_1d8[88];
                if (v38 != 0) {
                    v39 = v38 == v36;
                    if (__builtin_expect(!!(v38 > v36), 0)) {
                        v40 = v38;
                        v41 = 6;
                    } else {
                        v42 = v39 ? 6 : v37;
                        v40 = v36;
                        v41 = v42;
                    }
                } else {
                    v40 = v36;
                    v41 = v37;
                }
                v43 = *(uint32_u *)&local_1d8[92];
                if (v43 != 0) {
                    v44 = v43 == v40;
                    if (v43 > v40) {
                        v45 = v43;
                        v46 = 7;
                    } else {
                        v47 = v44 ? 7 : v41;
                        v45 = v40;
                        v46 = v47;
                    }
                } else {
                    v45 = v40;
                    v46 = v41;
                }
                v48 = *(uint32_u *)&local_1d8[96];
                if (v48 != 0) {
                    if (v48 > v45) {
                        v49 = v48;
                        v50 = 8;
                    } else {
                        v49 = v45;
                        v50 = v46;
                    }
                } else {
                    v49 = v45;
                    v50 = v46;
                }
                v51 = *(uint32_u *)&local_1d8[100];
                if (v51 != 0) {
                    if (v51 > v49) {
                        v52 = v51;
                        v53 = 9;
                    } else {
                        v52 = v49;
                        v53 = v50;
                    }
                } else {
                    v52 = v49;
                    v53 = v50;
                }
                v54 = *(uint32_u *)&local_1d8[104];
                if (v54 != 0) {
                    if (v54 > v52) {
                        v55 = v54;
                        v56 = 10;
                    } else {
                        v55 = v52;
                        v56 = v53;
                    }
                } else {
                    v55 = v52;
                    v56 = v53;
                }
                v57 = *(uint32_u *)&local_1d8[108];
                if (v57 != 0) {
                    if (v57 > v55) {
                        v58 = v57;
                        v59 = 11;
                    } else {
                        v58 = v55;
                        v59 = v56;
                    }
                } else {
                    v58 = v55;
                    v59 = v56;
                }
                v60 = *(uint32_u *)&local_1d8[112];
                if (v60 != 0) {
                    v61 = v60 == v58;
                    if (v60 > v58) {
                        v62 = v60;
                        v63 = 12;
                    } else {
                        v64 = v61 ? 12 : v59;
                        v62 = v58;
                        v63 = v64;
                    }
                } else {
                    v62 = v58;
                    v63 = v59;
                }
                v65 = *(uint32_u *)&local_1d8[116];
                if (v65 != 0) {
                    v66 = v65 == v62;
                    if (v65 > v62) {
                        v67 = v65;
                        v68 = 13;
                    } else {
                        v69 = v66 ? 13 : v63;
                        v67 = v62;
                        v68 = v69;
                    }
                } else {
                    v67 = v62;
                    v68 = v63;
                }
                v70 = *(uint32_u *)&local_1d8[120];
                if (v70 != 0) {
                    if (v70 > v67) {
                        v71 = v70;
                        v72 = 14;
                    } else {
                        v71 = v67;
                        v72 = v68;
                    }
                } else {
                    v71 = v67;
                    v72 = v68;
                }
                v73 = *(uint32_u *)&local_1d8[124];
                if (__builtin_expect(!!(v73 != 0), 0)) {
                    if (v73 > v71) {
                        v74 = 15;
                    } else {
                        v74 = v72;
                    }
                } else {
                    v74 = v72;
                }
                if (a4 == 3) {
                    v75 = sub_140b55990(v74);
                    sub_140b559b0(a3, (uint32_t)v75);
                    return;
                }
                if (a4 != 2) {
                    return;
                }
                v76 = sub_1448784d0(v74);
                sub_1448785d0(a3, (uint32_t)v76);
                return;
            }
        }
    }
    if (a3 == NULL) {
        return;
    }
    VCALL(a3, 11)(a3);
    return;
}

int32_t sub_140b55990(uint32_t a1)
{
    uint32_t v1, v2;

    v1 = a1 - 6;
    if (v1 > 7) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)(g_14668404c + ((uint64_t)v1 << 2));
    }
    return v2;
}

void sub_140b559b0(struct s_140b559b0_0 *a1, uint32_t a2)
{
    uint32_t v1;

    if (__builtin_expect(!!(a1->f0x140c_32 == 5), 0)) {
        v1 = *(uint32_u *)&g_14aa31a7c;
        if (a1->f0xdc_32 + a1->f0xd8_32 < v1) {
            sub_140b4d130(((struct s_140143360_34 *)(a1)), ((char *)((void *)a1)) + 5128, a2);
            a1->f0xd8_32 = v1;
        }
    }
    return;
}

void sub_140b55a00(void *a1, struct s_140b55a00_1 *a2, uint32_t a3, struct s_140b55a00_3 *a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint8_t a9, uint32_t a10)
{
    uint32_t v1, v2, v3, v11;
    float v4, v5, v10;
    uint8_t v6;
    uint128_t v7, v8, v9;
    uint64_t local_548;
    uint32_t local_540;
    uint8_t local_538[56];
    uint8_t local_500[56];
    uint8_t local_4c8[56];
    uint8_t local_490[56];
    uint8_t local_458[796];
    uint8_t local_de[38];

    v1 = a10;
    v2 = a7;
    v3 = a6;
    v4 = as_f32(a5);
    v5 = as_f32(a8);
    v6 = a9;
    local_548 = (uint64_t)a1;
    v7 = sub_1450c5a40(v6, 1.0f, 1.0f, 0);
    sub_144f86dc0(((struct s_140004c80_0 *)(local_538)));
    if (__builtin_expect(!!(v5 > 0.0f), 0)) {
        sub_14547b440(((struct s_140004c80_0 *)(local_538)), ((struct class_146683b30 *)(a2)), a3, 0x4bdffd91, 0);
    } else {
        sub_14547b440(((struct s_140004c80_0 *)(local_538)), ((struct class_146683b30 *)(a2)), a3, 0xae87e593, 0);
        v7 = insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)v7)), 0, 32);
    }
    v8 = sub_144d9ff70(((struct s_140004c80_0 *)(local_538)), v7);
    sub_144f86dc0(((struct s_140004c80_0 *)(local_490)));
    sub_144f86dc0(((struct s_140004c80_0 *)(local_4c8)));
    sub_144f86dc0(((struct s_140004c80_0 *)(local_500)));
    sub_14547b440(((struct s_140004c80_0 *)(local_490)), ((struct class_146683b30 *)(a2)), a3, 0xe68b4629, 0);
    sub_14547b440(((struct s_140004c80_0 *)(local_4c8)), ((struct class_146683b30 *)(a2)), a3, 0x88c18f25, 0);
    sub_14547b440(((struct s_140004c80_0 *)(local_500)), ((struct class_146683b30 *)(a2)), a3, 0x3882ad6d, 0);
    sub_1452b3070(((struct s_1402232b0_2 *)(local_458)));
    *(uint32_u *)&local_458[760] = 1000;
    *(uint16_u *)&local_458[628] = (uint16_t)sub_1450c2a70(v6);
    *(uint32_u *)&local_458[792] = f32_to_i64_trunc(as_f32((uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(local_490)), v3)));
    v9 = sub_144d9ff70(((struct s_140004c80_0 *)(local_500)), v2);
    *(uint32_u *)&local_458[780] = f32_to_i64_trunc(f32_min_x86(f32_round_trunc(f32_min_x86(as_f32((uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(local_4c8)), v3)), as_f32((uint32_t)v9))), as_f32((uint32_t)v8)));
    v10 = as_f32((as_u32(v4) & 0x7fffff) | 0x3f800000);
    *(uint32_u *)&local_458[332] = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v4 + -1e-5f), insert128(__clobbered_xmm3, as_u32(f32_fma(v10, f32_fma(v10, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v4) >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
    sub_14544b920(((struct s_1402232b0_2 *)(local_458)), 0x2b21e5e5, v3, 1);
    sub_14544b920(((struct s_1402232b0_2 *)(local_458)), 0x699c465c, v1, 1);
    sub_14544b920(((struct s_1402232b0_2 *)(local_458)), 0x7776a6f0, v2, 1);
    v11 = *(uint32_u *)&g_14ab4344c;
    sub_145213ee0(a4, ((struct s_140196350_32 *)(&local_540)));
    if (local_540 != v11) {
        sub_1404a75b0(((struct class_1465fb480 *)(&g_14a9ecd60)), a4->f0x0_64, ((struct s_1409d8bb0_32 *)(local_548)), ((uint64_t)(local_458)));
    }
    if (a2 != NULL) {
        a2->f0xe3_8 = 0;
    }
    sub_144de1380(local_de);
    return;
}
