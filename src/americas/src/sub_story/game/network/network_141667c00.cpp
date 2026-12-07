#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141667c00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140101200.h"
#include "americas/src/sub_story/game/task/ai_14013ff80.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/peds/peds_140392ef0.h"
#include "americas/src/sub_story/game/audio/audio_1403930b0.h"
#include "americas/src/sub_story/game/peds/peds_140437800.h"
#include "americas/src/sub_story/game/streaming/streaming_140462760.h"
#include "americas/src/sub_story/game/scene/scene_1404a9040.h"
#include "americas/src/sub_story/game/script/script_14062fb00.h"
#include "americas/src/sub_story/game/script/script_14062fc50.h"
#include "americas/src/sub_story/game/network/network_140686620.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_1407bd800.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/network/network_140e18a40.h"
#include "americas/src/sub_story/game/peds/peds_140e7be90.h"
#include "americas/src/sub_story/game/peds/peds_140fc8b30.h"
#include "americas/src/sub_story/game/stats/stats_14106ab00.h"
#include "americas/src/sub_story/game/audio/audio_141354a50.h"
#include "americas/src/sub_story/game/peds/peds_1414329a0.h"
#include "americas/src/sub_story/game/peds/peds_14143b0f0.h"
#include "americas/src/sub_story/game/network/network_1416e5bb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/scene/scene_141830580.h"
#include "americas/src/sub_story/game/network/network_1418495a0.h"
#include "americas/src/sub_story/game/frontend/frontend_141a343d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ade270.h"
#include "americas/src/sub_story/game/script/script_1430b0940.h"
#include "americas/src/sub_story/game/script/script_1430b09c0.h"
#include "americas/src/sub_story/game/peds/peds_1431f7580.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/animation/animation_144f66340.h"
#include "americas/src/sub_story/game/audio/audio_144f87000.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/physics/physics_144fbd980.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/audio/audio_145210360.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14528ef00.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/peds/peds_1452a2530.h"
#include "americas/src/sub_story/game/peds/peds_1452a2590.h"
#include "americas/src/sub_story/game/camera/camera_1452a2690.h"
#include "americas/src/sub_story/game/task/ai_145310bd0.h"
#include "americas/src/sub_story/game/peds/peds_14531ddb0.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145795cf0.h"
#include "americas/src/sub_story/game/renderer/renderer_145795e00.h"
#include "americas/src/sub_story/game/renderer/renderer_145795f00.h"
#include "americas/src/sub_story/game/peds/peds_145d297d0.h"

int32_t class_1463c9130::vf28()
{
    struct s_141667c00_32 *v1;
    uint32_t v2, v4;
    uint64_t v3;
    void *v5;
    struct s_140392f60_0 *v6;
    v256_t v7;
    struct s_141667c00_33 *v8;
    struct s_141667c00_34 *v9;
    struct s_141668450_2 *v10;
    uint8_t local_58[52];

    v1 = (struct s_141667c00_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_141667db0(this->f0xd0_32, this->f0x4f8_64) != 0) {
        return 0;
    }
    sub_141667ed0(this, v1);
    v2 = v1->f0x9c_32;
    v3 = sub_144fa1860(v2);
    if (v3 == 0) {
        v4 = v2;
    } else {
        v5 = (void *)(v3 + 3680);
        *(uint128_u *)v5 = *(uint128_u *)v5 | u128(0x20000000, 0x40000000);
        v4 = v1->f0x9c_32;
    }
    v6 = (struct s_140392f60_0 *)sub_144f664d0(v4);
    if (v6 != NULL) {
        v7 = *(v256_u *)(((char *)((void *)v6)) + 36);
        *(v256_u *)&local_58[20] = *(v256_u *)(((char *)((void *)v6)) + 56);
        *(v256_u *)local_58 = v7;
        sub_14062fc50(((struct s_1400554e0_0 *)(local_58)), 8, 0);
        sub_14062fb00(v6, 0, 6, local_58);
    }
    if (__builtin_expect(!!((uint8_t)sub_141354a50(this->f0x408_32, this->f0x40c_32) != 0), 0)) {
        v8 = (struct s_141667c00_33 *)sub_1450f21c0(v1->f0x9c_32);
        if (v8 != NULL) {
            v8->f0x16_8 = v8->f0x16_8 | 8;
        }
    }
    if (__builtin_expect(!!((this->f0x4fa_8 & 2) != 0), 0)) {
        v9 = (struct s_141667c00_34 *)sub_1451cada0(v1->f0x9c_32);
        if (v9 != NULL) {
            v9->f0x48_8 = v9->f0x48_8 | 0x20;
        }
    }
    sub_141667e50(this, v1);
    sub_1416682a0(this, v1);
    v10 = (struct s_141668450_2 *)sub_141667d80(((struct s_1400016d0_33 *)(this->f0x10_64)));
    if (v10 != NULL) {
        sub_141668450(this, v1, v10);
    }
    sub_141667dd0(this, v1->f0x9c_32);
    sub_141668150(this, v1);
    sub_141669160(this, v1);
    return 0;
}

void *sub_141667d80(struct s_141667d80_0 *a1)
{
    void *v1;
    uint64_t v2;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = NULL;
    } else {
        v2 = ((uint64_t)(sub_144d9f7c0(a1->f0x9c_32)));
        v1 = (void *)(v2 == 0 ? v2 : v2 + 7624);
    }
    return v1;
}

int8_t sub_141667db0(uint32_t a1, uint64_t a2)
{
    return ((a1 & 0x1fc0000) == 0x140000) | (uint8_t)((uint32_t)(a2 >> 38) & 1);
}

void sub_141667dd0(struct class_1463c9130 *a1, uint32_t a2)
{
    uint64_t v1;
    struct s_140264ac0_0 *v2;
    uint8_t local_11;

    if (__builtin_expect(!!((uint8_t)sub_1418308a0(a2) == 0), 1)) {
        return;
    }
    if ((a1->f0x500_8 & 1) == 0) {
        if ((uint8_t)sub_141354a50(a1->f0x408_32, a1->f0x40c_32) != 0) {
            v1 = sub_144e6ea40(a2);
            if (v1 != 0) {
                v2 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v1)));
                local_11 = 1;
                sub_140264ac0(v2, 0x11f287aaa, &local_11, 1);
            }
        }
    }
    return;
}

void sub_141667e50(struct class_1463c9130 *a1, struct s_141667e50_1 *a2)
{
    uint64_t v1;

    if ((a1->f0x500_8 & 1) != 0 || (a1->f0x4f9_8 & 4) != 0) {
        return;
    }
    if (__builtin_expect(!!((a1->f0xd0_32 & 0x1fc0000) == 0x140000), 1)) {
        return;
    }
    sub_145795e00(a1);
    if ((uint8_t)sub_141667fb0(((struct s_141667fe0_0 *)(a1))) != 0 && (a1->f0x4fc_8 & 2) != 0) {
        v1 = sub_144f3aef0(a2->f0x9c_32);
        if (v1 != 0) {
            sub_145478af0(((void *)(v1 + 16)), 284, *(uint32_u *)&g_14abbef40); return;
        }
    }
    return;
}

void sub_141667ed0(struct class_1463c9130 *a1, struct s_141667ed0_1 *a2)
{
    uint32_t v1, v5, v7;
    uint64_t v2, v4;
    struct s_140264ac0_0 *v3;
    struct s_141667ed0_32 *v6;
    uint8_t local_31;
    uint64_t local_30;

    if (__builtin_expect(!!((uint8_t)sub_141667fb0(((struct s_141667fe0_0 *)(a1))) == 0), 1)) {
        return;
    }
    v1 = a2->f0x9c_32;
    v2 = sub_144e6ea40(v1);
    if (__builtin_expect(!!(v2 != 0), 1)) {
        v3 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v2)));
        local_31 = 1;
        sub_140264ac0(v3, (uint8_t)sub_1418308a0(v1) != 0 ? (uint64_t)0xd47dc100 : 0x3bc5683c, &local_31, 2);
    }
    local_30 = 0;
    sub_140687f10(a2, -1.0f, &local_30);
    v4 = local_30;
    if (__builtin_expect(!!(v4 == 0), 0)) {
        v5 = 0x1ffff;
    } else {
        v6 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v7 = (uint32_t)((v4 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
        v5 = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000) | v7;
    }
    a1->f0x384_32 = v5;
    return;
}

int32_t sub_141667fb0(struct s_141667fe0_0 *a1)
{
    struct s_141667fb0_32 *v1;
    uint32_t v2;

    v1 = (struct s_141667fb0_32 *)sub_141667fe0(a1, 0);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (v1->f0x51_8 & 8) >> 3;
    }
    return v2;
}

void *sub_141667fe0(struct s_141667fe0_0 *a1, struct s_141667fe0_1 *a2)
{
    uint64_t v1, v2;

    v1 = sub_141668050(a1->f0x408_32);
    v2 = sub_141668060(a1->f0x40c_32);
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return (void *)v2;
    }
    if (v2 == 0) {
        return (void *)v1;
    }
    if (__builtin_expect(!!(a2 == NULL), 0)) {
        a2 = (struct s_141667fe0_1 *)sub_141667d80(((struct s_1400016d0_33 *)(a1->f0x10_64)));
        if (a2 == NULL) {
            return (void *)v1;
        }
    }
    if ((int8_t)a2->f0x38_8 <= -1) {
        return (void *)v2;
    }
    return (void *)v1;
}

uint64_t sub_141668050(uint32_t a1)
{
    return ((uint64_t)(sub_141668070(a1)));
}

uint64_t sub_141668060(uint32_t a1)
{
    return ((uint64_t)(sub_1416680e0(a1)));
}

void *sub_141668070(uint32_t a1)
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3, v6;
    int64_t v5;

    if (__builtin_expect(!!(a1 == 0), 0)) {
        return NULL;
    }
    v1 = *(uint16_u *)&g_147f056c8;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_147f056c0;
    v3 = v1;
    v4 = v2;
    v5 = v1;
    do {
        v3 = v3 >> 1;
        v6 = v3 * 184;
        if (*(uint32_u *)(((char *)(v4)) + v6) < a1) {
            v3 = ~v3 + v5;
            v4 = ((char *)(v4)) + 184 + v6;
        }
        v5 = v3;
    } while (v5 > 0);
    if (__builtin_expect(!!((uint64_t)v4 != (uint64_t)v2 + (uint64_t)v1 * 184 && *(uint32_u *)v4 == a1), 0)) {
        return ((char *)(v4)) + 8;
    }
    return NULL;
}

void *sub_1416680e0(uint32_t a1)
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3, v6;
    int64_t v5;

    if (__builtin_expect(!!(a1 == 0), 0)) {
        return NULL;
    }
    v1 = *(uint16_u *)&g_147f056e0;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_147f056d8;
    v3 = v1;
    v4 = v2;
    v5 = v1;
    do {
        v3 = v3 >> 1;
        v6 = v3 * 168;
        if (*(uint32_u *)(((char *)(v4)) + v6) < a1) {
            v3 = ~v3 + v5;
            v4 = ((char *)(v4)) + 168 + v6;
        }
        v5 = v3;
    } while (v5 > 0);
    if (__builtin_expect(!!((uint64_t)v4 != (uint64_t)v2 + (uint64_t)v1 * 168 && *(uint32_u *)v4 == a1), 0)) {
        return ((char *)(v4)) + 8;
    }
    return NULL;
}

__regs_t sub_141668150(struct class_1463c9130 *a1, struct s_141668150_1 *a2)
{
    uint128_t xmm0;
    void *rax;
    uint32_t v1, v2, v3, v5, v6, v7, v9, v10, v11;
    uint8_t v4;
    uint64_t v8;
    void *v12;

    v1 = a1->f0x3c0_32;
    a1->f0x3c0_32 = 0;
    if ((a1->f0x500_8 & 1) != 0) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    v2 = a1->f0x4f8_32;
    v3 = v2 & 0x204;
    v4 = (v3 == 512) | (uint8_t)((v2 >> 17) & 1);
    if (v4 != 0) {
        rax = (void *)(((uint64_t)v3 & 0xffffffffffffff00) | v4);
        return __regs(  (uint64_t)rax,   xmm0);
    }
    v5 = a1->f0x3f8_32;
    if (v5 == 6) {
        v6 = 6;
    } else {
        v7 = a1->f0x3f4_32;
        if (v7 == 6) {
            v6 = 6;
        } else if (v5 == 4 || v7 == 4) {
            v6 = 4;
        } else {
            if (v5 != 5 && v7 != 5) {
                rax = (void *)(uint64_t)v5;
                return __regs(  (uint64_t)rax,   xmm0);
            }
            v6 = 5;
        }
    }
    v8 = sub_1430b0940(a1, v6, a2->f0x9c_32);
    rax = (void *)sub_145d297d0(a1);
    if (rax == NULL) {
        v9 = v8;
    } else {
        rax = (void *)((int32_t (*)(FD_ANYARGS))sub_1430b09c0)(rax, a2, v6, (uint32_t)v8,   &xmm0);
        v9 = (uint32_t)(uint64_t)rax;
    }
    if (v9 == 0) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    a1->f0x3c0_32 = v9;
    ((void (*)(FD_ANYARGS))sub_141ade270)(v9, a2->f0x9c_32, 0,   &rax,   &xmm0);
    if (v1 == a1->f0x3c0_32) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    v10 = a2->f0x9c_32;
    rax = (void *)sub_144d9f7c0(v10);
    if (rax != NULL) {
        if (v1 == 0) {
            v11 = v10;
        } else {
            sub_1430b0ae0(v1, v10);
            v11 = a2->f0x9c_32;
        }
        sub_141a343d0(v11);
        v12 = ((char *)(rax)) + 8144;
        sub_140fc8c50(((struct s_140030170_0 *)(v12)));
        return __tailcall(sub_140437dc0(((struct s_140030170_0 *)(v12))));
    }
    return __regs(  (uint64_t)rax,   xmm0);
}

void sub_1416682a0(struct class_1463c9130 *a1, struct s_1416682a0_1 *a2)
{
    uint32_t v1, v3, v4, v10;
    struct s_1416682a0_32 *v2;
    void *v5;
    uint64_t v6, v9, v12;
    struct s_1416682a0_33 *v7;
    struct s_140e7c3c0_0 *v8;
    float v11;
    uint32_t local_4c;
    uint8_t local_48[12];
    uint128_t local_38;

    if ((a1->f0x500_8 & 1) == 0 && (a1->f0x4f9_8 & 4) == 0) {
        if ((a1->f0xd0_32 & 0x1fc0000) != 0x140000) {
            return;
        }
    }
    v1 = a1->f0x378_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0 || (v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = v3 * v2->f0x8_32;
    local_38 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_38, local_48);
    *(float_u *)&local_48[8] = *(float_u *)&local_48[8] - a1->f0x3a4_f32;
    sub_1416689c0(a1, local_48);
    v7 = (struct s_1416682a0_33 *)sub_144d9f7c0(a2->f0x9c_32);
    if (v7 != NULL) {
        v7->f0x16d_8 = v7->f0x16d_8 | 2;
    }
    v8 = (struct s_140e7c3c0_0 *)sub_144fbbe70(*(uint32_u *)(((char *)(v5)) + v6 + 156));
    if (v8 == NULL) {
        return;
    }
    v9 = sub_140e7c3c0(v8, !((a1->f0x4f8_32 >> 18) & 1), *(uint32_u *)&g_149a630d8);
    a1->f0x4f8_64 = ((uint32_t)(uint8_t)v9 << 19) | (a1->f0x4f8_64 & 0xfffffffffff7ffff);
    v10 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (v10 != 2 && v10 != 4) {
        return;
    }
    v11 = as_f32((uint32_t)sub_1416687b0(a1, v8, local_48));
    local_4c = as_u32(v11);
    if (!(v11 > 0.0f)) {
        return;
    }
    v12 = sub_144e6ea40(a2->f0x9c_32);
    if (v12 == 0) {
        return;
    }
    sub_14017c310(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v12))))), 0xac688f02, &local_4c, 1);
    return;
}

void sub_141668450(struct class_1463c9130 *a1, struct s_141668450_1 *a2, struct s_141668450_2 *a3)
{
    struct s_141668450_32 *v1;
    uint32_t v2, v4, v5, v8, v9, v10, v12, v15, v16;
    struct s_141668450_33 *v3;
    void *v6;
    uint64_t v7, v18;
    struct s_141668450_34 *v11;
    uint8_t v13;
    struct s_141668450_35 *v14;
    uint128_t v17;
    uint8_t local_4f8[21];
    uint8_t local_4e0[32];
    uint128_t local_4b8;
    uint8_t local_4a8[106];
    uint8_t local_438[21];
    uint8_t local_420[124];
    uint8_t local_2b0[24];
    uint8_t local_298[392];
    uint8_t local_110[216];

    v1 = (struct s_141668450_32 *)sub_141667fe0(((struct s_141667fe0_0 *)(a1)), ((struct s_141667fe0_1 *)(a3)));
    if (__builtin_expect(!!((uint8_t)sub_1416686f0(a1, v1, (uint8_t)a3->f0x3c_16) == 0), 1)) {
        sub_1416686c0(a2->f0x9c_32); return;
    }
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x384_32;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0 || (v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = v4 * v3->f0x8_32;
    local_4b8 = 0;
    sub_1400ff690(((struct s_1400ff690_0 *)(local_4f8)), ((struct s_1400016d0_33 *)(((char *)(v6)) + v7)), 0x2ed3d454, &local_4b8);
    v8 = v1->f0x50_32;
    sub_1452a2690(((struct s_1451621c0_0 *)(local_4a8)));
    *(uint32_u *)&local_4a8[80] = 0xee7e81de;
    v9 = *(uint32_u *)&local_4a8[76];
    if ((v8 >> 27) & 1) {
        v10 = v9 | 1;
    } else {
        *(uint16_u *)&local_4a8[96] = 515;
        *(uint32_u *)&local_4a8[102] = 0x1030102;
        v10 = v9 | 0x40;
        *(uint8_t *)&local_4a8[98] = 1;
    }
    *(uint32_u *)&local_4a8[76] = v10;
    v11 = (struct s_141668450_34 *)sub_144dd0bd0(*(uint32_u *)&local_4e0[16]);
    if (v11 == NULL) {
        v12 = 0x1ffff;
    } else {
        v13 = v11->f0x30_8;
        v14 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v13 << 3))));
        v15 = (uint32_t)(((uint64_t)v11 - v14->f0x0_64) / v14->f0x8_32) & 0x1ffff;
        v12 = (((uint32_t)v13 & 0x1f) << 17) | v15 | ((*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2)) << 5) & 0xffc00000);
    }
    v16 = *(uint32_u *)&local_4e0[24];
    *(uint32_u *)&local_4a8[64] = v12;
    *(uint32_u *)&local_4a8[68] = v16;
    *(uint16_u *)&local_4a8[84] = 0xffff;
    sub_1452a2590(((struct s_1452a2590_0 *)(local_438)));
    v17 = *(uint128_t *)local_4f8;
    v18 = *(uint64_u *)&local_4f8[13];
    *(uint32_u *)&local_420[120] = 0x468577ca;
    *(uint128_t *)local_438 = v17;
    *(uint64_u *)&local_438[13] = v18;
    sub_1453c60b0(((struct s_1400028d0_0 *)(local_420)), ((struct s_1400028d0_0 *)(local_4e0)));
    *(uint64_u *)&local_420[24] = *(uint64_u *)&local_4e0[24];
    sub_14177a140(((struct s_140762e30_33 *)(local_438)), ((struct s_1400df830_33 *)(local_4a8)));
    sub_140908a10(((struct s_140908a10_0 *)(local_298)), 0, 54, 3000, ((uint64_t)(local_438)), 1, 1);
    sub_1452a2530(a2, ((char *)((void *)a1)) + 912, ((struct s_1401013c0_1 *)(local_298)), 1);
    sub_1452a2430(local_110);
    sub_1452a2430(local_2b0);
    return;
}

void sub_1416686c0(uint32_t a1)
{
    struct s_14143b0f0_0 *v1;

    v1 = (struct s_14143b0f0_0 *)sub_14531ddb0(a1);
    if (v1 == NULL) {
        return;
    }
    sub_14143b0f0(v1, 3, 1, 0); return;
}

int8_t sub_1416686f0(struct class_1463c9130 *a1, struct s_1416686f0_1 *a2, uint8_t a3)
{
    uint32_t v1, v2, v4, v5;
    struct s_1416686f0_32 *v3;
    uint64_t v6;

    if (__builtin_expect(!!(a2 == NULL), 1)) {
    L_141668704:
        return 0;
    }
    v1 = a2->f0x50_32;
    if ((v1 & 0xc000000) == 0) {
        return 0;
    }
    if (((uint8_t)(v1 >> 27) & ((a3 & 4) == 0)) != 0) {
        return 0;
    }
    v2 = a1->f0x384_32;
    if (v2 == 0x1ffff) {
        return 0;
    }
    v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
    v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)(v2 & 0x1ffff) << 2));
    if ((~v4 & v3->f0x30_32) != 0) {
        return 0;
    }
    if ((v4 & 0x7fe0000) != (v2 & 0xfffe0000) || v3->f0x0_64 == 0) {
        return 0;
    }
    v5 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (v5 != 4 && v5 != 2) {
        return 0;
    }
    if ((a1->f0x500_8 & 1) == 0) {
        if ((v1 >> 26) & 1) {
            v6 = sub_1418496d0(((struct s_1400016d0_33 *)(a1->f0x10_64)));
            if ((uint8_t)v6 != 0) goto L_141668704;
        } else {
            v6 = v1;
        }
        return 1;
    }
    return 0;
}

float sub_1416687b0(struct class_1463c9130 *a1, struct s_1416687b0_1 *a2, void *a3)
{
    uint32_t v1;
    struct s_1416687b0_32 *v2;
    struct s_1416687b0_33 *v3;
    uint64_t v4;
    float v5, v10, v12, v14, v15, v17;
    uint8_t v6;
    struct s_1416687b0_36 *v7;
    struct s_1416687b0_35 *v8;
    uint128_t v9, v11, v13, v16;
    uint8_t local_98[64];

    if ((a1->f0x502_8 & 8) != 0) {
        v1 = *(uint32_u *)&g_149a630f4;
    } else {
        v2 = (struct s_1416687b0_32 *)sub_1416689b0(a1->f0x408_32);
        if (v2 != NULL) {
            v3 = (struct s_1416687b0_33 *)v2->f0x90_64;
            if (v3 != NULL) {
                v4 = VCALL(v3, 1)(v3);
                if ((uint8_t)sub_140e18a40((uint32_t)v4) != 0) {
                    v5 = v3->f0x2c_f32;
                    if (v5 > 0.0f) {
                        return f32_min_x86(1.0f, v5);
                    }
                }
            }
        }
        v6 = *(uint8_t *)(a2->f0x50_64 + 13);
        if (__builtin_expect(!!(v6 != 1), 0)) {
            if (v6 > 12 || !(((uint32_t)4136 >> ((uint32_t)v6 & 0x1f)) & 1)) {
                if ((v6 & 0xfd) != 4) {
                    if ((uint8_t)(v6 - 7) > 3) {
                        return 0.0f;
                    }
                    v7 = (struct s_1416687b0_36 *)&g_149a63128;
                } else {
                    v7 = (struct s_1416687b0_36 *)&g_149a63118;
                }
            } else {
                v7 = (struct s_1416687b0_36 *)&g_149a63108;
            }
        } else {
            v8 = (struct s_1416687b0_35 *)a1->f0x10_64;
            if (v8 == NULL) {
                return 0.0f;
            }
            if ((uint8_t)sub_1418308a0(v8->f0x9c_32) == 0) {
                return 0.0f;
            }
            v7 = (struct s_1416687b0_36 *)&g_149a630f8;
        }
        v9 = sub_140686df0(a2->f0x8_64);
        v10 = v7->f0x8_f32;
        v11 = *(uint128_t *)a3;
        v12 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v10), (uint128_t)as_u32(v10), u128(0x3f8000003f800000, 0x3f8000003f800000))) * as_f32((uint32_t)v9);
        sub_144fbdf60(a2, local_98);
        v13 = v_fsub32x4(v11, *(uint128_u *)&local_98[48]);
        v14 = f32_fma(as_f32((uint32_t)v_shuffle64x2(v13, v13, 1, 2)), *(float_u *)&local_98[8], f32_fma(as_f32((uint32_t)v_shuffle32x4(v13, v13, 1, 1, 3, 3)), *(float_u *)&local_98[4], as_f32((uint32_t)v13) * *(float_u *)local_98));
        v15 = 1.0f - f32_min_x86(f32_max_x86(as_f32(as_u32(v14) ^ 0x80000000), v14), v12) / v12;
        v16 = sub_14528ef00(((void *)(*(uint64_u *)&g_149aae578)), v7->f0xc_32, ~insert128(0x3f800000, (uint32_t)-(int32_t)(v15 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v15)), 0, 32));
        v17 = v7->f0x0_f32;
        v1 = as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(as_f32((uint32_t)v16) < 0.0f) & as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v16)))), v7->f0x4_f32 - v17, v17));
    }
    return as_f32(v1);
}

uint64_t sub_1416689b0(uint32_t a1)
{
    return sub_141668050(a1);
}

void sub_1416689c0(struct class_1463c9130 *a1, void *a2)
{
    struct s_1416689c0_32 *v1;
    int32_t v2, v4, v5, v11, v14, v15, v30;
    struct s_1416689c0_33 *v3;
    void *v6, *v10, *v16, *v28;
    uint64_t v7, v8, v17, v23, v29, v31, v32, v34, v35, v36;
    struct s_140c848e0_1 *v9, *v12;
    struct s_1416689c0_34 *v13;
    uint128_t v18, v19, v20, v21, v22, v24, v25, v26, v27;
    uint8_t v33;
    uint8_t local_bb;
    uint8_t local_ba;
    uint8_t local_b9;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_1416689c0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x378_32;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        return;
    }
    if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = v4 * v3->f0x8_32;
    v8 = ((uint64_t)(sub_144d9f7c0(v1->f0x9c_32)));
    if (v8 == 0) {
        return;
    }
    v9 = ((struct class_1462e6510 *)(((char *)(v6)) + v7));
    local_bb = 0;
    local_b9 = 0;
    sub_140c848e0(((struct s_140014c20_0 *)(&local_b8)), v9, a2, 0, 1, 0, ((uint64_t)(&local_bb)), ((uint64_t)(&local_b9)));
    v10 = ((char *)((void *)a1)) + 672;
    *(uint128_t *)v10 = local_b8;
    v11 = a1->f0x37c_32;
    if (v11 == 0x1ffff) {
        v12 = v9;
    } else {
        v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v14 = v11 & 0x1ffff;
        v15 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2));
        if ((~v15 & v13->f0x30_32) != 0) {
            v12 = v9;
        } else if ((v15 & 0x7fe0000) != (v11 & 0xfffe0000)) {
            v12 = v9;
        } else {
            v16 = (void *)v13->f0x0_64;
            if (v16 == NULL) {
                v12 = v9;
            } else {
                v17 = v14 * v13->f0x8_32;
                local_ba = 0;
                v12 = ((struct class_1462e6510 *)(((char *)(v16)) + v17));
                sub_140c848e0(((struct s_140014c20_0 *)(&local_b8)), v12, a2, 0, 1, 0, ((uint64_t)(&local_ba)), 0);
                v18 = *(uint128_t *)a2;
                v19 = v_fsub32x4(*(uint128_t *)v10, v18);
                v20 = v_fsub32x4(local_b8, v18);
                v21 = v_fmul32x4(v20, v20);
                v22 = v_fmul32x4(v19, v19);
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7))))) {
                    v12 = v9;
                } else {
                    *(uint128_t *)v10 = local_b8;
                    local_bb = local_ba;
                }
            }
        }
    }
    v23 = a1->f0x4f8_64;
    if ((int32_t)v23 >= 0) {
        v24 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        v25 = *(uint128_t *)(((char *)((void *)a1)) + 352);
        local_68 = *(uint128_t *)(((char *)((void *)a1)) + 320);
        local_58 = v24;
        local_78 = v25;
        if ((uint8_t)sub_14106c890(&local_58, &local_68, &local_78) != (uint8_t)((uint32_t)(v23 >> 32) & 1)) {
            v23 = v23 | 0x80000000;
            a1->f0x4f8_64 = v23;
        }
    }
    if (!((v23 >> 36) & 1)) {
        sub_145225c60(((void *)(sub_144fa1020(v1->f0x9c_32))), &local_b8, 0);
        v26 = local_b8;
        v27 = *(uint128_t *)(((char *)((void *)a1)) + 416);
        local_98 = *(uint128_t *)(((char *)((void *)a1)) + 384);
        local_88 = v26;
        local_a8 = v27;
        if (__builtin_expect(!!((uint8_t)sub_140c84c60(&local_88, &local_98, &local_a8) != (uint8_t)(((uint32_t)v23 >> 14) & 1)), 0)) {
            a1->f0x4f8_64 = v23 | 0x1000000000;
            sub_141669140(v1->f0x9c_32);
        }
    }
    v28 = (void *)(v8 + 5264);
    v29 = sub_141668dd0(a2, v12, sub_144e2d5a0(((struct s_140341340_1 *)(v28)), v1, &local_b8, 2, 0), 0);
    v30 = a1->f0x4f8_64;
    if (__builtin_expect(!!((uint8_t)v29 != 0), 0)) {
        if ((v30 >> 26) & 1) {
            v31 = 0x800000;
        } else {
            sub_145795f00(a1, v1);
            v31 = 0x800000;
        }
    } else {
        if ((v30 >> 26) & 1) {
            sub_141668db0(v1->f0x9c_32);
        }
        v31 = 0;
    }
    v32 = a1->f0x4f8_64;
    v34 = v32 & 0xffffffffff7fffff;
    v35 = v34 | v31;
    v33 = local_bb;
    v36 = (v32 >> 27) & 1 ? v35 : (v33 == 0 ? v35 : v34 + v31 + 0x8000000);
    a1->f0x4f8_64 = ((uint32_t)local_b9 << 25) | (((uint32_t)v33 << 24) | (v36 & 0xfffffffffcffffff));
    if (__builtin_expect(!!(!((v36 >> 35) & 1)), 0)) {
        if ((uint8_t)sub_145795cf0(v1, v9) != 0) {
            a1->f0x4f8_64 = a1->f0x4f8_64 | 0x800000000;
        }
    }
    return;
}

void sub_141668db0(uint32_t a1)
{
    struct s_141668db0_32 *v1;

    v1 = (struct s_141668db0_32 *)sub_144d9f7c0(a1);
    if (v1 != NULL) {
        v1->f0x1e06_8 = v1->f0x1e06_8 | 0x10;
    }
    return;
}

int32_t sub_141668dd0(void *a1, struct s_141668e50_1 *a2, uint128_t a3, uint8_t a4)
{
    uint128_t v1;

    v1 = sub_145210d50(*(uint32_u *)&g_149a63144, a3, 0.0, *(uint32_u *)&g_149a63138, *(uint32_u *)&g_149a6313c, *(uint32_u *)&g_149a63140);
    return sub_141668e50(a1, a2, (uint128_t)*(uint32_u *)&g_149a63148 ^ u128(0x8000000080000000, 0x8000000080000000), v1, a4);
}

int32_t sub_141668e50(void *a1, struct s_141668e50_1 *a2, float a3, float a4, uint8_t a5)
{
    struct s_141668e50_32 *v1;
    uint128_t v2, v3;
    uint8_t v4;
    uint64_t v5;
    uint8_t local_98[64];

    if (a2 == NULL) {
        return 0;
    }
    v1 = (struct s_141668e50_32 *)sub_144fbbe70(a2->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!(a5 != 0), 0)) {
        sub_145310bd0(v1, local_98);
    } else {
        sub_144fbdf60(v1, local_98);
    }
    v2 = sub_140686df0(v1->f0x8_64);
    v3 = sub_141668f50(v1->f0x8_64);
    v4 = (uint8_t)sub_140c84a50(a2->f0x9c_32);
    v5 = sub_141668f90(a1, local_98, v2, v3, a3, a4, v4);
    return v5;
}

float sub_141668f50(uint64_t a1)
{
    float v1;
    uint8_t local_28[24];

    sub_140686e30(a1, local_28);
    v1 = *(float_u *)&local_28[20] - *(float_u *)&local_28[4];
    return f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v1) ^ u128(0x8000000080000000, 0x8000000080000000))), v1);
}

int8_t sub_141668f90(void *a1, void *a2, float a3, float a4, uint32_t a5, uint32_t a6, uint8_t a7)
{
    uint128_t v1, v2, v3, v4, v5, v9, v10, v12, v13, v14, v15, v17;
    uint8_t v6, v7;
    uint64_t v8;
    float v11, v16;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = *(uint128_t *)a1;
    v2 = *(uint128_t *)(((char *)(a2)) + 16);
    v3 = *(uint128_t *)(((char *)(a2)) + 48);
    v4 = *(uint128_t *)a2;
    v5 = *(uint128_t *)(((char *)(a2)) + 32);
    v6 = a7;
    v7 = v6;
    local_98 = v2;
    local_88 = v1;
    local_a8 = v3;
    v8 = sub_140c84c60(&local_88, &local_98, &local_a8);
    if (__builtin_expect(!!((uint8_t)v8 != 0), 0)) {
        v7 = v6 ^ 1;
    } else {
        v4 = v4 ^ u128(0x8000000080000000, 0x8000000080000000);
        v2 = v2 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    v9 = v_fsub32x4(v1, v3);
    v10 = v_shuffle32x4(v4, v5, 0, 4, 1, 5);
    v11 = as_f32(a5);
    v12 = v_shuffle32x4(v2, 0, 0, 4, 1, 5);
    v13 = (uint32_t)v9;
    v14 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v4, v5, 2, 6, 3, 7), v_shuffle32x4(v2, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v9, v9, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v10, v12, 2, 6, 3, 7), v_shuffle32x4(v9, v9, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v10, v12, 0, 4, 1, 5), v_shuffle32x4(v13, v13, 0, 0, 0, 0))));
    if (v7 == 0) {
        if (__builtin_expect(!!(as_f32((uint32_t)v14) > v11), 1)) {
            return 0;
        }
        if (as_f32((uint32_t)((uint128_t)as_u32(v11 + a3) ^ u128(0x8000000080000000, 0x8000000080000000))) > as_f32((uint32_t)v14)) {
            return 0;
        }
    } else {
        if (__builtin_expect(!!(as_f32(as_u32(v11) ^ 0x80000000) > as_f32((uint32_t)v14)), 1)) {
            return 0;
        }
        if (as_f32((uint32_t)v14) > v11 + a3) {
            return 0;
        }
        v8 = 0;
    }
    v15 = v_shuffle32x4(v14, v14, 1, 1, 3, 3);
    v16 = f32_fma(a4, 0.5f, as_f32((uint32_t)v15));
    v17 = insert128(v15, as_u32(v16), 0, 32);
    if (v16 > 0.0f) {
        return 0;
    }
    return !(as_f32((uint32_t)(v17 ^ u128(0x8000000080000000, 0x8000000080000000))) > as_f32(a6));
}

void sub_141669140(uint32_t a1)
{
    struct s_141669140_32 *v1;

    v1 = (struct s_141669140_32 *)sub_144d9f7c0(a1);
    if (v1 != NULL) {
        v1->f0x1e06_8 = v1->f0x1e06_8 | 0x20;
    }
    return;
}

void sub_141669160(struct class_1463c9130 *a1, struct s_141669160_1 *a2)
{
    uint32_t v1, v7, v8, v9, v10, v11, v20, v21, v22, v24, v26, v27, v29, v31, v32, v33, v36, v38, v39,
        v40, v45, v46, v50, v51, v58;
    struct s_141669160_33 *v2;
    struct s_141669160_34 *v3;
    uint64_t v4, v5, v12, v13, v35, v41, v42, v43, v48, v52, v54, v55;
    struct s_140264ac0_0 *v6, *v44, *v53;
    bool v14, v16;
    void *v15, *v19, *v23, *v25, *v63;
    struct s_141669160_37 *v17;
    uint8_t v18, v30, v34, v47, v56, v59, v60, v61;
    struct s_141669160_38 *v28;
    struct s_141669160_46 *v37;
    struct s_141669160_41 *v49;
    struct s_141669160_47 *v57;
    struct s_141669160_48 *v62;
    uint8_t local_68[40];

    if ((a1->f0x500_8 & 1) != 0) {
        return;
    }
    v1 = a2->f0x9c_32;
    v2 = (struct s_141669160_33 *)sub_144d9f7c0(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_141669160_34 *)sub_141667fe0(((struct s_141667fe0_0 *)(a1)), 0);
    if (v3 == NULL) {
        return;
    }
    v4 = ((uint64_t)(sub_1416e5c50(v3->f0x18_32)));
    if (v4 == 0) {
        return;
    }
    v5 = sub_144e6ea40(v1);
    if (v5 == 0) {
        return;
    }
    v6 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v5)));
    v7 = a1->f0x3f8_32;
    *(uint64_u *)&local_68[8] = v4;
    v8 = v7 - 4;
    if (__builtin_expect(!!(v8 > 4 || !(((uint32_t)23 >> (v8 & 0x1f)) & 1)), 0)) {
        v9 = a1->f0x3f4_32;
        v10 = v9 - 4;
        if (v10 > 4) {
            *(uint32_u *)&local_68[4] = 2;
            v11 = v9;
            v12 = 0;
        } else {
            v13 = (uint64_t)v10 << 2;
            v12 = *(uint32_u *)(g_1463cba2c + v13);
            *(uint32_u *)&local_68[4] = *(uint32_u *)(g_1463cba40 + v13);
            v11 = v9;
        }
    } else {
        v11 = a1->f0x3f4_32;
        *(uint32_u *)&local_68[4] = 2;
        v12 = *(uint32_u *)(g_1463cba18 + ((uint64_t)v8 << 2));
    }
    v14 = v7 == 7;
    v15 = (void *)*(uint64_t __seg_gs *)0x58;
    v16 = v11 == 7;
    *(uint32_u *)&local_68[36] = v11 != 7 ? (uint32_t)v14 + 1 : 1;
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v15)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    v17 = (struct s_141669160_37 *)v2->f0x1eb0_64;
    if (__builtin_expect(!!(v17 == NULL), 0)) {
        v18 = 0;
    } else {
        v20 = v17->f0x4f0_32 - 1;
        v19 = (void *)v17->f0x4f8_64;
        v21 = 0x774b77;
        for (;;) {
            v22 = v21 & v20;
            v23 = ((char *)(v19)) + (uint64_t)v22 * 400;
            v24 = movemask8x16(v_eq8x16(*(uint128_u *)v23, u128(0x1818181818181818, 0x1818181818181818)));
            if (v24 == 0) goto continue_14166931f;
            v25 = ((char *)(v23)) + 16;
            v26 = (uint16_t)v24;
            do {
                v27 = ctz32(v26);
                if (*(uint32_u *)(((char *)(v25)) + (uint64_t)v27 * 24) != 0x12110fe4) goto continue_141669318;
                v28 = ((struct s_14004c9c0_16 *)(*(ptr_u *)(((char *)(v19)) + (uint64_t)(((v22 << 4) | v27) >> 4) * 400 + (uint64_t)(v27 & 0xf) * 24 + 24)));
                if (v28 == NULL) {
                    v18 = 0;
                    goto break_b24;
                }
                v18 = v28->f0x2c0_64 != 0;
                goto break_b24;
            continue_141669318:
                v29 = (v26 - 1) & v26;
                v26 = v29;
            } while (v26 != 0);
        continue_14166931f:
            v21 = v22 + 1;
        }
    }
break_b24:
    v30 = v14 | v16;
    v31 = v12 - 5;
    if (v31 > 1) {
        if ((uint32_t)v12 == 8) {
            if (v18 == 0) {
                v32 = 0;
                goto L_b54;
            }
            v33 = *(uint32_u *)(*(uint64_u *)&local_68[8] + 112);
            if (((uint8_t)v33 & 0x10) != 0) {
                v34 = v33;
                v35 = v31;
            } else {
                if (((uint8_t)v33 & 0x20) == 0) {
                    v32 = 0;
                    goto L_b54;
                }
                if (__builtin_expect(!!((uint32_t)sub_1416e5bb0(v3, *(uint32_u *)&local_68[4], ((char *)((void *)a1)) + 1000, local_68) == 0), 1)) {
                    v32 = 0;
                    goto L_b54;
                }
                v34 = *(uint32_u *)(*(uint64_u *)&local_68[8] + 112);
                v35 = __clobbered_rcx;
            }
        } else {
            if (__builtin_expect(!!((uint32_t)v12 != 4), 0)) {
                *(uint32_u *)&local_68[4] = 0;
                goto L_b61;
            }
            if (v18 == 0) {
                v32 = 0;
                goto L_b54;
            }
            v36 = *(uint32_u *)(*(uint64_u *)&local_68[8] + 108);
            if (((uint8_t)v36 & 0x10) != 0) {
                v34 = v36;
                v35 = v31;
            } else {
                if (((uint8_t)v36 & 0x20) == 0) {
                    v32 = 0;
                    goto L_b54;
                }
                if ((uint32_t)sub_1416e5bb0(v3, *(uint32_u *)&local_68[4], ((char *)((void *)a1)) + 1000, local_68) == 0) {
                    v32 = 0;
                    goto L_b54;
                }
                v34 = *(uint32_u *)(*(uint64_u *)&local_68[8] + 108);
                v35 = __clobbered_rcx;
            }
        }
        if (__builtin_expect(!!((v34 & 4) == 0 || (a1->f0x4ff_8 & 4) != 0), 0)) {
            if ((v34 & 8) == 0) {
                v32 = (v35 & 0xffffffffffffff00) | 1;
            } else {
                v32 = (v35 & 0xffffffffffffff00) | (uint8_t)((a1->f0x4f9_8 & 2) == 0);
            }
        } else {
            v32 = 0;
        }
    L_b54:
        *(uint32_u *)&local_68[4] = v32;
        v37 = (struct s_141669160_46 *)sub_1450da490(a2->f0x9c_32);
        if (v37 != NULL) {
            v38 = a1->f0x408_32;
            v39 = a1->f0x40c_32;
            v40 = a1->f0xd0_32 & 0x1fc0000;
            *(uint64_u *)&local_68[24] = a1->f0x4f8_64;
            v41 = sub_141354a50(v38, v39);
            v37->f0x59_8 = v37->f0x59_8 | 8;
            if ((uint8_t)v41 != 0 && ((uint32_t)*(uint64_u *)&local_68[24] & 0x400) == 0 && v40 != 0x140000) {
                *(uint8_t *)local_68 = 1;
                sub_140264ac0(v6, 0xc0a6302c, local_68, 1);
                *(uint8_t *)local_68 = 1;
                v42 = 0xf617d5c8;
                v43 = (uint64_t)local_68;
                v44 = v6;
                sub_140264ac0(v6, v42, ((void *)(v43)), 1);
                v6 = v44;
            }
        }
    } else {
        *(ptr_u *)&local_68[16] = v6;
        if (__builtin_expect(!!(v18 == 0), 1)) {
            v45 = 0;
        } else {
            v46 = *(uint32_u *)(*(uint64_u *)&local_68[8] + 104);
            if (__builtin_expect(!!(((uint8_t)v46 & 0x10) != 0), 0)) {
                v47 = v46;
                v48 = v31;
            } else {
                if (((uint8_t)v46 & 0x20) == 0) {
                    v45 = 0;
                    goto L_b33;
                }
                if ((uint32_t)sub_1416e5bb0(v3, *(uint32_u *)&local_68[4], ((char *)((void *)a1)) + 1000, local_68) == 0) {
                    v45 = 0;
                    goto L_b33;
                }
                v47 = *(uint32_u *)(*(uint64_u *)&local_68[8] + 104);
                v48 = __clobbered_rcx;
            }
            if ((v47 & 4) == 0 || (a1->f0x4ff_8 & 4) != 0) {
                if ((v47 & 8) == 0) {
                    v45 = (v48 & 0xffffffffffffff00) | 1;
                } else {
                    v45 = (v48 & 0xffffffffffffff00) | (uint8_t)((a1->f0x4f9_8 & 2) == 0);
                }
            } else {
                v45 = 0;
            }
        }
    L_b33:
        *(uint32_u *)&local_68[4] = v45;
        v49 = (struct s_141669160_41 *)sub_1450da490(a2->f0x9c_32);
        if (v49 == NULL) {
            v6 = ((struct s_14004d4a0_0 *)(*(ptr_u *)&local_68[16]));
        } else {
            v50 = a1->f0xd0_32 & 0x1fc0000;
            v51 = a1->f0x4f8_64;
            v52 = sub_141354a50(a1->f0x408_32, a1->f0x40c_32);
            v49->f0x59_8 = v49->f0x59_8 | 8;
            if ((uint8_t)v52 == 0) {
                v6 = ((struct s_14004d4a0_0 *)(*(ptr_u *)&local_68[16]));
            } else if ((v51 & 0x400) != 0) {
                v6 = ((struct s_14004d4a0_0 *)(*(ptr_u *)&local_68[16]));
            } else if (v50 == 0x140000) {
                v6 = ((struct s_14004d4a0_0 *)(*(ptr_u *)&local_68[16]));
            } else {
                v53 = ((struct s_14004d4a0_0 *)(*(ptr_u *)&local_68[16]));
                *(uint8_t *)local_68 = 1;
                sub_140264ac0(v53, 0xc0a6302c, local_68, 1);
                *(uint8_t *)local_68 = 1;
                v54 = 0xf617d5c8;
                v55 = (uint64_t)local_68;
                v6 = v53;
                sub_140264ac0(v53, v54, ((void *)(v55)), 1);
            }
        }
    }
L_b61:
    if (__builtin_expect(!!(v30 == 0), 0)) {
        v56 = 0;
    } else {
        v57 = ((struct s_14013ffb0_0 *)(*(ptr_u *)&local_68[8]));
        v58 = v57->f0x74_32;
        if (((uint8_t)v58 & 0x10) != 0) {
            v59 = v58;
        } else {
            if (((uint8_t)v58 & 0x20) == 0) {
                v56 = 0;
                goto L_b69;
            }
            if ((uint32_t)sub_1416e5bb0(v3, *(uint32_u *)&local_68[36], ((char *)((void *)a1)) + 1000, local_68) == 0) {
                v56 = 0;
                goto L_b69;
            }
            v59 = v57->f0x74_32;
        }
        if (__builtin_expect(!!((v59 & 4) == 0 || (a1->f0x4ff_8 & 4) != 0), 0)) {
            if ((v59 & 8) == 0) {
                v56 = 1;
            } else {
                v56 = (a1->f0x4f9_8 & 2) == 0;
            }
        } else {
            v56 = 0;
        }
    }
L_b69:
    if (*(uint8_t *)&local_68[4] == 0) {
        v60 = 48;
        v61 = 14;
    } else {
        *(uint8_t *)local_68 = 1;
        sub_140264ac0(v6, 0x5fcf5bc8, local_68, 1);
        v62 = (struct s_141669160_48 *)sub_144fa1860(a2->f0x9c_32);
        v61 = 30;
        if (v62 == NULL) {
            v60 = 32;
        } else {
            v62->f0xe6f_8 = v62->f0xe6f_8 | 8;
            v60 = 32;
        }
    }
    if (v56 != 0) {
        *(uint8_t *)local_68 = 1;
        sub_140264ac0(v6, 0xa9343384, local_68, 1);
    }
    v63 = ((char *)((void *)v2)) + 8144;
    if ((uint8_t)sub_144f87230(((struct s_140030170_0 *)(v63))) != 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    sub_1431fd830(((struct s_140030170_0 *)(v63)), 20, v60, v61); return;
}
