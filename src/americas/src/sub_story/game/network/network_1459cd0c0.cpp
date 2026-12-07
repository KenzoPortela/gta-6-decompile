#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1459cd0c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/task/ai_14030a5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140347ca0.h"
#include "americas/src/sub_story/game/camera/camera_14050e960.h"
#include "americas/src/sub_story/game/peds/peds_140ca40b0.h"
#include "americas/src/sub_story/game/camera/camera_14157b8d0.h"
#include "americas/src/sub_story/game/script/script_1416a4c20.h"
#include "americas/src/sub_story/game/text/text_141bee870.h"
#include "americas/src/sub_story/game/stats/stats_141cb41a0.h"
#include "americas/src/sub_story/game/stats/stats_141cb41c0.h"
#include "americas/src/sub_story/game/stats/stats_141cb41e0.h"
#include "americas/src/sub_story/game/stats/stats_141cb4240.h"
#include "americas/src/sub_story/game/stats/stats_141cb43c0.h"
#include "americas/src/sub_story/game/stats/stats_141cb44c0.h"
#include "americas/src/sub_story/game/stats/stats_141cb4640.h"
#include "americas/src/sub_story/game/stats/stats_141cb49b0.h"
#include "americas/src/sub_story/game/camera/camera_144161180.h"
#include "americas/src/sub_story/game/scene/scene_144a1b990.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/peds/peds_144ed0ab0.h"
#include "americas/src/sub_story/game/scene/scene_145047900.h"
#include "americas/src/sub_story/game/physics/physics_1453e6220.h"
#include "americas/src/sub_story/game/renderer/renderer_1454a7a90.h"

int32_t class_1463d8fe0::vf23()
{
    uint8_t v1, v2, v4, v12;
    uint64_t v3, v7, v8, v22, v23, v26;
    uint16_t v5;
    struct s_1459cd0c0_32 *v6;
    uint128_t v9, v19, v20;
    uint32_t v10, v11, v13, v14, v24, v25;
    struct s_1459cd0c0_36 *v15, *v16, *v17;
    float v18, v21;
    void *v27;
    uint128_t local_a0;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint32_t local_78;

    if (this->f0x2d8_64 == 0) {
        return 0;
    }
    v1 = this->f0x330_8;
    if ((v1 & 4) != 0) {
        v2 = v1;
    } else {
        sub_1459cd560(this);
        v2 = this->f0x330_8;
    }
    if ((v2 & 2) == 0) {
        return 0;
    }
    v3 = sub_141cb41e0(((struct class_1465ae2f0 *)(this)));
    v4 = 1;
    if (__builtin_expect(!!((uint8_t)v3 == 0), 0)) {
        v5 = this->f0xc4_16;
        if (((uint8_t)v5 & 4) == 0) {
            v4 = ((uint8_t)v5 >> 3) & 1;
        }
    }
    this->f0x330_8 = (v2 & 0xfe) | v4;
    v6 = (struct s_1459cd0c0_32 *)this->f0x2d0_64;
    v7 = v6->f0x90_64 + 217;
    v8 = v6->f0x100_64 + 217;
    *(uint8_t *)v7 = *(uint8_t *)v7 | v4;
    *(uint8_t *)v8 = *(uint8_t *)v8 | (this->f0x330_8 & 1);
    sub_1459cd500(v6, this->f0x268_64, this->f0x318_64);
    sub_141cb43c0(((struct s_140096f50_41 *)(this->f0x2d8_64)), ((struct s_14029a420_1 *)(&local_78)));
    sub_1459cd4a0(v6, &local_78);
    v9 = sub_1459cd450(((struct s_1459cd450_0 *)(this->f0x2d8_64)));
    *(uint32_u *)(v6->f0x1b8_64 + 428) = v9;
    sub_141cb41a0(((struct s_140b17100_32 *)(this->f0x288_64)), &local_78);
    sub_141cb41c0(((struct s_140014c20_0 *)(this->f0x278_64)), &local_7c);
    v10 = local_78;
    v11 = local_7c;
    local_84 = v11;
    local_80 = v10;
    v12 = this->f0x330_8 & 1;
    local_a0 = *(uint128_t *)(((char *)((void *)this)) + 736);
    sub_141cb49b0(v6, ((struct s_14013b300_32 *)(((char *)((void *)this)) + 32)), ((uint64_t)(&local_80)), ((uint64_t)(&local_84)), v12, __unset(stack_30), __unset(stack_38));
    v13 = local_80;
    v14 = local_84;
    if (v13 != v10 || v14 != v11) {
        sub_144163ac0(this, v13, v14);
    }
    v16 = (struct s_1459cd0c0_36 *)this->f0x278_64;
    v15 = (struct s_1459cd0c0_36 *)this->f0x280_64;
    if (__builtin_expect(!!(((uint64_t)v15 | (uint64_t)v16) != 0), 0)) {
        v17 = v15 != NULL ? v15 : v16;
        if (__builtin_expect(!!(v17->f0x64_8 == 1 && v17->f0x65_8 == 0), 1)) {
            v18 = v17->f0x60_f32;
            if (!(as_f32(as_u32(v18) & 0x7fffffff) > 1e-6f)) {
                v19 = 0x42340000;
            } else {
                v20 = atanf(12.0f / v18);
                v19 = insert128(v20, as_u32(as_f32((uint32_t)v20) * 114.59155f), 0, 32);
            }
            v21 = as_f32((uint32_t)v_select32x4(insert128(v19, (uint32_t)-(int32_t)(as_f32((uint32_t)v19) < 1.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x43020000, as_u32(f32_min_x86(130.0f, as_f32((uint32_t)v19))), 0, 32)));
            if (!(v21 >= 1.0f) || !(130.0f >= v21)) {
                v21 = f32_max_x86(1.0f, v21);
            }
            this->f0x70_f32 = v21;
        }
    }
    if ((this->f0x330_8 & 1) != 0) {
        *(uint128_t *)(((char *)((void *)this)) + 800) = *(uint128_t *)(((char *)((void *)this)) + 48);
    }
    v22 = sub_141cb4640(this);
    this->f0x330_8 = (this->f0x330_8 & 0xfd) | ((uint8_t)v22 << 1);
    sub_1459cd680(this);
    if ((this->f0x330_8 & 2) == 0) {
        return 0;
    }
    v23 = sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | this->f0x2c0_8);
    v24 = ((uint64_t)&local_80 & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((uint8_t)v23 == 0 || v6->f0x1a1_8 != 1), 1)) {
        return v24;
    }
    if (*(uint32_u *)(sub_145047900() + 152) == 2) {
        return v24;
    }
    if (v6->f0x1a3_8 != 1) {
        v25 = 0;
    } else {
        v25 = v6->f0x1a8_32;
    }
    if (v6->f0x1a4_8 != 1) {
        v26 = 0;
    } else {
        v26 = v6->f0x1ac_32;
    }
    v27 = (void *)sub_144e76200();
    VCALL(v27, 35)(v27, v25, (uint32_t)v26, v6->f0x1a2_8, v6->f0x1b0_8);
    return (v26 & 0xffffffffffffff00) | ((this->f0x330_8 & 2) >> 1);
}

int8_t sub_1459cd3f0(uint32_t a1, uint32_t a2)
{
    uint8_t v1;
    uint64_t v2;

    if (__builtin_expect(!!((uint8_t)sub_140005970(a1) == 0), 0)) {
        v1 = 0;
    } else {
        v2 = sub_1459cd420(a1, a2);
        v1 = (uint32_t)v2 == 0;
    }
    return v1;
}

int32_t sub_1459cd420(uint32_t a1, uint32_t a2)
{
    uint64_t v1;

    v1 = sub_140005970(a1);
    return (uint8_t)v1 != 0 ? *(uint32_u *)&g_14a95835c - a2 : 0;
}

float sub_1459cd450(struct s_1459cd450_0 *a1)
{
    struct s_1459cd450_32 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_1459cd450_32 *)a1->f0x50_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if (v1->f0x30_64 == 0) {
            v2 = 0;
        } else {
            ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(1,   &v3);
            v2 = as_u32((float)(int64_t)(uint64_t)((uint32_t)v3 - *(uint32_u *)(*(uint64_u *)(a1->f0x50_64 + 48) + 4)) * 0.001f);
        }
    } else {
        v2 = 0;
    }
    return as_f32(v2);
}

void sub_1459cd4a0(struct s_1459cd4a0_0 *a1, void *a2)
{
    void *v1;
    v256_t v2;

    sub_141cb4240(((struct s_141cb4240_0 *)(((char *)((void *)a1)) + 48)), a2);
    sub_141cb4240(((struct s_141cb4240_0 *)(((char *)((void *)a1)) + 160)), a2);
    v1 = (void *)a1->f0x1b8_64;
    if (v1 != NULL) {
        v2 = *(v256_u *)a2;
        *(v256_u *)(((char *)(v1)) + 368) = *(v256_u *)(((char *)(a2)) + 32);
        *(v256_u *)(((char *)(v1)) + 336) = v2;
    }
    return;
}

uint64_t sub_1459cd500(struct s_1459cd500_0 *a1, uint64_t a2, uint64_t a3)
{
    struct s_1459cd500_32 *v1;

    v1 = (struct s_1459cd500_32 *)a1->f0x1b8_64;
    if (v1 != NULL) {
        v1->f0x190_64 = a2;
        v1->f0x198_64 = a3;
    }
    sub_141cb42b0(((struct s_141cb42b0_0 *)(a1->f0x90_64)), a2);
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_141cb42b0)(((struct s_141cb42b0_0 *)(a1->f0x100_64)), a3 == 0 ? a2 : a3)));
}

uint64_t sub_1459cd560(struct class_1463d8fe0 *a1)
{
    struct s_1459cd560_32 *v1;
    uint64_t v2;
    struct s_1459cd560_33 *v3;
    void *v4;
    uint32_t v5, v6;
    uint8_t local_1c[9];

    v1 = (struct s_1459cd560_32 *)a1->f0x2d0_64;
    if (__builtin_expect(!!(*(uint8_t *)(v1->f0x1b8_64 + 440) == 1), 0)) {
        if (*(uint8_t *)(v1->f0x90_64 + 216) != 1) {
            v2 = sub_141cb44c0(v1);
        } else {
            v2 = v1->f0x100_64;
            if (*(uint8_t *)(v2 + 216) == 0) {
                v2 = sub_141cb44c0(v1);
            }
        }
    } else {
        v2 = sub_141cb44c0(v1);
    }
    a1->f0x330_8 = a1->f0x330_8 & 0xfd;
    v3 = (struct s_1459cd560_33 *)v1->f0x1b8_64;
    if (v3 == NULL) {
        return v2;
    }
    v2 = v1->f0x90_64;
    if (v2 == 0) {
        return v2;
    }
    v4 = (void *)v1->f0x100_64;
    if (v4 == NULL) {
        return v2;
    }
    *(uint8_t *)(v2 + 217) = 1;
    *(uint8_t *)(((char *)(v4)) + 217) = 1;
    v3->f0x1a0_64 = v_ashr32x4(v_shl32x4(insert128((uint128_t)v1->f0x78_32, v1->f0xe8_32, 32, 32), 31), 31) & u128(0x3f8000003f800000, 0x3f8000003f800000);
    v5 = v1->f0x190_32;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        v6 = v1->f0x194_32;
        if (v6 == 0) {
            v2 = v5;
        } else {
            *(uint32_u *)local_1c = v5;
            *(uint32_u *)&local_1c[4] = v6;
            *(uint8_t *)&local_1c[8] = v1->f0x198_8;
            v2 = sub_144a1ba30(((struct s_1416a50e0_0 *)(((char *)((void *)v3)) + 32)), ((struct s_140214c90_1 *)(local_1c)));
            v3 = (struct s_1459cd560_33 *)v1->f0x1b8_64;
        }
    } else {
        v2 = v5;
    }
    *(uint128_t *)(((char *)((void *)v3)) + 176) = 0;
    a1->f0x330_8 = a1->f0x330_8 | 6;
    return v2;
}

void sub_1459cd680(struct class_1463d8fe0 *a1)
{
    struct s_1459cd680_32 *v1;
    uint32_t v2;
    struct s_1459cd680_33 *v3;
    void *v4, *v6, *v9;
    float v5, v8, v11, v12;
    uint128_t v7, v10, v13, v14, v15;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_1459cd680_32 *)a1->f0x2d0_64;
    if (v1->f0x1a0_8 != 1) {
        return;
    }
    v2 = v1->f0x19c_32;
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_1459cd680_33 *)sub_14050e960(((struct s_1400016d0_33 *)(a1)), v2);
    if (v3 == NULL) {
        v3 = (struct s_1459cd680_33 *)sub_14030a660(((struct s_1400016d0_33 *)(a1)), v2, 0.0, 1, 0);
        if (v3 == NULL) {
            return;
        }
    }
    v4 = ((char *)((void *)a1)) + 800;
    v5 = *(float_u *)&g_14a95836c;
    local_38 = *(uint128_t *)v4;
    v6 = ((char *)((void *)a1)) + 48;
    local_48 = *(uint128_t *)v6;
    v7 = sub_1454a7a90(((struct s_140005a50_0 *)(&local_48)), ((struct s_140005a50_0 *)(&local_38)));
    v8 = as_f32((uint32_t)v7) * v5;
    v9 = ((char *)((void *)a1)) + 752;
    *(uint128_t *)v4 = *(uint128_t *)v6;
    v10 = v_select32x4(insert128(v7, (uint32_t)-(int32_t)(v8 < 0.0f), 0, 32), (uint128_t)as_u32(f32_fma(-as_f32((uint32_t)v7), v5, -0.0f)), insert128(v7, as_u32(v8), 0, 32));
    v11 = as_f32((uint32_t)v10) * 2.291831f;
    v12 = v11 + -0.19999997f;
    v13 = v_select32x4(insert128(v10, (uint32_t)-(int32_t)(v12 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), ~insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v12), 0, 32) & insert128(0x3f999999, as_u32(1.1999999f - v11), 0, 32));
    if ((a1->f0x330_8 & 1) != 0) {
        v14 = 0;
    } else {
        v14 = 0x41200000;
    }
    ((void (*)(FD_ANYARGS))sub_1453e6220)(v9, v13, v14, 1.0f, 0,   &v15);
    v3->f0x30_32 = v15;
    return;
}
