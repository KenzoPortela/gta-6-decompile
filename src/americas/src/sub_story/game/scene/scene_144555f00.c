#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144555f00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f90.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/peds/peds_1407c9eb0.h"
#include "americas/src/sub_story/game/stats/stats_1407e3090.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/peds/peds_141515620.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"
#include "americas/src/sub_story/game/scene/PropMaterial.h"

uint64_t sub_144555f00(void *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return sub_144dd9c70(VCALL(a1, 44)(a1), 0xac5b8571);
}

void sub_144555f30(struct s_144555f30_0 *a1, float a2, float a3)
{
    uint8_t v1;
    struct s_1407e3090_0 *v2;
    struct s_144555f30_32 *v3;
    uint32_t v4, v5;
    uint8_t local_70[24];
    uint8_t local_58[32];

    v1 = a1->f0x30_8;
    v2 = (struct s_1407e3090_0 *)sub_1453df200(v1);
    if (v2 != NULL) {
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3));
        v4 = (uint32_t)(((uint64_t)a1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        *(ptr_u *)local_58 = local_70;
        *(ptr_u *)local_70 = a1;
        *(float_u *)&local_70[8] = a2;
        *(float_u *)&local_70[12] = a3;
        *(ptr_u *)&local_58[8] = (void *)sub_144556020;
        *(uint32_u *)&local_70[16] = (((uint32_t)v1 & 0x1f) << 17) | v4 | ((v5 << 5) & 0xffc00000);
        *(ptr_u *)&local_58[16] = (void *)sub_141b7b630;
        *(uint32_u *)&local_70[20] = 0;
        *(ptr_u *)&local_58[24] = (void *)sub_140004380;
        sub_1407e3090(v2, a1, 0xac5b8571, local_58);
    }
    return;
}

void sub_144556020(struct s_144556020_0 *a1)
{
    uint32_t v1, v4, v5, v6;
    uint64_t v2, v8, v12;
    struct s_144556020_32 *v3;
    void *v7, *v9, *v10;
    uint8_t v11;
    struct s_1404cc440_0 *v13;
    struct s_144556020_33 *v14;
    struct s_1407c9eb0_0 *v15;
    float v16;
    uint8_t local_3c8[772];
    uint8_t local_4e[29];

    v1 = a1->f0x10_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    v6 = v4 & v5;
    if (v6 != v5) {
        return;
    }
    v7 = (void *)v3->f0x0_64;
    if (v7 == NULL) {
        return;
    }
    v8 = (uint32_t)v2 * v3->f0x8_32;
    v9 = v7 + v8;
    v10 = *(ptr_u *)v9;
    v11 = a1->f0x14_32;
    if ((v11 & 6) == 0) {
        v12 = VTCALL(v10, 45)(v9, 1, v10, v6);
    } else {
        v12 = VTCALL(v10, 44)(v9, v8, v10, v6);
    }
    if (v12 == 0) {
        return;
    }
    v13 = (struct s_1404cc440_0 *)VCALL(v12, 44)(v12);
    if ((v11 & 2) != 0) {
        v14 = (struct s_144556020_33 *)sub_144dd9c70(v13, 0xac5b8571);
    } else {
        v14 = (struct s_144556020_33 *)sub_1452cd000(v13, 0xac5b8571);
    }
    if (v14 != NULL) {
        sub_1452b3070(local_3c8);
        *(uint8_t *)&local_4e[28] = *(uint8_t *)&local_4e[28] | 2;
        v15 = (struct s_1407c9eb0_0 *)a1->f0x0_64;
        *(uint32_u *)&local_3c8[768] = (uint32_t)sub_1407c9eb0(v15, 614);
        sub_14544b920(local_3c8, 0xcfeaf8a2, a1->f0x8_32, 1);
        v16 = a1->f0xc_f32;
        sub_14544b920(local_3c8, 0xc90eacc2, f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v16) ^ u128(0x8000000080000000, 0x8000000080000000))), v16), 1);
        *(uint32_u *)&local_3c8[676] = 0xac5b8571;
        sub_141515620(v14, *(uint64_u *)(*(uint64_u *)(v14->f0x48_64 + 16) + 12), v15, local_3c8, 0);
        sub_144de1380(local_4e);
    }
    return;
}

void sub_1445561c0(struct s_1445561c0_0 *a1)
{
    uint8_t v1;
    struct s_1407e3090_0 *v2;
    struct s_1445561c0_32 *v3;
    uint32_t v4, v5;
    uint8_t local_40[16];
    uint8_t local_30[32];

    v1 = a1->f0x30_8;
    v2 = (struct s_1407e3090_0 *)sub_1453df200(v1);
    if (v2 != NULL) {
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3));
        v4 = (uint32_t)(((uint64_t)a1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        *(ptr_u *)local_30 = local_40;
        *(ptr_u *)local_40 = a1;
        *(ptr_u *)&local_30[8] = (void *)sub_144556280;
        *(uint32_u *)&local_40[8] = (((uint32_t)v1 & 0x1f) << 17) | v4 | ((v5 << 5) & 0xffc00000);
        *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
        *(uint32_u *)&local_40[12] = 0;
        *(ptr_u *)&local_30[24] = (void *)sub_140004380;
        sub_1407e3090(v2, a1, 0xac5b8571, local_30);
    }
    return;
}

void sub_144556280(struct s_144556280_0 *a1)
{
    uint32_t v1, v4, v5, v6;
    uint64_t v2, v8, v12;
    struct s_144556280_32 *v3;
    void *v7, *v9, *v10;
    uint8_t v11;
    struct s_1404cc440_0 *v13;
    struct s_144556280_33 *v14;
    uint8_t local_3b8[772];
    uint8_t local_3e[29];

    v1 = a1->f0x8_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    v6 = v4 & v5;
    if (v6 != v5) {
        return;
    }
    v7 = (void *)v3->f0x0_64;
    if (v7 == NULL) {
        return;
    }
    v8 = (uint32_t)v2 * v3->f0x8_32;
    v9 = v7 + v8;
    v10 = *(ptr_u *)v9;
    v11 = a1->f0xc_32;
    if ((v11 & 6) == 0) {
        v12 = VTCALL(v10, 45)(v9, 1, v10, v6);
    } else {
        v12 = VTCALL(v10, 44)(v9, v8, v10, v6);
    }
    if (v12 == 0) {
        return;
    }
    v13 = (struct s_1404cc440_0 *)VCALL(v12, 44)(v12);
    if ((v11 & 2) != 0) {
        v14 = (struct s_144556280_33 *)sub_144dd9c70(v13, 0xac5b8571);
    } else {
        v14 = (struct s_144556280_33 *)sub_1452cd000(v13, 0xac5b8571);
    }
    if (v14 != NULL) {
        sub_1452b3070(local_3b8);
        *(uint8_t *)&local_3e[28] = *(uint8_t *)&local_3e[28] | 2;
        *(uint32_u *)&local_3b8[768] = (uint32_t)sub_1407c9eb0(a1->f0x0_64, 81);
        sub_1404a72c0(v14, *(uint64_u *)(*(uint64_u *)(v14->f0x48_64 + 16) + 20), (void *)v14 + 104, local_3b8, 1);
        sub_144de1380(local_3e);
    }
    return;
}

void sub_1445563d0(uint32_t a1)
{
    struct s_1445563d0_32 *v1;
    struct s_1409519a0_0 *v2;
    uint64_t local_8;

    v1 = (struct s_1445563d0_32 *)sub_144555f00(sub_14506c3d0(a1));
    if (v1 != NULL) {
        local_8 = v1->f0x68_64;
        v2 = (struct s_1409519a0_0 *)sub_144da31b0(&local_8);
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            sub_1409519a0(v2, 1, 0x7585d45d);
        }
    }
    return;
}
