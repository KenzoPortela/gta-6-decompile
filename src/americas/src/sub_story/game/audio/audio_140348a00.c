#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140348a00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/audio/audio_14004bd60.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1400602a0.h"
#include "americas/src/sub_story/game/system/system_14006bd30.h"
#include "americas/src/sub_story/game/physics/physics_1400f2130.h"
#include "americas/src/sub_story/game/system/system_14011d5f0.h"
#include "americas/src/sub_story/game/audio/audio_140164480.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1401ce460.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/system/system_140af7130.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd4830.h"
#include "americas/src/sub_story/game/scene/scene_144dd4840.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/system/system_144e9d8c0.h"
#include "americas/src/sub_story/game/peds/peds_145162130.h"
#include "americas/src/sub_story/game/scene/scene_145200eb0.h"
#include "americas/src/sub_story/game/scene/scene_145200ec0.h"
#include "americas/src/sub_story/game/scene/scene_145200ef0.h"
#include "americas/src/sub_story/game/scene/scene_145200f00.h"

void sub_140348a00(struct s_140348a70_0 *a1, struct s_140348a00_1 *a2, struct s_140348a00_2 *a3)
{
    uint128_t local_38;
    uint128_t local_28;

    if (__builtin_expect(!!(a2->f0x30_8 == 10), 0)) {
        local_38 = v_fadd32x4(*(uint128_t *)a3->f0x48_64, *(uint128_u *)((void *)a3 + 16));
    } else {
        local_28 = *(uint128_t *)((void *)a2 + 112);
        sub_144dc3790(&local_28, &local_38);
    }
    sub_140348a70(a1, a2, (void *)a3 + 104, a3->f0xa0_32, &local_38);
    return;
}

void sub_140348a70(struct s_140348a70_0 *a1, struct s_140348a70_1 *a2, struct s_140348a70_2 *a3, uint32_t a4, uint64_t a5)
{
    uint64_t rbx;
    uint8_t v1, v6, v22, v26, v27, v28;
    int32_t v2, v4, v7, v10, v11, v23;
    struct s_140348a70_1 *v3;
    struct s_140348a70_32 *v5;
    uint64_t v8, v13, v15, v16, v19;
    struct s_140348d30_0 *v9, *v12, *v14;
    void *v17, *v18, *v20, *v29;
    struct s_140348a70_33 *v21;
    struct s_140348a70_34 *v24;
    bool v25;
    uint32_t local_80;
    uint32_t local_7c;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint128_t local_58;

    v1 = a2->f0x30_8;
    v2 = a4;
    if (v1 != 9) {
        if (v1 != 10) {
            v3 = a2;
            v4 = (rbx & 0xffffffffffffff00) | 1;
        } else {
            v3 = (struct s_140348a70_1 *)a2->f0x100_64;
            v4 = 0;
        }
    } else {
        v3 = (struct s_140348a70_1 *)a2->f0xe8_64;
        v4 = 0;
    }
    v5 = (struct s_140348a70_32 *)sub_145162130(v3->f0x9c_32);
    if (__builtin_expect(!!(!(as_f32((uint32_t)sub_14004bd60(a2->f0xbc_32)) > 0.0f)), 0)) {
        v6 = 0;
    } else {
        v6 = v4;
        if (__builtin_expect(!!(v5 != NULL), 1)) {
            v6 = v5->f0x59_8 ^ 1;
        }
    }
    v7 = a1->f0x14_32;
    if (v7 != a1->f0x10_32) {
        v8 = v7;
        v9 = (struct s_140348d30_0 *)a1->f0x18_64;
    } else {
        local_70 = (uint64_t)v3;
        local_7c = v4;
        local_68 = (uint64_t)a3;
        local_60 = (uint64_t)v5;
        v10 = (v7 > 1 ? v7 >> 1 : 1) + v7;
        v9 = (struct s_140348d30_0 *)sub_144d9c140(8, ((uint64_t)v10 << 3) + ((uint64_t)v10 << 5));
        v11 = a1->f0x14_32;
        if (v11 != 0) {
            v12 = (struct s_140348d30_0 *)a1->f0x18_64;
            local_80 = a4;
            local_78 = (uint64_t)v9;
            v13 = ((uint64_t)v11 << 3) + ((uint64_t)v11 << 5);
            v14 = v12;
            v15 = v13;
            do {
                if (v9 != NULL) {
                    sub_140348d30(v9, v14);
                }
                v14 = (void *)v14 + 40;
                v9 = (void *)v9 + 40;
                v15 = v15 - 40;
            } while (v15 != 0);
            v2 = local_80;
            v9 = (struct s_140348d30_0 *)local_78;
            do {
                sub_145200eb0(v12);
                v12 = (void *)v12 + 40;
                v13 = v13 - 40;
            } while (v13 != 0);
        }
        v16 = a1->f0x18_64;
        if (v16 != 0) {
            sub_144d9c130(v16);
        }
        a1->f0x18_64 = (uint64_t)v9;
        a1->f0x10_32 = v10;
        v8 = a1->f0x14_32;
        v4 = local_7c;
        a3 = (struct s_140348a70_2 *)local_68;
        v3 = (struct s_140348a70_1 *)local_70;
        v5 = (struct s_140348a70_32 *)local_60;
    }
    a1->f0x14_32 = v8 + 1;
    v17 = (void *)v9 + (uint64_t)(uint32_t)v8 * 40;
    if (__builtin_expect(!!(v9 != NULL), 1)) {
        sub_140348da0(v17, v2, v6 & 1);
    }
    v18 = v17 + 39;
    *(uint8_t *)v18 = (*(uint8_t *)v18 & 0xef) | ((uint8_t)v4 << 4);
    v19 = sub_144dd4830();
    v20 = v17 + 28;
    *(uint16_u *)v20 = v19;
    sub_1400f2130(v17, a3);
    *(uint16_u *)(v17 + 30) = a3->f0x6_16;
    v21 = (struct s_140348a70_33 *)sub_144e9dbe0(v3->f0x9c_32);
    v22 = *(uint8_t *)v18;
    if (__builtin_expect(!!(v21 != NULL), 0)) {
        v23 = v2 & 0x7f;
        v24 = (struct s_140348a70_34 *)sub_144e9dc30(v21->f0x6c_32, v21->f0x70_64, v23);
        v25 = (uint64_t)v24 == sub_144e9db60();
        v26 = (v22 & 0xfd) | (v25 << 1);
        *(uint8_t *)v18 = v26;
        *(uint16_u *)v20 = v24->f0x38_16;
        v27 = (v26 & 0xfb) | ((uint8_t)sub_140349040(v21->f0x6c_32, v21->f0x70_64, v23) << 2);
        *(uint8_t *)v18 = v27;
        if (v25) {
            v28 = v27;
        } else {
            *(float_u *)(v17 + 8) = (float)(int64_t)(uint64_t)(uint32_t)sub_1403490b0(v21->f0x6c_32, v21->f0x70_64, v23) * 0.001f;
            sub_140348e30(v17, v24, *(uint64_u *)&g_149f361d0);
            v28 = *(uint8_t *)v18;
        }
    } else {
        v28 = v22;
    }
    v29 = (void *)a5;
    if (__builtin_expect(!!((v28 & 4) != 0), 0)) {
        *(uint8_t *)(v17 + 38) = 4;
    }
    local_58 = *(uint128_t *)v29;
    sub_140348e70(v17, &local_58, v5);
    return;
}

void sub_140348d30(struct s_140348d30_0 *a1, struct s_140348d60_1 *a2)
{
    a1->f0x20_16 = (uint16_t)sub_145200ef0();
    sub_145200f00((void *)a1 + 39);
    sub_140348d60(a1, a2); return;
}

struct s_140348d60_0 *sub_140348d60(struct s_140348d60_0 *a1, struct s_140348d60_1 *a2)
{
    sub_145200ec0(a1);
    a1->f0x20_64 = a2->f0x20_64;
    *(v256_u *)a1 = *(v256_u *)a2;
    a2->f0x20_16 = (uint16_t)sub_145200ef0();
    return a1;
}

struct s_140348da0_0 *sub_140348da0(struct s_140348da0_0 *a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1;
    uint128_t v2, v3;

    *(uint128_u *)a1 = 0;
    a1->f0x14_32 = a2;
    a1->f0x18_64 = 0x1ffffffff;
    v1 = sub_145200ef0();
    __unknown("unlifted vcvtps2ph",   0,   &v2);
    a1->f0x20_16 = v1;
    __unknown("unlifted vcvtps2ph",   1.0f,   &v3);
    a1->f0x22_16 = v3;
    a1->f0x24_16 = v2;
    a1->f0x26_8 = 0;
    sub_145200f00((void *)a1 + 39);
    a1->f0x27_8 = (a1->f0x27_8 & 0xfe) | a3;
    a1->f0xc_32 = (uint32_t)sub_144dd4840();
    a1->f0x8_32 = 0;
    return a1;
}

void sub_140348e30(struct s_140348e30_0 *a1, struct s_140af7180_0 *a2, struct s_140af7180_1 *a3)
{
    uint64_t v1;

    sub_145200ec0(a1);
    v1 = sub_140af7130(a2, a3);
    if ((uint32_t)v1 != -1) {
        a1->f0x20_16 = v1;
    }
    return;
}

void sub_140348e70(struct s_140348e70_0 *a1, void *a2, struct s_140348e70_2 *a3)
{
    uint128_t v1, v3, v7;
    uint32_t v2, v6;
    uint64_t v4, v5;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if (a1->f0x26_8 == 3) {
        v1 = 0;
    } else {
        __unknown("unlifted vcvtph2ps",   *(uint16_u *)(a1->f0x0_64 + 4),   &v1);
    }
    if (__builtin_expect(!!(a3 == NULL), 0)) {
        local_88 = *(uint128_t *)a2;
        v2 = (uint32_t)sub_140348f70(&local_88);
        v3 = 0xbf800000;
        v4 = 0;
    } else {
        v5 = a3->f0x8_64 & 0xfffffffffffffff0;
        if (v5 != 0) {
            if (__builtin_expect(!!(*(uint8_t *)(v5 + 48) == 2), 0)) {
                v6 = v1;
                a1->f0x10_32 = v6;
                return;
            }
        }
        local_58 = *(uint128_t *)a2;
        v3 = a3->f0x50_32;
        v2 = (uint32_t)sub_140348f70(&local_58);
        local_68 = *(uint128_t *)(v5 + 112);
        sub_144dc3790(&local_68, &local_48);
        local_78 = local_48;
        v4 = (uint32_t)sub_140348f70(&local_78);
    }
    ((__regs_t (*)(FD_ANYARGS))sub_140348f90)(v1, v3, v2, v4,   &v7);
    v6 = v7;
    a1->f0x10_32 = v6;
    return;
}

uint64_t sub_140348f70(void *a1)
{
    uint128_t v1, v2;

    v1 = v_shuffle32x4(0, *(uint128_u *)a1, 4, 5, 6, 3);
    v2 = v_fadd32x4(v_shuffle32x4(v1, v1, 0, 2, 4, 6), v_shuffle32x4(v1, v1, 1, 3, 5, 7));
    return f32_to_i32_trunc(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7))) * 1000.0f);
}

__regs_t sub_140348f90(uint128_t a1, uint128_t a2, uint32_t a3, uint32_t a4)
{
    uint64_t rax;
    uint64_t v1, v4;
    int32_t v2, v5;
    float v3;
    uint64_t local_30;

    if (__builtin_expect(!!(!(0.0f > as_f32((uint32_t)a1))), 0)) {
        if (__builtin_expect(!!(!(0.0f > as_f32((uint32_t)a2))), 0)) {
            return __regs(  rax,   insert128(a2, as_u32(as_f32((uint32_t)a2) + as_f32((uint32_t)a1)), 0, 32));
        }
        sub_144e523e0(&local_30, a4);
        v1 = local_30;
        v2 = ((uint32_t)(v1 >> 32) + (uint32_t)v1 * 0x5cfaa7) & 0x7fffff;
        v3 = (float)v2;
        rax = (uint32_t)v2;
    } else {
        sub_144e523e0(&local_30, a3);
        v4 = local_30;
        v5 = ((uint32_t)(v4 >> 32) + (uint32_t)v4 * 0x5cfaa7) & 0x7fffff;
        a1 = (uint128_t)as_u32(f32_max_x86(0.0f, as_f32((uint32_t)a2)));
        v3 = (float)v5;
        rax = (uint32_t)v5;
    }
    return __regs(  rax,   insert128(a1, as_u32(f32_fma(v3, 1.1920929e-5f, as_f32((uint32_t)a1))), 0, 32));
}

int8_t sub_140349040(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1;
    struct s_140349040_32 *v2;
    struct s_140349040_33 *v3;
    uint32_t local_1c;

    sub_1400602a0(&local_1c, a3);
    if (a3 > 63) {
        return 0;
    }
    v1 = local_1c;
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_140349040_32 *)sub_14006bd30(a1, a2, v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_140349040_33 *)v2->f0x8_64;
    if (v3 != NULL) {
        if (__builtin_expect(!!((v3->f0x2c_8 & 1) != 0), 0)) {
            return 1;
        }
    }
    return (v2->f0x25_8 & 0x20) >> 5;
}

int32_t sub_1403490b0(uint32_t a1, void *a2, uint32_t a3)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;
    uint32_t local_1c;

    sub_1400602a0(&local_1c, a3);
    if (a3 > 63) {
        v1 = (void *)&g_14abbef40;
    } else {
        v2 = local_1c;
        if (v2 == 0) {
            v1 = (void *)&g_14abbef40;
        } else {
            v3 = sub_14006bd30(a1, a2, v2);
            v1 = (void *)(v3 == 0 ? (uint64_t)&g_14abbef40 : (v3 == (uint64_t)a2 + (uint64_t)a1 * 40 ? (uint64_t)&g_14abbef40 : v3 + 32));
        }
    }
    return *(uint32_u *)v1;
}
