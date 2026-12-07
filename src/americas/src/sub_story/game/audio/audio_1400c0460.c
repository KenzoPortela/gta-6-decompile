#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1400c0460.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/audio/audio_140058310.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/task/ai_14068ac00.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108ad20.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/audio/audio_144f205d0.h"
#include "americas/src/sub_story/game/scene/scene_144f54ee0.h"

uint64_t sub_1400c0460(struct s_1400c0460_0 *a1)
{
    uint64_t r12;
    struct s_1400c0460_32 *v1;
    uint32_t v2, v7, v9, v27;
    struct s_1400c0460_33 *v3;
    uint8_t v4, v5, v6, v15, v25;
    struct s_1400c0460_38 *v8;
    uint64_t v10, v13;
    float v11, v14, v16, v17, v18, v19, v20, v21, v22, v23;
    uint128_t v12;
    bool v24;
    struct s_1400c0460_39 *v26;
    v256_t v28;
    uint128_t local_d8;
    uint8_t local_c8[16];
    uint8_t local_b8[124];

    v1 = (struct s_1400c0460_32 *)a1->f0x0_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_1400c0460_33 *)sub_144dd7540(v2);
    if (v3 != NULL && (v3->f0x10_8 & 0x20) != 0 && v3->f0x898_64 != 0) {
        return (uint64_t)v3;
    }
    v3 = (struct s_1400c0460_33 *)sub_144dd1230(v2);
    if (v3 != NULL) {
        if (*(float_u *)((void *)v3 + 68) > 0.0f) {
            return (uint64_t)v3;
        }
    }
    v3 = (struct s_1400c0460_33 *)sub_144f54fa0(*(uint32_u *)(v1->f0x20_64 + 648));
    if (v3 == NULL) {
        return (uint64_t)v3;
    }
    v3 = (struct s_1400c0460_33 *)sub_144f205d0(*(uint32_u *)v3);
    if (v3 == NULL) {
        return (uint64_t)v3;
    }
    v3 = (struct s_1400c0460_33 *)sub_14108b410(*(uint32_u *)((void *)v3 + 136));
    if (v3 == NULL) {
        return (uint64_t)v3;
    }
    v3 = (struct s_1400c0460_33 *)sub_1400c0750(*(uint32_u *)((void *)v3 + 4));
    if (v3 == NULL) {
        return (uint64_t)v3;
    }
    v4 = *(uint8_t *)((void *)v3 + 24);
    v5 = *(uint8_t *)((void *)v3 + 25);
    v6 = v4 | v5;
    if ((v6 & 1) == 0) {
        return ((uint64_t)(uint32_t)((r12 & 0xffffffffffffff00) | v4) & 0xffffffffffffff00) | v6;
    }
    v7 = a1->f0x14_32;
    if (v7 != 5) {
        if (v7 > 4) {
            return v7;
        }
        switch ((uint64_t)v7) {
        case 0:
            v8 = (struct s_1400c0460_38 *)v3;
            break;
        case 1:
            v8 = (void *)v3 + 4;
            break;
        case 2:
            v8 = (void *)v3 + 8;
            break;
        case 3:
            v8 = (void *)v3 + 12;
            break;
        case 4:
            v8 = (void *)v3 + 16;
            break;
        default:
            __unreachable();
        }
    } else {
        v8 = (void *)v3 + 20;
    }
    v9 = v8->f0x0_32;
    if (v9 == 0) {
        return (uint64_t)v8;
    }
    v10 = sub_14068ac00(v1);
    if ((uint8_t)v10 != 0) {
        v11 = 0.0f;
    } else {
        local_d8 = *(uint128_t *)((void *)v1 + 112);
        sub_144dc3790(&local_d8, local_c8);
        v10 = ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(local_c8, 0,   &v12);
        v11 = as_f32((uint32_t)v12);
    }
    if (v4 == 0) {
        v13 = 0;
    } else {
        v14 = *(float_u *)((void *)v3 + 28);
        v13 = (v10 & 0xffffffffffffff00) | (uint8_t)(v14 * v14 >= v11);
    }
    if ((v5 & 1) == 0) {
        v15 = 0;
    } else {
        v16 = *(float_u *)((void *)v3 + 32);
        v15 = v16 * v16 >= v11;
    }
    v17 = a1->f0x10_f32;
    if ((uint8_t)v13 == 0) {
        v18 = 0.0f;
    } else {
        v19 = *(float_u *)((void *)v3 + 36);
        v20 = (v17 - v19) / (*(float_u *)((void *)v3 + 40) - v19);
        v18 = as_f32((uint32_t)(~insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v20), 0, 32) & (uint128_t)as_u32(f32_max_x86(0.0f, v20))));
    }
    if (v15 == 0) {
        v21 = 0.0f;
    } else {
        v22 = *(float_u *)((void *)v3 + 44);
        v23 = (v17 - v22) / (*(float_u *)((void *)v3 + 48) - v22);
        v21 = as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v23 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v23)), 0, 32)));
    }
    v24 = v21 > 0.0f;
    if (((uint8_t)v13 & (v18 > 0.0f)) != 0 || (v15 & v24) != 0) {
        v25 = v1->f0x30_8;
        v26 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v25 << 3));
        v27 = (uint32_t)(((uint64_t)v1 - v26->f0x0_64) / v26->f0x8_32) & 0x1ffff;
        *(uint32_u *)local_b8 = (((uint32_t)v25 & 0x1f) << 17) | v27 | ((*(uint32_u *)(v26->f0x28_64 + ((uint64_t)v27 << 2)) << 5) & 0xffc00000);
        *(uint32_u *)&local_b8[4] = 0;
        *(uint64_u *)&local_b8[8] = 0;
        *(uint64_u *)&local_b8[16] = 85;
        *(uint32_u *)&local_b8[24] = v9;
        *(ptr_u *)&local_b8[32] = v1;
        *(uint32_u *)&local_b8[40] = a1->f0x18_32;
        v28 = *(v256_u *)((void *)a1 + 32);
        *(v256_u *)&local_b8[80] = *(v256_u *)((void *)a1 + 64);
        *(v256_u *)&local_b8[48] = v28;
        *(float_u *)&local_b8[112] = v18;
        *(float_u *)&local_b8[116] = v21;
        *(float_u *)&local_b8[120] = v17;
        v3 = (struct s_1400c0460_33 *)((uint64_t (*)(FD_ANYARGS))sub_1400c07d0)(local_b8, __noarg, __noarg);
    } else {
        v3 = (struct s_1400c0460_33 *)v13;
    }
    return (uint64_t)v3;
}

uint64_t sub_1400c0750(uint32_t a1)
{
    if (a1 != 0) {
        return sub_1400c0760(a1);
    }
    return 0;
}

uint64_t sub_1400c0760(uint32_t a1)
{
    struct s_1400c0760_32 *v1;
    uint16_t v2;
    struct s_1400c0760_33 *v3, *v5;
    uint64_t v4, v6;
    void *v7;
    uint32_t v8;

    v1 = *(ptr_u *)&g_1499a2f70;
    v2 = v1->f0x148_16;
    if (v2 == 0) {
        return 0;
    }
    v3 = (struct s_1400c0760_33 *)v1->f0x140_64;
    v4 = v2;
    v5 = v3;
    do {
        v6 = v4 >> 1;
        v7 = (void *)v5 + (v6 << 4);
        v8 = *(uint32_u *)v7;
        v4 = v8 >= a1 ? v6 : ~v6 + v4;
        v5 = (struct s_1400c0760_33 *)(v8 < a1 ? (uint64_t)v7 + 16 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    if ((uint64_t)v5 != (uint64_t)v3 + ((uint32_t)v2 << 4) && v5->f0x0_32 == a1) {
        return v5->f0x8_64;
    }
    return 0;
}

uint64_t sub_1400c07d0(struct s_1400c07d0_0 *a1)
{
    uint64_t v1, v3;
    struct s_140b6c9d0_0 *v2;
    uint8_t local_29;
    uint8_t local_28[24];

    local_29 = 0;
    v1 = a1->f0x18_32;
    *(uint64_u *)&local_28[16] = a1->f0x10_64;
    *(uint128_t *)local_28 = *(uint128_u *)a1;
    v2 = (struct s_140b6c9d0_0 *)sub_140058310(local_28, v1, &local_29, 0, 0, 0);
    if (v2 != NULL) {
        sub_144e90590(v2, a1->f0x20_64, a1->f0x28_32, 0, 0);
        sub_140b6c670(v2, (void *)a1 + 48);
        sub_144e90390(v2, 0xbc55b778, a1->f0x70_32);
        sub_144e90390(v2, 0x6b1f31c7, a1->f0x74_32);
        v3 = sub_144e90390(v2, 0xf66d3b99, a1->f0x78_32);
        if (local_29 == 1) {
            return sub_140b6c9d0(v2);
        }
        v2 = (struct s_140b6c9d0_0 *)v3;
    }
    return (uint64_t)v2;
}
