#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14199f210.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0580.h"
#include "americas/src/sub_story/game/physics/physics_1400c3e00.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f1480.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/network/network_140686490.h"
#include "americas/src/sub_story/game/network/network_140686620.h"
#include "americas/src/sub_story/game/task/ai_14069a000.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8d6a0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/network/network_140e18a40.h"
#include "americas/src/sub_story/game/peds/peds_140e7be90.h"
#include "americas/src/sub_story/game/stats/stats_14106ab00.h"
#include "americas/src/sub_story/game/physics/physics_141235fd0.h"
#include "americas/src/sub_story/game/network/network_141667c00.h"
#include "americas/src/sub_story/game/streaming/streaming_141788350.h"
#include "americas/src/sub_story/game/scene/scene_141830580.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141aeb670.h"
#include "americas/src/sub_story/game/peds/peds_141aebfd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141aec210.h"
#include "americas/src/sub_story/game/camera/camera_142f9fe60.h"
#include "americas/src/sub_story/game/physics/physics_14300af80.h"
#include "americas/src/sub_story/game/scene/scene_143091e30.h"
#include "americas/src/sub_story/game/peds/peds_1430a9dd0.h"
#include "americas/src/sub_story/game/physics/physics_1430afdd0.h"
#include "americas/src/sub_story/game/physics/physics_1430afed0.h"
#include "americas/src/sub_story/game/physics/physics_1430aff10.h"
#include "americas/src/sub_story/game/audio/audio_1440a9c90.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/physics/physics_144fbd980.h"
#include "americas/src/sub_story/game/network/network_1450879c0.h"
#include "americas/src/sub_story/game/physics/physics_14517eba0.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/scene/scene_1453fe500.h"
#include "americas/src/sub_story/game/peds/peds_14540c4c0.h"
#include "americas/src/sub_story/game/text/text_14547cdc0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_1457f3b40.h"

int32_t class_1463c9130::vf29()
{
    uint64_t v1;
    uint32_t v2, v3, v6;
    struct s_14199f210_33 *v4;
    void *v5;

    v1 = this->f0x10_64 + 156;
    v2 = *(uint32_u *)v1;
    if ((uint8_t)sub_14199f440(this, v2) == 0) {
        v3 = v2;
    } else {
        v4 = (struct s_14199f210_33 *)sub_144e371c0(v2);
        if (v4 == NULL) {
            v3 = v2;
        } else {
            v4->f0x62_8 = 1;
            v3 = *(uint32_u *)v1;
        }
    }
    v5 = (void *)sub_144da10f0(v3);
    if (v5 == NULL) {
        return 0;
    }
    v6 = this->f0xd0_32;
    if ((uint8_t)sub_14199f2c0(v6, this->f0x4f8_64) != 0) {
        sub_14199f2d0(v5, (uint32_t)((int32_t)(v6 << 18) >> 29));
    }
    if (__builtin_expect(!!((uint8_t)sub_14199f330(this) != 0), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_14199f300(this) != 0), 0)) {
            sub_14020cc30(v5, 1);
        } else {
            sub_14199f5a0(this);
        }
    }
    return 0;
}

int8_t sub_14199f2c0(uint32_t a1, uint64_t a2)
{
    uint8_t v1;

    v1 = (uint8_t)sub_141667db0(a1, a2) ^ 1;
    return v1;
}

void sub_14199f2d0(void *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = (uint64_t)a1 + (uint64_t)a2 * 6 + 26;
    *(uint8_t *)v1 = *(uint8_t *)v1 | 1;
    sub_14020ced0(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14a02dfb8 + 1088) + 200))), a1); return;
}

int32_t sub_14199f300(struct class_1463c9130 *a1)
{
    struct s_14199f300_32 *v1;
    uint32_t v2;

    v1 = (struct s_14199f300_32 *)sub_141667fe0(((struct s_141667fe0_0 *)(a1)), 0);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (v1->f0x54_8 & 8) >> 3;
    }
    return v2;
}

uint64_t sub_14199f330(struct class_1463c9130 *a1)
{
    uint32_t v1, v3, v4;
    struct s_14199f330_32 *v2;

    v1 = a1->f0x378_32;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe2e8));
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
    if ((~v3 & v2->f0x30_32) != 0) {
        return 0;
    }
    if ((v3 & 0x7fe0000) == (v1 & 0xfffe0000) && v2->f0x0_64 != 0) {
        if ((uint8_t)sub_14199f3b0(((struct s_141667fe0_0 *)(a1))) == 0) {
            v4 = ((int32_t)(a1->f0xd0_32 << 7) >> 25) - 2;
            return ((uint64_t)v4 & 0xffffffffffffff00) | (uint8_t)((v4 & 0xfffffffd) == 0);
        }
    }
    return 0;
}

int32_t sub_14199f3b0(struct s_14199f3b0_0 *a1)
{
    uint64_t rsi;
    uint32_t v1;
    void *v2;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((a1->f0x500_8 & 0x40) == 0 && (a1->f0x4fa_8 & 8) == 0) {
        v2 = (void *)a1->f0x368_64;
        if (v2 != NULL) {
            if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v2, 24))(v2)   != 0), 1)) {
                return v1;
            }
        }
        v1 = 0;
    }
    return v1;
}

int32_t sub_14199f3f0(void *a1)
{
    struct s_14199f3f0_32 *v1;
    struct s_14199f3f0_33 *v2;
    uint32_t v3;

    v1 = (struct s_14199f3f0_32 *)VCALL(a1, 1)(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14199f3f0_33 *)sub_144fbbe70(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = *(uint32_u *)(v2->f0x40_64 + 52);
        if (__builtin_expect(!!((v3 >> 20) & 1), 0)) {
            return ((uint64_t)v3 & 0xffffffffffffff00) | 1;
        }
        return (v3 >> 21) & 1;
    }
    return 0;
}

int8_t sub_14199f440(struct class_1463c9130 *a1, uint32_t a2)
{
    uint64_t v1;
    uint8_t v2, v10;
    uint32_t v3, v5, v6, v12;
    struct s_14199f440_32 *v4;
    void *v7, *v8, *v9;
    struct s_14199f440_33 *v11;
    uint128_t v13, v14, v15;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = sub_1418308a0(a2);
    v2 = 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    if ((a1->f0x4f9_8 & 4) == 0 && (a1->f0xd0_32 & 0x1fc0000) != 0x140000) {
        return v2;
    }
    v3 = a1->f0x378_32;
    if (v3 == 0x1ffff) {
        return 0;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v5 = v3 & 0x1ffff;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    if (__builtin_expect(!!((~v6 & v4->f0x30_32) != 0 || (v6 & 0x7fe0000) != (v3 & 0xfffe0000)), 0)) {
        return 0;
    }
    v7 = *(ptr_u *)&g_14ab56e38;
    if (v7 == NULL) {
        return 0;
    }
    v8 = (void *)v4->f0x0_64;
    if (v8 == NULL) {
        return 0;
    }
    v9 = ((char *)(v8)) + v5 * v4->f0x8_32;
    v10 = *(uint8_t *)(((char *)(v9)) + 48);
    v11 = ((struct s_14001b020_1 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v10 << 3))));
    v12 = (uint32_t)(((uint64_t)v9 - v11->f0x0_64) / v11->f0x8_32) << 2;
    if ((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v10 << 4)) + ((uint64_t)(v12 >> 5) << 2)) >> (v12 & 0x1f)) & 1) {
        local_48 = *(uint128_t *)(((char *)(v7)) + 112);
        sub_144dc3790(&local_48, &local_28);
        local_58 = *(uint128_t *)(((char *)(v9)) + 112);
        sub_144dc3790(&local_58, &local_38);
        v13 = v_fsub32x4(local_28, local_38);
        v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        if (400.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)))) {
            return 1;
        }
    }
    return 0;
}

void sub_14199f5a0(struct class_1463c9130 *a1)
{
    struct s_141667d80_0 *v1;
    struct s_141667fe0_1 *v2;
    uint32_t v3, v6, v7, v9, v11, v12, v14, v15, v17;
    struct s_14199fbc0_1 *v4;
    struct s_14199f5a0_32 *v5;
    struct s_14199fbc0_1 *v8;
    struct s_14199f5a0_33 *v10;
    struct s_14199f5a0_34 *v13;
    uint8_t v16;
    uint64_t v18, v19;
    uint8_t local_60[37];

    v1 = (struct s_141667d80_0 *)a1->f0x10_64;
    v2 = (struct s_141667fe0_1 *)sub_141667d80(v1);
    if (v2 == NULL || v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_1419a0b40(a1, v1, v2) == 0) {
        return;
    }
    v3 = a1->f0x378_32;
    if (!(v3 == 0x1ffff)) {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v6 = v3 & 0x1ffff;
        v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
        if ((~v7 & v5->f0x30_32) != 0) {
            v4 = NULL;
        } else if ((v7 & 0x7fe0000) != (v3 & 0xfffe0000)) {
            v4 = NULL;
        } else {
            v4 = (struct s_14199fbc0_1 *)(v6 * v5->f0x8_32 + v5->f0x0_64);
        }
    } else {
        v4 = NULL;
    }
    if ((uint8_t)sub_1419a0fa0(((struct s_141667fe0_0 *)(a1))) != 0) {
        v8 = NULL;
    } else {
        v9 = a1->f0x37c_32;
        if (v9 == 0x1ffff) {
            v8 = NULL;
        } else {
            v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
            v11 = v9 & 0x1ffff;
            v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
            if ((~v12 & v10->f0x30_32) != 0) {
                v8 = NULL;
            } else if ((v12 & 0x7fe0000) != (v9 & 0xfffe0000)) {
                v8 = NULL;
            } else {
                v8 = (struct s_14199fbc0_1 *)(v11 * v10->f0x8_32 + v10->f0x0_64);
            }
        }
    }
    v13 = (struct s_14199f5a0_34 *)sub_141667fe0(((struct s_141667fe0_0 *)(a1)), v2);
    if (__builtin_expect(!!(v13 == NULL), 0)) {
        v14 = 3;
        v15 = 0;
        v16 = 1;
    } else {
        v17 = v13->f0x10_32;
        if (v17 != 0) {
            v15 = v17;
        } else {
            v15 = v13->f0xc_32;
        }
        v14 = v13->f0x8_32;
        v16 = (v13->f0x54_8 >> 1) & 1;
    }
    if (v4 != NULL) {
        v18 = a1->f0x368_64;
        if (v18 != 0 && a1->f0x44a_16 != 0) {
            *(ptr_u *)local_60 = v1;
            *(ptr_u *)&local_60[8] = v4;
            *(uint64_u *)&local_60[16] = v18;
            *(uint32_u *)&local_60[24] = a1->f0x448_32;
            *(uint32_u *)&local_60[28] = v14;
            *(uint32_u *)&local_60[32] = v15;
            *(uint8_t *)&local_60[36] = v16;
            sub_14199f7b0(a1, ((struct s_14199f7b0_1 *)(local_60)));
            sub_14199fbc0(a1, v4, a1->f0x44c_32);
        }
    }
    if (v8 != NULL) {
        v19 = a1->f0x370_64;
        if (v19 != 0 && a1->f0x452_16 != 0) {
            *(ptr_u *)local_60 = v1;
            *(ptr_u *)&local_60[8] = v8;
            *(uint64_u *)&local_60[16] = v19;
            *(uint32_u *)&local_60[24] = a1->f0x450_32;
            *(uint32_u *)&local_60[28] = v14;
            *(uint32_u *)&local_60[32] = v15;
            *(uint8_t *)&local_60[36] = v16;
            sub_14199f7b0(a1, ((struct s_14199f7b0_1 *)(local_60)));
            sub_14199fbc0(a1, v8, a1->f0x454_32);
        }
    }
    return;
}

void sub_14199f7b0(struct class_1463c9130 *a1, struct s_14199f7b0_1 *a2)
{
    struct s_1419a0770_1 *v1;
    struct s_14199f7b0_33 *v2;
    struct s_14199f7b0_34 *v3;
    struct s_144fbdf60_0 *v4;
    uint32_t v5, v8, v9, v11, v14, v15;
    uint64_t v6, v12, v16, v17, v20;
    struct s_14199f7b0_35 *v7;
    void *v10;
    struct s_14199f7b0_36 *v13;
    uint128_t v18, v19;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct s_1419a0770_1 *)a2->f0x0_64;
    v2 = (struct s_14199f7b0_33 *)a2->f0x8_64;
    v3 = (struct s_14199f7b0_34 *)sub_14517ef70(((void *)(*(uint64_u *)(*(uint64_u *)&g_14a95dee0 + 0x20bb0))), a2->f0x18_32);
    if (__builtin_expect(!!(v3 == NULL || v1 == NULL || v2 == NULL), 0)) {
        return;
    }
    if (__builtin_expect(!!(v3->f0xbc_f32 >= 0.0f), 0)) {
        sub_14199fb00(((struct s_141667fe0_0 *)(a1)));
    }
    v4 = (struct s_144fbdf60_0 *)sub_144fbbe70(v2->f0x9c_32);
    if (v4 != NULL) {
        sub_144fbdf60(v4, &local_78);
    }
    v5 = a1->f0x378_32;
    if (v5 == 0x1ffff) {
        v6 = 0;
    } else {
        v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v8 = v5 & 0x1ffff;
        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
        if ((~v9 & v7->f0x30_32) != 0) {
            v6 = 0;
        } else if ((v9 & 0x7fe0000) != (v5 & 0xfffe0000)) {
            v6 = 0;
        } else {
            v6 = v8 * v7->f0x8_32 + v7->f0x0_64;
        }
    }
    v10 = ((char *)((void *)a1)) + ((uint32_t)((uint64_t)v2 != v6) << 4) + 688;
    sub_14199fe90(a1, &local_78, v1, v2, a2->f0x1c_32, a2->f0x20_32, a2->f0x24_8);
    *(uint128_t *)v10 = local_78;
    v11 = a1->f0x378_32;
    if (v11 == 0x1ffff) {
        v12 = 0;
    } else {
        v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v14 = v11 & 0x1ffff;
        v15 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2));
        if ((~v15 & v13->f0x30_32) != 0) {
            v12 = 0;
        } else if ((v15 & 0x7fe0000) != (v11 & 0xfffe0000)) {
            v12 = 0;
        } else {
            v12 = v14 * v13->f0x8_32 + v13->f0x0_64;
        }
    }
    v16 = (uint32_t)((uint64_t)v2 != v12) << 4;
    sub_14199f9e0(a1, ((struct s_140014c20_0 *)(&local_78)), v2, v10);
    v17 = v16 + (uint64_t)a1 + 720;
    *(uint128_t *)v17 = local_78;
    v18 = *(uint128_t *)v10;
    __unknown("unlifted vcvtps2ph",   -1.0f,   &v19);
    local_88 = v18;
    v20 = (uint32_t)(uint16_t)v19 | 0x10000;
    VCALL(v3, 15)(v3, &local_88, v20);
    local_98 = *(uint128_t *)v17;
    VCALL(v3, 16)(v3, &local_98, v20);
    return;
}

void sub_14199f9e0(struct class_1463c9130 *a1, struct s_140c84c80_0 *a2, struct s_14199f9e0_2 *a3, void *a4)
{
    uint128_t v1, v4, v5, v6;
    struct s_144fbdf60_0 *v2;
    struct s_14199f9e0_32 *v3;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    ((void (*)(FD_ANYARGS))sub_1419a0280)(a1,   &v1);
    local_b8 = 0;
    sub_140c848e0(a2, a3, a4, 0, 1, (uint32_t)v1, __unset(stack_38), __unset(stack_40));
    v2 = (struct s_144fbdf60_0 *)sub_144fbbe70(a3->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_14199f9e0_32 *)sub_141667fe0(((struct s_141667fe0_0 *)(a1)), 0);
    if (v3 == NULL || (v3->f0x54_8 & 0x10) == 0) {
        sub_1419a02d0(a1, &local_58, a3, v2);
        v4 = local_58;
        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v4, 0)) & 7) != 0), 0)) {
            local_78 = *(uint128_t *)a4;
            sub_140e7c330(v2, &local_68, &local_78);
            v5 = *(uint128_t *)a2;
            v6 = local_68;
            local_98 = v4;
            local_88 = v5;
            local_a8 = v6;
            sub_143093780(a2, &local_88, &local_98, &local_a8);
        }
    }
    return;
}

void sub_14199fb00(struct s_14199fb00_0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_14199fb00_32 *v2;
    struct s_14069acc0_1 *v5;
    void *v6, *v7;
    uint128_t local_48;
    uint8_t local_38[24];

    if (__builtin_expect(!!((a1->f0x4fc_8 & 4) != 0), 1)) {
        return;
    }
    v1 = a1->f0x378_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0) {
            if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                v5 = (struct s_14069acc0_1 *)a1->f0x10_64;
                if (v5 != NULL) {
                    v6 = (void *)v2->f0x0_64;
                    if (v6 != NULL) {
                        v7 = ((char *)(v6)) + v3 * v2->f0x8_32;
                        local_48 = *(uint128_t *)(((char *)((void *)v5)) + 112);
                        sub_144dc3790(&local_48, local_38);
                        sub_14069acc0(((struct s_1400016d0_33 *)(v7)), v5, local_38);
                    }
                }
            }
        }
    }
    sub_141aebfe0(a1);
    sub_141aeb990(a1, 2);
    a1->f0x4fc_8 = a1->f0x4fc_8 | 6;
    return;
}

void sub_14199fbc0(struct class_1463c9130 *a1, struct s_14199fbc0_1 *a2, uint32_t a3)
{
    struct s_144fbdf60_0 *v1;
    uint32_t v2, v5, v6, v7;
    uint64_t v3, v10, v13;
    struct s_14199fbc0_32 *v4;
    bool v8;
    void *v9;
    uint128_t v11, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v34, v35, v38, v39, v40;
    float v36, v37;
    uint8_t local_108[64];
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[64];

    if (__builtin_expect(!!(a3 <= 0xffff), 1)) {
        return;
    }
    v1 = (struct s_144fbdf60_0 *)sub_144fbbe70(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    sub_144fbdf60(v1, local_108);
    v2 = a1->f0x37c_32;
    if (v2 == 0x1ffff) {
        v3 = 0;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v5 = v2 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) {
            v3 = 0;
        } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v3 = 0;
        } else {
            v3 = v5 * v4->f0x8_32 + v4->f0x0_64;
        }
    }
    v7 = v3 == (uint64_t)a2;
    v8 = (a1->f0x4f8_32 & ((v7 << 14) + 0x4000)) == 0;
    v9 = (void *)sub_14517ef70(((void *)(*(uint64_u *)(*(uint64_u *)&g_14a95dee0 + 0x20bb0))), a3);
    v10 = (v7 << 4) + (uint64_t)a1;
    v11 = *(uint128_t *)(v10 + 720);
    __unknown("unlifted vcvtps2ph",   -1.0f,   &v12);
    local_b8 = v11;
    v13 = (uint32_t)(uint16_t)v12 | 0x10000;
    VCALL(v9, 15)(v9, &local_b8, v13);
    v14 = *(uint128_t *)(v10 + 688);
    sub_144fbdf60(v1, local_a8);
    v15 = *(uint128_t *)local_a8;
    v16 = *(uint128_t *)&local_a8[16];
    v17 = *(uint128_t *)&local_a8[32];
    v18 = v_shuffle32x4(v15, v15, 1, 2, 4, 7);
    v19 = v_shuffle32x4(v16, v16, 2, 0, 5, 7);
    v20 = v_shuffle32x4(v15, v15, 2, 0, 5, 7);
    v21 = v_shuffle32x4(v16, v16, 1, 2, 4, 7);
    v22 = v_shuffle32x4(v17, v17, 2, 0, 5, 7);
    v23 = v_shuffle32x4(v17, v17, 1, 2, 4, 7);
    v24 = v_fmuladd32x4(v_fneg32x4(v21), v20, v_fmul32x4(v18, v19));
    v25 = v_fmuladd32x4(v_fneg32x4(v23), v19, v_fmul32x4(v21, v22));
    v26 = v_fmuladd32x4(v_fneg32x4(v18), v22, v_fmul32x4(v23, v20));
    v27 = v_shuffle32x4(v_fmul32x4(v24, v17), 0, 0, 1, 2, 7);
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v30 = rcpps(v29);
    v31 = v_shuffle32x4(v26, 0, 0, 4, 1, 5);
    v32 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v30, v29, u128(0xbf800000bf800000, 0xbf800000bf800000)), v30, v_fneg32x4(v30)), v_fsub32x4(*(uint128_t *)&local_a8[48], v14));
    v33 = v_shuffle32x4(v25, v24, 0, 4, 1, 5);
    v34 = (uint32_t)v32;
    v35 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v25, v24, 2, 6, 3, 7), v_shuffle32x4(v26, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v32, v32, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v33, v31, 2, 6, 3, 7), v_shuffle32x4(v32, v32, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_shuffle32x4(v33, v31, 0, 4, 1, 5))));
    v36 = as_f32((uint32_t)v_shuffle32x4(v35, v35, 1, 1, 3, 3));
    v37 = f32_max_x86(as_f32(as_u32(v36) ^ 0x80000000), v36);
    if (f32_max_x86(f32_max_x86(1.0f, v37), 0.0f) * 1e-6f >= v37) {
        v35 = v_shuffle32x4(v35, 0, 0, 5, 2, 3);
    }
    v38 = (uint32_t)v35;
    v39 = v_fmuladd32x4(*(uint128_t *)local_108, v_shuffle32x4(v38, v38, 0, 0, 0, 0), *(uint128_u *)&local_108[48]);
    v40 = (uint128_t)as_u32(as_f32((uint32_t)v_shuffle32x4(v35, v35, 1, 1, 3, 3)) + *(float_u *)(g_14616b300 + ((uint64_t)v8 << 2)));
    local_c8 = v_fmuladd32x4(v_shuffle32x4(v35, v35, 2, 2, 6, 6), *(uint128_u *)&local_108[32], v_fmuladd32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), *(uint128_u *)&local_108[16], v39));
    VCALL(v9, 16)(v9, &local_c8, v13, v39);
    return;
}

void sub_14199fe90(struct class_1463c9130 *a1, void *a2, struct s_1419a0770_1 *a3, struct s_14199fe90_3 *a4, uint32_t a5, uint32_t a6, uint8_t a7)
{
    uint32_t v1, v2, v5, v14;
    struct s_14199fe90_32 *v3;
    uint8_t v4, v12;
    float v6, v8, v9, v10, v20, v21;
    uint128_t v7, v11, v13, v18, v19, v22, v23, v24, v25, v26;
    struct s_14199fe90_33 *v15;
    struct s_14199fe90_34 *v16;
    uint64_t v17, v27;
    uint8_t local_f9;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[64];

    v1 = a6;
    v2 = a1->f0x500_32;
    if (__builtin_expect(!!(((uint8_t)v2 & 4) != 0), 0)) {
        if ((uint8_t)sub_1430afdd0(a1->f0x3f4_32, a1->f0x3f8_32, a3, a2) != 0) {
            return;
        }
        v3 = (struct s_14199fe90_32 *)sub_144fbbe70(a4->f0x9c_32);
    } else {
        v4 = a7 | (uint8_t)v2;
        v3 = (struct s_14199fe90_32 *)sub_144fbbe70(a4->f0x9c_32);
        if (__builtin_expect(!!((v4 & 1) == 0), 0)) {
            v5 = a1->f0x4f8_64;
            if ((v5 >> 10) & 1 || (a1->f0xd0_32 & 0x1fc0000) == 0x140000) {
                if (!((v5 >> 24) & 1)) goto L_b2;
                if (v3 != NULL) {
                    if ((v2 & 0x400) == 0) {
                        sub_144fbdf60(v3, local_a8);
                        v6 = as_f32((uint32_t)sub_140686df0(v3->f0x8_64)) * 0.5f;
                        local_e8 = *(uint128_t *)(((char *)((void *)a3)) + 112);
                        sub_144dc3790(&local_e8, &local_b8);
                        v7 = v_fsub32x4(local_b8, *(uint128_u *)&local_a8[48]);
                        v8 = f32_fma(as_f32((uint32_t)v_shuffle64x2(v7, v7, 1, 2)), *(float_u *)&local_a8[8], f32_fma(as_f32((uint32_t)v_shuffle32x4(v7, v7, 1, 1, 3, 3)), *(float_u *)&local_a8[4], as_f32((uint32_t)v7) * *(float_u *)local_a8));
                        v9 = f32_max_x86(as_f32(as_u32(v8) ^ 0x80000000), v8);
                        v10 = as_f32((uint32_t)~(int32_t)-(int32_t)(v9 < 0.0f) & as_u32(f32_min_x86(v6, v9))) / v6;
                        ((void (*)(FD_ANYARGS))sub_1419a0280)(a1,   &v11);
                        if (as_f32((uint32_t)v11) > v10) goto L_b2;
                    }
                }
            }
            v12 = (uint8_t)sub_14199f300(a1);
            sub_1419a0450(a2, a3, a4, a5, v1, v12);
            return;
        }
    }
L_b2:
    if ((a1->f0x500_8 & 1) != 0) {
        v13 = 0x3ecccccd;
    } else {
        v14 = a5;
        if (v14 == 3 || v1 == 0) {
            v15 = (struct s_14199fe90_33 *)sub_1416689b0(a1->f0x408_32);
            if (v15 == NULL) {
                v13 = 0x3ecccccd;
            } else {
                v16 = (struct s_14199fe90_34 *)v15->f0x90_64;
                if (__builtin_expect(!!(v16 == NULL), 1)) {
                    v13 = 0x3ecccccd;
                } else {
                    v17 = VCALL(v16, 1)(v16);
                    if ((uint8_t)sub_140e18a40((uint32_t)v17) == 0) {
                        v13 = 0x3ecccccd;
                    } else {
                        v13 = v16->f0x18_32;
                    }
                }
            }
        } else {
            sub_1419a0450(local_a8, a3, a4, v14, v1, 0);
            local_f8 = *(uint128_t *)(((char *)((void *)a3)) + 112);
            sub_144dc3790(&local_f8, &local_c8);
            v18 = v_fsub32x4(*(uint128_t *)local_a8, local_c8);
            v19 = v_fmul32x4(v18, v18);
            v20 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)));
            v21 = as_f32(rsqrtss(as_u32(v20)));
            v13 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v20), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v21 * v21 * v20, -0.5f, 0.5f), v21, v21) * v20), 0, 32);
        }
    }
    local_f9 = 0;
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        *(uint128_t *)a2 = 0;
    } else {
        sub_1419a02d0(a1, local_a8, a4, v3);
        v22 = v_fcmp_oeq32x4(0, *(uint128_u *)local_a8);
        *(uint128_t *)a2 = 0;
        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v22) & 7) != 0), 0)) {
            v23 = sub_1419a03b0(a1);
            local_d8 = *(uint128_t *)local_a8;
            ((void (*)(FD_ANYARGS))sub_1419a0280)(a1,   &v24);
            sub_1430a9e70(a2, a3, a4, v13, (uint32_t)v24, ((uint64_t)(&local_d8)), (uint32_t)v23, ((uint64_t)(&local_f9)));
            goto L_b9;
        }
    }
    v25 = sub_1419a03b0(a1);
    ((void (*)(FD_ANYARGS))sub_1419a0280)(a1,   &v26);
    sub_1419a0520(a2, a3, a4, v13, (uint32_t)v26, (uint32_t)v25, ((uint64_t)(&local_f9)));
L_b9:
    v27 = a1->f0x4f8_64;
    if ((v27 >> 55) & 1 || local_f9 != 0) {
        return;
    }
    a1->f0x4f8_64 = v27 | 0x80000000000000;
    return;
}

void sub_1419a0280(struct class_1463c9130 *a1)
{
    uint16_t v1;

    v1 = a1->f0x500_32;
    if ((v1 >> 10) & 1) {
        return;
    }
    if (((uint8_t)v1 & 1) != 0) {
        return;
    }
    return;
}

void sub_1419a02d0(struct class_1463c9130 *a1, void *a2, void *a3, struct s_144fbdf60_0 *a4)
{
    uint32_t v1, v4, v5;
    uint128_t v2, v7, v8;
    struct s_1419a02d0_32 *v3;
    uint64_t v6;
    uint8_t local_68[64];

    v1 = a1->f0x378_32;
    if (v1 == 0x1ffff) {
        v2 = 0;
        *(uint128_t *)a2 = v2;
        return;
    }
    v3 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
    v4 = v1 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) == 0 && (v5 & 0x7fe0000) == (v1 & 0xfffe0000)) {
        v6 = v3->f0x0_64;
        if (v6 != 0) {
            v7 = *(uint128_t *)(((char *)((void *)a1)) + ((uint32_t)(v6 + v4 * v3->f0x8_32 != (uint64_t)a3) << 4) + 640);
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v7, 0)) & 7) != 0) {
                sub_144fbdf60(a4, local_68);
                v8 = (uint32_t)v7;
                *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v7, v7, 2, 2, 6, 6), *(uint128_u *)&local_68[32], v_fmuladd32x4(v_shuffle32x4(v7, v7, 1, 1, 5, 5), *(uint128_u *)&local_68[16], v_fmuladd32x4(*(uint128_t *)local_68, v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_u *)&local_68[48])));
                return;
            }
            v2 = 0;
            *(uint128_t *)a2 = v2;
            return;
        }
    }
    v2 = 0;
    *(uint128_t *)a2 = v2;
    return;
}

float sub_1419a03b0(struct class_1463c9130 *a1)
{
    uint64_t v1;

    v1 = a1->f0x4f8_64;
    if ((a1->f0x500_8 & 1) != 0) {
        if ((v1 & 0x80000000000000) != 0) {
            return 0.0f;
        }
    } else if (((((a1->f0xd0_32 & 0x1fc0000) == 0x140000) | (uint8_t)(v1 >> 10)) & ((v1 & 0x80000000000000) == 0)) == 0) {
        return 0.0f;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    return *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768) * 0.5f;
}

void sub_1419a0450(void *a1, struct s_1419a0770_1 *a2, struct s_1419a0450_2 *a3, uint32_t a4, uint32_t a5, uint8_t a6)
{
    uint8_t v1;
    uint32_t v2;
    struct s_140e7cef0_0 *v3;
    uint128_t v4, v5;
    uint128_t local_98;
    uint8_t local_88[80];

    v1 = a6;
    v2 = a5;
    class_1462e68f0__vf65((struct class_1462e68f0 *)a3, &local_98);
    v3 = (struct s_140e7cef0_0 *)sub_144fbbe70(a3->f0x9c_32);
    if (v3 != NULL) {
        sub_140e7cef0(v3, local_88);
        v4 = v_fmul32x4(v_fadd32x4(*(uint128_t *)&local_88[16], *(uint128_u *)local_88), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v5 = (uint32_t)v4;
        local_98 = v_fmuladd32x4(v_shuffle32x4(v4, v4, 2, 2, 6, 6), *(uint128_u *)&local_88[64], v_fmuladd32x4(v_shuffle32x4(v4, v4, 1, 1, 5, 5), *(uint128_u *)&local_88[48], v_fmul32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)&local_88[32])));
    }
    sub_1419a0770(a1, a2, &local_98, a4, v2, v1);
    return;
}

void sub_1419a0520(void *a1, void *a2, struct s_1419a0520_2 *a3, uint128_t a4, uint32_t a5, uint32_t a6, uint64_t a7)
{
    uint32_t v1, v2, v5;
    uint64_t v3;
    struct s_140e7cef0_0 *v4;
    uint128_t v6, v7, v8;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[12];
    uint8_t local_c8[12];
    uint8_t local_b8[80];

    v1 = a6;
    v2 = a5;
    v3 = a7;
    v4 = (struct s_140e7cef0_0 *)sub_144fbbe70(a3->f0x9c_32);
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        class_1462e68f0__vf65((struct class_1462e68f0 *)a3, local_b8);
        v5 = *(uint32_u *)&local_b8[8];
    } else {
        sub_140e7cef0(v4, local_b8);
        v6 = v_fmul32x4(v_fadd32x4(*(uint128_t *)&local_b8[16], *(uint128_u *)local_b8), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v7 = (uint32_t)v6;
        v8 = v_fmuladd32x4(v_shuffle32x4(v6, v6, 2, 2, 6, 6), *(uint128_u *)&local_b8[64], v_fmuladd32x4(v_shuffle32x4(v6, v6, 1, 1, 5, 5), *(uint128_u *)&local_b8[48], v_fmul32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)&local_b8[32])));
        v5 = v_shuffle64x2(v8, v8, 1, 2);
    }
    local_e8 = *(uint128_t *)(((char *)(a2)) + 112);
    sub_144dc3790(&local_e8, local_c8);
    *(uint32_u *)&local_c8[8] = v5;
    local_f8 = 0;
    sub_140c848e0(((struct s_140014c20_0 *)(local_d8)), a3, local_c8, 0, 1, v2, __unset(stack_38), __unset(stack_40));
    *(uint32_u *)&local_d8[8] = v5;
    sub_1419a06a0(a1, local_d8, local_c8, a4, v1, v3);
    return;
}

void sub_1419a06a0(void *a1, void *a2, void *a3, float a4, uint32_t a5, uint64_t a6)
{
    float v1, v10;
    void *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v11, v12, v13;

    v1 = as_f32(a5);
    v2 = (void *)a6;
    *(uint8_t *)v2 = 0;
    v3 = *(uint128_t *)a3;
    v4 = v_fsub32x4(*(uint128_t *)a2, v3);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    v9 = v_fcmp_olt32x4(0, v7) & v_fmul32x4(v8, v4);
    if (!(0.0f >= v1)) {
        v10 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v7)) & as_u32(f32_fma(f32_fma(as_f32((uint32_t)v8) * as_f32((uint32_t)v8) * as_f32((uint32_t)v7), -0.5f, 0.5f), as_f32((uint32_t)v8), as_f32((uint32_t)v8)) * as_f32((uint32_t)v7)));
        if (__builtin_expect(!!(!(v10 >= a4)), 0)) {
            *(uint8_t *)v2 = 1;
            v11 = (uint128_t)as_u32(v10 + v1);
            v12 = v_fmuladd32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v9, *(uint128_u *)a3);
            *(uint128_t *)a1 = v12;
            return;
        }
    }
    v13 = (uint128_t)as_u32(a4);
    v12 = v_fmuladd32x4(v9, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v3);
    *(uint128_t *)a1 = v12;
    return;
}

void sub_1419a0770(void *a1, struct s_1419a0770_1 *a2, void *a3, uint32_t a4, uint32_t a5, uint8_t a6)
{
    uint32_t v1, v3;
    uint8_t v2;
    struct s_1419a1610_2 *v4;
    void *v5;
    uint64_t v6, v7;
    uint128_t v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22;
    uint8_t local_b8;
    uint8_t local_a8[64];
    uint128_t local_68;
    uint128_t local_58;

    v1 = a2->f0x9c_32;
    v2 = a6;
    v3 = a5;
    v4 = (struct s_1419a1610_2 *)sub_144fa1050(v1);
    v5 = ((char *)((void *)a2)) + 112;
    local_68 = *(uint128_t *)v5;
    sub_144dc3790(&local_68, a1);
    if (__builtin_expect(!!(a4 != 1), 0)) {
        if (__builtin_expect(!!(a4 != 0), 0)) {
            if (a4 != 2) {
                return;
            }
            if (v3 == 2) {
                local_b8 = v2;
                v6 = (uint64_t)local_a8;
                v7 = 0xafce3373;
            } else {
                if (v3 != 1) {
                    return;
                }
                local_b8 = v2;
                v6 = (uint64_t)local_a8;
                v7 = 0x3ec3bb37;
            }
        } else if (v3 != 2) {
            if (__builtin_expect(!!(v3 != 1), 0)) {
                if (v3 != 3) {
                    return;
                }
                sub_1419a1610(local_a8, v1, v4, 0x3331f5d7, v2);
                sub_1419a1610(&local_58, a2->f0x9c_32, v4, 0x81d2d8be, v2);
                v8 = *(uint128_t *)a3;
                v9 = v_fsub32x4(v8, *(uint128_u *)local_a8);
                v10 = v_fsub32x4(v8, local_58);
                v11 = v_fmul32x4(v9, v9);
                v12 = v_fmul32x4(v10, v10);
                v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) ? (uint64_t)local_a8 : (uint64_t)&local_58;
                *(uint128_t *)a1 = *(uint128_t *)v6;
                return;
            }
            local_b8 = v2;
            v6 = (uint64_t)local_a8;
            v7 = 0x3331f5d7;
        } else {
            local_b8 = v2;
            v6 = (uint64_t)local_a8;
            v7 = 0x81d2d8be;
        }
        sub_1419a1610(((void *)(v6)), v1, v4, v7, local_b8);
        *(uint128_t *)a1 = *(uint128_t *)v6;
        return;
    }
    if (__builtin_expect(!!(v3 != 1), 0)) {
        if (v3 != 2) {
            v13 = 0;
            v14 = 0x3f800000;
            v15 = 0;
            v16 = 0x3f80000000000000;
            v17 = u128(0x3f800000, 0x0);
        } else {
            sub_1419a0a10(((struct s_140118050_0 *)(local_a8)), a2, 0x295d8f8, v2);
            v13 = u128(0x3e99999a3d75c28f, 0x3e99999a);
            v14 = *(uint128_t *)local_a8;
            v15 = *(uint128_t *)&local_a8[48];
            v16 = *(uint128_t *)&local_a8[16];
            v17 = *(uint128_t *)&local_a8[32];
        }
    } else {
        sub_1419a0a10(((struct s_140118050_0 *)(local_a8)), a2, 0x3363e579, v2);
        v13 = u128(0x3e99999abd75c28f, 0x3e99999a);
        v14 = *(uint128_t *)local_a8;
        v15 = *(uint128_t *)&local_a8[48];
        v16 = *(uint128_t *)&local_a8[16];
        v17 = *(uint128_t *)&local_a8[32];
    }
    v18 = (uint32_t)v13;
    v19 = v_fmuladd32x4(v17, v_shuffle32x4(v13, v13, 2, 2, 6, 6), v_fmuladd32x4(v16, v_shuffle32x4(v13, v13, 1, 1, 5, 5), v_fmuladd32x4(v14, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v15)));
    v20 = *(uint128_t *)v5;
    v21 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v20, v20, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v22 = (uint32_t)v19;
    *(uint128_t *)a1 = v_fmuladd32x4(v_shuffle32x4(v19, v19, 2, 2, 6, 6), *(uint128_u *)(((char *)((void *)a2)) + 96), v_fmuladd32x4(v_shuffle32x4(v19, v19, 1, 1, 5, 5), *(uint128_u *)(((char *)((void *)a2)) + 80), v_fmuladd32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a2)) + 64), v_fmuladd32x4(v_shuffle64x2(v21, v21, 1, 3), 0x4200000042000000, v20))));
    return;
}

void sub_1419a0a10(struct s_1419a0a10_0 *a1, struct s_1419a0a10_1 *a2, uint32_t a3, uint8_t a4)
{
    uint64_t v1, v2;
    void *v3;
    uint8_t v4, v5, v6, v7, v8, v9, v10;
    struct s_14547cdc0_0 *v11;
    uint8_t local_80[8];
    uint8_t local_78[16];
    uint8_t local_50[40];

    *(v256_u *)a1 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 32) = v256(0, 0, 0, 0);
    a1->f0x0_32 = 0x3f800000;
    a1->f0x14_32 = 0x3f800000;
    a1->f0x28_32 = 0x3f800000;
    if (__builtin_expect(!!(a4 == 0), 1)) {
        sub_142fa4830(a2, a3, a1);
        return;
    }
    v1 = sub_144d9fa40(a2->f0x9c_32);
    if (v1 == 0) {
        sub_142fa4830(a2, a3, a1);
        return;
    }
    v2 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3ad8 << 1) * 3;
    v3 = (void *)(v1 + v2);
    v4 = *(uint8_t *)(((char *)(v3)) + 24);
    if (v4 != 30) {
        v5 = v4;
    } else {
        v6 = *(uint8_t *)(((char *)(v3)) + 25);
        if (v6 != 30) {
            v5 = v6;
        } else {
            v7 = *(uint8_t *)(((char *)(v3)) + 26);
            if (v7 != 30) {
                v5 = v7;
            } else {
                v8 = *(uint8_t *)(((char *)(v3)) + 27);
                if (v8 != 30) {
                    v5 = v8;
                } else {
                    v9 = *(uint8_t *)(((char *)(v3)) + 28);
                    if (v9 != 30) {
                        v5 = v9;
                    } else {
                        v10 = *(uint8_t *)(((char *)(v3)) + 29);
                        if (v10 == 30) {
                            sub_142fa4830(a2, a3, a1);
                            return;
                        }
                        v5 = v10;
                    }
                }
            }
        }
    }
    v11 = ((struct s_14300b8a0_0 *)(*(ptr_u *)(v1 + ((uint64_t)v5 << 3) + 160)));
    if (v11 != NULL) {
        sub_14547cdc0(v11, ((struct s_1400095e0_35 *)(local_78)));
        sub_1440a9c90(((struct class_146699e40 *)(*(uint64_u *)&local_78[8])), ((struct s_14002cac0_1 *)(local_80)), a3);
        if (*(uint8_t *)local_80 == 1) {
            sub_14547cdc0(v11, ((struct s_1400095e0_35 *)(local_50)));
            sub_1453fe500(((struct s_1405668f0_0 *)(local_50)), *(uint32_u *)&local_80[4], a1);
            sub_144e2aa90(local_50);
            sub_144e2aa90(local_78);
            return;
        }
        sub_144e2aa90(local_78);
    }
    sub_142fa4830(a2, a3, a1);
    return;
}

int32_t sub_1419a0b40(struct class_1463c9130 *a1, struct s_1419a1060_1 *a2, struct s_141667fe0_1 *a3)
{
    uint64_t v1, v9, v12, v18, v19, v25;
    uint32_t v2, v4, v5, v20, v22, v23;
    struct s_1419a0b40_32 *v3;
    void *v6, *v7, *v24, *v26;
    struct s_1419a0b40_33 *v8;
    struct s_1419a0b40_34 *v10;
    uint8_t v11, v14;
    uint128_t v13, v15, v16, v17, v27, v28;
    struct s_1419a0b40_35 *v21;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = a1->f0x4f8_64;
    if ((v1 >> 43) & 1) {
        return 0;
    }
    if (__builtin_expect(!!(!((v1 >> 42) & 1)), 1)) {
        if ((v1 >> 52) & 1) {
            sub_1457f3b40(a1);
            a1->f0x4fe_8 = a1->f0x4fe_8 & 0xef;
        }
        if ((a1->f0x501_8 & 1) != 0) {
            return 0;
        }
        v2 = a1->f0x378_32;
        if (v2 == 0x1ffff) {
            return 0;
        }
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v4 = v2 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            return 0;
        }
        if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            return 0;
        }
        v6 = (void *)v3->f0x0_64;
        if (v6 == NULL) {
            return 0;
        }
        v7 = ((char *)(v6)) + v4 * v3->f0x8_32;
        v8 = (struct s_1419a0b40_33 *)sub_144fbbe70(*(uint32_u *)(((char *)(v7)) + 156));
        if (v8 == NULL) {
            return 0;
        }
        v9 = sub_14199f3b0(((struct s_141667fe0_0 *)(a1)));
        v10 = (struct s_1419a0b40_34 *)sub_141667fe0(((struct s_141667fe0_0 *)(a1)), a3);
        if (__builtin_expect(!!(v10 == NULL), 0)) {
            if (__builtin_expect(!!((uint8_t)v9 != 0), 0)) {
                v11 = 0;
                goto L_b15;
            }
        } else if ((v10->f0x54_8 & 3) == 0) {
            v11 = 0;
            goto L_b15;
        }
        if ((a1->f0x500_8 & 1) == 0) {
            v12 = a1->f0x4f8_64;
            if (__builtin_expect(!!(!((v12 >> 10) & 1) && (a1->f0xd0_32 & 0x1fc0000) != 0x140000), 0)) {
                if ((v12 >> 57) & 1) {
                    v11 = 0;
                    goto L_b15;
                }
                __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v8->f0x40_64 + 234),   &v13);
                if (0.0f > as_f32((uint32_t)v13)) {
                    v13 = v13 ^ u128(0x8000000080000000, 0x8000000080000000);
                }
                if (as_f32((uint32_t)v13) >= 0.995f) {
                    a1->f0x4f8_64 = v12 | 0x200000000000000;
                    v11 = 0;
                    goto L_b15;
                }
            }
        }
        v11 = 1;
        if (__builtin_expect(!!(a1->f0x45c_f32 >= 0.0f), 0)) {
            if ((uint8_t)sub_1419a1040(a1) != 0) {
                if ((uint8_t)sub_1430aff10(a1) != 0) {
                    sub_141aec280(a1, a1->f0x368_64);
                    if ((uint8_t)sub_1419a0f70(((struct s_141667fe0_0 *)(a1))) != 0) {
                        sub_141aec280(a1, a1->f0x370_64);
                    }
                }
            }
        }
    L_b15:
        v14 = a1->f0x500_32;
        if ((v14 & 1) != 0 || (a1->f0x4f9_8 & 4) != 0 || (a1->f0xd0_32 & 0x1fc0000) == 0x140000) {
            if (v11 == 0) {
                return 0;
            }
            if ((v14 & 4) != 0) {
                return sub_1430aff60(a1, a2);
            }
            local_68 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            sub_144dc3790(&local_68, &local_78);
            local_98 = 0;
            sub_140c848e0(((struct s_140014c20_0 *)(&local_88)), ((struct class_1462e6510 *)(v7)), &local_78, 0, 1, 0, __unset(stack_38), __unset(stack_40));
            v15 = local_78;
            v16 = v_fsub32x4(v15, local_88);
            v17 = v_fmul32x4(v16, v16);
            if (!(1.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))))) {
                sub_141aec250(a1, a1->f0x368_64);
                v18 = 0;
            } else {
                v18 = (uint32_t)sub_1419a0ff0(a1, a2, ((struct s_1400016d0_33 *)(v7)));
            }
            if ((uint8_t)sub_1419a0f70(((struct s_141667fe0_0 *)(a1))) == 0) {
                v19 = 0;
                return (v18 & 0xffffffffffffff00) | ((uint8_t)v18 | (uint8_t)v19);
            }
            v20 = a1->f0x37c_32;
            if (v20 == 0x1ffff) {
                v19 = 0;
                return (v18 & 0xffffffffffffff00) | ((uint8_t)v18 | (uint8_t)v19);
            }
            v21 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
            v22 = v20 & 0x1ffff;
            v23 = *(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2));
            if ((~v23 & v21->f0x30_32) != 0 || (v23 & 0x7fe0000) != (v20 & 0xfffe0000)) {
                v19 = 0;
                return (v18 & 0xffffffffffffff00) | ((uint8_t)v18 | (uint8_t)v19);
            }
            v24 = (void *)v21->f0x0_64;
            if (v24 != NULL) {
                v25 = v22 * v21->f0x8_32;
                local_98 = 0;
                v26 = ((char *)(v24)) + v25;
                sub_140c848e0(((struct s_140014c20_0 *)(&local_88)), ((struct class_1462e6510 *)(v26)), &local_78, 0, 1, 0, __unset(stack_38), __unset(stack_40));
                v27 = v_fsub32x4(v15, local_88);
                v28 = v_fmul32x4(v27, v27);
                if (1.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)))) {
                    v19 = sub_1419a0ff0(a1, a2, ((struct s_1400016d0_33 *)(v26)));
                    return (v18 & 0xffffffffffffff00) | ((uint8_t)v18 | (uint8_t)v19);
                }
                sub_141aec250(a1, a1->f0x370_64);
            }
            v19 = 0;
            return (v18 & 0xffffffffffffff00) | ((uint8_t)v18 | (uint8_t)v19);
        }
        if (v11 == 0) {
            sub_141aec210(a1, a2);
            return 0;
        }
        return sub_1430aff60(a1, a2);
    }
    sub_1430afed0(a1, a2);
    a1->f0x4fd_8 = a1->f0x4fd_8 & 0xfb;
    return 0;
}

int8_t sub_1419a0f70(struct s_1419a0f70_0 *a1)
{
    uint64_t v1;

    if (a1->f0x370_64 != 0) {
        v1 = sub_1419a0fa0(a1);
        if (__builtin_expect(!!((uint8_t)v1 == 0), 1)) {
            return 1;
        }
    }
    return 0;
}

int32_t sub_1419a0fa0(struct s_1419a0fa0_0 *a1)
{
    uint64_t rsi;
    uint32_t v1;
    void *v2;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((a1->f0x502_8 & 2) != 0) {
        return v1;
    }
    if (a1->f0x370_64 != 0) {
        v2 = (void *)sub_141667fe0(a1, 0);
        if (v2 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 2))(v2)   == 0) {
                return v1;
            }
        }
    }
    return 0;
}

int8_t class_1463c90c0::vf2()
{
    return (this->f0x50_8 & 0x60) != 0;
}

int32_t sub_1419a0ff0(struct class_1463c9130 *a1, struct s_1419a1060_1 *a2, struct s_1419a1060_2 *a3)
{
    uint64_t v1;

    v1 = sub_1419a1060(a1, a2, a3);
    if (__builtin_expect(!!((uint8_t)sub_1419a1040(a1) != 0), 0)) {
        if ((uint8_t)sub_1430aff10(a1) == 0) {
            sub_1430b0070(a1, a2, a3);
        }
    }
    return v1;
}

int32_t sub_1419a1040(struct class_1463c9130 *a1)
{
    if (!(0.0f > a1->f0x45c_f32)) {
        return sub_14199f300(a1);
    }
    return 0;
}

int8_t sub_1419a1060(struct class_1463c9130 *a1, struct s_1419a1060_1 *a2, struct s_1419a1060_2 *a3)
{
    uint32_t v1, v3, v4, v20, v23;
    struct s_1419a1060_32 *v2;
    void *v5, *v8, *v15;
    uint64_t v6, v9, v11, v12, v18;
    struct s_1419a1060_33 *v7;
    bool v10, v21;
    struct s_144e25a70_0 *v13;
    uint8_t v14;
    uint128_t v16, v17, v19, v22;
    uint32_t local_174;
    uint64_t local_170;
    uint8_t local_168[64];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[7];
    uint8_t local_e0[72];
    uint8_t local_98[88];

    v1 = a1->f0x378_32;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return 0;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return 0;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return 0;
    }
    if (a2->f0x38_64 == 0) {
        return 0;
    }
    if (a3->f0x38_64 == 0) {
        return 0;
    }
    v6 = v3 * v2->f0x8_32;
    v7 = (struct s_1419a1060_33 *)sub_144fbbe70(a3->f0x9c_32);
    if (v7 == NULL) {
        return 0;
    }
    v8 = ((char *)(v5)) + v6;
    sub_1419a13c0(a1, a2, ((void *)(*(uint64_u *)(v8 == a3 ? (uint64_t)a1 + 872 : (uint64_t)a1 + 880))));
    v9 = a1->f0x4f8_64;
    v10 = v8 != a3;
    if (v10) {
        v11 = v9 & 0xffffffffffffdfff;
        a1->f0x4f8_64 = v11;
        if (a1->f0x452_16 != 0) {
            return 1;
        }
    } else {
        v12 = v9 & 0xffffffffffffefff;
        a1->f0x4f8_64 = v12;
        if (a1->f0x44a_16 != 0) {
            return 1;
        }
    }
    sub_144fbdf60(v7, local_168);
    sub_1451986d0(((struct s_14002cd70_0 *)(a3->f0x38_64)), ((struct s_1402c5990_0 *)(&local_170)));
    if ((uint8_t)sub_1450879c0(v7->f0x7e_8) != 0) {
        v13 = (struct s_144e25a70_0 *)sub_144e258f0(a3);
        if (v13 != NULL) {
            v14 = *(uint8_t *)(v7->f0x40_64 + 60);
            sub_14540c4c0(v13, ((struct s_1402c5990_0 *)(&local_170)), v14 != 255 ? (uint32_t)v14 : 0xffffffff);
        }
    }
    v15 = ((char *)((void *)a2)) + 112;
    v16 = *(uint128_t *)v15;
    v17 = *(uint128_t *)&local_168[48];
    local_108 = *(uint128_t *)&local_168[16];
    local_f8 = v16;
    local_118 = v17;
    v18 = sub_14106c890(&local_f8, &local_108, &local_118);
    *(uint32_u *)local_e8 = 5;
    *(uint16_u *)&local_e8[4] = 257;
    *(uint8_t *)&local_e8[6] = 0;
    *(uint64_u *)local_e0 = 0xffffffff00000000;
    *(uint16_u *)&local_e0[33] = 1;
    *(uint64_u *)&local_e0[16] = 0x3f8000003f800000;
    *(uint64_u *)&local_e0[24] = 0x3f80000000000000;
    *(uint8_t *)&local_e0[36] = 0;
    *(uint64_u *)&local_e0[40] = 0x461c4000;
    *(v256_u *)&local_98[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(uint32_u *)&local_98[63] = 0;
    *(uint128_u *)&local_98[72] = 0;
    sub_1451986d0(((struct s_14002cd70_0 *)(a2->f0x38_64)), ((struct s_1402c5990_0 *)(local_e0)));
    local_128 = *(uint128_t *)v15;
    *(uint64_u *)&local_e0[8] = local_170;
    sub_144dc3790(&local_128, local_98);
    *(uint128_t *)&local_98[16] = *(uint128_t *)&local_168[48];
    v19 = *(uint128_t *)&local_168[16];
    if (__builtin_expect(!!((uint8_t)v18 != 0), 0)) {
        v19 = v19 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    *(uint128_t *)&local_e0[56] = v19;
    *(uint8_t *)&local_98[65] = 1;
    v20 = a1->f0x500_32;
    v21 = !((v20 >> 19) & 1);
    if ((v20 & 0x2080) == 0) {
        v22 = 0;
    } else {
        v22 = 0x3f000000;
    }
    *(uint64_u *)&local_e0[16] = v_select32x4(v_shl32x4(v_shuffle8x16((uint128_t)v21, (uint128_t)v21, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31), v_shuffle32x4(v22, 0x3f80000000000000, 0, 5, 6, 7), 0x3e99999a3c23d70a);
    *(uint8_t *)&local_e0[32] = 1;
    if (v10) {
        sub_141236280(((struct class_14668ad08 *)(*(uint64_u *)&g_14a95dee0 + 0x20ba0)), ((struct s_14025a090_1 *)(&local_174)), ((struct s_14006aff0_33 *)(local_e8)));
        a1->f0x450_32 = local_174;
    } else {
        sub_141236280(((struct class_14668ad08 *)(*(uint64_u *)&g_14a95dee0 + 0x20ba0)), ((struct s_14025a090_1 *)(&local_174)), ((struct s_14006aff0_33 *)(local_e8)));
        a1->f0x448_32 = local_174;
    }
    v23 = *(uint32_u *)&g_14abbef40;
    a1->f0x3b4_32 = v23;
    return 1;
}

void sub_1419a13c0(struct class_1463c9130 *a1, struct s_1400d0320_1 *a2, void *a3)
{
    uint128_t v1, v4, v5, v6, v7, v8, v9, v10;
    bool v2;
    uint64_t v3;
    uint8_t local_98[32];
    uint8_t local_78[64];

    if (__builtin_expect(!!(a3 != NULL), 0)) {
        if ((uint8_t)sub_1419a14d0(a1, a3) != 0) {
            sub_1430b03a0(a1, local_98, a2, a3);
            if (*(uint8_t *)local_98 == 1) {
                v1 = *(uint128_t *)&local_98[16];
                v2 = a1->f0x370_64 == (uint64_t)a3;
                v3 = (uint32_t)v2 << 4;
                VCALL(a3, 2)(a3, local_78);
                v4 = v_fsub32x4(v1, *(uint128_u *)&local_78[48]);
                v5 = *(uint128_t *)local_78;
                v6 = *(uint128_t *)&local_78[32];
                v7 = *(uint128_t *)&local_78[16];
                v8 = v_shuffle32x4(v5, v6, 0, 4, 1, 5);
                v9 = v_shuffle32x4(v7, 0, 0, 4, 1, 5);
                v10 = (uint32_t)v4;
                *(uint128_t *)(((char *)((void *)a1)) + v3 + 640) = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v5, v6, 2, 6, 3, 7), v_shuffle32x4(v7, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v4, v4, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v8, v9, 2, 6, 3, 7), v_shuffle32x4(v4, v4, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v8, v9, 0, 4, 1, 5), v_shuffle32x4(v10, v10, 0, 0, 0, 0))));
                a1->f0x4f8_64 = a1->f0x4f8_64 | (((uint64_t)v2 << 49) + 0x2000000000000);
            }
        }
    }
    return;
}

int8_t sub_1419a14d0(struct class_1463c9130 *a1, void *a2)
{
    uint64_t v1, v2;
    uint32_t v3, v5, v7, v8;
    struct s_1419a14d0_33 *v4;
    struct s_1419a14d0_34 *v6;
    void *v9;
    struct s_1419a14d0_35 *v10;
    struct s_1419a14d0_36 *v11;

    v1 = a1->f0x370_64 == (uint64_t)a2;
    if (__builtin_expect(!!((a1->f0x4f8_64 & ((v1 << 49) + 0x2000000000000)) != 0), 0)) {
        return 0;
    }
    v2 = VCALL(a2, 19)(a2);
    if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
        return 1;
    }
    v3 = *(uint32_u *)(((char *)((void *)a1)) + (v1 << 3) + 1096);
    if (v3 < 0x10000) {
        return 0;
    }
    v4 = (struct s_1419a14d0_33 *)sub_14517ef70(((void *)(*(uint64_u *)(*(uint64_u *)&g_14a95dee0 + 0x20bb0))), v3);
    if (v4 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!((a1->f0x500_8 & 1) == 0 && (a1->f0x4f9_8 & 4) == 0 && (a1->f0xd0_32 & 0x1fc0000) != 0x140000), 0)) {
        return v4->f0xbc_f32 > -0.1f;
    }
    v5 = a1->f0x378_32;
    if (v5 == 0x1ffff) {
        return 0;
    }
    v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v7 = v5 & 0x1ffff;
    v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
    if ((~v8 & v6->f0x30_32) != 0) {
        return 0;
    }
    if ((v8 & 0x7fe0000) == (v5 & 0xfffe0000)) {
        v9 = (void *)v6->f0x0_64;
        if (v9 != NULL) {
            v10 = (struct s_1419a14d0_35 *)sub_144fbbe70(*(uint32_u *)(((char *)(v9)) + v7 * v6->f0x8_32 + 156));
            if (v10 != NULL) {
                v11 = (struct s_1419a14d0_36 *)v10->f0x50_64;
                return (uint8_t)(v11->f0xd_8 - 3) < 4;
            }
        }
    }
    return 0;
}

void sub_1419a1610(void *a1, uint32_t a2, struct s_1419a1610_2 *a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1, v5, v6, v7, v8, v9, v10, v11;
    uint64_t v2, v3;
    void *v4;
    struct s_14547cdc0_0 *v12;
    uint8_t local_c0[8];
    uint8_t local_b8[64];
    uint8_t local_78[16];
    uint8_t local_50[40];

    v1 = a5;
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_b8[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_b8 = 0x3f800000;
    *(uint32_u *)&local_b8[20] = 0x3f800000;
    *(uint32_u *)&local_b8[40] = 0x3f800000;
    if (v1 != 0) {
        v2 = sub_144d9fa40(a2);
        if (v2 != 0) {
            v3 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3ad8 << 1) * 3;
            v4 = (void *)(v2 + v3);
            v5 = *(uint8_t *)(((char *)(v4)) + 24);
            if (v5 != 30) {
                v6 = v5;
            } else {
                v7 = *(uint8_t *)(((char *)(v4)) + 25);
                if (v7 != 30) {
                    v6 = v7;
                } else {
                    v8 = *(uint8_t *)(((char *)(v4)) + 26);
                    if (v8 != 30) {
                        v6 = v8;
                    } else {
                        v9 = *(uint8_t *)(((char *)(v4)) + 27);
                        if (v9 != 30) {
                            v6 = v9;
                        } else {
                            v10 = *(uint8_t *)(((char *)(v4)) + 28);
                            if (v10 != 30) {
                                v6 = v10;
                            } else {
                                v11 = *(uint8_t *)(((char *)(v4)) + 29);
                                if (v11 == 30) goto L_b12;
                                v6 = v11;
                            }
                        }
                    }
                }
            }
            v12 = ((struct s_14300b8a0_0 *)(*(ptr_u *)(v2 + ((uint64_t)v6 << 3) + 160)));
            if (v12 != NULL) {
                sub_14547cdc0(v12, ((struct s_1400095e0_35 *)(local_78)));
                sub_1440a9c90(((struct class_146699e40 *)(*(uint64_u *)&local_78[8])), ((struct s_14002cac0_1 *)(local_c0)), a4);
                if (*(uint8_t *)local_c0 == 1) {
                    sub_14547cdc0(v12, ((struct s_1400095e0_35 *)(local_50)));
                    sub_1405668f0(((struct s_1405668f0_0 *)(local_50)), *(uint32_u *)&local_c0[4], local_b8);
                    sub_144e2aa90(local_50);
                    sub_144e2aa90(local_78);
                    *(uint128_t *)a1 = *(uint128_t *)&local_b8[48];
                    return;
                }
                sub_144e2aa90(local_78);
            }
        }
    }
L_b12:
    sub_140a8d6a0(a3->f0x8_64, a4, ((struct s_140066da0_32 *)(local_b8)));
    *(uint128_t *)a1 = *(uint128_t *)&local_b8[48];
    return;
}
