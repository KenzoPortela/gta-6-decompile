#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140bc7ad0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a6e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140088980.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc5a0.h"
#include "americas/src/sub_story/game/audio/audio_1400c0460.h"
#include "americas/src/sub_story/game/task/ai_140133280.h"
#include "americas/src/sub_story/game/task/ai_140133500.h"
#include "americas/src/sub_story/game/audio/audio_140154070.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"
#include "americas/src/sub_story/game/frontend/frontend_14026bca0.h"
#include "americas/src/sub_story/game/stats/stats_140350610.h"
#include "americas/src/sub_story/game/network/network_1403db270.h"
#include "americas/src/sub_story/game/task/ai_140457ec0.h"
#include "americas/src/sub_story/game/task/ai_140458040.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/task/ai_1404c2bb0.h"
#include "americas/src/sub_story/game/task/ai_14050ce60.h"
#include "americas/src/sub_story/game/task/ai_14050e1d0.h"
#include "americas/src/sub_story/game/task/ai_14050e2b0.h"
#include "americas/src/sub_story/game/system/system_140518a00.h"
#include "americas/src/sub_story/game/task/ai_1405e2810.h"
#include "americas/src/sub_story/game/scene/scene_140639b30.h"
#include "americas/src/sub_story/game/task/ai_14068e100.h"
#include "americas/src/sub_story/game/task/ai_14068e110.h"
#include "americas/src/sub_story/game/task/ai_1407e2a60.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/task/ai_1409b2aa0.h"
#include "americas/src/sub_story/game/task/ai_140a152b0.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/script/script_140c29e20.h"
#include "americas/src/sub_story/game/streaming/streaming_140c69130.h"
#include "americas/src/sub_story/game/network/network_140d638d0.h"
#include "americas/src/sub_story/game/task/ai_140fde5e0.h"
#include "americas/src/sub_story/game/task/ai_141453200.h"
#include "americas/src/sub_story/game/task/ai_142027b40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256f930.h"
#include "americas/src/sub_story/game/task/ai_143507f50.h"
#include "americas/src/sub_story/game/task/ai_143507f80.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0b00.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24560.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2a0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/audio/audio_144e66d30.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144ef6380.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f01400.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3aa30.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3e6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3e740.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47310.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144fe3370.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/vfx/vfx_14525ad80.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/task/ai_14528b030.h"
#include "americas/src/sub_story/game/task/ai_14528b2d0.h"
#include "americas/src/sub_story/game/peds/peds_1452e3b10.h"
#include "americas/src/sub_story/game/task/ai_145324240.h"
#include "americas/src/sub_story/game/scene/scene_14537e440.h"
#include "americas/src/sub_story/game/physics/physics_145560970.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145d5b6d0.h"

int8_t sub_140bc7ad0(void)
{
    sub_140bc7ae0();
    return 1;
}

void sub_140bc7ae0(void)
{
    struct s_140bc7ae0_32 *v1;
    struct s_140bc7b20_0 *v2;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 != NULL) {
        v2 = (struct s_140bc7b20_0 *)sub_144eda700(v1->f0x9c_32);
        if (v2 != NULL) {
            sub_140bc7b20(v2); return;
        }
    }
    return;
}

void sub_140bc7b20(struct s_140bc7b20_0 *a1)
{
    uint64_t v1, v2;
    uint32_t v3, v12, v13;
    struct s_140bc7b20_32 *v4;
    struct s_140bc9830_2 *v5;
    struct s_140bc7b20_33 *v6;
    struct s_140bc9830_0 *v7;
    void *v8, *v9, *v10, *v14;
    struct s_140bc7b20_34 *v11;
    uint32_t local_3c;

    v1 = (int32_t)a1->f0xf860_32;
    v2 = a1->f0x8_64 & 0xfffffffffffffff0;
    v3 = *(uint32_u *)(v2 + 156);
    if ((uint8_t)sub_144e52860(v3) == 0) {
        return;
    }
    local_3c = (uint32_t)sub_140bc7c80(v3);
    v4 = (struct s_140bc7b20_32 *)sub_14050d320(*(uint64_u *)(v2 + 32), v3, 0, 0, 1);
    if (v4 == NULL) {
        v5 = NULL;
    } else {
        v5 = (struct s_140bc9830_2 *)v4->f0x28_64;
    }
    v6 = (struct s_140bc7b20_33 *)sub_144da6540(v3);
    if (v6 != NULL) {
        v7 = (struct s_140bc9830_0 *)v6->f0x10c8_64;
        if (v7 != NULL) {
            v8 = (void *)a1 + v1 * 0x7360;
            v9 = v8 + 4512;
            sub_1409b2aa0(v9);
            v10 = v8 + 4632;
            sub_140bc9830(v7, v10, v5, v4, &local_3c);
            v11 = *(ptr_u *)&g_14abb6918;
            v12 = (uint32_t)((v2 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
            v13 = (*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) & 0xfffe0000) | v12;
            *(uint32_u *)(v8 + 4560) = v13;
            sub_140bc7cf0(v13, v10, 0);
            v14 = v8 + 0x84fc;
            *(uint8_t *)v14 = 1;
            sub_140bc7c50(v9, v10, 0);
            *(uint8_t *)v14 = 0;
            a1->f0xf864_8 = 1;
        }
    }
    return;
}

void sub_140bc7c50(struct s_140bc7c50_0 *a1, struct s_140bc8b60_1 *a2, uint8_t a3)
{
    a1->f0x36_8 = 0;
    if ((uint32_t)sub_140bc8b60(a1, a2, a3) == -1) {
        sub_1409b2aa0(a1); return;
    }
    return;
}

uint64_t sub_140bc7c80(uint32_t a1)
{
    uint64_t v1, v3;
    uint32_t v2;

    if (__builtin_expect(!!((uint8_t)sub_144e238f0(a1) == 0), 0)) {
        v1 = 0;
    } else {
        v2 = *(uint32_u *)(*(uint64_u *)(sub_144da6540(a1) + 4216) + 384);
        v3 = (uint32_t)((uint8_t)sub_1450a0e90(v2) ^ 1) << 15;
        v1 = ((uint32_t)(*(uint8_t *)(*(uint64_u *)(sub_144da6540(a1) + 4264) + 3250) >> 7) << 10) + v3 + 0x4906;
    }
    return v1;
}

void sub_140bc7cf0(uint32_t a1, struct s_140bc7cf0_1 *a2, uint8_t a3)
{
    uint32_t local_80;
    uint32_t local_7c;
    uint8_t local_78[88];

    *(uint128_t *)local_78 = 0;
    *(uint64_u *)&local_78[16] = 0x10001ffff;
    *(uint8_t *)&local_78[28] = 0;
    *(uint32_u *)&local_78[24] = 0;
    *(v256_u *)&local_78[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_78[48] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_78[80] = 0xffffffff;
    local_80 = 0;
    local_7c = 0;
    sub_140bc7d80(a1, a2, local_78, a3, &local_7c, &local_80);
    a2->f0x18_32 = local_7c;
    a2->f0x1c_32 = local_80;
    return;
}

void sub_140bc7d80(uint32_t a1, struct s_140bc7d80_1 *a2, struct s_140bc7d80_2 *a3, uint8_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2;
    struct s_140bc7d80_2 *v3;
    struct s_140bc7f80_1 *v4;
    struct s_140bc7d80_32 *v5;
    uint32_t v6, v7, v8, v15;
    struct s_140bc7f80_2 *v9, *v11;
    uint64_t v10;
    uint128_t v12, v16;
    struct s_140bc7d80_33 *v13;
    float v14;

    v1 = (void *)a6;
    v2 = (void *)a5;
    if (a1 == 0x1ffff) {
        v3 = a3;
        v4 = NULL;
    } else {
        v5 = *(ptr_u *)&g_14abb6918;
        v6 = a1 & 0x1ffff;
        v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
        v8 = ~v7 & v5->f0x30_32;
        if (v8 != 0) {
            v3 = (struct s_140bc7d80_2 *)(uint64_t)v8;
            v4 = NULL;
        } else if ((v7 & 0x7fe0000) != (a1 & 0xfffe0000)) {
            v3 = (struct s_140bc7d80_2 *)(uint64_t)v8;
            v4 = NULL;
        } else {
            v4 = (struct s_140bc7f80_1 *)(v6 * v5->f0x8_32 + v5->f0x0_64);
            v3 = (struct s_140bc7d80_2 *)(uint64_t)v8;
        }
    }
    v9 = (struct s_140bc7f80_2 *)a3->f0x20_64;
    if (__builtin_expect(!!(v9 == NULL), 0)) {
        v10 = 0;
        v11 = NULL;
    } else {
        v10 = sub_140bc7ef0(v9, v4, ((uint64_t)v3 & 0xffffffffffffff00) | 1, 0);
        v11 = (struct s_140bc7f80_2 *)a3->f0x20_64;
    }
    ((__regs_t (*)(FD_ANYARGS))sub_140bc8240)(a2->f0x12c_32, v4, v11, a2->f0x150_64, a4, a2->f0x18_32, a2->f0x11a_8, v10,   &v12);
    *(uint32_u *)v2 = v12;
    v13 = (struct s_140bc7d80_33 *)a3->f0x28_64;
    if (v13 != NULL) {
        v14 = v13->f0x8_f32;
        if (v14 > 0.0f) {
            *(float_u *)v1 = v14;
            return;
        }
    }
    v15 = a2->f0x12c_32;
    if (((a4 ^ 1) | (v15 != 3)) == 0) {
        v14 = a2->f0x1c_f32;
        if (v14 > 0.0f) {
            *(float_u *)v1 = v14;
            return;
        }
    }
    if (a2->f0x11d_8 == 1) {
        *(uint32_u *)v2 = 0x43160000;
        v14 = 150.0f;
        *(float_u *)v1 = v14;
        return;
    }
    ((__regs_t (*)(FD_ANYARGS))sub_140bc7f80)(v15, v4, a3->f0x20_64, a2->f0x150_64, a4, (uint32_t)v12, 0,   &v16);
    v14 = as_f32((uint32_t)v16);
    *(float_u *)v1 = v14;
    return;
}

void *sub_140bc7ef0(struct s_145224ba0_1 *a1, void *a2, uint32_t a3, uint8_t a4)
{
    struct s_140457ec0_1 *v1;

    v1 = (struct s_140457ec0_1 *)sub_145324240(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if (a4 != 0) {
            return (void *)v1;
        }
        if ((uint8_t)sub_140457ec0(a2, v1, a3) != 0) {
            return (void *)v1;
        }
        v1 = (struct s_140457ec0_1 *)sub_1405e2f30(a1);
        if (__builtin_expect(!!(v1 == NULL), 1)) {
            return NULL;
        }
    } else {
        v1 = (struct s_140457ec0_1 *)sub_1405e2f30(a1);
        if (__builtin_expect(!!(v1 == NULL), 0)) {
            return NULL;
        }
        if (a4 != 0) {
            return (void *)v1;
        }
    }
    if ((uint8_t)sub_140457ec0(a2, v1, a3) == 0) {
        return NULL;
    }
    return (void *)v1;
}

__regs_t sub_140bc7f80(uint32_t a1, struct s_140bc7f80_1 *a2, struct s_140bc7f80_2 *a3, struct s_140bc7f80_3 *a4, uint8_t a5, uint32_t a6, uint8_t a7)
{
    struct s_140bc81f0_16 *rax;
    float v1, v2, v6, v8, v11;
    uint32_t v3;
    uint128_t v4, v7;
    bool v5;
    struct s_140bc7f80_37 *v9;
    uint64_t v10;
    int8_t v12;
    uint8_t local_59;

    v1 = as_f32(a6);
    if (__builtin_expect(!!(a5 != 0), 0)) {
        v2 = v1;
        return __regs(  (uint64_t)rax,   (uint128_t)as_u32(f32_max_x86(v1, v2)));
    }
    if (a2 == NULL) {
        return __regs(  (uint64_t)rax,   0);
    }
    rax = (struct s_140bc81f0_16 *)sub_144e52850(a2->f0x9c_32);
    if (__builtin_expect(!!(a4 == NULL || (uint8_t)(uint64_t)rax == 0), 0)) {
        return __regs(  (uint64_t)rax,   0);
    }
    v3 = a1 & 0xfffffffe;
    if (__builtin_expect(!!(v3 == 2), 0)) {
        local_59 = 0;
        rax = (struct s_140bc81f0_16 *)((uint64_t (*)(FD_ANYARGS))sub_140bc8720)(a2, a3, &local_59,   &v4);
        if (__builtin_expect(!!(local_59 != 0), 0)) {
            return __regs(  (uint64_t)rax,   v4);
        }
        v2 = as_f32((uint32_t)v4);
    } else {
        v5 = a3 == NULL;
        if (v5) {
            rax = (struct s_140bc81f0_16 *)(uint64_t)v3;
        } else {
            rax = (struct s_140bc81f0_16 *)((struct s_140bc81f0_16 * (*)(FD_ANYARGS))sub_140bc81f0)(a3,   &v4);
            if (as_f32((uint32_t)v4) >= 0.0f) {
                v6 = as_f32((uint32_t)v4) + 1.0f;
                if (!(1e-6f >= f32_max_x86(as_f32((uint32_t)(insert128(v4, as_u32(v6), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v6))) {
                    return __regs(  (uint64_t)rax,   v4);
                }
            }
        }
        if (__builtin_expect(!!(a7 != 0), 0)) {
            rax = (struct s_140bc81f0_16 *)((uint64_t)(((__regs_t (*)(FD_ANYARGS))sub_140bc8240)(a1, a2, a3, a4, 0, v1, 0, 0,   &v7)).reg[0]);
            v2 = as_f32((uint32_t)v7);
        } else {
            v2 = v1;
        }
        if (a1 != 7 && a1 != 4) {
            v8 = *(float_u *)(sub_1452e3b10() + 776);
            rax = (struct s_140bc81f0_16 *)sub_144da6540(a2->f0x9c_32);
            if (__builtin_expect(!!(rax != NULL), 0)) {
                rax = *(ptr_u *)((void *)rax + 4280);
                if (rax != NULL && (*(uint8_t *)((void *)rax + 20) & 0xc) != 0) {
                    v9 = (struct s_140bc7f80_37 *)sub_143507f80(a2);
                    v10 = sub_144dd7510(a2->f0x9c_32);
                    rax = (struct s_140bc81f0_16 *)sub_1452e3b10();
                    if (v10 == 0) {
                        v8 = *(float_u *)((void *)rax + 780);
                        if (v9 == NULL) goto L_b26;
                        v11 = v9->f0xb0_f32;
                    } else {
                        v8 = *(float_u *)((void *)rax + 784);
                        if (v9 == NULL) goto L_b26;
                        v11 = v9->f0xb4_f32;
                    }
                    if (v11 > 0.0f) {
                        v8 = v11;
                    }
                }
            }
        L_b26:
            v2 = v8 * v2;
        }
        if (v5 || a3->f0x30_8 != 2) {
            return __regs(  (uint64_t)rax,   (uint128_t)as_u32(f32_max_x86(v1, v2)));
        }
        rax = (struct s_140bc81f0_16 *)sub_1450e1330(a4, 7);
        if ((uint8_t)(uint64_t)rax == 0) {
            return __regs(  (uint64_t)rax,   (uint128_t)as_u32(f32_max_x86(v1, v2)));
        }
        rax = *(ptr_u *)(a4->f0x28_64 + 16);
        if (!(*(float_u *)((void *)rax + 1012) > 1.0f)) {
            return __regs(  (uint64_t)rax,   (uint128_t)as_u32(f32_max_x86(v1, v2)));
        }
        v12 = a3->f0xfa_8;
        if (__builtin_expect(!!(v12 > 6 || !(((uint32_t)98 >> ((uint32_t)v12 & 0x1f)) & 1)), 0)) {
            rax = (struct s_140bc81f0_16 *)(uint64_t)v12;
        } else {
            rax = (struct s_140bc81f0_16 *)VCALL(a3, 144)(a3, 1);
            if ((uint8_t)(uint64_t)rax != 0) {
                rax = *(ptr_u *)(a4->f0x28_64 + 16);
                v2 = v2 * *(float_u *)((void *)rax + 1012);
            }
        }
    }
    return __regs(  (uint64_t)rax,   (uint128_t)as_u32(f32_max_x86(v1, v2)));
}

struct s_140bc81f0_16 *sub_140bc81f0(struct s_140bc81f0_0 *a1)
{
    struct s_140bc81f0_16 *v1;

    v1 = (struct s_140bc81f0_16 *)sub_144fa0d70(a1->f0x9c_32);
    if (v1 == NULL) {
        return v1;
    }
    return ((struct s_1401a2420_33 * (*)(FD_ANYARGS))sub_140bc8220)(v1->f0xe4_32);
}

float sub_140bc8220(uint32_t a1)
{
    uint32_t v1;

    v1 = a1 - 1;
    if (__builtin_expect(!!(v1 > 4), 0)) {
        return -1.0f;
    }
    return *(float_u *)(g_1465a9430 + ((uint64_t)v1 << 2));
}

__regs_t sub_140bc8240(uint32_t a1, struct s_140bc8240_1 *a2, struct s_140bc8240_2 *a3, struct s_140bc8240_3 *a4, uint8_t a5, uint32_t a6, uint8_t a7, uint64_t a8)
{
    struct s_140bc8240_36 *rax;
    struct s_140458040_0 *v1;
    int8_t v2, v8, v12, v18, v27, v36;
    uint128_t v3, v19, v20, v31, v32;
    uint32_t v4, v14, v33, v34;
    struct s_140bc8240_34 *v5;
    struct s_140bc8240_35 *v6;
    struct s_140bc8240_37 *v7;
    bool v9, v25;
    struct s_140bc8240_32 *v10, *v21;
    struct s_140bc8240_39 *v11;
    float v13, v22, v23, v24, v28, v29, v30, v35;
    struct s_140bc8240_42 *v15;
    struct s_140bc8240_43 *v16;
    uint64_t v17, v26;
    uint32_t local_5c;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;

    if (__builtin_expect(!!(a5 == 0), 0)) {
        v1 = (struct s_140458040_0 *)a8;
        if (__builtin_expect(!!(((a7 ^ 1) | (v1 == NULL)) == 0), 1)) {
            return __tailcall(sub_140458040(v1, 0, 0));
        }
        v2 = a2 == NULL;
        if (((a4 == NULL) | v2) != 0) {
            v3 = 0;
            rax = (struct s_140bc8240_36 *)(((uint64_t)v1 & 0xffffffffffffff00) | v2);
            return __regs(  (uint64_t)rax,   v3);
        }
        v4 = a2->f0x9c_32;
        v5 = (struct s_140bc8240_34 *)sub_144da6540(v4);
        if (v5 == NULL) {
            v6 = NULL;
        } else {
            v6 = (struct s_140bc8240_35 *)v5->f0x10b8_64;
        }
        rax = (struct s_140bc8240_36 *)sub_144da6540(v4);
        if (__builtin_expect(!!(rax == NULL), 0)) {
            return __regs(  (uint64_t)rax,   0);
        }
        v7 = (struct s_140bc8240_37 *)rax->f0x10c8_64;
        v8 = v6 == NULL;
        if (((v7 == NULL) | v8) != 0) {
            v3 = 0;
            rax = (struct s_140bc8240_36 *)(((uint64_t)rax & 0xffffffffffffff00) | v8);
            return __regs(  (uint64_t)rax,   v3);
        }
        v9 = (a1 & 0xfffffffe) == 2;
        ((float (*)(FD_ANYARGS))sub_140bc8950)(a2, v9, a3,   &v3);
        if (a1 == 0) {
            v10 = (struct s_140bc8240_32 *)a4->f0x28_64;
            if (v10->f0x118_16 != 0) {
                v11 = *(ptr_u *)v10->f0x110_64;
                if (v11 != NULL) {
                    if ((*(uint32_u *)(v11->f0x10_64 + 28) & 0xfffffffe) == 2 && *(int8_t *)(v10->f0x10_64 + 842) >= 0) {
                        v3 = *(uint32_u *)&g_149e33dcc;
                        goto L_b51;
                    }
                }
            }
            v12 = v6->f0x14_32;
            if ((v12 & 0xc) != 0) {
                if ((v12 & 4) != 0) {
                    v13 = as_f32((uint32_t)v3) * *(float_u *)(sub_1452e3b10() + 40);
                    rax = (struct s_140bc8240_36 *)sub_1452e3b10();
                    v3 = insert128(v3, as_u32(f32_min_x86(v13, *(float_u *)((void *)rax + 44))), 0, 32);
                    goto L_b55;
                }
                v14 = a2->f0x9c_32;
                v15 = (struct s_140bc8240_42 *)sub_144dd7540(v14);
                if (v15 != NULL) {
                    v16 = (struct s_140bc8240_43 *)v15->f0x898_64;
                    if (v16 != NULL) {
                        v17 = sub_144e67180(v16->f0x9c_32);
                        if (((uint8_t)sub_142027b40(v14) & (uint8_t)v17) != 1) goto L_b54;
                        local_50 = 0;
                        local_5c = 0;
                        sub_14350c930(a2, &local_50, &local_5c);
                        local_54 = 0;
                        local_58 = 0;
                        sub_14350c9c0(&local_54, &local_58);
                        v18 = v16->f0x30_8;
                        if (__builtin_expect(!!((uint8_t)sub_144dd12a0(v18, v16->f0x9c_32, &local_4c) == 0), 0)) {
                            v19 = 0;
                        } else {
                            v19 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v18 << 3)) + 8) + ((uint64_t)local_4c << 4));
                        }
                        v20 = v_fmul32x4(v19, v19);
                        v21 = (struct s_140bc8240_32 *)a4->f0x28_64;
                        v22 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)));
                        v23 = as_f32(rsqrtss(as_u32(v22)));
                        v24 = f32_fma(f32_fma(v23 * v23 * v22, -0.5f, 0.5f), v23, v23) * v22;
                        v25 = 1.1754944e-38f <= v22;
                        v26 = sub_144ef6280(a2->f0x9c_32);
                        if (v26 != 0) {
                            if ((*(uint8_t *)(v26 + 143) & 0x10) != 0) {
                                v27 = 1;
                            } else {
                                v27 = (*(uint8_t *)(v26 + 283) & 0x10) >> 4;
                            }
                            if (v21 != NULL && v27 != 0) {
                                local_5c = as_u32(f32_min_x86(60.0f, *(float_u *)(v21->f0x10_64 + 420)));
                            }
                        }
                        rax = (struct s_140bc8240_36 *)sub_144e24560(v16->f0x20_64, v16->f0xfa_8);
                        if ((uint8_t)(uint64_t)rax != 0) {
                            v28 = 4.4738727f;
                        } else {
                            v28 = 2.2369363f;
                        }
                        v29 = as_f32(local_54);
                        v30 = as_f32(local_50);
                        v31 = (uint128_t)as_u32(f32_fma(v28, as_f32((uint32_t)-(int32_t)v25 & as_u32(v24)), -v29));
                        v32 = v_shuffle32x4(v31, v31, 0, 0, 0, 0);
                        v3 = insert128(v32, as_u32(f32_fma(as_f32(local_5c) - v30, f32_min_x86(f32_max_x86(as_f32((uint32_t)v32) * as_f32(rcpss(as_u32(as_f32(local_58) - v29))), 0.0f), 1.0f), v30)), 0, 32);
                        goto L_b2;
                    }
                }
                sub_142027b40(v14);
            L_b54:
                rax = (struct s_140bc8240_36 *)((void * (*)(FD_ANYARGS))sub_143507f50)(a2,   &v3);
                goto L_b55;
            }
        L_b51:
            rax = (struct s_140bc8240_36 *)sub_1452e3b10();
            v3 = insert128(v3, as_u32(as_f32((uint32_t)v3) * *(float_u *)((void *)rax + 20)), 0, 32);
        } else if (a1 != 7) {
            v33 = a1 & 0xfffffffd;
            if (v33 != 1) {
                rax = (struct s_140bc8240_36 *)(uint64_t)v33;
                goto L_b2;
            }
            rax = (struct s_140bc8240_36 *)a4->f0x28_64;
            if (*(uint16_u *)((void *)rax + 280) == 0) goto L_b2;
            rax = *(ptr_u *)*(uint64_u *)((void *)rax + 272);
            if (rax == NULL) goto L_b2;
            v34 = *(uint32_u *)(*(uint64_u *)((void *)rax + 16) + 28) & 0xfffffffe;
            if (v34 != 2) {
                rax = (struct s_140bc8240_36 *)(uint64_t)v34;
                goto L_b2;
            }
            rax = (struct s_140bc8240_36 *)sub_14350c4a0(*(uint32_u *)(v7->f0x8_64 + 156), v9);
            if ((uint8_t)(uint64_t)rax != 0) {
                v3 = *(uint32_u *)&g_149e33dcc;
            }
        } else {
            v3 = *(uint32_u *)&g_14a4a009c;
            rax = (struct s_140bc8240_36 *)sub_144eda700(a2->f0x9c_32);
            if (rax != NULL) {
                v35 = *(float_u *)((void *)rax + 0xf86c);
                if (!(v35 > 0.0f)) goto L_b2;
                v3 = (uint128_t)as_u32(v35);
                goto L_b2;
            }
        }
    L_b55:;
    } else {
        v3 = a6;
    }
L_b2:
    if (__builtin_expect(!!(a3 == NULL || a4 == NULL || a3->f0x30_8 != 2), 0)) {
        return __regs(  (uint64_t)rax,   v3);
    }
    rax = (struct s_140bc8240_36 *)sub_1450e1330(a4, 7);
    if ((uint8_t)(uint64_t)rax == 0) {
        return __regs(  (uint64_t)rax,   v3);
    }
    rax = *(ptr_u *)(a4->f0x28_64 + 16);
    if (!(*(float_u *)((void *)rax + 1012) > 1.0f)) {
        return __regs(  (uint64_t)rax,   v3);
    }
    v36 = a3->f0xfa_8;
    if (__builtin_expect(!!(v36 > 6 || !(((uint32_t)98 >> ((uint32_t)v36 & 0x1f)) & 1)), 0)) {
        rax = (struct s_140bc8240_36 *)(uint64_t)v36;
        return __regs(  (uint64_t)rax,   v3);
    }
    rax = (struct s_140bc8240_36 *)VCALL(a3, 144)(a3, 1);
    if ((uint8_t)(uint64_t)rax == 0) {
        return __regs(  (uint64_t)rax,   v3);
    }
    rax = *(ptr_u *)(a4->f0x28_64 + 16);
    return __regs(  (uint64_t)rax,   insert128(v3, as_u32(as_f32((uint32_t)v3) * *(float_u *)((void *)rax + 1012)), 0, 32));
}

uint64_t sub_140bc8720(struct s_140bc8720_0 *a1, struct s_140bc8720_1 *a2, void *a3)
{
    struct s_140bc8920_16 *v1;
    uint128_t v2, v7, v9;
    float v3, v11;
    uint64_t v4, v10;
    struct s_140bc8720_32 *v5;
    bool v6, v8;
    uint32_t local_50;
    uint8_t local_4c[4];

    v1 = (struct s_140bc8920_16 *)sub_144e52850(a1->f0x9c_32);
    if ((uint8_t)(uint64_t)v1 != 0) {
        *(uint8_t *)a3 = 1;
        local_50 = 0;
        if (__builtin_expect(!!(a2 != NULL), 0)) {
            v1 = (struct s_140bc8920_16 *)((struct s_140bc8920_16 * (*)(FD_ANYARGS))sub_140bc8920)(a2,   &v2);
            if (__builtin_expect(!!(as_f32((uint32_t)v2) >= 0.0f), 0)) {
                v3 = as_f32((uint32_t)v2) + 1.0f;
                if (!(1e-6f >= f32_max_x86(as_f32((uint32_t)(insert128(v2, as_u32(v3), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v3))) {
                    return (uint64_t)v1;
                }
            }
            v4 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
            v5 = (struct s_140bc8720_32 *)sub_140bc7ef0(a2, a1, v4, 1);
            v6 = v5 == NULL;
            if (!v6) {
                v7 = ((float (*)(FD_ANYARGS))sub_140458040)(v5, 1, 0,   &v1);
                if (as_f32((uint32_t)v7) > 0.0f) {
                    return (uint64_t)v1;
                }
            }
            v8 = a2->f0x30_8 != 3;
            if (v8) {
                v9 = 0xbf800000;
            } else {
                ((uint64_t (*)(FD_ANYARGS))sub_1405e2f60)(a1, a2,   &v9);
                if (__builtin_expect(!!(as_f32((uint32_t)v9) > -1.0f), 0)) {
                    if (!(0.0f > as_f32((uint32_t)v9))) goto L_b13;
                } else {
                    v9 = 0xbf800000;
                }
            }
            if ((uint8_t)sub_140bc91f0(a1, a2) != 0) {
                ((void (*)(FD_ANYARGS))sub_1405e2e60)(a1, a2, v4, 1,   &v9);
            }
        L_b13:
            v1 = a2->f0x30_8 == 2 ? (struct s_140bc8920_16 *)a2 : NULL;
            if (__builtin_expect(!!(!v8 && v1 == NULL), 1)) {
                v1 = (struct s_140bc8920_16 *)sub_144dd7510(a2->f0x9c_32);
            }
            if (__builtin_expect(!!(v1 != NULL), 0)) {
                if ((uint8_t)sub_144dd0b00(v1) != 0) {
                    v1 = (struct s_140bc8920_16 *)sub_144fe3370(v1, local_4c, &local_50, 1);
                } else {
                    v10 = sub_144e4f2a0(*(uint32_u *)((void *)v1 + 156));
                    if (v10 == 0) {
                        v1 = (struct s_140bc8920_16 *)v10;
                    } else {
                        v1 = (struct s_140bc8920_16 *)sub_144fe3370(v1, local_4c, &local_50, 1);
                    }
                }
            }
            if (as_f32((uint32_t)v9) > -1.0f) {
                v11 = as_f32((uint32_t)v9) + as_f32(local_50);
                if (!v6) {
                    if (v5->f0x58_f32 > v11) {
                        return (uint64_t)v1;
                    }
                }
                return (uint64_t)v1;
            }
            *(uint8_t *)a3 = 0;
            ((float (*)(FD_ANYARGS))sub_140bc8950)(a1, 1, a2,   &v1);
        } else {
            *(uint8_t *)a3 = 0;
            ((float (*)(FD_ANYARGS))sub_140bc8950)(a1, 1, 0,   &v1);
        }
    }
    return (uint64_t)v1;
}

struct s_140bc8920_16 *sub_140bc8920(struct s_140bc8920_0 *a1)
{
    struct s_140bc8920_16 *v1;

    v1 = (struct s_140bc8920_16 *)sub_144fa0d70(a1->f0x9c_32);
    if (v1 == NULL) {
        return v1;
    }
    return ((struct s_14026c2d0_33 * (*)(FD_ANYARGS))sub_140bc8220)(v1->f0xe8_32);
}

float sub_140bc8950(struct s_140bc8950_0 *a1, uint8_t a2, struct s_1435084a0_2 *a3)
{
    uint64_t r13;
    struct s_140bc8950_32 *v1;
    bool v2;
    struct s_140bc8950_34 *v3;
    struct s_140bc8950_33 *v4;
    uint32_t v5, v8;
    struct s_140bc8950_35 *v6, *v17;
    struct s_140bc8950_37 *v7, *v12;
    struct s_140bc8950_38 *v9;
    struct s_140bc8950_39 *v10;
    float v11, v13, v15, v16;
    uint128_t v14;
    struct s_140bc8950_42 *v18;

    v1 = (struct s_140bc8950_32 *)sub_144f3e6e0(a1);
    v2 = v1 == NULL;
    if (__builtin_expect(!!(v2), 1)) {
        v3 = (struct s_140bc8950_34 *)sub_144f3e740(a1, 0);
    } else {
        v4 = (struct s_140bc8950_33 *)v1->f0x28_64;
        if (v4 == NULL) {
            v5 = 0;
            if (a2 == 0) {
                return as_f32(v5);
            }
            return f32_max_x86(as_f32(v5), *(float_u *)&g_149e33dcc);
        }
        v3 = (struct s_140bc8950_34 *)v4->f0x28_64;
    }
    if (v3 == NULL) {
        v5 = 0;
        if (a2 == 0) {
            return as_f32(v5);
        }
        return f32_max_x86(as_f32(v5), *(float_u *)&g_149e33dcc);
    }
    if (v3->f0x118_16 != 0) {
        v6 = *(ptr_u *)v3->f0x110_64;
        if (v6 != NULL) {
            r13 = (r13 & 0xffffffffffffff00) | 1;
            if ((*(uint32_u *)(v6->f0x10_64 + 28) & 0xfffffffe) == 2) goto L_b10;
        }
    }
    v7 = (struct s_140bc8950_37 *)v3->f0x10_64;
    if ((v7->f0x353_8 & 1) != 0) {
        r13 = (r13 & 0xffffffffffffff00) | 1;
    } else {
        r13 = (r13 & 0xffffffffffffff00) | ((v7->f0x35b_8 & 0x10) >> 4);
    }
L_b10:
    if (((uint8_t)r13 & a2) == 1) {
        return *(float_u *)&g_149e33dcc;
    }
    v8 = a1->f0x9c_32;
    v9 = (struct s_140bc8950_38 *)sub_144da6540(v8);
    if (v9 == NULL) {
        v10 = NULL;
    } else {
        v10 = (struct s_140bc8950_39 *)v9->f0x10b8_64;
    }
    v11 = v10->f0xe18_f32;
    if (__builtin_expect(!!((~(uint8_t)r13 & (v11 >= 0.0f)) != 0), 1)) {
        return v11;
    }
    v12 = (struct s_140bc8950_37 *)v3->f0x10_64;
    if (__builtin_expect(!!((int8_t)v12->f0x351_8 <= -1), 1)) {
        if ((uint8_t)sub_144f47310(v8, 0) != 0) {
            return *(float_u *)&g_149e33dcc;
        }
    }
    if ((uint8_t)sub_1435084a0(a1, v3, a3) == 0) {
        v13 = 1.0f;
    } else {
        v13 = *(float_u *)(sub_1452e3b10() + 776);
    }
    if (v2) {
        v14 = v12->f0x194_32;
    } else {
        ((void (*)(FD_ANYARGS))sub_140a152b0)(v1,   &v14);
    }
    v15 = as_f32((uint32_t)v14) * v13;
    v5 = as_u32(v15);
    if (a2 != 0 || (v10->f0xe54_8 & 1) != 0) {
        if (a2 == 0) {
            return as_f32(v5);
        }
        return f32_max_x86(as_f32(v5), *(float_u *)&g_149e33dcc);
    }
    v16 = v10->f0xe1c_f32;
    if (!(*(float_u *)(sub_1452e3b10() + 788) >= v16)) {
        if (a2 == 0) {
            return as_f32(v5);
        }
        return f32_max_x86(as_f32(v5), *(float_u *)&g_149e33dcc);
    }
    if (v3->f0x118_16 != 0) {
        v17 = *(ptr_u *)v3->f0x110_64;
        if (v17 != NULL) {
            v18 = *(ptr_u *)(v17->f0x10_64 + 232);
            v5 = as_u32(v15 * *(float_u *)((v18 != NULL ? (uint64_t)v18 : v3->f0x10_64 + 404) + 8));
            if (a2 == 0) {
                return as_f32(v5);
            }
            return f32_max_x86(as_f32(v5), *(float_u *)&g_149e33dcc);
        }
    }
    v18 = NULL;
    v5 = as_u32(v15 * *(float_u *)((v18 != NULL ? (uint64_t)v18 : v3->f0x10_64 + 404) + 8));
    if (a2 == 0) {
        return as_f32(v5);
    }
    return f32_max_x86(as_f32(v5), *(float_u *)&g_149e33dcc);
}

int32_t sub_140bc8b60(struct s_140bc8b60_0 *a1, struct s_140bc8b60_1 *a2, uint8_t a3)
{
    uint32_t v1, v3, v4, v18, v27, v31, v33, v35, v37, v39, v41, v42, v43, v45, v47, v48, v49, v51, v58,
        v62;
    struct s_140bc8b60_32 *v2;
    void *v5, *v7, *v20, *v21, *v29, *v60;
    uint64_t v6, v9, v12, v13, v14, v15, v16, v19, v22, v23, v24, v25, v28, v32, v34, v36, v38, v40, v44,
        v46, v53, v54, v55, v56, v59;
    struct s_140bc8b60_33 *v8;
    struct s_140bc8b60_34 *v10;
    struct s_140bc8b60_35 *v11;
    bool v17, v26, v57;
    struct s_140bc8b60_1 *v30;
    struct s_14256f930_0 *v50;
    struct s_140bc8b60_36 *v52;
    struct s_145560970_0 *v61;
    uint8_t local_d1;
    uint64_t local_d0;
    uint64_t local_c8;
    uint8_t local_bc[4];
    uint8_t local_b8[9];
    uint8_t local_a8[40];
    uint8_t local_78[32];
    uint128_t local_58;

    a1->f0x2b4_32 = 0;
    v1 = a1->f0x30_32;
    if (v1 == 0x1ffff) {
        return 0xffffffff;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return 0xffffffff;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return 0xffffffff;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return 0xffffffff;
    }
    v6 = v3 * v2->f0x8_32;
    local_d0 = (uint64_t)a1;
    local_d1 = a3;
    v7 = v5 + v6;
    v8 = (struct s_140bc8b60_33 *)sub_144da6540(*(uint32_u *)(v7 + 156));
    if (v8 == NULL) {
        v9 = 0xffffffff;
    } else {
        if (v8->f0x10c8_64 == 0) {
            return 0xffffffff;
        }
        v10 = *(ptr_u *)&g_1487668c0;
        if (v10 == NULL) {
            return 0xffffffff;
        }
        if (v10->f0xc_32 == v10->f0x10_32) {
            return 0xffffffff;
        }
        local_58 = *(uint128_t *)(v7 + 112);
        sub_144dc3790(&local_58, local_a8);
        v11 = (struct s_140bc8b60_35 *)local_d0;
        v12 = ((uint64_t)local_a8 & 0xffffffffffffff00) | local_d1;
        *(uint128_t *)((void *)v11 + 32) = *(uint128_t *)local_a8;
        if (__builtin_expect(!!(v11->f0x18_64 == 0), 1)) {
            v13 = v10->f0x20_64;
            if (a2->f0x12c_32 != 7) {
                for (;;) {
                    if ((uint32_t)v13 == 0xfffffe) {
                        __trap("bp");
                    }
                    v14 = (uint64_t)(uint32_t)v13 << 2;
                    v15 = (*(uint32_u *)(v10->f0x28_64 + v14) & 0xffffff) | (v13 & 0xffffffff00000000);
                    v16 = atomic_cas64((uint64_t)&v10->f0x20_64, v13, v15);
                    v17 = v13 == v16;
                    if (v13 != v16) {
                        v13 = v17 ? v13 : v16;
                    } else {
                        break;
                    }
                }
                v18 = atomic_add32((uint64_t)&v10->f0x10_32, 1);
                v19 = v10->f0x28_64 + v14;
                *(uint32_u *)v19 = *(uint32_u *)v19 | v10->f0x30_32;
                v20 = (void *)v10->f0x0_64;
                if (v20 == NULL) {
                    __trap("bp");
                }
                v21 = v20 + v10->f0x8_32 * (uint32_t)v13;
                if (v10->f0x18_64 != 0) {
                    sub_14004c030(v10, v21);
                }
                memset(v21, 0, 0x12c30);
                *(uint32_u *)(v21 + 16) = 150;
                *(uint32_u *)(v21 + 0x9620) = 150;
                v22 = (uint64_t)&g_14641a6e0;
            } else {
                for (;;) {
                    if ((uint32_t)v13 == 0xfffffe) {
                        __trap("bp");
                    }
                    v23 = (uint64_t)(uint32_t)v13 << 2;
                    v24 = (*(uint32_u *)(v10->f0x28_64 + v23) & 0xffffff) | (v13 & 0xffffffff00000000);
                    v25 = atomic_cas64((uint64_t)&v10->f0x20_64, v13, v24);
                    v26 = v13 == v25;
                    if (v13 != v25) {
                        v13 = v26 ? v13 : v25;
                    } else {
                        break;
                    }
                }
                v27 = atomic_add32((uint64_t)&v10->f0x10_32, 1);
                v28 = v10->f0x28_64 + v23;
                *(uint32_u *)v28 = *(uint32_u *)v28 | v10->f0x30_32;
                v29 = (void *)v10->f0x0_64;
                if (v29 == NULL) {
                    __trap("bp");
                }
                v21 = v29 + v10->f0x8_32 * (uint32_t)v13;
                if (v10->f0x18_64 != 0) {
                    sub_14004c030(v10, v21);
                }
                memset(v21, 0, 0x2e70);
                *(uint32_u *)(v21 + 16) = 10;
                *(uint32_u *)(v21 + 5952) = 10;
                v22 = (uint64_t)&g_14641a660;
            }
            v11 = (struct s_140bc8b60_35 *)local_d0;
            v12 = (__clobbered_rdx & 0xffffffffffffff00) | local_d1;
            *(uint64_u *)v21 = v22;
            v11->f0x18_64 = (uint64_t)v21;
        }
        if (a2->f0x11a_8 != 1) {
            if (a2->f0x11b_8 != 1) {
                if (v11->f0x58_32 == 1) {
                    v30 = a2;
                } else {
                    v31 = v11->f0x38_32;
                    if ((uint8_t)sub_14528b300(v11->f0x36_8, v31) == 0) {
                        v11 = (struct s_140bc8b60_35 *)local_d0;
                        v30 = a2;
                        v12 = ((uint64_t)v31 & 0xffffffffffffff00) | local_d1;
                    } else {
                        v32 = sub_140d638d0(local_d0, a2, local_d1);
                        v11 = (struct s_140bc8b60_35 *)local_d0;
                        v12 = (__clobbered_rdx & 0xffffffffffffff00) | local_d1;
                        v11->f0x58_32 = v32;
                        v30 = (struct s_140bc8b60_1 *)__clobbered_r8;
                    }
                }
                if (v11->f0x5c_32 != 1) {
                    v33 = v11->f0x38_32;
                    if ((uint8_t)sub_14528b300(v11->f0x36_8, v33) == 0) {
                        v11 = (struct s_140bc8b60_35 *)local_d0;
                        v12 = ((uint64_t)v33 & 0xffffffffffffff00) | local_d1;
                    } else {
                        v34 = sub_140fde5e0(local_d0, a2, local_d1);
                        v11 = (struct s_140bc8b60_35 *)local_d0;
                        v12 = (__clobbered_rdx & 0xffffffffffffff00) | local_d1;
                        v11->f0x5c_32 = v34;
                        v30 = (struct s_140bc8b60_1 *)__clobbered_r8;
                    }
                }
                if (v11->f0x60_32 != 1) {
                    v35 = v11->f0x38_32;
                    if ((uint8_t)sub_14528b300(v11->f0x36_8, v35) == 0) {
                        v11 = (struct s_140bc8b60_35 *)local_d0;
                        v12 = ((uint64_t)v35 & 0xffffffffffffff00) | local_d1;
                    } else {
                        v36 = sub_14350f9f0(local_d0, a2, ((uint64_t)v30 & 0xffffffffffffff00) | local_d1);
                        v11 = (struct s_140bc8b60_35 *)local_d0;
                        v12 = (__clobbered_rdx & 0xffffffffffffff00) | local_d1;
                        v11->f0x60_32 = v36;
                        v30 = (struct s_140bc8b60_1 *)__clobbered_r8;
                    }
                }
                if (v11->f0x64_32 != 1) {
                    v37 = v11->f0x38_32;
                    if ((uint8_t)sub_14528b300(v11->f0x36_8, v37) == 0) {
                        v11 = (struct s_140bc8b60_35 *)local_d0;
                        v12 = ((uint64_t)v37 & 0xffffffffffffff00) | local_d1;
                    } else {
                        v38 = sub_1407e2a60(local_d0, a2, ((uint64_t)v30 & 0xffffffffffffff00) | local_d1);
                        v11 = (struct s_140bc8b60_35 *)local_d0;
                        v12 = (__clobbered_rdx & 0xffffffffffffff00) | local_d1;
                        v11->f0x64_32 = v38;
                    }
                }
                if (v11->f0x68_32 != 1) {
                    v39 = v11->f0x38_32;
                    v40 = sub_14528b300(v11->f0x36_8, v39);
                    v12 = ((uint64_t)v39 & 0xffffffffffffff00) | local_d1;
                    v11 = (struct s_140bc8b60_35 *)local_d0;
                    if ((uint8_t)v40 != 0) {
                        v11->f0x68_32 = 1;
                    }
                }
                if (v11->f0x70_32 != 1) {
                    v41 = v11->f0x38_32;
                    if ((uint8_t)sub_14528b300(v11->f0x36_8, v41) == 0) {
                        v11 = (struct s_140bc8b60_35 *)local_d0;
                        v12 = ((uint64_t)v41 & 0xffffffffffffff00) | local_d1;
                    } else {
                        sub_1435104a0(local_d0, a2, local_d1);
                        v11 = (struct s_140bc8b60_35 *)local_d0;
                        v12 = (__clobbered_rdx & 0xffffffffffffff00) | local_d1;
                        v11->f0x70_32 = 1;
                    }
                }
            } else {
                v11->f0x35_8 = 1;
                if (v11->f0x6c_32 != 1) {
                    v42 = v11->f0x38_32;
                    if (__builtin_expect(!!((uint8_t)sub_14528b300(v11->f0x36_8, v42) != 0), 0)) {
                        sub_145d5b6d0(local_d0, a2, ((uint64_t)a2 & 0xffffffffffffff00) | local_d1);
                        v11 = (struct s_140bc8b60_35 *)local_d0;
                        v12 = (__clobbered_rdx & 0xffffffffffffff00) | local_d1;
                        v11->f0x6c_32 = 1;
                    } else {
                        v11 = (struct s_140bc8b60_35 *)local_d0;
                        v12 = ((uint64_t)v42 & 0xffffffffffffff00) | local_d1;
                    }
                }
                if (v11->f0x58_32 != 1) {
                    v43 = v11->f0x38_32;
                    if ((uint8_t)sub_14528b300(v11->f0x36_8, v43) == 0) {
                        v11 = (struct s_140bc8b60_35 *)local_d0;
                        v12 = ((uint64_t)v43 & 0xffffffffffffff00) | local_d1;
                    } else {
                        v44 = sub_140d638d0(local_d0, a2, local_d1);
                        v11 = (struct s_140bc8b60_35 *)local_d0;
                        v12 = (__clobbered_rdx & 0xffffffffffffff00) | local_d1;
                        v11->f0x58_32 = v44;
                    }
                }
            }
        } else {
            v11->f0x34_8 = 1;
            if (v11->f0x6c_32 != 1) {
                v45 = v11->f0x38_32;
                if ((uint8_t)sub_14528b300(v11->f0x36_8, v45) == 0) {
                    v11 = (struct s_140bc8b60_35 *)local_d0;
                    v12 = ((uint64_t)v45 & 0xffffffffffffff00) | local_d1;
                } else {
                    v46 = sub_14528b030(local_d0, a2, local_d1);
                    v11 = (struct s_140bc8b60_35 *)local_d0;
                    v12 = (__clobbered_rdx & 0xffffffffffffff00) | local_d1;
                    v11->f0x6c_32 = v46;
                }
            }
        }
        v47 = v11->f0x2b4_32;
        if (v47 == 0) {
            v9 = sub_14537e440(v11);
            return v9;
        }
        v48 = v47 - 1;
        v11->f0x7358_32 = 0xffffffff;
        local_c8 = 0;
        if (v47 != 1) {
            v49 = v48 < 6 ? v48 : 6;
            v50 = NULL;
            v51 = 0;
            do {
                *(ptr_u *)local_b8 = v11;
                *(uint8_t *)&local_b8[8] = v12;
                if (v50 != NULL) goto continue_b65;
                v52 = *(ptr_u *)&g_1498f14e8;
                v53 = v52->f0x20_64;
                for (;;) {
                    if ((uint32_t)v53 != 0x1fffe) goto continue_140bc908b;
                    __trap("bp");
                continue_140bc908b:
                    v54 = (uint64_t)(uint32_t)v53 << 2;
                    v55 = (*(uint32_u *)(v52->f0x28_64 + v54) & 0x1ffff) | (v53 & 0xffffffff00000000);
                    v56 = atomic_cas64((uint64_t)&v52->f0x20_64, v53, v55);
                    v57 = v53 == v56;
                    if (v53 != v56) {
                        v53 = v57 ? v53 : v56;
                    } else {
                        break;
                    }
                }
                v58 = atomic_add32((uint64_t)&v52->f0x10_32, 1);
                v59 = v52->f0x28_64 + v54;
                *(uint32_u *)v59 = *(uint32_u *)v59 | v52->f0x30_32;
                v60 = (void *)v52->f0x0_64;
                if (v60 == NULL) {
                    __trap("bp");
                }
                v50 = v60 + v52->f0x8_32 * (uint32_t)v53;
                if (v52->f0x18_64 != 0) {
                    sub_14004c030(v52, v50);
                }
                sub_14256f930(v50, 2, 1);
                local_c8 = (uint64_t)v50;
            continue_b65:
                v61 = *(ptr_u *)&g_14a210cb0;
                *(uint64_u *)&local_a8[8] = 12;
                *(uint32_u *)&local_a8[24] = 4;
                *(uint64_u *)&local_a8[32] = 0;
                *(uint64_u *)&local_a8[16] = 0x500000010;
                *(ptr_u *)local_a8 = v50;
                *(ptr_u *)local_78 = local_b8;
                *(ptr_u *)&local_78[8] = (void *)sub_143510540;
                *(ptr_u *)&local_78[16] = (void *)sub_1408d04c0;
                *(ptr_u *)&local_78[24] = (void *)sub_140004380;
                sub_1400548c0(v61, local_bc, local_78, local_a8);
                v12 = (__clobbered_rdx & 0xffffffffffffff00) | local_d1;
                v62 = v51 + 1;
                v11 = (struct s_140bc8b60_35 *)local_d0;
                v51 = v62;
            } while (v51 != v49);
        }
        sub_141453200(local_d0, v12);
        sub_140c69130(&local_c8);
        sub_140c69130(&local_c8);
        v11 = (struct s_140bc8b60_35 *)local_d0;
        v9 = sub_14537e440(v11);
    }
    return v9;
}

int8_t sub_140bc91f0(struct s_140bc91f0_0 *a1, struct s_140bc91f0_1 *a2)
{
    uint8_t v1, v18;
    struct s_140bc91f0_32 *v2;
    uint16_t v3;
    struct s_140bc91f0_33 *v4;
    uint32_t v5, v11, v14, v15;
    struct s_144f01450_0 *v6;
    struct s_144f3add0_0 *v7;
    struct s_140bc91f0_34 *v8;
    struct s_140bc91f0_37 *v9, *v19;
    struct s_140bc91f0_35 *v10;
    uint64_t v12;
    struct s_140bc91f0_36 *v13;
    struct s_140bc91f0_38 *v16;
    void *v17;
    struct s_140bc91f0_39 *v20;
    uint8_t local_24[2];
    uint8_t local_22;
    uint8_t local_21[1];

    v1 = a2->f0x30_8;
    if (__builtin_expect(!!(v1 != 3), 0)) {
        if (v1 != 2) {
            v2 = (struct s_140bc91f0_32 *)(uint64_t)v1;
            return 1;
        }
        v2 = (struct s_140bc91f0_32 *)sub_144dd7540(a1->f0x9c_32);
        if (v2 == NULL) {
            return 1;
        }
        v3 = v2->f0x10_32;
        if (((uint8_t)v3 & 0x20) == 0 || v2->f0x898_64 == 0) {
            if (!((v3 >> 11) & 1)) {
                return 1;
            }
            if (v2->f0x8e8_64 == 0) {
                return 1;
            }
        }
    } else {
        v4 = (struct s_140bc91f0_33 *)sub_144da6540(a1->f0x9c_32);
        if (v4 != NULL) {
            if ((uint8_t)sub_140bc96d0(v4->f0x1098_64, a2, local_21, local_21) != 0) {
                return 0;
            }
            local_22 = 0;
            if ((uint8_t)sub_140bc9470(a1, a2, &local_22) != 0) {
                return 0;
            }
            v5 = a2->f0x9c_32;
            if (__builtin_expect(!!((uint8_t)sub_140bc9570(v5) != 0), 0)) {
                v6 = (struct s_144f01450_0 *)sub_144f013e0(v5);
                if (__builtin_expect(!!(v6 != NULL), 0)) {
                    sub_140133280(local_24, 1, 1);
                    v7 = (struct s_144f3add0_0 *)sub_144f01450(v6);
                    if (v7 != NULL) {
                        if ((uint8_t)sub_144f3add0(v7, 36) != 0) {
                            sub_140133500(*(uint8_t *)local_24, *(uint8_t *)&local_24[1]);
                            return 0;
                        }
                    }
                    sub_140133500(*(uint8_t *)local_24, *(uint8_t *)&local_24[1]);
                }
            }
            if (local_22 != 0) {
                return 0;
            }
            v8 = (struct s_140bc91f0_34 *)sub_144da6540(a1->f0x9c_32);
            if (v8 == NULL) {
                v9 = NULL;
            } else {
                v10 = (struct s_140bc91f0_35 *)v8->f0x10e8_64;
                if (__builtin_expect(!!(v10 == NULL), 1)) {
                    v9 = NULL;
                } else {
                    v11 = v10->f0x10_32;
                    v12 = (uint64_t)v11 & 0x1ffff;
                    if (v12 != 0x1ffff) {
                        v13 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3));
                        if (v13 == NULL) {
                            v9 = NULL;
                        } else {
                            v14 = v13->f0x30_32;
                            v15 = *(uint32_u *)(v13->f0x28_64 + (v12 << 2));
                            v9 = (struct s_140bc91f0_37 *)((((v11 >> 22) ^ ((v15 >> 17) & 0x3ff)) | ((v15 & v14) ^ v14)) == 0 ? v13->f0x8_32 * (uint32_t)v12 + v13->f0x0_64 : 0);
                        }
                    } else {
                        v9 = NULL;
                    }
                }
            }
            v16 = (struct s_140bc91f0_38 *)sub_144dd7540(a2->f0x9c_32);
            if (__builtin_expect(!!(((v16 == NULL) | (v9 == NULL)) == 0), 0)) {
                v17 = (void *)v16->f0x898_64;
                if (((v17 != NULL) & (v16->f0x10_8 >> 5)) == 1) {
                    v18 = v9->f0x30_8;
                    v19 = v18 == 2 ? v9 : NULL;
                    if (__builtin_expect(!!(v18 == 3), 1)) {
                        v20 = (struct s_140bc91f0_39 *)sub_144dd7540(v9->f0x9c_32);
                        if (v20 != NULL) {
                            if ((v20->f0x10_8 & 0x20) == 0) goto L_b11;
                            v19 = (struct s_140bc91f0_37 *)v20->f0x898_64;
                        }
                    }
                    if (__builtin_expect(!!(v19 != NULL), 0)) {
                        if (v19 == v17) {
                            return 0;
                        }
                    }
                }
            }
        }
    L_b11:
        v2 = (struct s_140bc91f0_32 *)sub_1405e30c0(a2);
        if ((uint8_t)(uint64_t)v2 == 0) {
            return 1;
        }
    }
    return 0;
}

int32_t sub_140bc9470(struct s_140088980_1 *a1, struct s_140bc9470_1 *a2, void *a3)
{
    uint32_t v1, v2, v5;
    uint64_t v3, v6, v7;
    uint8_t v4, v8;
    void *v9;

    if (__builtin_expect(!!(a1 == NULL || a2 == NULL), 0)) {
        return 0;
    }
    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a2->f0x20_64 + 612)) == 0) {
        v1 = 0;
    } else {
        v2 = a2->f0x9c_32;
        v3 = sub_140bc9570(v2);
        v4 = 1;
        if ((uint8_t)v3 != 0) {
            v5 = v2;
            v6 = 1;
        } else {
            v6 = (uint32_t)sub_140bc95a0(a1, a2);
            v5 = a2->f0x9c_32;
        }
        v7 = sub_144f3aef0(v5);
        if (__builtin_expect(!!(v7 == 0), 0)) {
            v8 = 0;
        } else {
            v9 = (void *)(v7 + 1232);
            if (__builtin_expect(!!(sub_14525b1e0(v9, 41) == (uint64_t)a1), 0)) {
                v8 = (uint32_t)sub_14068e100(v9, 41) != 0;
            } else {
                v8 = 0;
            }
            if (__builtin_expect(!!(sub_14525b1e0(v9, 39) == (uint64_t)a1), 0)) {
                v4 = (uint32_t)sub_14068e100(v9, 39) == 0;
            }
        }
        if (__builtin_expect(!!(a3 != NULL), 0)) {
            *(uint8_t *)a3 = (uint8_t)v6 & v8;
        }
        v1 = (v6 & 0xffffffffffffff00) | ((uint8_t)v6 & (v4 | (v8 ^ 1)));
    }
    return v1;
}

int8_t sub_140bc9570(uint32_t a1)
{
    struct s_140bc9570_32 *v1;
    uint8_t v2;
    uint32_t v3;

    v1 = (struct s_140bc9570_32 *)sub_144ef6380(a1);
    if (v1 == NULL) {
        v2 = __clobbered_rcx;
    } else {
        v3 = v1->f0x18_32;
        if (__builtin_expect(!!(((uint8_t)v3 & 0x10) != 0), 0)) {
            v2 = 1;
        } else {
            v2 = (v3 & 0x20) >> 5;
        }
    }
    return (v1 != NULL) & v2;
}

int8_t sub_140bc95a0(struct s_140088980_1 *a1, struct s_140bc95a0_1 *a2)
{
    uint64_t v1, v4, v7;
    struct s_140088980_0 *v2;
    uint32_t v3;
    struct s_144f01450_0 *v5;
    uint8_t v6, v8;
    uint8_t local_1a[2];

    if (a1 == NULL || a2 == NULL) {
        return 0;
    }
    v1 = sub_144f01400(a2->f0x9c_32);
    if (v1 == 0) {
        return 0;
    }
    sub_140133280(local_1a, 1, 1);
    v2 = (struct s_140088980_0 *)sub_144f01450(v1 + 16);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        sub_140133500(*(uint8_t *)local_1a, *(uint8_t *)&local_1a[1]);
        return 0;
    }
    if ((uint8_t)sub_140088980(v2, a1) == 0) {
        sub_140133500(*(uint8_t *)local_1a, *(uint8_t *)&local_1a[1]);
        return 0;
    }
    v3 = a2->f0x9c_32;
    if ((uint8_t)sub_140bc9570(v3) == 0) {
        sub_140133500(*(uint8_t *)local_1a, *(uint8_t *)&local_1a[1]);
        return 0;
    }
    if ((uint8_t)sub_144f3add0(v2, 36) != 0) {
        sub_140133500(*(uint8_t *)local_1a, *(uint8_t *)&local_1a[1]);
        return 1;
    }
    if ((uint8_t)sub_140afa4e0(v2) != 0) {
        sub_140133500(*(uint8_t *)local_1a, *(uint8_t *)&local_1a[1]);
        return 0;
    }
    v4 = sub_144f3aef0(v3);
    if (v4 == 0) {
        sub_140133500(*(uint8_t *)local_1a, *(uint8_t *)&local_1a[1]);
        return 0;
    }
    v5 = (struct s_144f01450_0 *)(v4 + 1232);
    if (sub_14525b1e0(v5, 37) != (uint64_t)a1) {
        v6 = 1;
    } else {
        v6 = (uint32_t)sub_14068e100(v5, 37) == 0;
    }
    if (sub_14525b1e0(v5, 39) == (uint64_t)a1) {
        v7 = sub_14068e100(v5, 39);
        v8 = (uint32_t)v7 != 0;
    } else {
        v8 = 0;
    }
    if ((v6 | v8) != 1) {
        sub_140133500(*(uint8_t *)local_1a, *(uint8_t *)&local_1a[1]);
        return 1;
    }
    sub_140133500(*(uint8_t *)local_1a, *(uint8_t *)&local_1a[1]);
    return 0;
}

int8_t sub_140bc96d0(struct s_140bc96d0_0 *a1, struct s_140bc96d0_1 *a2, void *a3, void *a4)
{
    uint64_t v1, v3, v6;
    struct s_140bc96d0_32 *v2;
    int8_t v4;
    uint32_t v5, v7, v9;
    struct s_140bc96d0_33 *v8;
    uint8_t v10;
    uint8_t local_33[2];
    uint8_t local_31;

    *(uint8_t *)a3 = 0;
    *(uint8_t *)a4 = 0;
    if (a2 == NULL) {
        return 0;
    }
    v1 = sub_144f01400(a2->f0x9c_32);
    if (v1 == 0) {
        return 0;
    }
    local_31 = 0;
    sub_140133280(local_33, 1, 1);
    v2 = (struct s_140bc96d0_32 *)sub_144f01450(v1 + 16);
    if (v2 != NULL) {
        v3 = sub_144f200a0(v2->f0x68_32);
        if (v3 != a1->f0x8_64) {
            sub_140133500(*(uint8_t *)local_33, *(uint8_t *)&local_33[1]);
        } else if ((uint8_t)sub_140afa4f0(v2) == 0) {
            sub_140133500(*(uint8_t *)local_33, *(uint8_t *)&local_33[1]);
        } else {
            v4 = v2->f0x12d8_8;
            sub_140133500(*(uint8_t *)local_33, *(uint8_t *)&local_33[1]);
            if (v4 <= -1) {
                v5 = a2->f0x9c_32;
                v6 = sub_144f3aef0(v5);
                if (v6 == 0) {
                    v7 = v5;
                    goto L_b15;
                }
                if ((uint32_t)sub_14068e110(v6 + 1232, 29) != 0) {
                    return 0;
                }
                v7 = v5;
                goto L_b15;
            }
        }
    } else {
        sub_140133500(*(uint8_t *)local_33, *(uint8_t *)&local_33[1]);
    }
    sub_1403db270(&local_31);
    if ((local_31 & 1) == 0) {
        return 0;
    }
    if ((uint32_t)sub_144dc06d0(a1->f0x42c_32, *(uint32_u *)&g_14abbef40) > 2499) {
        return 0;
    }
    *(uint8_t *)a4 = 1;
    v7 = a2->f0x9c_32;
L_b15:
    v8 = (struct s_140bc96d0_33 *)sub_144dd7540(v7);
    if (v8 == NULL) {
        return 0;
    }
    v9 = v8->f0x10_32;
    if (__builtin_expect(!!((v9 >> 11) & 1 && v8->f0x8e8_64 != 0), 1)) {
        v10 = 0;
    } else {
        if (((uint8_t)v9 & 0x20) == 0) {
            return 0;
        }
        if (v8->f0x898_64 == 0) {
            return 0;
        }
        v10 = 1;
    }
    *(uint8_t *)a3 = v10;
    return 1;
}

void sub_140bc9830(struct s_140bc9830_0 *a1, struct s_140bc9830_1 *a2, struct s_140bc9830_2 *a3, void *a4, uint64_t a5)
{
    struct s_140bc9830_32 *v1;
    struct s_140bc9830_33 *v2;
    float v3, v4, v12, v13, v18, v20, v22, v23, v24, v25, v26;
    uint32_t v5, v6, v7, v8, v16, v21, v36;
    bool v9;
    void *v10, *v11, *v34, *v42;
    struct s_140bc9830_34 *v14;
    struct s_140bc9830_35 *v15;
    struct s_140bc9830_36 *v17;
    uint128_t v19;
    v256_t v27, v28, v29, v30, v31;
    int16_t v32;
    uint64_t v33, v37, v38, v39, v41;
    uint8_t v35, v40;
    uint8_t local_14d;
    uint8_t local_14c[88];
    uint8_t local_f4[92];

    v1 = (struct s_140bc9830_32 *)a5;
    v2 = (struct s_140bc9830_33 *)a1->f0x8_64;
    local_14d = 0;
    sub_140bc9d90(a1, local_f4, a3, v1, &local_14d);
    *(uint128_u *)&a2->f0x8_8 = *(uint128_u *)local_f4;
    if (__builtin_expect(!!(local_14d == 1), 0)) {
        a2->f0x100_64 = (uint64_t)a1 + 28;
    }
    sub_14050e1d0(local_14c);
    v3 = *(float_u *)&g_14a4a004c;
    v4 = *(float_u *)&g_14a4a0074;
    v5 = *(uint32_u *)&g_14a4a007c;
    v6 = *(uint32_u *)&g_14a4a0038;
    v7 = *(uint32_u *)&g_14a4a0024;
    v8 = *(uint32_u *)&g_14a4a00a8;
    *(float_u *)local_14c = v3;
    *(float_u *)&local_14c[20] = v4;
    *(uint32_u *)&local_14c[24] = v5;
    *(uint16_u *)&local_14c[52] = 0;
    *(uint8_t *)&local_14c[54] = 0;
    *(uint32_u *)&local_14c[40] = v6;
    *(uint32_u *)&local_14c[44] = v7;
    v9 = (uint8_t)sub_14527f5c0(v2, 0, 0, 1) != 0;
    if (__builtin_expect(!!(v9), 0)) {
        v10 = (void *)&g_14a4a0010;
        v11 = (void *)&g_14a4a0088;
    } else if ((a2->f0x8_8 & 4) != 0) {
        v10 = (void *)&g_14a4a0014;
        v11 = (void *)&g_14a4a008c;
        v8 = *(uint32_u *)&g_14a4a00b0;
    } else {
        v10 = (void *)&g_14a4a0008;
        v11 = (void *)&g_14a4a0080;
    }
    v12 = *(float_u *)v10;
    v13 = *(float_u *)v11;
    sub_14050e2b0(local_f4);
    *(uint64_u *)&local_f4[12] = 0;
    if (a3 != NULL) {
        v14 = (struct s_140bc9830_34 *)a3->f0x40_64;
        if (v14 != NULL) {
            v15 = (struct s_140bc9830_35 *)v14->f0x10_64;
            *(uint32_u *)&local_f4[12] = v15->f0x10_32;
            *(uint32_u *)local_14c = v15->f0xc_32;
            *(uint32_u *)&local_f4[16] = v15->f0x14_32;
        }
    }
    if (*(uint8_t *)&g_14a4a0000 == 1) {
        v16 = *(uint32_u *)&g_14a4a006c;
        *(uint64_u *)&local_14c[4] = *(uint64_u *)&g_14a4a0064;
        *(uint32_u *)&local_14c[12] = v16;
        v17 = (struct s_140bc9830_36 *)sub_144d9f7c0(v2->f0x9c_32);
        if (__builtin_expect(!!(v17 == NULL), 0)) {
            v18 = 0.0f;
        } else {
            v19 = cosf(v17->f0xf30_32);
            v18 = as_f32(as_u32(as_f32((uint32_t)v19) * v17->f0xf04_f32) & 0x7fffffff);
        }
        v20 = as_f32((uint32_t)-(int32_t)(1.0f < v18) & as_u32(f32_min_x86(v18 + -1.0f, 1.0f)));
        *(float_u *)local_14c = f32_fma(v20, *(float_u *)&g_14a4a0050 - v3, v3);
        v21 = *(uint32_u *)&g_14a4a0070;
        *(uint32_u *)&local_14c[60] = v21;
        *(uint32_u *)&local_14c[64] = v21;
        *(float_u *)&local_14c[20] = f32_fma(v20, *(float_u *)&g_14a4a0078 - v4, v4);
        if (__builtin_expect(!!(v9), 1)) {
            v22 = *(float_u *)&g_14a4a0010;
            v23 = *(float_u *)&g_14a4a0094;
            v24 = *(float_u *)&g_14a4a0088;
            v12 = f32_fma(v20, *(float_u *)&g_14a4a001c - v22, v22);
        } else if ((a2->f0x8_8 & 4) != 0) {
            v25 = *(float_u *)&g_14a4a0014;
            v23 = *(float_u *)&g_14a4a0098;
            v24 = *(float_u *)&g_14a4a008c;
            v12 = f32_fma(v20, *(float_u *)&g_14a4a0020 - v25, v25);
        } else {
            v26 = *(float_u *)&g_14a4a0008;
            v23 = *(float_u *)&g_14a4a0090;
            v24 = *(float_u *)&g_14a4a0080;
            v12 = f32_fma(v20, *(float_u *)&g_14a4a0018 - v26, v26);
        }
        v13 = f32_fma(v20, v23 - v24, v24);
    }
    a2->f0x0_64 = (uint64_t)v2;
    v27 = *(v256_u *)local_14c;
    v28 = *(v256_u *)&local_14c[56];
    *(v256_u *)((void *)a2 + 80) = *(v256_u *)&local_14c[32];
    *(v256_u *)((void *)a2 + 48) = v27;
    *(v256_u *)((void *)a2 + 104) = v28;
    v29 = *(v256_u *)local_f4;
    v30 = *(v256_u *)&local_f4[32];
    v31 = *(v256_u *)&local_f4[60];
    *(v256_u *)((void *)a2 + 168) = v30;
    *(v256_u *)((void *)a2 + 136) = v29;
    *(v256_u *)((void *)a2 + 196) = v31;
    a2->f0xe4_f32 = v13;
    a2->f0xe8_f32 = v12;
    a2->f0xec_32 = v8;
    a2->f0x12c_32 = 7;
    a2->f0x148_64 = (uint64_t)a3;
    a2->f0x150_64 = (uint64_t)a4;
    a2->f0x11e_8 = 1;
    a2->f0xf0_32 = *(uint32_u *)&g_14a4a00a4;
    v32 = v1->f0x0_32;
    if (v32 <= -1) {
        a2->f0x11f_8 = 1;
    }
    v33 = a2->f0x1c0_64;
    v34 = (void *)(((uint64_t)a2 + 367) & 0xfffffffffffffff0);
    if (v33 != 0) {
        ((fn_t)v33)(v34, trunc128_256(v30), trunc128_256(v31));
    }
    if (v34 != NULL) {
        *(ptr_u *)v34 = v2;
        *(uint8_t *)(v34 + 8) = ((uint8_t)v32 >> 4) & 1;
    }
    a2->f0x1b0_64 = (uint64_t)sub_14352f6f0;
    a2->f0x1b8_64 = (uint64_t)sub_1408d04c0;
    a2->f0x1c0_64 = (uint64_t)sub_140004380;
    if ((a2->f0x8_8 & 0x20) != 0) {
        return;
    }
    if (__builtin_expect(!!((v1->f0x1_8 & 2) == 0), 0)) {
        v35 = 0;
    } else {
        v36 = v2->f0x9c_32;
        v37 = ((int32_t (*)(FD_ANYARGS))sub_144da28f0)(v36, 192);
        v35 = 1;
        if ((uint8_t)v37 != 0) {
            if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144e52860)(v36, 192)   != 0) {
                v38 = sub_1404c2d80(v36, 36);
                if (__builtin_expect(!!((uint32_t)v38 != 0), 0)) {
                    v39 = sub_144dc06c0((uint32_t)v38);
                    v35 = (uint32_t)v39 >= *(uint32_u *)&g_14a4a0004;
                }
            }
        }
    }
    v40 = v1->f0x0_8;
    v41 = a2->f0x228_64;
    v42 = (void *)(((uint64_t)a2 + 471) & 0xfffffffffffffff0);
    if (v41 != 0) {
        ((fn_t)v41)(v42);
    }
    if (v42 != NULL) {
        *(ptr_u *)v42 = v2;
        *(uint8_t *)(v42 + 8) = (v40 >> 6) & 1;
        *(uint8_t *)(v42 + 9) = v35;
    }
    a2->f0x218_64 = (uint64_t)sub_14352f700;
    a2->f0x220_64 = (uint64_t)sub_1408d04c0;
    a2->f0x228_64 = (uint64_t)sub_140004380;
    return;
}

void sub_140bc9d90(struct s_140bc9d90_0 *a1, struct s_140bc9d90_1 *a2, struct s_140bc9d90_2 *a3, void *a4, uint64_t a5)
{
    void *v1, *v21, *v25;
    struct s_140bc9d90_35 *v2;
    uint32_t v3, v4, v8, v9, v10, v12, v15, v19, v22, v24, v26, v27, v28, v29, v30, v33;
    struct s_140bc9d90_36 *v5;
    uint64_t v6, v20;
    struct s_140bc9d90_41 *v7;
    struct s_140bc9d90_37 *v11;
    uint128_t v13, v17, v18;
    float v14, v32;
    struct s_140bc9d90_38 *v16;
    uint8_t v23;
    struct s_140bc9d90_39 *v31;
    uint64_t local_80;
    uint64_t local_78;
    uint32_t local_6c;
    uint64_t local_68;
    uint64_t local_60;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)a5;
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint128_u *)a2 = 0;
    }
    sub_14050e120(a2, &g_148766148);
    v2 = (struct s_140bc9d90_35 *)a1->f0x8_64;
    *(uint8_t *)v1 = 0;
    v3 = *(uint32_u *)a4;
    if (__builtin_expect(!!(((uint8_t)v3 & 1) != 0), 0)) {
        a2->f0xb_8 = a2->f0xb_8 | 4;
    }
    if ((v3 >> 14) & 1) {
        a2->f0x1_8 = a2->f0x1_8 | 2;
    }
    if ((int16_t)v3 <= -1) {
        a2->f0x4_32 = a2->f0x4_32 | 0x20000800;
    }
    v4 = v2->f0x9c_32;
    local_80 = (uint64_t)a1;
    v5 = (struct s_140bc9d90_36 *)((void * (*)(FD_ANYARGS))sub_144eda700)(v4, 72);
    if (v5 != NULL && (v3 & 2) != 0) {
        if (__builtin_expect(!!((v5->f0x616_8 & 0x40) == 0 && (v5->f0x61e_8 & 0x40) == 0), 1)) {
            sub_140019da0(v5->f0x59c_32, &local_6c);
            v6 = sub_140c29e20(local_6c);
            if (v6 != 0) {
                v7 = *(ptr_u *)v6;
                if (__builtin_expect(!!(v7 == NULL), 1)) {
                    a2->f0x1_8 = a2->f0x1_8 | 0x20;
                } else if (v7->f0x174_8 == 0) {
                    a2->f0x1_8 = a2->f0x1_8 | 0x20;
                }
            } else {
                a2->f0x1_8 = a2->f0x1_8 | 0x20;
            }
        }
    }
    local_78 = (uint64_t)a4;
    if ((v3 >> 8) & 1) {
        a2->f0x5_8 = a2->f0x5_8 | 0x80;
    }
    v8 = a2->f0x0_32;
    v9 = v8 | 0x8000000;
    a2->f0x0_32 = v9;
    if ((v3 >> 10) & 1) {
        v10 = v9;
    } else {
        v11 = (struct s_140bc9d90_37 *)sub_1450718b0(v2, 1);
        if (v11 == NULL) {
            v10 = v9;
        } else {
            sub_14501bda0(v11->f0x308_64, v11->f0x2a45_8, &local_60, v11->f0x2b58_16, v11->f0x2b5a_8);
            v12 = *(uint32_u *)&g_14a9b3f50;
            v13 = sub_14501bc80(sub_14501bc50(local_60), v12);
            sub_14501bda0(v11->f0x308_64, v11->f0x2a45_8, &local_68, v11->f0x2b54_16, v11->f0x2b56_8);
            v14 = as_f32((uint32_t)sub_14501bc80(sub_14501bc50(local_68), v12));
            if (__builtin_expect(!!(f32_fma(v14, v14, as_f32((uint32_t)v13) * as_f32((uint32_t)v13)) > 0.122499995f), 0)) {
                v15 = v8 | 0x8000004;
                a2->f0x0_32 = v15;
                v10 = v15;
            } else {
                v16 = (struct s_140bc9d90_38 *)local_80;
                if (__builtin_expect(!!(*(uint32_u *)&g_14abbef40 < *(uint32_u *)&g_149e33e0c + v16->f0x24_32), 0)) {
                    v17 = v16->f0x1c_64;
                    v18 = v_fmul32x4(v17, v17);
                    if (__builtin_expect(!!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))) > 0.122499995f)), 1)) {
                        v10 = v9;
                    } else {
                        *(uint8_t *)a5 = 1;
                        v19 = v8 | 0x8000004;
                        a2->f0x0_32 = v19;
                        v10 = v19;
                    }
                } else {
                    v10 = v9;
                }
            }
        }
    }
    v20 = sub_14527f5c0(v2, 0, 0, 1);
    v21 = (void *)local_78;
    v22 = *(uint32_u *)v21;
    if (__builtin_expect(!!(((uint8_t)v10 & 4) != 0), 0)) {
        if (__builtin_expect(!!((uint8_t)v20 != 0), 0)) {
            v23 = v22;
            v24 = v22;
            goto L_b31;
        }
        v24 = v22;
    } else {
        if (((uint8_t)v22 & 4) == 0) {
            v24 = v22;
        } else {
            if (*(uint8_t *)&g_14a4a0001 != 1) {
                v24 = v22;
            } else {
                v25 = (void *)sub_144e76200();
                v10 = ((uint8_t (*)(FD_ANYARGS))VCALL(v25, 30))(v25)   == 0 ? v10 | 2 : v10;
                v24 = *(uint32_u *)v21;
            }
            v26 = v10 | 1;
            a2->f0x0_32 = v26;
            if ((v24 >> 11) & 1) {
                a2->f0x6_8 = a2->f0x6_8 | 1;
                v10 = v26;
            } else {
                v10 = v26;
            }
        }
        if (__builtin_expect(!!((uint8_t)v20 != 0), 0)) {
            v27 = v10 | 2;
            a2->f0x0_32 = v27;
            v10 = v27;
            v23 = v24;
            goto L_b31;
        }
    }
    if (__builtin_expect(!!(((uint8_t)v24 & 0x20) != 0), 0)) {
        v23 = v24;
    } else {
        v28 = (v24 >> 16) & 1 ? v24 : v24 | 0x200;
        v29 = (int8_t)v28 < 0 ? v28 : v28 | 0x40;
        if ((((int8_t)v28 > -1) | !((v24 >> 16) & 1)) != 1) {
            v23 = v29;
        } else {
            *(uint32_u *)v21 = v29;
            v23 = v29;
            v24 = v29;
        }
    }
L_b31:
    if (__builtin_expect(!!((v23 & 0x20) != 0), 0)) {
        v30 = v10 | 0x20;
        a2->f0x0_32 = v30;
        v10 = v30;
    }
    v31 = (struct s_140bc9d90_39 *)sub_144dd1230(v2->f0x9c_32);
    if (v31 != NULL) {
        v32 = v31->f0x44_f32;
        if (__builtin_expect(!!(v32 == 1.0f), 0)) {
            v33 = v10 | 2;
            a2->f0x0_32 = v33;
            v10 = v33;
        }
    }
    if (a3 != NULL) {
        if (*(int8_t *)(a3->f0x10_64 + 849) <= -1) {
            a2->f0x5_8 = a2->f0x5_8 | 4;
        }
    }
    if (((v24 & 0x2000) | (v10 & 4)) == 0) {
        a2->f0x7_8 = a2->f0x7_8 | 6;
    }
    return;
}
