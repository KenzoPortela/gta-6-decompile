#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1458e82a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140216050.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/peds/peds_1405426d0.h"
#include "americas/src/sub_story/game/task/ai_14054f830.h"
#include "americas/src/sub_story/game/system/system_140af7130.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfeae0.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/peds/peds_140fdecc0.h"
#include "americas/src/sub_story/game/network/network_141213170.h"
#include "americas/src/sub_story/game/vfx/vfx_141269f80.h"
#include "americas/src/sub_story/game/peds/peds_14130ca10.h"
#include "americas/src/sub_story/game/vfx/vfx_1413d9420.h"
#include "americas/src/sub_story/game/task/ai_1413d9840.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/peds/peds_1418532d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14198d5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141991b20.h"
#include "americas/src/sub_story/game/network/network_141a53810.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7e470.h"
#include "americas/src/sub_story/game/network/network_141bfef50.h"
#include "americas/src/sub_story/game/network/network_141bff220.h"
#include "americas/src/sub_story/game/weapons/weapons_141bff340.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144fe15b0.h"
#include "americas/src/sub_story/game/peds/peds_144fe3470.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/scene/scene_1452fe170.h"
#include "americas/src/sub_story/game/physics/physics_1453e5ef0.h"
#include "americas/src/sub_story/game/physics/physics_1453e5f20.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"

void sub_1458e82a0(struct class_1466b9ac0 *a1, struct s_144eb41a0_0 *a2, struct s_141bff220_1 *a3)
{
    uint64_t v1, v2;
    uint32_t local_30;
    uint8_t local_2c[4];
    uint32_t local_28;
    uint8_t local_24[4];

    ((void (*)(FD_ANYARGS))sub_141bff220)(a2, a3, 1, 0, 1, 0,   &v1);
    if ((uint8_t)v1 != 0) {
        v2 = ((uint64_t)(uint8_t)sub_1458e86a0((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x250_8, a2, a3, 0) << 1) + 2;
    } else {
        v2 = 1;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2);
    sub_144fe3300(a2, local_24, &local_28);
    sub_144fe3300(a3, local_2c, &local_30);
    a1->f0x270_f32 = as_f32(local_30) + as_f32(local_28);
    return;
}

void sub_1458e8350(struct class_1466b9ac0 *a1)
{
    struct class_1466b9f50 *v1;

    v1 = (struct class_1466b9f50 *)sub_14130ca10();
    if (v1 != NULL) {
        ((struct class_1466b9f50 *)(v1))->ctor(((struct s_140fdecc0_1 *)(((char *)((void *)a1)) + 256)));
    }
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v1)), 0); return;
}

struct class_1466bc780 *class_1466bc780::ctor(struct s_140fdecc0_1 *a2, float a3, uint16_t a4, uint32_t a5)
{
    uint32_t v1;
    uint64_t v2, v3;

    v1 = a5;
    ((struct class_1466c1a00 *)((struct class_1466c1a00 *)this))->ctor(a2);
    this->vt = ((struct class_1466bc780_vtbl *)((void *)&g_1466bc780));
    this->f0x250_64 = 0x3f80000000000000;
    this->f0x258_32 = as_u32(a3);
    this->f0x25c_32 = 0;
    this->f0x260_32 = v1;
    this->f0x264_32 = 0x40a00000;
    this->f0x268_16 = 0;
    this->f0x26a_16 = a4;
    this->f0x2ac_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 620) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 652) = v256(0, 0, 0, 0);
    this->f0x2b0_64 = 0x3ecccccd3f4ccccd;
    this->f0x314_64 = 0x2100000000;
    *(v256_u *)(((char *)((void *)this)) + 736) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 704) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 753) = v256(0, 0, 0, 0);
    sub_141a54de0(((struct s_1406492d0_0 *)(((char *)((void *)this)) + 800)));
    this->f0x480_64 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x1fb;
    if ((*(uint8_t *)&g_14a95504f & 8) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a955048, 0x800000000000000);
    }
    if ((*(uint64_u *)&g_14a9550c8 & 0x800000000000000) == 0) {
        v3 = atomic_or64((uint64_t)&g_14a9550c8, 0x800000000000000);
    }
    return this;
}

void sub_1458e84e0(struct class_1466b9ac0 *a1, struct s_1458e84e0_1 *a2, struct s_144dc42f0_1 *a3)
{
    uint64_t v1;

    sub_141991b20(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a2);
    v1 = ((uint64_t)(sub_144dc4490(a2->f0x9c_32)));
    if (v1 != 0) {
        sub_144dc42f0(((void *)(v1 + 32)), a3, 10, 0, 1);
    }
    sub_1458e8bd0(a1, a2, a3);
    a1->f0x250_8 = a1->f0x250_8 & 0xfe;
    a1->f0x254_32 = 0;
    return;
}

void sub_1458e8560(struct class_1466b9ac0 *a1, struct s_1458e8560_1 *a2, struct s_144fe3470_1 *a3)
{
    uint64_t v1, v6;
    uint128_t v2, v4, v5;
    float v3;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if ((uint8_t)sub_1458e86a0(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x250_8, a2, a3, 1) != 0) {
        v1 = 4;
    } else {
        if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 490) == 0) {
            VCALL(a2, 142)(a2, &local_48, 0);
            local_68 = *(uint128_t *)(((char *)((void *)a3)) + 112);
            sub_144dc3790(&local_68, &local_88);
            local_78 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            sub_144dc3790(&local_78, &local_58);
            v2 = v_fmul32x4(v_fsub32x4(local_58, local_88), local_48);
            sub_144fe3470(&local_88, a3, 0);
            v3 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7)));
            if (v3 > 20.0f) {
                v4 = local_88;
                v5 = v_fmul32x4(v4, v4);
                if (0.25f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)))) {
                    v6 = 2;
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v6);
                    return;
                }
            }
            if (!(0.0f >= v3)) {
                return;
            }
            v6 = 5;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v6);
            return;
        }
        v1 = 5;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
}

int8_t sub_1458e86a0(uint32_t a1, struct s_144eb41a0_0 *a2, struct s_1458e86a0_2 *a3, uint8_t a4)
{
    void *v1;
    uint128_t v2, v3, v4, v6, v7, v9, v11, v14, v15, v16;
    float v5, v8, v10, v12, v13;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_11c;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[16];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint64_t local_b8;
    uint128_t local_a8;

    v1 = ((char *)((void *)a2)) + 112;
    local_c8 = *(uint128_t *)v1;
    sub_144dc3790(&local_c8, local_f8);
    local_d8 = *(uint128_t *)(((char *)((void *)a3)) + 112);
    sub_144dc3790(&local_d8, &local_a8);
    v2 = v_fsub32x4(*(uint128_t *)local_f8, local_a8);
    VCALL(a3, 142)(a3, local_f8, ((uint8_t)a1 & 2) >> 1);
    v3 = *(uint64_u *)local_f8;
    v4 = v_fmul32x4(v3, v2);
    v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
    if (!(v5 >= 0.0f)) {
        return 0;
    }
    v6 = v_fmul32x4(v2, v2);
    if (!(100.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))))) {
        return 0;
    }
    v7 = v_fmul32x4(v3, *(uint128_u *)(((char *)((void *)a2)) + 80));
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) > 0.9659258f)) {
        return 0;
    }
    sub_144fe3300(a2, &local_11c, &local_120);
    sub_144fe3300(a3, &local_124, &local_128);
    VCALL(a3, 143)(a3, &local_b8, 0);
    v8 = as_f32(local_128);
    v9 = v_fmul32x4((uint128_t)local_b8, v2);
    v10 = as_f32(local_120);
    v11 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v12 = (as_f32(local_124) + as_f32(local_11c)) * 0.95f;
    VCALL(a3, 138)(a3, &local_108, 0);
    local_e8 = *(uint128_t *)v1;
    sub_144dc3790(&local_e8, &local_118);
    if (!(v12 >= f32_max_x86(as_f32((uint32_t)(v11 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v11)))) {
        return 0;
    }
    if (v5 > (v8 + v10) * 0.9f) {
        if (a4 != 0) {
            v13 = v10 * 1.5f;
            v14 = v_fsub32x4(local_108, local_118);
            v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))) > v13 * v13)) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}

void sub_1458e88f0(struct class_1466b9ac0 *a1, struct s_140af7390_0 *a2, struct s_1458e88f0_2 *a3)
{
    uint128_t v1, v2, v5, v6, v7, v8, v9, v10, v11;
    uint64_t v3, v4;
    uint32_t local_8c;
    uint8_t local_88[16];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    sub_1458e8bd0(a1, a2, a3);
    sub_1458e8a80(a1, a2, a3);
    local_68 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_68, local_88);
    local_78 = *(uint128_t *)(((char *)((void *)a3)) + 112);
    sub_144dc3790(&local_78, &local_58);
    v1 = local_58;
    v2 = *(uint128_t *)local_88;
    VCALL(a3, 142)(a3, local_88, (a1->f0x250_8 & 2) >> 1);
    local_8c = 0;
    ((void (*)(FD_ANYARGS))sub_141bff220)(a2, a3, 1, 0, 1, &local_8c,   &v3);
    if ((uint8_t)v3 == 0) {
        if (!(as_f32(local_8c) > -0.7f)) {
            v4 = 1;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v4);
            return;
        }
    }
    v5 = *(uint128_t *)(((char *)((void *)a2)) + 80);
    v6 = *(uint64_u *)local_88;
    v7 = v_fsub32x4(v2, v1);
    v8 = v_fmul32x4(v7, v7);
    v9 = v_shuffle32x4(v7, v5, 0, 5, 2, 3);
    v10 = v_fcmp_ole32x4(0, v_fmuladd32x4(v6, v_shuffle32x4(v5, v7, 0, 5, 2, 3), v_fmul32x4(v_shuffle32x4(v6, v6, 1, 0, 6, 7), v_shuffle32x4(v9, v9, 1, 0, 6, 7))));
    v11 = ~v_shuffle32x4(v10, v10, 0, 0, 5, 5) & u128(0x8000000000000000, 0x8000000000000000);
    if (900.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)))) {
        if (v11 == 0) {
            v4 = 3;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v4);
            return;
        }
    }
    if ((uint8_t)sub_140eccea0(((struct class_1463ca1c0 *)(a1)), 0) != 0) {
        v4 = 5;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v4);
        return;
    }
    return;
}

void sub_1458e8a80(struct class_1466b9ac0 *a1, struct s_140af7390_0 *a2, struct s_1413d9840_1 *a3)
{
    uint128_t v1;
    uint32_t v2;
    float v3, v4;
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88;

    v1 = *(uint128_t *)(((char *)((void *)a1)) + 608);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, 0)) & 7) != 0) {
        v2 = a1->f0x26c_32;
        v3 = a1->f0x268_f32;
        if ((uint32_t)sub_144dc06c0(a1->f0x254_32) >= 150) {
            a1->f0x254_32 = *(uint32_u *)&g_14abbef40;
            v4 = v3 + as_f32((uint32_t)sub_140af7390(a2, 0));
            *(uint64_u *)local_c8 = v1;
            *(float_u *)&local_c8[8] = v4;
            *(uint32_u *)&local_c8[12] = v2;
            local_98 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            local_a8 = u128(0x4080000040800000, 0x4080000040800000);
            local_b8 = u128(0xbf000000bf000000, 0xbf000000bf000000);
            sub_1413d9420(a2, a3, (a1->f0x140_32 >> 10) & 1, local_c8, ((uint64_t)(&local_b8)), ((uint64_t)(&local_a8)), ((uint64_t)(&local_98)), ((uint64_t)(&local_88)));
            a1->f0x250_8 = (a1->f0x250_8 & 0xfe) | local_88;
        }
    }
    return;
}

void sub_1458e8bd0(struct class_1466b9ac0 *a1, struct s_1458e8bd0_1 *a2, struct s_1458e8bd0_2 *a3)
{
    struct s_1402f2ca0_0 *v1;
    uint32_t v2, v3;
    uint8_t local_248[305];
    uint8_t local_108[212];

    if (a1->f0x68_32 == 0) {
        v1 = NULL;
    } else {
        v1 = (struct s_1402f2ca0_0 *)a1->f0x20_64;
    }
    if ((uint8_t)sub_1402f2ca0(v1) == 0) {
        ((struct class_1465c1168 *)((struct class_1465c1168 *)local_248))->ctor();
        *(ptr_u *)local_248 = (void *)&g_146714218;
        *(uint128_t *)&local_248[48] = 0;
        v2 = a1->f0x140_32;
        *(uint32_u *)&local_248[64] = v2;
        *(uint32_u *)&local_248[88] = 0;
        *(uint128_u *)&local_248[72] = 0;
        *(uint32_u *)&local_248[92] = a1->f0x15c_32;
        *(uint32_u *)&local_248[96] = 0;
        *(uint8_t *)&local_248[100] = 0;
        *(uint128_t *)&local_248[112] = 0;
        *(uint128_t *)&local_248[128] = *(uint128_t *)(((char *)((void *)a1)) + 384);
        *(uint128_t *)&local_248[144] = 0;
        *(uint8_t *)&local_248[160] = a1->f0x1a0_8;
        *(uint128_u *)&local_248[168] = 0;
        *(uint8_t *)&local_248[184] = a1->f0x1b8_8;
        *(uint32_u *)&local_248[208] = 0;
        *(uint128_t *)&local_248[192] = 0;
        *(uint32_u *)&local_248[212] = a1->f0x1d4_32;
        *(uint32_u *)&local_248[216] = 0;
        *(uint8_t *)&local_248[220] = 0;
        *(uint128_t *)&local_248[224] = 0;
        *(uint32_u *)&local_248[240] = a1->f0x1f0_32;
        *(uint32_u *)&local_248[244] = a1->f0x1f4_32;
        *(uint128_t *)&local_248[256] = 0;
        *(uint128_t *)&local_248[272] = *(uint128_t *)(((char *)((void *)a1)) + 528);
        *(uint128_t *)&local_248[288] = 0;
        *(uint8_t *)&local_248[304] = a1->f0x230_8;
        if (!((v2 >> 18) & 1)) {
            *(uint32_u *)&local_248[64] = v2 | 0x40000;
        }
        *(uint32_u *)&local_248[92] = 0x3f800000;
        v1 = (struct s_1402f2ca0_0 *)sub_1402fa380(a2->f0xfa_8, ((struct s_140fdecc0_1 *)(local_248)), 0);
        sub_14020d670(((struct class_1463ca1c0 *)(a1)), v1, 0);
    }
    if (v1 == NULL) {
        ((struct class_1465c1168 *)((struct class_1465c1168 *)local_248))->ctor();
        *(ptr_u *)local_248 = (void *)&g_146714218;
        *(uint128_t *)&local_248[48] = 0;
        v3 = a1->f0x140_32;
        *(uint32_u *)&local_248[64] = v3;
        *(uint32_u *)&local_248[88] = 0;
        *(uint128_u *)&local_248[72] = 0;
        *(uint32_u *)&local_248[92] = a1->f0x15c_32;
        *(uint32_u *)&local_248[96] = 0;
        *(uint8_t *)&local_248[100] = 0;
        *(uint128_t *)&local_248[112] = 0;
        *(uint128_t *)&local_248[128] = *(uint128_t *)(((char *)((void *)a1)) + 384);
        *(uint128_t *)&local_248[144] = 0;
        *(uint8_t *)&local_248[160] = a1->f0x1a0_8;
        *(uint128_u *)&local_248[168] = 0;
        *(uint8_t *)&local_248[184] = a1->f0x1b8_8;
        *(uint32_u *)&local_248[208] = 0;
        *(uint128_t *)&local_248[192] = 0;
        *(uint32_u *)&local_248[212] = a1->f0x1d4_32;
        *(uint32_u *)&local_248[216] = 0;
        *(uint8_t *)&local_248[220] = 0;
        *(uint128_t *)&local_248[224] = 0;
        *(uint32_u *)&local_248[240] = a1->f0x1f0_32;
        *(uint32_u *)&local_248[244] = a1->f0x1f4_32;
        *(uint128_t *)&local_248[256] = 0;
        *(uint128_t *)&local_248[272] = *(uint128_t *)(((char *)((void *)a1)) + 528);
        *(uint128_t *)&local_248[288] = 0;
        *(uint8_t *)&local_248[304] = a1->f0x230_8;
        if (!((v3 >> 18) & 1)) {
            *(uint32_u *)&local_248[64] = v3 | 0x40000;
        }
        *(v256_u *)&local_108[8] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_108[40] = 0;
        *(ptr_u *)local_108 = (void *)&g_146714220;
        *(uint128_u *)&local_108[48] = 0;
        *(uint32_u *)&local_108[64] = 3;
        *(uint128_u *)&local_108[72] = 0;
        *(uint32_u *)&local_108[88] = 0;
        *(uint8_t *)&local_108[100] = 0;
        *(uint128_u *)&local_108[104] = 0;
        *(uint32_u *)&local_108[120] = 0;
        *(uint8_t *)&local_108[132] = 0;
        *(uint128_u *)&local_108[136] = 0;
        *(uint32_u *)&local_108[152] = 0;
        *(uint8_t *)&local_108[164] = 0;
        *(uint128_u *)&local_108[168] = 0;
        *(uint128_u *)&local_108[192] = 0;
        *(uint32_u *)&local_108[208] = 3;
        *(uint32_u *)&local_248[92] = 0x3f800000;
        *(uint64_u *)&local_108[92] = 0x41a00000;
        *(uint64_u *)&local_108[124] = 0xbf800000;
        *(uint64_u *)&local_108[156] = 0x40800000;
        *(uint8_t *)&local_108[184] = 1;
        sub_141b7e470(((struct class_146714220 *)(local_108)), 7);
        *(uint32_u *)&local_108[156] = 0;
        *(uint32_u *)&local_108[92] = 0x3f000000;
        v1 = (struct s_1402f2ca0_0 *)sub_141854320(a2->f0xfa_8, ((struct s_140fdecc0_1 *)(local_248)), ((struct class_146714220 *)(local_108)));
        sub_14020d670(((struct class_1463ca1c0 *)(a1)), v1, 0);
    }
    sub_1458e9050(a1, v1, a2, a3);
    sub_1458e8fc0(a1, v1, a3->f0x9c_32);
    return;
}

void sub_1458e8fc0(struct class_1466b9ac0 *a1, void *a2, uint32_t a3)
{
    uint128_t v1, v2, v5;
    float v3, v4;
    uint128_t local_28;

    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a3))), &local_28);
    v1 = local_28;
    v2 = v_fmul32x4(v1, v1);
    v3 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7)));
    v4 = as_f32(rsqrtss(as_u32(v3)));
    v5 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v3), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v4 * v4 * v3, -0.5f, 0.5f), v4, v4) * v3), 0, 32);
    sub_1453e5ef0(a2, insert128(v5, as_u32(f32_max_x86(as_f32((uint32_t)v5) + 10.0f, a1->f0x1d4_f32)), 0, 32));
    return;
}

void sub_1458e9050(struct class_1466b9ac0 *a1, struct s_1458e9050_1 *a2, void *a3, struct s_1458e9050_3 *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;
    struct s_1458e9050_32 *v20;
    uint8_t local_108[16];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[16];

    local_e8 = *(uint128_t *)(((char *)((void *)a4)) + 112);
    sub_144dc3790(&local_e8, &local_f8);
    VCALL(a4, 142)(a4, local_108, (a1->f0x250_8 & 2) >> 1);
    sub_144fe3470(local_88, a4, 0);
    v1 = v_fmul32x4((uint128_t)*(uint64_u *)local_88, (uint128_t)*(uint64_u *)local_108);
    v2 = *(uint128_t *)local_88;
    if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v1, v1, 0, 2, 4, 6), v_shuffle32x4(v1, v1, 1, 3, 5, 7)))) {
        v2 = v2 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    v3 = local_f8;
    v4 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v6), v_fmul32x4(rsqrtps(v6), v2), *(uint128_t *)local_108);
    v8 = v_fmul32x4(v2, u128(0x3f0000003f000000, 0x3f0000003f000000));
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    VCALL(a3, 138)(a3, &local_98, 0, 0.0);
    v11 = v_fsub32x4(local_98, v3);
    v12 = v_fmul32x4(v11, v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v7, v7, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v7, v7, 1, 2, 4, 7), 0x3f800000)));
    v13 = v_fmul32x4(v11, v7);
    v14 = (uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v15 = (uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
    if ((v_fcmp_uge32x4(u128(0x3fc000003fc00000, 0x3fc000003fc00000), v_shuffle32x4(v14, v14, 0, 0, 0, 0) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v17 = (uint128_t)as_u32(as_f32((uint32_t)v16) + 1.0f);
        v16 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
    }
    v18 = v_fmax_x86_32x4(v16, u128(0x4170000041700000, 0x4170000041700000));
    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)), v_fmul32x4(v18, v18)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v8 = v_fmul32x4(v18, v7);
    }
    v19 = v_fadd32x4(v3, v8);
    local_a8 = v19;
    sub_1452fe170(a2, &local_a8);
    local_b8 = v19;
    sub_1402f1240(a2, &local_b8);
    if (a2->f0x68_32 == 0) {
        v20 = NULL;
    } else {
        v20 = (struct s_1458e9050_32 *)a2->f0x20_64;
    }
    if ((uint8_t)sub_14126a640(v20) != 0) {
        local_c8 = v19;
        sub_1452fe170(v20, &local_c8);
        local_d8 = v19;
        sub_1402f1240(v20, &local_d8);
        v20->f0x338_8 = v20->f0x338_8 | 0x40;
    }
    *(uint128_t *)(((char *)((void *)a1)) + 608) = v19;
    return;
}
