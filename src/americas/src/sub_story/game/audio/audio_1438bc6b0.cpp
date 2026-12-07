#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1438bc6b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/task/ai_1406b89f0.h"
#include "americas/src/sub_story/game/peds/peds_1407e69b0.h"
#include "americas/src/sub_story/game/peds/peds_1407fb110.h"
#include "americas/src/sub_story/game/physics/physics_140832db0.h"
#include "americas/src/sub_story/game/audio/audio_14087ac50.h"
#include "americas/src/sub_story/game/audio/audio_14087ac80.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/text/text_140b5f2c0.h"
#include "americas/src/sub_story/game/task/ai_140e5b240.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/task/ai_141457d00.h"
#include "americas/src/sub_story/game/network/network_1414e6900.h"
#include "americas/src/sub_story/game/renderer/renderer_1415c30d0.h"
#include "americas/src/sub_story/game/control/control_14160d980.h"
#include "americas/src/sub_story/game/system/system_142105720.h"
#include "americas/src/sub_story/game/audio/audio_1443b5910.h"
#include "americas/src/sub_story/game/audio/audio_1443b78d0.h"
#include "americas/src/sub_story/game/audio/audio_1443b7930.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/peds/peds_144f7b090.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/text/text_144fb8950.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/task/ai_1453a7680.h"
#include "americas/src/sub_story/game/task/ai_1453e1710.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t class_146518bc0::vf27(uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if (__builtin_expect(!!((int32_t)a2 >= 0), 1)) {
        if (__builtin_expect(!!(a2 > 5), 1)) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (__builtin_expect(!!(a3 == 1), 0)) {
                sub_1415c31e0(((struct class_1463fa7c0 *)(this)));
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 1)) {
                return 0;
            }
            sub_1438bc840(this);
            return 0;
        case 1:
            if (a3 == 1) {
                sub_1438bcb10(this);
                return 0;
            }
            break;
        case 2:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_1438bcf60(this);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 1)) {
                return 0;
            }
            sub_1438bcbc0(this);
            return 0;
        case 3:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_1438bd310(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1438bd170(this);
            return 0;
        case 4:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_1438bd520(this);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 1)) {
                return 0;
            }
            sub_1438bd400(this);
            return 0;
        case 5:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (__builtin_expect(!!(a3 == 1), 0)) {
                sub_1438bd6b0(this);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 1)) {
                return 0;
            }
            sub_1438bd570(this);
            return 0;
        default:
            __unreachable();
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

int8_t class_146518bc0::vf28()
{
    uint64_t v1, v2;
    uint8_t v3;

    v1 = this->f0x10_64 + 156;
    v2 = ((uint64_t)(((char *)(sub_144e371c0(*(uint32_u *)v1))) + 20));
    *(uint8_t *)v2 = *(uint8_t *)v2 & 0xfd;
    v3 = (uint8_t)sub_144e72530(*(uint32_u *)v1) ^ 1;
    return v3;
}

void class_146518bc0::vf31()
{
    struct s_1443b5aa0_0 *v1;

    v1 = (struct s_1443b5aa0_0 *)this->f0x1a8_64;
    if (v1 != NULL) {
        sub_1443b5a50(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 240);
        this->f0x1a8_64 = 0;
    }
    return;
}

void sub_1438bc840(struct class_146518bc0 *a1)
{
    struct s_1438bc840_32 *v1;
    uint32_t v2, v3, v9, v11, v15;
    struct s_1443b5910_0 *v4;
    uint64_t v5, v17, v18;
    struct s_1438bc840_33 *v6;
    struct s_1453a7e30_0 *v7;
    struct s_1438bc840_38 *v8;
    uint128_t v10, v16, v20, v22, v24;
    struct s_1406b8d70_0 *v12;
    float v13, v19, v21, v23, v25;
    struct s_1438bc840_37 *v14;
    bool v26;
    struct s_14529f360_0 *v27;
    uint128_t local_498;
    uint128_t local_488;
    uint128_t local_478;
    uint8_t local_468[144];
    uint128_t local_3d8;

    v1 = (struct s_1438bc840_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    if (sub_140b5f2c0(v2) != 0) {
        v3 = v2;
    } else if (a1->f0x1a8_64 != 0) {
        v3 = v2;
    } else {
        v4 = (struct s_1443b5910_0 *)sub_144f97130(496);
        sub_1443b5910(v4);
        a1->f0x1a8_64 = (uint64_t)v4;
        sub_1443b5c30(v4, v1);
        v3 = v1->f0x9c_32;
    }
    v5 = ((uint64_t)(sub_144d9f7c0(v3)));
    if (v5 == 0) {
        return;
    }
    v6 = (struct s_1438bc840_33 *)sub_144da10f0(v3);
    v7 = (struct s_1453a7e30_0 *)sub_144dd79f0(v3);
    if (v7 != NULL) {
        a1->f0x1d0_8 = (uint8_t)(*(uint32_u *)(((char *)(sub_1453a7e30(v7, 0))) + 144) >> 22) & 1;
    }
    local_478 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_478, &local_3d8);
    *(uint128_t *)(((char *)((void *)a1)) + 432) = local_3d8;
    if ((*(uint8_t *)(v6->f0x580_64 + 199) & 4) != 0) {
        v8 = (struct s_1438bc840_38 *)sub_144ecfea0(((void *)(v5)));
        local_488 = *(uint128_t *)v8;
        v9 = v8->f0x10_32;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_488, v9, 1,   &v10);
        v11 = v10;
    } else {
        v12 = (struct s_1406b8d70_0 *)sub_144fab120(v1->f0x9c_32);
        if (v12 == NULL) {
            v13 = 3.1415927f;
        } else {
            v13 = *(float_u *)(((char *)(sub_1406b8d70(v12))) + 356);
        }
        v14 = (struct s_1438bc840_37 *)sub_144ecfea0(((void *)(v5)));
        local_498 = *(uint128_t *)v14;
        v15 = v14->f0x10_32;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_498, v15, 1,   &v16);
        v17 = *(uint64_u *)&g_146df5b88;
        v18 = (uint64_t)(uint32_t)v17 * 0x5cdcfaa7 + (v17 >> 32);
        *(uint64_u *)&g_146df5b88 = v18;
        v19 = as_f32((uint32_t)v16) + f32_fma((float)(int32_t)((uint32_t)v18 & 0x7fff), v13 * 6.103702e-5f, -v13);
        v20 = insert128(v16, as_u32(v19), 0, 32);
        v21 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v19), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v22 = fmodf(v21 + v19, 6.2831855f);
        v23 = as_f32((uint32_t)v22) - v21;
        v24 = v_select32x4(insert128(v22, (uint32_t)-(int32_t)(v23 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v22, as_u32(v23), 0, 32));
        v11 = v_select32x4(insert128(v16, (uint32_t)-(int32_t)(v19 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v19 + 3.1415927f), v20, v24), v24);
    }
    a1->f0x1c4_32 = v11;
    v25 = a1->f0x1c0_f32;
    v26 = f32_unordered(v25, 0.0f);
    if (!f32_lessgreater(v25, 0.0f) && !v26) {
        a1->f0x1c0_32 = *(uint32_u *)(((char *)(sub_1406b8d70(((struct s_1406b8d70_0 *)(sub_144fab120(v1->f0x9c_32)))))) + 184);
    }
    v27 = (struct s_14529f360_0 *)sub_144dd79f0(v1->f0x9c_32);
    if (v27 != NULL) {
        ((struct class_14641c458 *)((struct class_14641c458 *)&local_3d8))->ctor_4(6, 0xffffffff, 0);
        sub_140f20540(v27, ((struct class_1461bf888 *)(local_468)), ((struct class_14641c458 *)(&local_3d8)));
        ((struct class_14641c458 *)((struct class_14641c458 *)&local_3d8))->dtor();
    }
    return;
}

void sub_1438bcb10(struct class_146518bc0 *a1)
{
    struct s_1438bcb10_32 *v1;
    struct s_1443b6850_0 *v2;
    uint128_t v3;
    uint64_t v4;

    if ((uint8_t)sub_1438bd970(a1) == 0) {
        v1 = (struct s_1438bcb10_32 *)a1->f0x10_64;
        v2 = (struct s_1443b6850_0 *)a1->f0x1a8_64;
        if (v2 == NULL) {
            v2 = (struct s_1443b6850_0 *)sub_140b5f2c0(v1->f0x9c_32);
            if (v2 == NULL) {
                return;
            }
        }
        sub_1443b6850(v2, v1, a1->f0x1c4_32); return;
    }
    v3 = sub_1438bdac0(a1);
    if (a1->f0x1d2_8 != 1) {
        if (!(1e-6f > as_f32((uint32_t)(v3 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
            a1->f0xca_8 = a1->f0xca_8 | 2;
            v4 = 3;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v4); return;
        }
    } else {
        a1->f0x1c4_32 = v3;
    }
    v4 = 2;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v4); return;
}

void sub_1438bcbc0(struct class_146518bc0 *a1)
{
    struct s_1438bcbc0_32 *v1;
    uint128_t v2, v10, v11, v17;
    float v3, v4, v5, v12, v13, v14, v16, v18, v19, v20, v23;
    int32_t v6, v9, v15, v26, v30;
    struct s_1438bcbc0_33 *v7;
    bool v8, v21, v22;
    uint64_t v24, v25;
    struct s_1406b8d70_0 *v27;
    void *v28;
    struct s_14529f360_0 *v29;
    struct s_1450cb0e0_0 *v31;
    struct s_1450cb0e0_0 *v32;
    uint32_t local_840;
    uint32_t local_83c;
    uint128_t local_838;
    uint128_t local_828;
    uint8_t local_818[16];
    uint8_t local_808[16];
    uint8_t local_7f8[144];
    uint8_t local_768[766];
    uint64_t local_458;
    uint64_t local_450;
    uint8_t local_428[12];

    v1 = (struct s_1438bcbc0_32 *)a1->f0x10_64;
    v2 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    local_828 = v2;
    sub_144dc3790(&local_828, local_808);
    v3 = *(float_u *)local_808;
    v4 = *(float_u *)&local_808[4];
    v5 = *(float_u *)&local_808[8];
    v6 = *(uint32_u *)&local_808[12];
    v7 = (struct s_1438bcbc0_33 *)a1->f0x1a8_64;
    v8 = v7 != NULL;
    if (!v8) {
        v7 = (struct s_1438bcbc0_33 *)sub_1443b7930(v1->f0x9c_32);
        if (v7 == NULL) {
            return;
        }
    }
    v9 = a1->f0x1c4_32;
    v10 = sinf(v9);
    v11 = cosf(v9);
    v12 = v7->f0x1c8_f32 - *(float_u *)&g_14908fcf8;
    if (!v8) {
        v13 = v7->f0x1c0_f32;
        if (a1->f0x1d0_8 != 1) {
            v14 = v7->f0x1cc_f32;
            v15 = v1->f0x9c_32;
            local_840 = v6;
            v16 = v14 - v7->f0x1c4_f32;
            v17 = sub_1443b67b0(v15);
            local_838 = v2;
            v18 = f32_max_x86(v16 + v13, v5 - v12);
            sub_144dc3790(&local_838, local_428);
            v19 = v13 - *(float_u *)&local_428[8];
            local_83c = v17;
            v20 = f32_max_x86(0.0f, v19);
            v21 = 0.0f > v19;
            v22 = 100000000.0f > as_f32((uint32_t)((uint128_t)as_u32(v19) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
            if (!(as_f32((uint32_t)v17) > v20) || (v21 | v22) == 0) {
                if (!(as_f32((uint32_t)sub_1443b66d0(v1)) > v20)) {
                    v23 = f32_min_x86(v13 - as_f32(local_83c), v5 + v12);
                } else {
                    v23 = 0.0f;
                    v18 = 0.0f;
                }
            } else {
                v23 = v18;
            }
            v24 = *(uint64_u *)&g_146df5b88;
            v6 = local_840;
            v25 = (uint64_t)(uint32_t)v24 * 0x5cdcfaa7 + (v24 >> 32);
            *(uint64_u *)&g_146df5b88 = v25;
            v5 = f32_fma((float)(int32_t)((uint32_t)v25 & 0x7fff), (v23 - v18) * 3.051851e-5f, v18);
        } else {
            v5 = v13 - *(float_u *)&g_14908fce8;
        }
    }
    v26 = v1->f0x9c_32;
    v27 = (struct s_1406b8d70_0 *)sub_144fab120(v26);
    if (v27 == NULL) {
        v28 = (void *)&g_145fc6edc;
    } else {
        v28 = (void *)(((char *)(sub_1406b8d70(v27))) + 360);
    }
    v29 = (struct s_14529f360_0 *)sub_144dd79f0(v26);
    if (v29 == NULL) {
        return;
    }
    v30 = *(uint32_u *)v28;
    *(float_u *)local_818 = f32_fma(-v12, as_f32((uint32_t)v10), v3);
    *(float_u *)&local_818[4] = f32_fma(v12, as_f32((uint32_t)v11), v4);
    *(float_u *)&local_818[8] = v5;
    *(uint32_u *)&local_818[12] = v6;
    ((struct class_1466e5460 *)((struct class_1466e5460 *)local_768))->ctor(((struct s_140007b80_0 *)(&g_14a954e40)), local_818);
    *(uint32_u *)&local_768[756] = v30;
    *(uint8_t *)&local_768[765] = 0;
    ((struct class_14641c458 *)((struct class_14641c458 *)local_428))->ctor_9(((struct s_1411f3b50_1 *)(local_768)));
    sub_140f20540(v29, ((struct class_1461bf888 *)(local_7f8)), ((struct class_14641c458 *)(local_428)));
    sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 280)), ((struct class_1461bf888 *)(local_7f8)));
    ((struct class_14641c458 *)((struct class_14641c458 *)local_428))->dtor();
    *(ptr_u *)local_768 = (void *)&g_1466e5460;
    v31 = (struct s_1450cb0e0_0 *)local_450;
    if (v31 != NULL) {
        sub_1450cb0e0(v31, &local_450);
    }
    local_450 = 0;
    v32 = (struct s_1450cb0e0_0 *)local_458;
    if (v32 == NULL) {
        return;
    }
    sub_1450cb0e0(v32, &local_458);
    return;
}

void sub_1438bcf60(struct class_146518bc0 *a1)
{
    struct s_1438bcf60_32 *v1, *v7;
    struct s_1443b6850_0 *v2, *v3;
    uint128_t v4, v8, v9, v14, v15, v16, v17, v19;
    struct s_140e5d2f0_0 *v5;
    void *v6, *v12;
    int32_t v10, v20;
    struct s_1406b8d70_0 *v11;
    float v13;
    uint64_t v18;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_1438bcf60_32 *)a1->f0x10_64;
    if ((uint8_t)sub_1438bd970(a1) == 0) {
        v2 = (struct s_1443b6850_0 *)a1->f0x1a8_64;
        if (!(v2 != NULL)) {
            v3 = (struct s_1443b6850_0 *)sub_140b5f2c0(v1->f0x9c_32);
            if (v3 != NULL) {
                sub_1443b6850(v3, v1, a1->f0x1c4_32);
            }
        } else {
            sub_1443b6850(v2, v1, a1->f0x1c4_32);
        }
    } else {
        v4 = sub_1438bdac0(a1);
        if (a1->f0x1d2_8 == 1) {
            a1->f0x1c4_32 = v4;
            a1->f0xc4_8 = a1->f0xc4_8 | 1;
            return;
        }
    }
    v5 = (struct s_140e5d2f0_0 *)sub_144dd79f0(v1->f0x9c_32);
    if (__builtin_expect(!!(v5 == NULL), 1)) {
        return;
    }
    v6 = ((char *)((void *)a1)) + 280;
    if ((uint8_t)sub_1407fb410(v5, ((struct class_1461bf888 *)(v6))) == 0) {
        v7 = (struct s_1438bcf60_32 *)a1->f0x10_64;
        sub_140e5d2f0(v5, &local_c8, ((struct class_1461bf888 *)(v6)));
        v8 = local_c8;
        v9 = *(uint128_t *)(((char *)((void *)a1)) + 432);
        v10 = a1->f0x1c0_32;
        local_78 = v8;
        local_68 = v9;
        if ((uint8_t)sub_1438bddc0(&local_68, v10, &local_78) == 0) {
            v11 = (struct s_1406b8d70_0 *)sub_144fab120(v7->f0x9c_32);
            if (v11 == NULL) {
                v12 = (void *)&g_145fc6edc;
            } else {
                v12 = (void *)(((char *)(sub_1406b8d70(v11))) + 360);
            }
            v13 = *(float_u *)v12;
            local_88 = *(uint128_t *)(((char *)((void *)v7)) + 112);
            sub_144dc3790(&local_88, &local_58);
            v14 = v_fsub32x4(v8, local_58);
            v15 = (uint128_t)as_u32(v13 * v13);
            v16 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)), v_shuffle32x4(v15, v15, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                return;
            }
            a1->f0xca_8 = a1->f0xca_8 | 2;
            v18 = 1;
        } else {
            v18 = 5;
        }
    } else {
        local_98 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_98, &local_c8);
        v19 = *(uint128_t *)(((char *)((void *)a1)) + 432);
        local_b8 = local_c8;
        v20 = a1->f0x1c0_32;
        local_a8 = v19;
        v18 = ((uint64_t)(uint8_t)sub_1438bddc0(&local_a8, v20, &local_b8) << 2) + 1;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v18);
    return;
}

void sub_1438bd170(struct class_146518bc0 *a1)
{
    struct s_14529f360_0 *v1;
    uint128_t v2, v6, v8, v10, v12;
    float v3, v4, v5, v7, v9, v11;
    uint8_t local_448[144];
    uint8_t local_3b8[864];

    v1 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        ((struct class_14641c458 *)((struct class_14641c458 *)local_3b8))->ctor_4(6, 0xffffffff, 0);
        sub_140f20540(v1, ((struct class_1461bf888 *)(local_448)), ((struct class_14641c458 *)(local_3b8)));
        ((struct class_14641c458 *)((struct class_14641c458 *)local_3b8))->dtor();
    }
    if ((a1->f0xd0_32 & 0xfe000000) != 0x6000000) {
        a1->f0x1c8_64 = 0x42b4000000000000;
        v2 = 0;
    } else {
        v4 = a1->f0x1cc_f32;
        v3 = a1->f0x1c8_f32;
        if (v3 >= 360.0f) {
            v5 = v4 * 0.5f;
            a1->f0x1cc_f32 = v5;
            v2 = (uint128_t)as_u32(v5);
        } else {
            v2 = (uint128_t)as_u32(v4 + v3);
        }
        a1->f0x1c8_32 = v2;
    }
    if (a1->f0x1d1_8 != 0) {
        v6 = insert128(v2, as_u32(as_f32((uint32_t)v2) * 0.017453292f), 0, 32);
    } else {
        v6 = insert128(0x3c8efa35, as_u32(f32_fma(-as_f32((uint32_t)v2), 0.017453292f, -0.0f)), 0, 32);
    }
    v7 = as_f32((uint32_t)v6) + a1->f0x1c4_f32;
    v8 = insert128(v6, as_u32(v7), 0, 32);
    v9 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v7), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v10 = fmodf(v9 + v7, 6.2831855f);
    v11 = as_f32((uint32_t)v10) - v9;
    v12 = v_select32x4(insert128(v10, (uint32_t)-(int32_t)(v11 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v10, as_u32(v11), 0, 32));
    a1->f0x1c4_32 = v_select32x4(insert128(v6, (uint32_t)-(int32_t)(v7 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v7), v8, v12), v12);
    return;
}

void sub_1438bd310(struct class_146518bc0 *a1)
{
    struct s_1438bd310_32 *v1;
    uint32_t v2;
    struct s_144fb8950_0 *v3;
    struct s_1438bd310_33 *v4;
    struct s_1443b6850_0 *v5;
    uint128_t v6;
    uint64_t v7;

    v1 = (struct s_1438bd310_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_144fb8950_0 *)sub_144fab120(v2);
    if (v3 != NULL) {
        if ((uint8_t)sub_144eadaa0(v3) != 0) {
            v4 = (struct s_1438bd310_33 *)sub_144d9f7c0(v2);
            if (v4 != NULL) {
                v4->f0x1408_32 = 0;
            }
        }
    }
    if ((uint8_t)sub_1438bd970(a1) == 0) {
        v5 = (struct s_1443b6850_0 *)a1->f0x1a8_64;
        if (v5 == NULL) {
            v5 = (struct s_1443b6850_0 *)sub_140b5f2c0(v1->f0x9c_32);
            if (v5 == NULL) {
                return;
            }
        }
        sub_1443b6850(v5, v1, a1->f0x1c4_32); return;
    }
    v6 = sub_1438bdac0(a1);
    if (a1->f0x1d2_8 != 1) {
        if (!(1e-6f > as_f32((uint32_t)(v6 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
            a1->f0xca_8 = a1->f0xca_8 | 2;
            a1->f0xc4_8 = a1->f0xc4_8 | 1;
            return;
        }
        v7 = 4;
    } else {
        a1->f0x1c4_32 = v6;
        v7 = 2;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v7); return;
}

void sub_1438bd400(struct class_146518bc0 *a1)
{
    struct s_14529f360_0 *v1;
    uint128_t v2;
    uint64_t v3;
    uint8_t local_4f8[20];
    uint8_t local_4d8[164];
    uint8_t local_428[144];
    uint8_t local_398[864];

    v1 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        v2 = a1->f0x1c4_32;
        *(ptr_u *)local_4f8 = (void *)&g_1466e16e8;
        sub_14087ac50(((struct class_1464029b0 *)(local_4d8)));
        *(ptr_u *)local_4f8 = (void *)&g_1466e16e8;
        *(uint32_u *)&local_4f8[16] = 0x471c4000;
        sub_1411f2c10(((struct class_1464029b0 *)(local_4d8)));
        v3 = *(uint64_u *)&g_14a955128;
        *(uint8_t *)&local_4d8[112] = 0;
        *(uint64_u *)&local_4d8[136] = v3;
        *(uint64_u *)&local_4d8[120] = 0;
        *(uint32_u *)&local_4d8[160] = 0xbf800000;
        *(uint32_u *)&local_4d8[152] = 0;
        sub_14087ac80(((struct class_1466e16d8 *)(local_4f8)), 0);
        sub_1411f2b40(((struct class_1466e16d8 *)(local_4f8)), v2);
        sub_14087ac80(((struct class_1466e16d8 *)(local_4f8)), 0);
        ((struct class_14641c458 *)((struct class_14641c458 *)local_398))->ctor_8(((struct s_140003340_34 *)(local_4f8)), 0);
        sub_140f20540(v1, ((struct class_1461bf888 *)(local_428)), ((struct class_14641c458 *)(local_398)));
        sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 280)), ((struct class_1461bf888 *)(local_428)));
        ((struct class_14641c458 *)((struct class_14641c458 *)local_398))->dtor();
    }
    return;
}

void sub_1438bd520(struct class_146518bc0 *a1)
{
    struct s_14529f360_0 *v1;

    v1 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        if ((uint8_t)sub_1407fb410(v1, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 280))) != 0) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2); return;
        }
    }
    return;
}

void sub_1438bd570(struct class_146518bc0 *a1)
{
    uint32_t v1, v5;
    struct s_14529f360_0 *v2;
    struct s_1406b8d70_0 *v3;
    void *v4;
    struct s_1450cb0e0_0 *v6;
    struct s_1450cb0e0_0 *v7;
    uint128_t local_778;
    uint8_t local_768[144];
    uint8_t local_6d8[766];
    uint64_t local_3c8;
    uint64_t local_3c0;
    uint8_t local_398[864];

    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    v2 = (struct s_14529f360_0 *)sub_144dd79f0(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1406b8d70_0 *)sub_144fab120(v1);
    if (v3 == NULL) {
        v4 = (void *)&g_145fc6edc;
    } else {
        v4 = (void *)(((char *)(sub_1406b8d70(v3))) + 360);
    }
    v5 = *(uint32_u *)v4;
    local_778 = *(uint128_t *)(((char *)((void *)a1)) + 432);
    ((struct class_1466e5460 *)((struct class_1466e5460 *)local_6d8))->ctor(((struct s_140007b80_0 *)(&g_14a954e40)), &local_778);
    *(uint8_t *)&local_6d8[765] = 0;
    *(uint32_u *)&local_6d8[756] = v5;
    ((struct class_14641c458 *)((struct class_14641c458 *)local_398))->ctor_9(((struct s_1411f3b50_1 *)(local_6d8)));
    sub_140f20540(v2, ((struct class_1461bf888 *)(local_768)), ((struct class_14641c458 *)(local_398)));
    sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 280)), ((struct class_1461bf888 *)(local_768)));
    ((struct class_14641c458 *)((struct class_14641c458 *)local_398))->dtor();
    *(ptr_u *)local_6d8 = (void *)&g_1466e5460;
    v6 = (struct s_1450cb0e0_0 *)local_3c0;
    if (v6 != NULL) {
        sub_1450cb0e0(v6, &local_3c0);
    }
    local_3c0 = 0;
    v7 = (struct s_1450cb0e0_0 *)local_3c8;
    if (v7 != NULL) {
        sub_1450cb0e0(v7, &local_3c8);
    }
    return;
}

void sub_1438bd6b0(struct class_146518bc0 *a1)
{
    struct s_1438bd6b0_32 *v1;
    uint32_t v2, v7;
    struct s_14529f360_0 *v3;
    uint128_t v4, v5, v8, v12, v14, v16;
    struct s_1438bd6b0_33 *v6;
    uint64_t v9, v10;
    float v11, v13, v15;
    uint16_t v17;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (struct s_1438bd6b0_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_14529f360_0 *)sub_144dd79f0(v2);
    if (v3 != NULL) {
        if ((uint8_t)sub_1407fb410(v3, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 280))) != 0) goto L_b3;
    }
    v4 = *(uint128_t *)(((char *)((void *)a1)) + 432);
    v5 = *(uint128_t *)(((char *)((void *)v1)) + 80);
    local_78 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    local_68 = v5;
    local_88 = v4;
    if ((uint8_t)sub_1438bd880(&local_68, &local_78, &local_88) == 0) {
        return;
    }
L_b3:
    v6 = (struct s_1438bd6b0_33 *)sub_144ecfea0(sub_144d9f7c0(v2));
    local_98 = *(uint128_t *)v6;
    v7 = v6->f0x10_32;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_98, v7, 1,   &v8);
    v9 = *(uint64_u *)&g_146df5b88;
    v10 = (uint64_t)(uint32_t)v9 * 0x5cdcfaa7 + (v9 >> 32);
    *(uint64_u *)&g_146df5b88 = v10;
    v11 = f32_fma((float)(int32_t)((uint32_t)v10 & 0x7fff), 1.5979454e-5f, as_f32((uint32_t)v8) + -0.2617994f);
    v12 = insert128(v8, as_u32(v11), 0, 32);
    v13 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v11), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v14 = fmodf(v13 + v11, 6.2831855f);
    v15 = as_f32((uint32_t)v14) - v13;
    v16 = v_select32x4(insert128(v14, (uint32_t)-(int32_t)(v15 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v14, as_u32(v15), 0, 32));
    a1->f0x1c4_32 = v_select32x4(insert128(v8, (uint32_t)-(int32_t)(v11 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v11), v12, v16), v16);
    v17 = a1->f0xca_16;
    if (((uint8_t)v17 & 1) == 0) {
        a1->f0xca_16 = v17 | 2;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1); return;
}

int8_t sub_1438bd880(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(uint128_t *)a1;
    v2 = *(uint128_t *)a3;
    local_58 = *(uint128_t *)a2;
    v3 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = rsqrtps(v5);
    v7 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v1);
    sub_144dc3790(&local_58, &local_48);
    v8 = v_fsub32x4(v2, local_48);
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_shuffle32x4(v_fmul32x4(v7, v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v11), v_fmul32x4(rsqrtps(v11), v8), v7)), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    return (v_fcmp_uge32x4(u128(0x3f5db22d3f5db22d, 0x3f5db22d3f5db22d), v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
}

uint64_t sub_1438bd970(struct class_146518bc0 *a1)
{
    struct s_1438bd970_33 *v1;
    struct s_1438bd970_34 *v2;
    uint64_t v3;
    float v4, v5, v7, v8;
    uint128_t v6, v9, v10;

    v1 = (struct s_1438bd970_33 *)a1->f0x10_64;
    v2 = (struct s_1438bd970_34 *)a1->f0x1a8_64;
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        v2 = (struct s_1438bd970_34 *)sub_1443b7930(v1->f0x9c_32);
        if (v2 == NULL) {
            v3 = 0;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        }
    }
    if ((uint8_t)sub_1443b78d0(v2) == 0) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v4 = a1->f0xd4_f32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768) > v4) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    if (100000000.0f > v2->f0x1c0_f32) {
        v5 = v2->f0x1c4_f32;
        ((void * (*)(FD_ANYARGS))sub_1443b5d40)(v1->f0x9c_32,   &v6);
        if (as_f32((uint32_t)v6) > v5) {
            if ((uint8_t)sub_1443b63d0(v2) == 0) {
                v3 = 0;
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
        }
    }
    v7 = v2->f0x1d0_f32 - a1->f0x1c4_f32;
    v8 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v7), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), 0xc0490fdb));
    v9 = fmodf(v8 + v7, 6.2831855f);
    v10 = insert128(v9, as_u32(as_f32((uint32_t)v9) - v8), 0, 32);
    v3 = (uint32_t)(v_fcmp_ugt32x4(v10, 0xc0490fdb) & v_fcmp_uge32x4(0x3e860a92, v10 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}

float sub_1438bdac0(struct class_146518bc0 *a1)
{
    struct s_1438bdac0_32 *v1;
    void *v2;
    uint32_t v3, v24;
    struct s_1438bdac0_33 *v4;
    uint128_t v5, v7, v8, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v25, v26;
    struct s_1438bdac0_34 *v6;
    float v10;
    uint8_t local_ea;
    uint8_t local_e9[1];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[16];
    uint8_t local_98[48];

    v1 = (struct s_1438bdac0_32 *)a1->f0x10_64;
    v2 = ((char *)((void *)v1)) + 112;
    local_c8 = *(uint128_t *)v2;
    sub_144dc3790(&local_c8, local_a8);
    v3 = v1->f0x9c_32;
    v4 = (struct s_1438bdac0_33 *)sub_144d9f7c0(v3);
    v5 = a1->f0x1c4_32;
    sub_1453e1710(local_98, v5, v4->f0x1404_32, local_a8);
    v6 = (struct s_1438bdac0_34 *)a1->f0x1a8_64;
    if (v6 == NULL) {
        v6 = (struct s_1438bdac0_34 *)sub_140b5f2c0(v3);
        if (v6 == NULL) {
            return 0.0f;
        }
    }
    v8 = *(uint128_t *)local_98;
    v7 = *(uint128_t *)&local_98[32];
    v9 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 7)), v_shuffle32x4(v7, v7, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v8, v8, 1, 2, 4, 7), v_shuffle32x4(v7, v7, 2, 0, 5, 7)));
    if (100000000.0f > v6->f0x1c0_f32) {
        v10 = v6->f0x1c4_f32;
        ((void * (*)(FD_ANYARGS))sub_1443b5d40)(v3,   &v11);
        if (as_f32((uint32_t)v11) > v10) {
            if ((uint8_t)sub_1443b63d0(v6) != 0) {
                local_ea = 1;
                sub_1443b6420(((struct s_1443b6420_0 *)(v6)), &local_e8, v1, local_e9, ((uint64_t)(&local_ea)));
                if (local_ea == 1) {
                    local_d8 = *(uint128_t *)v2;
                    sub_144dc3790(&local_d8, &local_b8);
                    v12 = *(uint128_t *)(((char *)((void *)v1)) + 80);
                    v13 = v_fsub32x4(local_e8, local_b8);
                    v14 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
                    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
                    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
                    v17 = rsqrtps(v16);
                    v18 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
                    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                    v21 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v20), v_fmul32x4(rsqrtps(v20), v13), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v12));
                    if ((a1->f0xd0_32 & 0x1fc0000) != 0xc0000) {
                        v22 = v_shuffle32x4(v_fmul32x4(v21, v9), 0, 0, 1, 2, 7);
                        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                        a1->f0x1d1_8 = 0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)));
                    }
                    a1->f0x1d2_8 = 1;
                    return sub_144f7b090(v21, v_shuffle32x4(v21, v21, 1, 1, 3, 3));
                }
                v5 = a1->f0x1c4_32;
            }
        }
    }
    a1->f0x1d2_8 = 0;
    sub_1443b6850(v6, v1, v5);
    if (v6->f0x1e4_8 != 1) {
        return 0.0f;
    }
    v24 = a1->f0xd0_32 & 0x1fc0000;
    v25 = v_shuffle32x4(v_fmul32x4(v9, *(uint128_u *)(((char *)((void *)v6)) + 384)), 0, 0, 1, 2, 7);
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7))) > 0.0f)) {
        if (v24 != 0xc0000) {
            a1->f0x1d1_8 = 1;
        }
        return *(float_u *)&g_14908fcec * 0.017453292f;
    }
    if (v24 != 0xc0000) {
        a1->f0x1d1_8 = 0;
    }
    return *(float_u *)&g_14908fcec * -0.017453292f;
}

int8_t sub_1438bddc0(void *a1, float a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5;

    if (a2 > 0.0f) {
        v1 = *(uint128_t *)a3;
        v2 = (uint128_t)as_u32(a2 * a2);
        v3 = v_fsub32x4(v1, v_shuffle32x4(v1, *(uint128_u *)a1, 4, 5, 2, 7));
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        if (__builtin_expect(!!((v_fcmp_uge32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 1)) {
            return 1;
        }
    }
    return 0;
}
