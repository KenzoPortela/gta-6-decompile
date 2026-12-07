#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1457f01c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1402eab70.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/streaming/streaming_14038b6c0.h"
#include "americas/src/sub_story/game/peds/peds_1405426d0.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/renderer/renderer_140647160.h"
#include "americas/src/sub_story/game/renderer/renderer_1406492d0.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/scene/scene_140ec2bd0.h"
#include "americas/src/sub_story/game/task/ai_1413d9840.h"
#include "americas/src/sub_story/game/renderer/renderer_14198d5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141991a60.h"
#include "americas/src/sub_story/game/renderer/renderer_141991b20.h"
#include "americas/src/sub_story/game/renderer/renderer_141991b90.h"
#include "americas/src/sub_story/game/peds/peds_141a7c910.h"
#include "americas/src/sub_story/game/task/ai_1449d4940.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1a0.h"
#include "americas/src/sub_story/game/camera/camera_1450c9750.h"
#include "americas/src/sub_story/game/weapons/weapons_14515da00.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfc40.h"
#include "americas/src/sub_story/game/scene/scene_1452fe170.h"
#include "americas/src/sub_story/game/physics/physics_1453e5ef0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"

void sub_1457f01c0(struct class_1466bc780 *a1)
{
    sub_1457f05d0(a1); return;
}

void sub_1457f01d0(struct class_1466bc780 *a1)
{
    uint64_t v1;
    struct class_1463cc6a0 *v2;

    v1 = ((uint64_t)(sub_144ec2d10(*(uint32_u *)(a1->f0x10_64 + 156))));
    if (v1 != 0) {
        sub_140647fe0(((struct s_140647fe0_0 *)(v1 + 120)));
    }
    v2 = (struct class_1463cc6a0 *)a1->f0x480_64;
    if (v2 != NULL) {
        v2->vt->vf5(v2);
        a1->f0x480_64 = 0;
    }
    sub_1457f02e0(a1); return;
}

struct class_1463cc6a0 *class_1463cc6a0::deleting_dtor(uint32_t a2)
{
    this->f0x50_64 = 256;
    this->vt = ((struct class_1463cc6a0_vtbl *)((void *)&g_14651d140));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 128);
    }
    return this;
}

void sub_1457f0270(struct class_1466bc780 *a1)
{
    if (__builtin_expect(!!((a1->f0xca_8 & 1) != 0), 0)) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3);
    }
    sub_1457f0b00(a1);
    sub_14198d720(a1); return;
}

void sub_1457f02b0(struct class_1466bc780 *a1)
{
    sub_1457f05d0(a1);
    a1->f0x308_32 = *(uint32_u *)&g_14abbef40;
    a1->f0x268_8 = a1->f0x268_8 | 8;
    return;
}

void sub_1457f02e0(struct class_1466bc780 *a1)
{
    struct s_1457f02e0_32 *v1;
    uint64_t v2;
    uint32_t v3, v5, v6;
    struct s_1457f02e0_34 *v4;
    struct s_141a7d940_0 *v7;

    a1->f0x268_8 = a1->f0x268_8 & 0x7f;
    v1 = (struct s_1457f02e0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = ((uint64_t)(sub_144dc4490(v1->f0x9c_32)));
    if (v2 != 0) {
        if (sub_14198ef80(a1->f0x1f0_32) != 0) {
            v3 = *(uint32_u *)(((char *)(sub_14198ef80(a1->f0x1f0_32))) + 156);
            sub_144dc4620(((struct s_140005030_32 *)(v2 + 0x3c04)), v3);
        }
    }
    v4 = (struct s_1457f02e0_34 *)sub_144e24670(v1->f0x9c_32);
    if (v4 != NULL) {
        v5 = a1->f0x318_32;
        if (v5 != 33 && (uint8_t)(v1->f0xfa_8 - 9) >= 3) {
            sub_1408a3bd0(((struct s_1408a3b40_0 *)(((char *)((void *)v4)) + 3272)), v5, 0);
            a1->f0x318_32 = 33;
            v6 = v4->f0x10_32;
            if (__builtin_expect(!!(((uint8_t)v6 & 0x10) != 0), 0)) {
                v4->f0x10_32 = v6 & 0xffffffef;
                if ((v4->f0x30_64 | v4->f0x20_64) != 0) {
                    ((fn_t)v4->f0x38_64)(((char *)((void *)v4)) + 32, 4);
                }
            }
        }
    }
    v7 = (struct s_141a7d940_0 *)sub_144db7a10(v1->f0x9c_32);
    if (v7 != NULL) {
        sub_141a7d940(v7, 0.0f); return;
    }
    return;
}

void sub_1457f03e0(struct class_1466bc780 *a1)
{
    struct s_140ec32a0_0 *v1;
    struct s_1457f03e0_32 *v2, *v4;
    uint128_t v3, v5;

    v1 = (struct s_140ec32a0_0 *)sub_14198ef80(a1->f0x1f0_32);
    v2 = (struct s_1457f03e0_32 *)a1->f0x10_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v1 = (struct s_140ec32a0_0 *)sub_144dd0bd0(a1->f0x1f0_32);
    }
    a1->f0x2a4_32 = (uint32_t)sub_1457f04b0(v1, v2);
    a1->f0x2a8_32 = (uint32_t)sub_140ec3270(v1, v2);
    ((uint128_t (*)(FD_ANYARGS))sub_140ec32a0)(v1,   &v3);
    a1->f0x2ac_32 = v3;
    v4 = (struct s_1457f03e0_32 *)a1->f0x10_64;
    if (__builtin_expect(!!(v4 != NULL && (uint8_t)(v4->f0xfa_8 - 9) < 3), 0)) {
        v5 = (uint8_t)sub_1402eab70(*(uint32_u *)(v4->f0x20_64 + 92));
        a1->f0x2b0_64 = v_select32x4(v_shl32x4(v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31), 0x3fc0000040400000, 0x4020000040a00000);
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1); return;
}

float sub_1457f04b0(struct s_14198e650_0 *a1, struct s_14198e650_0 *a2)
{
    uint128_t v1, v2;

    ((__regs_t (*)(FD_ANYARGS))sub_14198e650)(a1,   &v1);
    ((__regs_t (*)(FD_ANYARGS))sub_14198e650)(a2,   &v2);
    return as_f32((uint32_t)v2) + as_f32((uint32_t)v1);
}

void sub_1457f04e0(struct class_1466bc780 *a1)
{
    uint64_t v1;
    struct class_1463cc6a0 *v2;

    v1 = ((uint64_t)(sub_144ec2d10(*(uint32_u *)(a1->f0x10_64 + 156))));
    if (v1 != 0) {
        sub_140647fe0(((struct s_140647fe0_0 *)(v1 + 120)));
    }
    v2 = (struct class_1463cc6a0 *)a1->f0x480_64;
    if (v2 != NULL) {
        v2->vt->vf5(v2);
        a1->f0x480_64 = 0;
    }
    a1->f0x268_8 = a1->f0x268_8 & 0xf7;
    sub_1457f02e0(a1); return;
}

int8_t sub_1457f0540(uint32_t a1, void *a2, void *a3, void *a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    float v1, v2, v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10;

    v1 = as_f32(a7);
    v2 = as_f32(a5);
    v3 = as_f32(a6);
    if (__builtin_expect(!!(a1 != 0), 0)) {
        return a1 == 2;
    }
    if (v3 > v2 && v1 > v2) {
        if (__builtin_expect(!!(!(v1 > v3 * 1.5f) && !(v3 > v1 * 1.5f)), 1)) {
            v4 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v2), (uint128_t)as_u32(v2), 0, 0, 0, 0), *(uint128_u *)a4);
            v6 = *(uint128_t *)a2;
            v5 = *(uint128_t *)a3;
            v7 = v_fsub32x4(v_fadd32x4(v4, v5), v6);
            v8 = v_fsub32x4(v5, v_fadd32x4(v4, v6));
            v9 = v_fmul32x4(v7, v7);
            v10 = v_fmul32x4(v8, v8);
            return !!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))));
        }
    }
    return !!(v3 > v1);
}

void sub_1457f05d0(struct class_1466bc780 *a1)
{
    struct s_1457f05d0_32 *v1;
    struct s_1457f05d0_33 *v2;
    uint32_t v3, v6, v7;
    uint8_t v4;
    struct s_1457f05d0_34 *v5;
    void *v8;
    uint64_t v9;
    struct s_1452dfc40_1 *v10;
    struct class_1463cc6a0 *v11;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint8_t local_168[305];

    v1 = (struct s_1457f05d0_32 *)a1->f0x10_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct s_1457f05d0_33 *)sub_144e24670(v1->f0x9c_32);
        if (v2 != NULL) {
            if ((uint8_t)(v1->f0xfa_8 - 9) < 3) {
                if (v2->f0xe78_32 == 18) {
                    sub_1408a3b40(((struct s_1408a3b40_0 *)(((char *)((void *)v2)) + 3272)), 1, 0);
                }
            } else {
                a1->f0x318_32 = v2->f0xe78_32;
                sub_1408a3bd0(((struct s_1408a3b40_0 *)(((char *)((void *)v2)) + 3272)), 3, 0);
                v3 = v2->f0x10_32;
                if (((uint8_t)v3 & 0x10) == 0) {
                    v2->f0x10_32 = v3 | 0x10;
                    if ((v2->f0x30_64 | v2->f0x20_64) != 0) {
                        ((fn_t)v2->f0x38_64)(((char *)((void *)v2)) + 32, 4);
                    }
                }
                if ((uint8_t)sub_144eb5740(v2->f0x5d0_16, v2->f0x5d8_16) == 0) {
                    sub_14064c4e0(((struct s_1406492d0_0 *)(((char *)((void *)a1)) + 800)));
                    v4 = v1->f0x30_8;
                    v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3))));
                    v6 = (uint32_t)(((uint64_t)v1 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
                    a1->f0x320_32 = (((uint32_t)v4 & 0x1f) << 17) | v6 | ((*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) << 5) & 0xffc00000);
                    sub_1406492d0(((struct s_1406492d0_0 *)(((char *)((void *)a1)) + 800)), 0, 0);
                    if ((uint8_t)sub_144eb5740(a1->f0x324_16, a1->f0x32c_16) != 0) {
                        sub_1402f4050(((struct s_1402f4050_0 *)(((char *)((void *)v2)) + 7428)), ((struct s_14000e2a0_36 *)(((char *)((void *)a1)) + 804)));
                        sub_1406481d0(v2, ((struct s_14000e2a0_36 *)(((char *)((void *)a1)) + 804)));
                    }
                }
            }
        }
    }
    a1->f0x314_32 = 0;
    sub_1457f09b0(a1);
    a1->f0x268_8 = a1->f0x268_8 & 0xef;
    ((struct class_1465c1168 *)((struct class_1465c1168 *)local_168))->ctor();
    *(ptr_u *)local_168 = (void *)&g_146714218;
    *(uint32_u *)&local_168[64] = a1->f0x140_32;
    *(uint128_t *)&local_168[48] = 0;
    *(uint32_u *)&local_168[88] = 0;
    *(uint128_u *)&local_168[72] = 0;
    *(uint32_u *)&local_168[96] = 0;
    *(uint8_t *)&local_168[100] = 0;
    *(uint128_t *)&local_168[112] = 0;
    *(uint128_t *)&local_168[128] = *(uint128_t *)(((char *)((void *)a1)) + 384);
    *(uint128_t *)&local_168[144] = 0;
    *(uint8_t *)&local_168[160] = a1->f0x1a0_8;
    *(uint128_u *)&local_168[168] = 0;
    *(uint8_t *)&local_168[184] = a1->f0x1b8_8;
    *(uint32_u *)&local_168[208] = 0;
    *(uint128_t *)&local_168[192] = 0;
    *(uint32_u *)&local_168[212] = a1->f0x1d4_32;
    *(uint32_u *)&local_168[216] = 0;
    *(uint8_t *)&local_168[220] = 0;
    *(uint128_t *)&local_168[224] = 0;
    v7 = a1->f0x1f4_32;
    *(uint32_u *)&local_168[244] = v7;
    *(uint128_t *)&local_168[256] = 0;
    v8 = ((char *)((void *)a1)) + 528;
    *(uint128_t *)&local_168[272] = *(uint128_t *)v8;
    *(uint128_t *)&local_168[288] = 0;
    *(uint8_t *)&local_168[304] = a1->f0x230_8;
    *(uint32_u *)&local_168[240] = 0x1ffff;
    *(float_u *)&local_168[92] = a1->f0x2b0_f32 * 0.8f;
    local_188 = 0;
    local_178 = v7;
    if ((uint8_t)sub_144fdb1a0(&local_178, &local_188) == 0) {
        *(uint32_u *)&local_168[244] = 0;
    }
    v9 = sub_144dd0bd0(a1->f0x1f0_32);
    if (v9 == 0) {
        local_1a8 = *(uint128_t *)v8;
    } else {
        local_198 = *(uint128_t *)(v9 + 112);
        sub_144dc3790(&local_198, &local_1a8);
    }
    v10 = (struct s_1452dfc40_1 *)sub_1402fa380(v1->f0xfa_8, ((struct s_140fdecc0_1 *)(local_168)), 0);
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), v10, 0);
    sub_1453e5ef0(v10, a1->f0x2a0_32);
    sub_1452fe170(v10, &local_1a8);
    sub_1457f0960(v1, ((struct s_1400016d0_33 *)(sub_14198ef80(a1->f0x1f0_32))));
    v11 = (struct class_1463cc6a0 *)sub_144f97130(2176);
    if (v11 != NULL) {
        ((struct class_1463cc6a0 *)(v11))->ctor(v1->f0x38_64);
    }
    a1->f0x480_64 = (uint64_t)v11;
    return;
}

void sub_1457f0960(struct s_141991b20_1 *a1, struct s_144dc42f0_1 *a2)
{
    uint64_t v1;

    if (__builtin_expect(!!(a1 != NULL && a2 != NULL), 1)) {
        v1 = ((uint64_t)(sub_141991b20(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a1)));
        if (v1 != 0) {
            sub_144dc42f0(((void *)(v1 + 32)), a2, 10, 0, 1);
        }
    }
    return;
}

void sub_1457f09b0(struct class_1466bc780 *a1)
{
    struct s_1457f09b0_32 *v1;
    struct s_1457f09b0_33 *v2;
    uint8_t v3;
    uint128_t v4, v5, v6;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_1457f09b0_32 *)sub_14198ef80(a1->f0x1f0_32);
    v2 = (struct s_1457f09b0_33 *)a1->f0x10_64;
    v3 = a1->f0x26a_16;
    if (__builtin_expect(!!((v3 & 8) != 0), 1)) {
        VCALL(v1, 138)(v1, &local_58, 0);
        VCALL(v1, 142)(v1, &local_48, 1);
        if ((a1->f0x268_8 & 0x20) != 0) {
            VCALL(v1, 138)(v1, &local_38, 1);
            local_58 = local_38;
            local_48 = local_48 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        VCALL(v2, 138)(v2, &local_38, 0);
        v4 = local_48;
        v5 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(local_38, local_58), v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        *(uint128_t *)(((char *)((void *)a1)) + 736) = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)), v4);
    } else {
        if ((v3 & 4) == 0) {
            return;
        }
        if (__builtin_expect(!!(v1 == NULL), 0)) {
            local_58 = 0;
        } else {
            sub_1449df380(&local_58, v1);
        }
        *(uint128_t *)(((char *)((void *)a1)) + 704) = local_58;
        sub_1449df380(&local_58, v2);
        *(uint128_t *)(((char *)((void *)a1)) + 720) = local_58;
    }
    return;
}

void sub_1457f0b00(struct class_1466bc780 *a1)
{
    struct s_1402f2ca0_0 *v1;
    struct s_1413d9840_1 *v2, *v3;
    uint32_t v4, v8;
    uint64_t v5, v7;
    bool v6, v14, v16;
    float v9, v10, v11, v12;
    uint8_t v13, v15;
    uint8_t local_d9[1];
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_cc;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[16];
    uint128_t local_48;

    if (a1->f0x68_32 == 0) {
        return;
    }
    v1 = (struct s_1402f2ca0_0 *)a1->f0x20_64;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_1402f2ca0(v1) == 0) {
        return;
    }
    *(uint128_t *)(((char *)((void *)a1)) + 752) = 0;
    v2 = (struct s_1413d9840_1 *)sub_14198ef80(a1->f0x1f0_32);
    if (v2 == NULL) {
        v3 = (struct s_1413d9840_1 *)sub_144dd0bd0(a1->f0x1f0_32);
    } else {
        v3 = v2;
    }
    if (a1->f0x310_8 == 1) {
        v4 = a1->f0x30c_32;
        if (v4 != 0) {
            if ((uint32_t)sub_144dc06c0(v4) >= 101) {
                a1->f0x268_8 = a1->f0x268_8 | 0x10;
            }
        }
    }
    local_98 = 0;
    sub_14198e320(a1, &local_98, ((uint64_t)(&local_cc)), ((uint64_t)(&local_d0)), ((uint64_t)(&local_d4)), ((uint64_t)(&local_d8)));
    v5 = sub_144dc06c0(a1->f0x308_32);
    sub_14198e790(a1, &local_b8, local_58);
    local_a8 = 0x3f800000;
    local_48 = 0x3f800000;
    sub_14198e8e0(a1, &local_b8, local_58, &local_48, ((uint64_t)(&local_a8)));
    if (v3 == NULL) {
        local_c8 = *(uint128_t *)(((char *)((void *)a1)) + 528);
    } else {
        local_88 = *(uint128_t *)(((char *)((void *)v3)) + 112);
        sub_144dc3790(&local_88, &local_c8);
    }
    v6 = (uint32_t)v5 < 1000;
    v7 = sub_14198ecd0(a1, &local_b8, &local_c8, &local_a8, ((uint64_t)(&local_48)), ((uint64_t)(local_d9)));
    v8 = a1->f0x268_32 & 0xffffff7f;
    a1->f0x268_16 = ((uint32_t)(uint8_t)v7 << 7) | v8;
    if (__builtin_expect(!!((v6 & ((uint8_t)v7 ^ 1)) == 0), 0)) {
        v9 = a1->f0x258_f32;
        v10 = as_f32(local_cc);
        v11 = as_f32(local_d0);
        v12 = v9 + 0.7f;
        v13 = v10 > v12;
        v14 = v11 > v12;
        v15 = v14;
        if ((int8_t)a1->f0x26a_8 <= -1) {
            if (__builtin_expect(!!(v10 > 0.7f && !(v10 > v12)), 0)) {
                v9 = f32_min_x86(v9, v10);
                v13 = 1;
            }
            if (__builtin_expect(!!(!v14 && v11 > 0.7f), 0)) {
                v9 = f32_min_x86(v9, v11);
                v15 = 1;
            }
            a1->f0x25c_f32 = f32_max_x86(v9, 0.7f);
        }
        if (a1->f0x310_8 == 0) {
            v16 = as_f32(local_d8) > 0.7f;
            if (__builtin_expect(!!(((as_f32(local_d4) > 0.7f) & v13) != 0 || (v16 & v15) != 0), 0)) {
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
                return;
            }
        }
    }
    local_68 = local_98;
    sub_1457f0df0(a1, &local_68);
    if ((a1->f0x26a_8 & 0x20) != 0) {
        sub_141990530(a1, ((struct s_1400016d0_33 *)(a1->f0x10_64)), v3);
    }
    local_78 = local_b8;
    sub_14198fdc0(a1, &local_78, v2, 20.0f);
    return;
}

void sub_1457f0df0(struct class_1466bc780 *a1, void *a2)
{
    struct s_1457f0df0_32 *v1;
    struct s_1457f0df0_33 *v2, *v4, *v11, *v12, *v13;
    bool v3;
    uint16_t v5;
    void *v6, *v10, *v39, *v48;
    uint128_t v7, v8, v9, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v34, v35, v37, v38, v40, v41, v42, v43, v44, v45, v46, v47, v49, v50, v52,
        v54, v55, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v74, v76, v77,
        v78;
    uint64_t v36;
    float v51, v53, v56, v57, v72, v73, v75;
    uint8_t local_149;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = (struct s_1457f0df0_32 *)a1->f0x10_64;
    v2 = (struct s_1457f0df0_33 *)sub_14198ef80(a1->f0x1f0_32);
    v3 = v2 == NULL;
    if (__builtin_expect(!!(v3), 0)) {
        v4 = (struct s_1457f0df0_33 *)sub_144dd0bd0(a1->f0x1f0_32);
    } else {
        v4 = v2;
    }
    v5 = a1->f0x268_16;
    VCALL(v1, 138)(v1, &local_138, 0);
    v6 = ((char *)((void *)a1)) + 528;
    v7 = *(uint128_t *)v6;
    v8 = v_fsub32x4(v7, local_138);
    if (__builtin_expect(!!(v3), 0)) {
        if (v4 == NULL) {
            v9 = v7;
        } else {
            v10 = ((char *)((void *)v4)) + 112;
            local_f8 = *(uint128_t *)v10;
            sub_144dc3790(&local_f8, &local_148);
            v7 = local_148;
            local_108 = *(uint128_t *)v10;
            sub_144dc3790(&local_108, &local_148);
            v9 = local_148;
        }
    } else {
        v11 = (struct s_1457f0df0_33 *)sub_14515da00(v2->f0x30_8, v2->f0x9c_32);
        if (__builtin_expect(!!(v11 != NULL), 0)) {
            v12 = v11->f0x30_8 == 2 ? v11 : NULL;
        } else {
            v12 = NULL;
        }
        VCALL(v2, 138)(v2, &local_148, 0);
        v9 = local_148;
        v13 = v12 == NULL ? v2 : v12;
        VCALL(v13, 138)(v13, &local_148, 1);
        v7 = local_148;
        if (__builtin_expect(!!(((uint8_t)v5 & 0x20) != 0), 0)) {
            v14 = v9;
            v9 = v7;
            v7 = v14;
        }
    }
    if (__builtin_expect(!!((a1->f0x26b_8 & 2) != 0), 0)) {
        VCALL(v1, 142)(v1, &local_148, 0);
        v15 = local_148;
        VCALL(v1, 143)(v1, &local_148, 0);
        v8 = local_148;
    } else if (v3) {
        if (__builtin_expect(!!(v4 == NULL), 0)) {
            v16 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v19 = rsqrtps(v18);
            v15 = v_fmul32x4(v8, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19));
        } else {
            v20 = *(uint128_t *)(((char *)((void *)v4)) + 80);
            v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            v24 = rsqrtps(v23);
            v25 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24);
            if (((uint8_t)v5 & 0x20) == 0) {
                v26 = *(uint128_t *)(((char *)((void *)v4)) + 64);
                v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
                v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                v30 = rsqrtps(v29);
                v31 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30);
                v15 = v_fmul32x4(v25, v20);
            } else {
                v26 = *(uint128_t *)(((char *)((void *)v4)) + 64);
                v32 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
                v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                v35 = rsqrtps(v34);
                v31 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0x3f0000003f000000, 0x3f0000003f000000))), v35, v_fneg32x4(v35));
                v15 = v_fmul32x4(v25, v20 ^ u128(0x8000000080000000, 0x8000000080000000));
            }
            v8 = v_fmul32x4(v31, v26);
        }
    } else {
        v36 = ((uint32_t)v5 & 0x20) >> 5;
        VCALL(v2, 142)(v2, &local_148, v36);
        v15 = local_148;
        VCALL(v2, 143)(v2, &local_148, v36);
        v8 = local_148;
    }
    v37 = a1->f0x258_32;
    v38 = v_fmuladd32x4(v_fneg32x4(v15), v_shuffle32x4(v37, v37, 0, 0, 0, 0), v7);
    v39 = ((char *)((void *)a1)) + 624;
    *(uint128_t *)v39 = v38;
    v40 = v_fsub32x4(v38, local_138);
    v41 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
    v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
    v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
    v44 = rsqrtps(v43);
    VCALL(v1, 142)(v1, &local_148, 0);
    v45 = local_148;
    v46 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v44, v44), v43), u128(0x3f0000003f000000, 0x3f0000003f000000)), v44, v44), v_fmul32x4(v40, v45)), 0, 0, 1, 2, 7);
    v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
    v48 = ((char *)((void *)a1)) + 656;
    *(uint128_t *)v48 = *(uint128_t *)a2;
    if (!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7)))) || (v49 = v_shuffle32x4(v_fmul32x4(v15, v45), 0, 0, 1, 2, 7), v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7)), !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7))) > 0.866f))) {
        v51 = -0.5f;
    } else {
        if (__builtin_expect(!!(v4 == NULL), 0)) {
            local_128 = *(uint128_t *)v6;
        } else {
            local_118 = *(uint128_t *)(((char *)((void *)v4)) + 112);
            sub_144dc3790(&local_118, &local_128);
        }
        v52 = local_138;
        local_c8 = v15;
        local_d8 = v8;
        local_e8 = v52;
        if ((uint8_t)sub_14198ecd0(a1, &local_e8, &local_128, &local_d8, ((uint64_t)(&local_c8)), ((uint64_t)(&local_149))) != 0) {
            v53 = a1->f0x258_f32;
            v54 = v_shuffle32x4(v_fmul32x4(v40, v8), 0, 0, 1, 2, 7);
            v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
            v56 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7)));
            v57 = f32_max_x86(as_f32(as_u32(v56) ^ 0x80000000), v56);
            if (!((a1->f0x26a_16 >> 11) & 1)) {
                v53 = v53 + a1->f0x2a4_f32;
            }
            v58 = (uint128_t)as_u32(f32_min_x86(v57, v53));
            v59 = v_shuffle32x4(v58, v58, 0, 0, 0, 0);
            if (__builtin_expect(!!(local_149 == 0), 0)) {
                v59 = v59 ^ u128(0x8000000080000000, 0x8000000080000000);
            }
            *(uint128_t *)v48 = v_fmuladd32x4(v59, v8, v9);
        }
        v51 = 1.0f;
    }
    v60 = a1->f0x2b4_32;
    v61 = local_138;
    v62 = v_fmul32x4(v_shuffle32x4(v60, v60, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v1)) + 64));
    v63 = v_fmuladd32x4(v62, u128(0xbf000000bf000000, 0xbf000000bf000000), *(uint128_u *)v48);
    v64 = v_shuffle32x4(v_fmul32x4(v62, v62), 0, 0, 1, 2, 7);
    v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
    v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
    v67 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v61, v63), v62), 0, 0, 1, 2, 7);
    v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
    v69 = rcpps(v66);
    *(uint128_t *)v48 = v_fmuladd32x4(v62, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v66) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v66, v69, u128(0xbf800000bf800000, 0xbf800000bf800000))), v69, v69), v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v63);
    v70 = v_fsub32x4(v61, *(uint128_u *)v39);
    v71 = v_fmul32x4(v70, v70);
    v72 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7)));
    v73 = as_f32(rsqrtss(as_u32(v72)));
    v74 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v72), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v73 * v73 * v72, -0.5f, 0.5f), v73, v73) * v72), 0, 32);
    v75 = as_f32((uint32_t)v74) * v51;
    if ((a1->f0xd0_32 & 0x1fc0000) != 0x80000) {
        v76 = insert128(v74, as_u32(v75), 0, 32);
    } else {
        v76 = insert128(v74, as_u32(v75 + 3.0f), 0, 32);
    }
    if ((uint8_t)sub_1450c9840(v1) != 0) {
        v77 = a1->f0x2a0_32;
    } else if (v4 == NULL) {
        v78 = v76 ^ u128(0x8000000080000000, 0x8000000080000000);
        v77 = insert128(v78, as_u32(f32_max_x86(as_f32((uint32_t)v78), as_f32((uint32_t)v76))), 0, 32);
    } else {
        v77 = sub_141991a60(v4, v76, 30.0f);
    }
    a1->f0x2a0_f32 = f32_max_x86(as_f32((uint32_t)v77), a1->f0x250_f32);
    if (__builtin_expect(!!((a1->f0x26a_8 & 2) != 0), 0)) {
        a1->f0x268_16 = (a1->f0x268_32 & 0xfffffffb) + ((uint64_t)(a1->f0x2b0_f32 > f32_max_x86(as_f32((uint32_t)(v76 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v76))) << 2);
    }
    return;
}
