#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1442ff8e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/audio/audio_14003b570.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/system/system_1400905e0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0a0.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0b0.h"
#include "americas/src/sub_story/game/physics/physics_1401e6ac0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/streaming/streaming_14030bd00.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/stats/stats_1404e2740.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/scene/scene_140574e10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14061b860.h"
#include "americas/src/sub_story/game/script/script_14084e5a0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/camera/camera_140a53010.h"
#include "americas/src/sub_story/game/control/control_140bdcb00.h"
#include "americas/src/sub_story/game/renderer/renderer_140bdcb10.h"
#include "americas/src/sub_story/game/audio/audio_140e0f5a0.h"
#include "americas/src/sub_story/game/scene/scene_141081720.h"
#include "americas/src/sub_story/game/audio/audio_1411d0d30.h"
#include "americas/src/sub_story/game/audio/audio_141d0e630.h"
#include "americas/src/sub_story/game/camera/camera_143854460.h"
#include "americas/src/sub_story/game/weapons/weapons_143d47a90.h"
#include "americas/src/sub_story/game/weapons/weapons_143d47c20.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144dee9d0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/scene/scene_144f809d0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/network/network_14528a7b0.h"
#include "americas/src/sub_story/game/peds/peds_1453fb7b0.h"
#include "americas/src/sub_story/game/physics/physics_1454943e0.h"

uint64_t class_1465c9970::vf1(void *a2)
{
    struct s_1442ff8e0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, 0x30141933)   != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a945390));
        v2 = v1->f0x20_64;
        for (;;) {
            if ((uint32_t)v2 == 0x1fffe) break;
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
            v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
            v6 = v2 == v5;
            if (v2 == v5) {
                v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
                v8 = v1->f0x28_64 + v3;
                *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
                v9 = (void *)v1->f0x0_64;
                if (v9 == NULL) break;
                v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, v10);
                }
                ((struct class_1465c87c0 *)((struct class_1465c87c0 *)v10))->ctor(this, a2);
                return (uint64_t)v10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
    return 0;
}

int8_t class_1465c9970__vf5(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xb1094316) | (a2 == 0x36e16bc3);
}

void *class_1465c9970__vf6(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x36e16bc3;
    return a2;
}

struct class_1465c87c0 *class_1465c87c0::ctor(struct class_1465c9970 *a2, void *a3)
{
    ((struct class_14647da00 *)((struct class_14647da00 *)this))->ctor(a2, a3);
    this->vt = ((struct class_1465c87c0_vtbl *)((void *)&g_1465c87c0));
    this->f0x18_64 = (uint64_t)&g_146477e28;
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)this)) + 48)));
    *(v256_u *)(((char *)((void *)this)) + 72) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 92) = v256(0, 0, 0, 0);
    return this;
}

int8_t class_1465c87c0__vf0(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0x8b151634) {
        v1 = 1;
    } else {
        v1 = (a2 == 0x8350747e) | (a2 == 0xe0584f98);
    }
    return v1;
}

void *class_1465c87c0__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x8b151634;
    return a2;
}

struct class_1465c87c0 *class_1465c87c0::vf3(uint32_t a2)
{
    struct s_1442ffa40_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->ctor_2();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a945390));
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

uint64_t class_1465c87c0::vf4()
{
    struct s_144db7a60_0 *v1;
    uint64_t v2;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;

    v1 = (struct s_144db7a60_0 *)this->f0x10_64;
    v2 = ((uint64_t)(sub_144db7a60(v1)));
    if (__builtin_expect(!!(v2 != 0), 1)) {
        local_28 = 0;
        local_30 = ((uint64_t)(sub_140bdcb00(this, ((uint64_t)(sub_1442ffba0)), 0, &local_28)));
        sub_140bdcb10(v1, &local_30);
        local_38 = 0;
        local_40 = ((uint64_t)(sub_140bdcb00(this, ((uint64_t)(sub_1442ffde0)), 0, &local_38)));
        v2 = ((uint64_t)(sub_140bdcb40(((struct s_14016e410_0 *)(this)), &local_40)));
    }
    return v2;
}

int32_t sub_1442ffba0(struct s_1442ffba0_0 *a1)
{
    struct s_1442ffba0_32 *v1;
    uint32_t v2, v10, v11, v14;
    struct s_1453fb7b0_0 *v3;
    struct s_1442ffba0_33 *v4;
    struct s_1442ffba0_34 *v5;
    uint8_t v6, v8;
    uint64_t v7, v17;
    void *v9;
    uint128_t v12, v15, v16;
    struct s_144e2d5a0_0 *v13;
    struct s_143d47c20_0 *v18;
    uint8_t local_81;
    uint8_t local_80[8];
    uint128_t local_78;
    uint128_t local_68;

    a1->f0x4c_8 = 0;
    a1->f0x48_32 = 0;
    v1 = (struct s_1442ffba0_32 *)sub_144db7a60(((struct s_140214df0_32 *)(a1->f0x10_64)));
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_1453fb7b0_0 *)sub_144dd7540(v2);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_1442ffba0_33 *)sub_1453fb7b0(v3);
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_1442ffba0_34 *)sub_144d9f7c0(v2);
    if (v5 == NULL) {
        return 0;
    }
    v6 = v4->f0xfa_8;
    local_81 = 0;
    v7 = sub_144e6ea40(v2);
    if (v7 != 0) {
        sub_14004d4a0(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v7))))), 0x368b0cc0b, &local_81);
    }
    v8 = v6 & 0xfe;
    if (a1->f0x40_32 == -1 || local_81 == 1) {
        sub_1443009e0(a1, v8 == 10);
    }
    v9 = ((char *)((void *)v5)) + 5440;
    v10 = v5->f0x1550_32;
    v11 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    local_68 = *(uint128_t *)v9;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_68, v10, 1,   &v12);
    v13 = (struct s_144e2d5a0_0 *)sub_144edcaf0(v5);
    sub_141083180(v5->f0x8_64, ((struct s_140008a30_3 *)(local_80)), v13, v12);
    a1->f0x6c_32 = *(uint32_u *)&local_80[4];
    sub_141083180(v5->f0x8_64, ((struct s_140008a30_3 *)(local_80)), ((struct s_140341340_1 *)(((char *)((void *)v5)) + 5264)), v5->f0x1318_32);
    a1->f0x70_32 = *(uint32_u *)&local_80[4];
    sub_144300cf0(a1, v1->f0x9c_32);
    if (a1->f0x55_8 != 1) {
        return v11;
    }
    local_78 = *(uint128_t *)v9;
    v14 = v5->f0x1550_32;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_78, v14, 1,   &v15);
    sub_141083180(v5->f0x8_64, ((struct s_140008a30_3 *)(local_80)), v13, v15);
    v16 = *(uint32_u *)local_80;
    v17 = sub_144e238f0(v1->f0x9c_32);
    if (__builtin_expect(!!(v8 != 10), 0)) {
        sub_1442fff20(((struct s_1442fff20_0 *)(a1)), v1, v16, (uint32_t)v17);
        return v11;
    }
    sub_1443001a0(a1, v4, v16, a1->f0x6c_32, (uint8_t)v17);
    sub_144300600(a1, v1->f0x9c_32);
    v18 = (struct s_143d47c20_0 *)sub_14528a7b0(v4->f0x9c_32);
    if (v18 == NULL || a1->f0x51_8 != 1) {
        return v11;
    }
    sub_143d47c20(v18);
    return v11;
}

int32_t sub_1442ffde0(struct s_1442ffde0_0 *a1)
{
    struct s_1442ffde0_32 *v1;
    uint32_t v2, v6, v7;
    struct s_1453fb7b0_0 *v3;
    struct s_1442ffde0_33 *v4;
    struct s_1442ffde0_34 *v5;
    uint128_t v8, v10;
    struct s_144e2d5a0_0 *v9;
    uint64_t v11;
    uint32_t local_60;
    uint128_t local_58;

    v1 = (struct s_1442ffde0_32 *)sub_144db7a60(((struct s_140214df0_32 *)(a1->f0x10_64)));
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_1453fb7b0_0 *)sub_144dd7540(v2);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_1442ffde0_33 *)sub_1453fb7b0(v3);
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_1442ffde0_34 *)sub_144d9f7c0(v2);
    if (v5 != NULL) {
        v6 = v5->f0x1550_32;
        v7 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
        local_58 = *(uint128_t *)(((char *)((void *)v5)) + 5440);
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_58, v6, 1,   &v8);
        v9 = (struct s_144e2d5a0_0 *)sub_144edcaf0(v5);
        sub_141083180(v5->f0x8_64, ((struct s_140008a30_3 *)(&local_60)), v9, v8);
        v10 = local_60;
        v11 = sub_144e238f0(v1->f0x9c_32);
        if (__builtin_expect(!!((v4->f0xfa_8 & 0xfe) != 10), 0)) {
            sub_1442fff20(((struct s_1442fff20_0 *)(a1)), v1, v10, (uint32_t)v11);
            return v7;
        }
        sub_144300030(a1, v4);
        sub_1443001a0(a1, v4, v10, a1->f0x6c_32, (uint8_t)v11);
        sub_144300560(a1, v1);
        sub_144300600(a1, v1->f0x9c_32);
        return v7;
    }
    return 0;
}

void sub_1442fff20(struct s_1442fff20_0 *a1, struct s_1442fff20_1 *a2, uint128_t a3, uint32_t a4)
{
    struct s_1442fff20_32 *v1;
    uint32_t v2, v4;
    struct s_1442fff20_33 *v3;
    struct s_1454943e0_0 *v5;
    float v6, v7, v8;
    uint64_t v9;
    struct s_14017c310_0 *v10;

    v1 = (struct s_1442fff20_32 *)sub_144dd7510(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_1442fff20_33 *)sub_1450572a0(v2);
    if (v3 == NULL || (v3->f0x10_8 & 4) != 0) {
        v4 = v2;
    } else {
        sub_140407ee0(v3, 1, 0, -1.0f);
        v4 = v1->f0x9c_32;
    }
    v5 = (struct s_1454943e0_0 *)sub_144ec2d10(v4);
    if (v5 != NULL) {
        a3 = sub_1454943e0(v5);
    }
    v6 = a1->f0x58_f32;
    v7 = as_f32((uint32_t)a3) - v6;
    if ((uint8_t)a4 != 0) {
        v8 = 0.4f;
    } else {
        v8 = 0.01f;
    }
    a1->f0x58_f32 = f32_fma(v7, v8, v6);
    v9 = sub_144e6ea40(a2->f0x9c_32);
    if (v9 != 0) {
        v10 = (struct s_14017c310_0 *)sub_144e6e9f0(((void *)(v9)));
        sub_14017c310(v10, (uint64_t)*(uint32_u *)(a1->f0x8_64 + 16) | 0x300000000, ((char *)((void *)a1)) + 88, 10); return;
    }
    return;
}

void sub_144300030(void *a1, struct s_144300030_1 *a2)
{
    uint32_t v1, v6;
    struct s_144300030_32 *v2;
    uint64_t v3, v4;
    struct s_144ec2da0_0 *v5;
    struct s_144e40a00_0 *v7;
    uint128_t v8, v9, v10;
    void *v11;
    uint128_t local_48;

    if ((a2->f0xfa_8 & 0xfe) != 10) {
        return;
    }
    v1 = a2->f0x9c_32;
    v2 = (struct s_144300030_32 *)sub_144f80af0(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = sub_144dc06c0(v2->f0x680_32);
    v4 = sub_144dc06c0(v2->f0x684_32);
    v5 = (struct s_144ec2da0_0 *)sub_144ec2d10(v1);
    if (v5 == NULL) {
        v6 = v1;
    } else {
        if (0.1f > as_f32((uint32_t)(sub_144ec2d60(v5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
            *(uint8_t *)(((char *)(a1)) + 87) = 0;
            return;
        }
        v6 = a2->f0x9c_32;
    }
    v7 = (struct s_144e40a00_0 *)sub_1450bb780(v6);
    if (v7 != NULL) {
        sub_144e40a00(v7, &local_48);
        v8 = local_48;
        v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))) > 20.25f) {
            *(uint8_t *)(((char *)(a1)) + 87) = 0;
            return;
        }
    }
    if ((float)(int64_t)(uint64_t)(uint32_t)v3 * 0.001f >= 1.0f) {
        *(uint8_t *)(((char *)(a1)) + 86) = 1;
    } else {
        v11 = ((char *)(a1)) + 86;
        if (*(uint8_t *)v11 == 1) {
            if (__builtin_expect(!!(0.5f > (float)(int64_t)(uint64_t)(uint32_t)v4 * 0.001f), 0)) {
                *(uint8_t *)(((char *)(a1)) + 87) = 1;
                return;
            }
            *(uint8_t *)v11 = 0;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 144))(a2, 1)   != 0) {
            *(uint8_t *)(((char *)(a1)) + 87) = 0;
            return;
        }
        if (!((float)(int64_t)(uint64_t)(uint32_t)sub_144dc06c0(v2->f0x67c_32) * 0.001f >= 1.0f)) {
            *(uint8_t *)(((char *)(a1)) + 87) = 0;
            return;
        }
    }
    *(uint8_t *)(((char *)(a1)) + 87) = 1;
    return;
}

void sub_1443001a0(struct s_1443001a0_0 *a1, struct s_1443001a0_1 *a2, uint128_t a3, float a4, uint8_t a5)
{
    uint128_t xmm4;
    uint8_t v1, v20, v22, v23;
    uint32_t v2, v4, v13, v15;
    struct s_144ec2da0_0 *v3;
    float v5, v10, v11, v12, v17, v18, v24, v25, v26, v27, v29;
    struct s_144e409c0_0 *v6;
    uint128_t v7, v8, v9, v14, v19, v21, v31, v32, v33;
    int32_t v16;
    bool v28;
    struct s_144e409c0_0 *v30;
    uint128_t local_98;
    uint128_t local_88;

    v1 = a5;
    a1->f0x4e_8 = 0;
    a1->f0x53_8 = 0;
    a1->f0x51_8 = 0;
    v2 = a2->f0x9c_32;
    v3 = (struct s_144ec2da0_0 *)sub_144ec2d10(v2);
    if (v3 == NULL) {
        v4 = v2;
        v5 = 0.0f;
    } else {
        a3 = sub_1454943e0(v3);
        v5 = as_f32((uint32_t)sub_144ec2d60(v3));
        v4 = a2->f0x9c_32;
        xmm4 = __clobbered_xmm4;
    }
    v6 = (struct s_144e409c0_0 *)sub_144db7a10(v4);
    if (v6 == NULL) {
        v7 = 0;
    } else {
        sub_144e409c0(v6, &local_88);
        v7 = local_88;
        xmm4 = __clobbered_xmm4;
    }
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
    v11 = as_f32(rsqrtss(as_u32(v10)));
    v12 = f32_fma(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v10) & as_u32(f32_fma(f32_fma(v11 * v11 * v10, -0.5f, 0.5f), v11, v11) * v10)), 0.20833333f, -0.25f);
    if (!(as_f32((uint32_t)a3 & 0x7fffffff) >= as_f32((uint32_t)v_select32x4(insert128(0x3e555555, (uint32_t)-(int32_t)(v12 < 0.0f), 0, 32), u128(0x3f4000003f400000, 0x3f4000003f400000), insert128(0x3f800000, as_u32(f32_fma(0.5f, f32_min_x86(1.0f, v12), 0.75f)), 0, 32))))) {
        v13 = 0;
        v14 = u128(0x3f4000003f400000, 0x3f4000003f400000);
    } else {
        v13 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) == 0.0f), 0, 32) & 0x3f800000)));
        v14 = u128(0xbf800000bf800000, 0xbf800000bf800000);
    }
    v15 = a1->f0x78_32;
    if (v13 == v15) {
        v16 = v13;
    } else if ((uint32_t)sub_144dc06c0(a1->f0x74_32) < 501) {
        v16 = v15;
    } else {
        a1->f0x78_32 = v13;
        a1->f0x74_32 = *(uint32_u *)&g_14abbef40;
        v16 = v13;
    }
    v17 = a1->f0x58_f32;
    v18 = f32_fma((float)v16 - v17, 0.09f, v17);
    v19 = v_select32x4(insert128(xmm4, (uint32_t)-(int32_t)(v18 < -1.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v18)), 0, 32));
    a1->f0x58_32 = v19;
    a1->f0x58_32 = ((uint32_t (*)(FD_ANYARGS))((fn_t)sub_14061b860(3, 1)))(v19, 1, u128(0xbf800000bf800000, 0xbf800000bf800000), v14);
    v20 = a1->f0x52_8;
    if (__builtin_expect(!!((-0.15f > a4 && (v20 & 1) == 0) || (a4 > 0.15f && (v20 & 1) != 0)), 1)) {
        a1->f0x4e_8 = 1;
    }
    ((__regs_t (*)(FD_ANYARGS))sub_140e0f5a0)(a2,   &v21);
    v22 = 0.0f > v5;
    v23 = v22;
    if (!(0.0f > v5) || !(as_f32((uint32_t)v21) > 0.5f)) {
        a1->f0x52_8 = v22;
    } else {
        a1->f0x51_8 = 1;
    }
    if (a1->f0x57_8 == 0) {
        v23 = a1->f0x52_8;
    } else {
        a1->f0x52_8 = v22;
    }
    if (v23 != v20) {
        a1->f0x4e_8 = 1;
    }
    v24 = as_f32(as_u32(a4) & 0x7fffffff) * 0.33333334f;
    v25 = a1->f0x5c_f32;
    v26 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v24 < 0.0f) & as_u32(f32_min_x86(1.5f, v24))) - v25, 0.03f, v25);
    a1->f0x5c_f32 = v26;
    v27 = as_f32(as_u32(v26) & 0x7fffffff);
    if (!(0.02f > v27)) {
        if (v1 == 0) {
            sub_1443007c0(a1, a2->f0x9c_32, v1); return;
        }
        v28 = f32_unordered(v5, 0.0f);
        if (!f32_lessgreater(v5, 0.0f) && !v28 && 0.2f > v27) {
            a1->f0x5c_32 = 0;
        }
    } else {
        a1->f0x5c_32 = 0;
    }
    if (((v1 ^ 1) | (f32_lessgreater(v5, 0.0f) | f32_unordered(v5, 0.0f))) != 0) {
        sub_1443007c0(a1, a2->f0x9c_32, v1); return;
    }
    v29 = a1->f0x58_f32;
    if (!f32_lessgreater(0.0f, v29) || !(as_f32(as_u32(v29) & 0x7fffffff) > 0.2f)) {
        sub_1443007c0(a1, a2->f0x9c_32, v1); return;
    }
    v30 = (struct s_144e409c0_0 *)sub_144db7a10(a2->f0x9c_32);
    if (v30 == NULL) {
        v31 = 0;
    } else {
        sub_144e409c0(v30, &local_98);
        v31 = local_98;
    }
    v32 = v_shuffle32x4(v_fmul32x4(v31, *(uint128_u *)(((char *)((void *)a2)) + 80)), 0, 0, 1, 2, 7);
    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7))) > 2.0f)) {
        sub_1443007c0(a1, a2->f0x9c_32, v1); return;
    }
    a1->f0x53_8 = 1;
    sub_1443007c0(a1, a2->f0x9c_32, v1); return;
}

void sub_144300560(struct s_144300560_0 *a1, struct s_144300560_1 *a2)
{
    struct s_144300560_32 *v1;
    uint8_t v2, v3;
    bool v4, v9;
    float v5, v6, v7, v8;

    a1->f0x4d_8 = 0;
    v1 = (struct s_144300560_32 *)sub_1450dbe50(a2->f0x9c_32);
    if (v1 == NULL) {
        v2 = a1->f0x54_8;
    } else {
        v3 = v1->f0x78_8;
        a1->f0x54_8 = v3;
        v2 = v3;
    }
    v4 = (v2 & 1) != 0;
    if (v4) {
        v5 = 1.0f;
    } else {
        v5 = 0.0f;
    }
    v6 = a1->f0x68_f32;
    v7 = f32_fma(v5 - v6, 0.02f, v6);
    v8 = v7;
    v9 = f32_unordered(v6, 0.0f);
    a1->f0x68_f32 = v7;
    if (!f32_lessgreater(v6, 0.0f) && !v9 && v7 > v6) {
        a1->f0x68_32 = 0x3dcccccd;
        a1->f0x4d_8 = 1;
        v8 = 0.1f;
    }
    if (!v4) {
        if (v6 > v8 && 0.1f >= v8) {
            a1->f0x68_32 = 0;
            a1->f0x4d_8 = 1;
        }
    }
    return;
}

void sub_144300600(struct s_144300600_0 *a1, uint32_t a2)
{
    uint64_t v1;
    struct s_14017c310_0 *v2;
    struct s_144300600_32 *v3;
    uint8_t local_26;
    uint8_t local_25;
    uint32_t local_24;

    v1 = sub_144e6ea40(a2);
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_14017c310_0 *)sub_144e6e9f0(((void *)(v1)));
    v3 = (struct s_144300600_32 *)a1->f0x8_64;
    local_24 = (uint128_t)a1->f0x58_32 ^ u128(0x8000000080000000, 0x8000000080000000);
    sub_14017c310(v2, (uint64_t)v3->f0x10_32 | 0x300000000, &local_24, 10);
    sub_14017c310(v2, (uint64_t)v3->f0x18_32 | 0x300000000, ((char *)((void *)a1)) + 92, 10);
    sub_14017c310(v2, (uint64_t)v3->f0x14_32 | 0x300000000, ((char *)((void *)a1)) + 96, 10);
    sub_14017c310(v2, (uint64_t)v3->f0x1c_32 | 0x300000000, ((char *)((void *)a1)) + 100, 10);
    sub_14017c310(v2, (uint64_t)v3->f0x20_32 | 0x300000000, ((char *)((void *)a1)) + 104, 10);
    sub_140264ac0(v2, (uint64_t)v3->f0x24_32 | 0x300000000, ((char *)((void *)a1)) + 81, 10);
    local_25 = a1->f0x50_8 ^ 1;
    sub_140264ac0(v2, (uint64_t)v3->f0x2c_32 | 0x300000000, &local_25, 10);
    sub_140264ac0(v2, (uint64_t)v3->f0x38_32 | 0x300000000, ((char *)((void *)a1)) + 82, 10);
    sub_140264ac0(v2, 0x3453d34b5, ((char *)((void *)a1)) + 83, 10);
    sub_140264ac0(v2, (uint64_t)v3->f0x28_32 | 0x300000000, ((char *)((void *)a1)) + 87, 2);
    if (a1->f0x4e_8 != 0 || a1->f0x4f_8 != 0 || a1->f0x4d_8 == 1) {
        local_26 = 1;
        sub_140264ac0(v2, (uint64_t)v3->f0x34_32 | 0x300000000, &local_26, 2);
        sub_1443007a0(a1); return;
    }
    return;
}

void sub_1443007a0(struct s_1443007a0_0 *a1)
{
    a1->f0x4c_8 = 0;
    a1->f0x48_32 = 0;
    sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 48))); return;
}

void sub_1443007c0(struct s_1443007c0_0 *a1, uint64_t a2, uint8_t a3)
{
    struct s_1443007c0_32 *v1;
    uint8_t v2;
    float v3, v6, v7, v10, v11, v18, v19;
    uint32_t v4, v5;
    uint128_t v8, v9, v12;
    bool v13, v14, v15, v16;
    int32_t v17;

    v1 = (struct s_1443007c0_32 *)sub_140575230((uint32_t)a2);
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x4c_32 == 0) {
        v2 = 0;
    } else {
        v2 = *(uint8_t *)(v1->f0x50_64 + 276);
    }
    a1->f0x50_8 = v2;
    a1->f0x4f_8 = 0;
    v3 = a1->f0x60_f32;
    v4 = v1->f0x98_32;
    v5 = v4 - 3;
    if (v5 < 2) {
        v6 = v3;
    } else {
        v6 = 0.0f;
    }
    a1->f0x60_f32 = v6;
    if (v5 <= 1) {
        v7 = a1->f0x58_f32;
        v8 = v_select32x4(v_shl32x4(insert128((uint128_t)(uint32_t)((a2 & 0xffffffffffffff00) | (uint8_t)(-1.0f > v7)), (uint8_t)(v4 == 3), 32, 8), 31), 0x3f800000bf800000, v_shuffle32x4(insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v7)), 0, 32), 0xbf80000000000000, 0, 5, 6, 7));
        if (f32_lessgreater(as_f32((uint32_t)v8), 0.0f) || f32_unordered(as_f32((uint32_t)v8), 0.0f)) {
            v9 = v_select32x4(v_fcmp_olt32x4(v8, 0), u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v10 = as_f32((uint32_t)v_shuffle32x4(v9, v9, 1, 1, 3, 3));
            if (!f32_lessgreater(as_f32((uint32_t)v9), v10) && !f32_unordered(as_f32((uint32_t)v9), v10)) goto L_1443008dd;
        }
        if ((uint8_t)sub_1404e2740() != 0) {
        L_1443008dd:
            v11 = v7 * 0.7f;
            v6 = as_f32((uint32_t)v_shuffle32x4(v8, v8, 1, 1, 3, 3));
            a1->f0x60_f32 = v6;
            v12 = (uint128_t)as_u32(v11) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            a1->f0x58_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v11 < -1.0f), v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)!(1.0f < v11), 0, 32), ~insert128(v12, (uint32_t)-(int32_t)(as_f32((uint32_t)v12) < 0.01f), 0, 32) & (uint128_t)as_u32(v11), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0xbf800000bf800000, 0xbf800000bf800000));
        }
        v13 = f32_lessgreater(v3, 0.0f);
        if (v13 || f32_unordered(v3, 0.0f)) {
            v14 = f32_unordered(v3, v6);
            if (__builtin_expect(!!(f32_lessgreater(v3, v6)), 1)) {
                a1->f0x4f_8 = 1;
                goto L_b21;
            }
            if (v14) {
                a1->f0x4f_8 = 1;
                goto L_b21;
            }
        }
        v15 = v4 == 4;
        v16 = f32_unordered(v3, 0.0f);
        if (__builtin_expect(!!(!v13 && !v16 && (uint8_t)v15 != v2), 1)) {
            a1->f0x4f_8 = 1;
        }
    }
L_b21:
    if (a3 == 0) {
        a1->f0x64_32 = 0;
    } else {
        v17 = v1->f0xc0_32;
        if (v17 > -1) {
            v18 = (float)v17 * 0.06666667f;
        } else {
            v18 = 0.0f;
        }
        v19 = a1->f0x64_f32;
        a1->f0x64_f32 = f32_fma(f32_min_x86(v18, 1.0f) - v19, 0.03f, v19);
    }
    return;
}

void sub_1443009e0(struct s_1443009e0_0 *a1, uint8_t a2)
{
    struct s_1443009e0_32 *v1;
    struct s_1443009e0_33 *v2;
    void *v3;
    uint128_t v4, v8, v10, v12, v14, v16;
    uint64_t v5, v6, v7, v9, v11, v13, v15, v17;
    struct s_1443009e0_34 *v18;
    uint8_t local_140[24];
    uint8_t local_128[32];
    uint8_t local_108[32];
    uint8_t local_e8[32];
    uint8_t local_c8[32];
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[32];

    v1 = (struct s_1443009e0_32 *)sub_140567cc0(((struct class_1465cc290 *)(a1)));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1443009e0_33 *)a1->f0x8_64;
    v3 = ((char *)((void *)a1)) + 48;
    if (a2 == 0) {
        *(ptr_u *)local_140 = (void *)sub_144300ea0;
        *(uint32_u *)&local_140[8] = 0;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_128)), a1, 0, local_140, 16);
        *(ptr_u *)&local_128[24] = (void *)sub_1403b5120;
        v4 = *(uint128_u *)local_128;
        v5 = *(uint64_u *)&local_128[24];
        *(uint64_u *)&local_108[24] = v5;
        *(uint64_u *)&local_108[16] = *(uint64_u *)&local_128[16];
        *(uint128_u *)local_108 = v4;
        v6 = v2->f0x44_32;
        v7 = (uint64_t)local_108;
    } else {
        *(ptr_u *)local_140 = (void *)sub_144300db0;
        *(uint32_u *)&local_140[8] = 0;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_128)), a1, 0, local_140, 16);
        *(ptr_u *)&local_128[24] = (void *)sub_1403b5120;
        v8 = *(uint128_u *)local_128;
        v9 = *(uint64_u *)&local_128[24];
        *(uint64_u *)&local_68[16] = *(uint64_u *)&local_128[16];
        *(uint64_u *)&local_68[24] = v9;
        *(uint128_u *)local_68 = v8;
        sub_140a53010(((struct s_14020d810_34 *)(v1->f0x50_64)), ((struct s_1401bd0b0_0 *)(v3)), v2->f0x3c_32, local_68, 1);
        *(ptr_u *)local_140 = (void *)sub_144300de0;
        *(uint32_u *)&local_140[8] = 0;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_128)), a1, 0, local_140, 16);
        *(ptr_u *)&local_128[24] = (void *)sub_1403b5120;
        *(ptr_u *)&local_140[16] = v2;
        v10 = *(uint128_u *)local_128;
        v11 = *(uint64_u *)&local_128[24];
        *(uint64_u *)&local_88[16] = *(uint64_u *)&local_128[16];
        *(uint64_u *)&local_88[24] = v11;
        *(uint128_u *)local_88 = v10;
        sub_140a53010(((struct s_14020d810_34 *)(v1->f0x50_64)), ((struct s_1401bd0b0_0 *)(v3)), v2->f0x40_32, local_88, 1);
        *(ptr_u *)local_140 = (void *)sub_144300e10;
        *(uint32_u *)&local_140[8] = 0;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_128)), a1, 0, local_140, 16);
        *(ptr_u *)&local_128[24] = (void *)sub_1403b5120;
        v12 = *(uint128_u *)local_128;
        v13 = *(uint64_u *)&local_128[24];
        *(uint64_u *)&local_a8[16] = *(uint64_u *)&local_128[16];
        *(uint64_u *)&local_a8[24] = v13;
        *(uint128_u *)local_a8 = v12;
        sub_140a53010(((struct s_14020d810_34 *)(v1->f0x50_64)), ((struct s_1401bd0b0_0 *)(v3)), 0x6fa34840, local_a8, 1);
        *(ptr_u *)local_140 = (void *)sub_144300e40;
        *(uint32_u *)&local_140[8] = 0;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_128)), a1, 0, local_140, 16);
        *(ptr_u *)&local_128[24] = (void *)sub_1403b5120;
        v14 = *(uint128_u *)local_128;
        v15 = *(uint64_u *)&local_128[24];
        *(uint64_u *)&local_c8[16] = *(uint64_u *)&local_128[16];
        *(uint64_u *)&local_c8[24] = v15;
        *(uint128_u *)local_c8 = v14;
        sub_140a53010(((struct s_14020d810_34 *)(v1->f0x50_64)), ((struct s_1401bd0b0_0 *)(v3)), 0xb8ccc339, local_c8, 1);
        if (__builtin_expect(!!(a1->f0x51_8 != 1), 1)) {
            return;
        }
        *(ptr_u *)local_140 = (void *)sub_144300e70;
        *(uint32_u *)&local_140[8] = 0;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_128)), a1, 0, local_140, 16);
        *(ptr_u *)&local_128[24] = (void *)sub_1403b5120;
        v16 = *(uint128_u *)local_128;
        v17 = *(uint64_u *)&local_128[24];
        *(uint64_u *)&local_e8[16] = *(uint64_u *)&local_128[16];
        v18 = ((struct s_140032520_53 *)(*(ptr_u *)&local_140[16]));
        *(uint64_u *)&local_e8[24] = v17;
        *(uint128_u *)local_e8 = v16;
        v6 = v18->f0x44_32;
        v7 = (uint64_t)local_e8;
    }
    sub_140a53010(((struct s_14020d810_34 *)(v1->f0x50_64)), ((struct s_1401bd0b0_0 *)(v3)), v6, ((void *)(v7)), 1);
    return;
}

void sub_144300cf0(struct s_144300cf0_0 *a1, uint32_t a2)
{
    struct s_144300cf0_32 *v1;
    struct s_144300cf0_33 *v2;
    struct s_144300cf0_35 *v3;
    struct s_144300cf0_34 *v4;
    uint32_t v5, v10;
    void *v6;
    uint64_t v7, v8, v11;
    uint8_t v9;

    v1 = (struct s_144300cf0_32 *)sub_144e371c0(a2);
    v2 = (struct s_144300cf0_33 *)a1->f0x10_64;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v4 = (struct s_144300cf0_34 *)v2->f0x20_64;
        for (;;) {
            v5 = v4->f0xc_32;
            if (v5 != 0) {
                v6 = (void *)v4->f0x10_64;
                v7 = (uint64_t)v5 << 3;
                v8 = 0;
                do {
                    v3 = ((struct s_14003b570_1 *)(*(ptr_u *)(((char *)(v6)) + v8)));
                    if (v3 != NULL) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 0))(v3, 0x645ca269)   != 0) goto break_b10;
                    }
                    v8 = v8 + 8;
                } while (v7 != v8);
            }
            v4 = (struct s_144300cf0_34 *)v4->f0x28_64;
            if (__builtin_expect(!!(v4 == NULL), 1)) {
                v3 = NULL;
                break;
            }
        }
    }
break_b10:
    if (v1 == NULL) {
        v9 = __clobbered_rcx;
    } else {
        v10 = v1->f0x10_32;
        v11 = sub_144def740(v10, 2);
        v9 = 1;
        if ((uint8_t)v11 != 0 || (v1->f0x63_8 & 2) == 0) {
            a1->f0x55_8 = v9;
            return;
        }
    }
    if (v3 == NULL) {
        v9 = 0;
        a1->f0x55_8 = v9;
        return;
    }
    v9 = v3->f0x20_32 == 2;
    a1->f0x55_8 = v9;
    return;
}

void sub_144300db0(struct s_144300db0_0 *a1)
{
    if (sub_140567cc0(((struct class_1465cc290 *)(a1))) == 0) {
        return;
    }
    a1->f0x48_8 = 1;
    sub_144300f10(a1); return;
}

void sub_144300de0(struct s_144300de0_0 *a1)
{
    if (sub_140567cc0(((struct class_1465cc290 *)(a1))) == 0) {
        return;
    }
    a1->f0x49_8 = 1;
    sub_144300f10(a1); return;
}

void sub_144300e10(struct s_144300e10_0 *a1)
{
    if (sub_140567cc0(((struct class_1465cc290 *)(a1))) == 0) {
        return;
    }
    a1->f0x4a_8 = 1;
    sub_144300f10(a1); return;
}

void sub_144300e40(struct s_144300e40_0 *a1)
{
    if (sub_140567cc0(((struct class_1465cc290 *)(a1))) == 0) {
        return;
    }
    a1->f0x4b_8 = 1;
    sub_144300f10(a1); return;
}

void sub_144300e70(struct s_144300e70_0 *a1)
{
    if (sub_140567cc0(((struct class_1465cc290 *)(a1))) == 0) {
        return;
    }
    a1->f0x4c_8 = 1;
    sub_144300f10(a1); return;
}

uint64_t sub_144300ea0(struct s_144300ea0_0 *a1)
{
    struct s_144300ea0_32 *v1;
    struct s_144300ea0_34 *v2;
    uint64_t v3;
    uint128_t v4;
    uint128_t local_28;

    v1 = (struct s_144300ea0_32 *)sub_144db7a60(((struct s_140214df0_32 *)(a1->f0x10_64)));
    if (v1 != NULL) {
        v1 = (struct s_144300ea0_32 *)sub_144dd7510(v1->f0x9c_32);
        if (v1 != NULL) {
            v2 = (struct s_144300ea0_34 *)sub_1450bb780(v1->f0x9c_32);
            if (v2 == NULL) {
                v1 = (struct s_144300ea0_32 *)v2;
            } else {
                v3 = v2->f0x8_64;
                v4 = (uint128_t)as_u32(a1->f0x58_f32 * 750.0f);
                local_28 = v_fmul32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v1)) + 96));
                v1 = (struct s_144300ea0_32 *)sub_14084f1f0(v3, &local_28);
            }
        }
    }
    return (uint64_t)v1;
}

void sub_144300f10(struct s_144300f10_0 *a1)
{
    uint64_t r9;
    struct s_144300f10_32 *v1;
    struct s_1453fb7b0_0 *v2;
    struct s_144300f10_33 *v3;
    struct s_144300f10_34 *v4;
    uint64_t v5;
    uint32_t v6;

    v1 = (struct s_144300f10_32 *)sub_144db7a60(((struct s_140214df0_32 *)(a1->f0x10_64)));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1453fb7b0_0 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_144300f10_33 *)sub_1453fb7b0(v2);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_144300f10_34 *)sub_14528a7b0(v3->f0x9c_32);
    if (v4 == NULL) {
        return;
    }
    if (1e-6f >= as_f32((uint32_t)((uint128_t)a1->f0x58_32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
        if (a1->f0x48_8 == 1) {
            sub_143d47a90(v4->f0x4c_32, ((void *)(v4->f0x50_64)), 0, 1);
        }
        if (a1->f0x49_8 == 0) {
            if (a1->f0x4c_8 != 1) {
                return;
            }
            sub_143d47c20(((struct s_140040480_0 *)(v4))); return;
        }
        v5 = 0;
    } else {
        v6 = v4->f0x98_32;
        v5 = (r9 & 0xffffffffffffff00) | (uint8_t)(v6 == 4);
        if (v6 - 3 >= 2) {
            if (a1->f0x4a_8 == 1) {
                sub_143d47a90(v4->f0x4c_32, ((void *)(v4->f0x50_64)), 0, 0);
                v5 = 0;
            }
            if (a1->f0x4b_8 != 1) {
                if (a1->f0x4c_8 != 1) {
                    return;
                }
                sub_143d47c20(((struct s_140040480_0 *)(v4))); return;
            }
            v5 = (v5 & 0xffffffffffffff00) | 1;
        }
    }
    sub_143d47a90(v4->f0x4c_32, ((void *)(v4->f0x50_64)), 0, v5);
    if (a1->f0x4c_8 == 1) {
        sub_143d47c20(((struct s_140040480_0 *)(v4))); return;
    }
    return;
}

void class_1465c87c0::ctor_2()
{
    this->vt = ((struct class_1465c87c0_vtbl *)((void *)&g_1465c87c0));
    this->f0x18_64 = (uint64_t)&g_146477e28;
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 48)));
    ((struct class_14647da00 *)((struct class_14647da00 *)this))->ctor_2(); return;
}
