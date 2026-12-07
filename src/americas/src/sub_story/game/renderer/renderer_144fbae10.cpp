#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbae10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/audio/audio_1400c0dc0.h"
#include "americas/src/sub_story/game/audio/audio_1401113a0.h"
#include "americas/src/sub_story/game/audio/audio_140111480.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9270.h"
#include "americas/src/sub_story/game/animation/animation_1431a4c10.h"
#include "americas/src/sub_story/game/network/network_143ed15b0.h"
#include "americas/src/sub_story/game/peds/peds_144e29e80.h"
#include "americas/src/sub_story/game/network/network_1455c7850.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t class_14668bb60::vf5(uint64_t a2)
{
    uint8_t local_40[48];

    ((struct class_14668b450 *)((struct class_14668b450 *)local_40))->ctor(((void *)(a2)), ((struct s_144e29f30_2 *)(this->f0x38_64)), ((struct s_1401811e0_34 *)(((char *)((void *)this)) + 160)));
    return sub_144fbae50(((struct s_140014650_0 *)(((char *)((void *)this)) + 64)), ((struct class_14668b450 *)(local_40)), 0, 0);
}

uint64_t sub_144fbae50(struct s_144fbae50_0 *a1, struct class_14668b450 *a2, uint64_t a3, uint32_t a4)
{
    struct class_14655f280 *v1;
    uint128_t v2, v3;
    uint64_t v4;

    v1 = (struct class_14655f280 *)a1->f0x0_64;
    if (v1 == NULL) {
        return (uint64_t)a1;
    }
    v2 = a1->f0x38_32;
    v3 = a1->f0x44_32;
    v4 = (uint64_t)v1->vt->vf6__purecall;
    if (__builtin_expect(!!(v4 != (uint64_t)class_14655f2f0__vf6), 0)) {
        if (__builtin_expect(!!(v4 != (uint64_t)class_14655f280__vf6), 0)) {
            a1 = (struct s_144fbae50_0 *)((fn_t)v4)(v1, a2, v2, v3, a3, a4);
        } else {
            a1 = (struct s_144fbae50_0 *)class_14655f280__vf6(v1, a2, v2, v3);
        }
    } else {
        a1 = (struct s_144fbae50_0 *)class_14655f2f0__vf6((struct class_14655f2f0 *)v1, a2, v2, v3);
    }
    return (uint64_t)a1;
}

uint64_t class_14655f2f0__vf6(struct class_14655f2f0 *self, void *a2, uint128_t a3, float a4)
{
    struct s_144fbaeb0_34 *v1, *v9;
    uint32_t v2, v10, v21;
    uint64_t v3, v5, v6, v7, v8, v12, v13, v14, v15, v16, v24, v27, v31, v34, v35;
    uint128_t v4, v11, v20, v30;
    uint16_t v17, v32;
    void *v18, *v22, *v33;
    float v19, v25, v29, v36;
    double v23, v26, v28;

    if (__builtin_expect(!!(*(int32_u *)&g_14a02cf34 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14a02cf34);
        if (*(uint32_u *)&g_14a02cf34 == -1) {
            *(uint32_u *)&g_14a02cf30 = 0xe433d77d;
            sub_1455db934(&g_14a02cf34);
        }
    }
    v1 = (struct s_144fbaeb0_34 *)self->f0x40_64;
    v2 = *(uint32_u *)&g_14a02cf30;
    if (v2 != 0xe433d77d) {
        v3 = (uint64_t)v1->f0x1c_32 & 0x7fffffff;
        if (v3 == 0) {
            v4 = a3;
        } else {
            v5 = v1->f0x20_64;
            v7 = (v3 << 4) + (v3 << 6);
            v6 = v5 == 1 ? 0 : v5 + (uint64_t)v1 + 32;
            v8 = 0;
            while (*(uint32_u *)(v6 + v8 + 64) != v2) {
                v8 = v8 + 80;
                if (v7 == v8) {
                    v4 = a3;
                    goto L_b3;
                }
            }
            ((void (*)(FD_ANYARGS))sub_143ed1b90)(self, a3,   &v4);
        }
    } else if (v1->f0x28_8 == 1) {
        ((void (*)(FD_ANYARGS))sub_143ed1b90)(self, a3,   &v4);
    } else {
        v4 = a3;
    }
L_b3:
    if (__builtin_expect(!!(*(int32_u *)&g_14a02cf34 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14a02cf34);
        if (*(uint32_u *)&g_14a02cf34 == -1) {
            *(uint32_u *)&g_14a02cf30 = 0xe433d77d;
            sub_1455db934(&g_14a02cf34);
        }
    }
    v9 = (struct s_144fbaeb0_34 *)self->f0x40_64;
    v10 = *(uint32_u *)&g_14a02cf30;
    v11 = insert128(a3, as_u32(as_f32((uint32_t)a3) - a4), 0, 32);
    if (v10 != 0xe433d77d) {
        v12 = (uint64_t)v9->f0x1c_32 & 0x7fffffff;
        if (v12 != 0) {
            v13 = v9->f0x20_64;
            v14 = v13 == 1 ? 0 : v13 + (uint64_t)v9 + 32;
            v15 = (v12 << 4) + (v12 << 6);
            v16 = 0;
            while (*(uint32_u *)(v14 + v16 + 64) != v10) {
                v16 = v16 + 80;
                if (v15 == v16) goto L_b6;
            }
            ((void (*)(FD_ANYARGS))sub_143ed1b90)(self, v11,   &v11);
        }
    } else if (v9->f0x28_8 == 1) {
        ((void (*)(FD_ANYARGS))sub_143ed1b90)(self, v11,   &v11);
    }
L_b6:
    v17 = self->f0x70_16;
    if (__builtin_expect(!!(v17 == 0), 0)) {
        return VCALL(a2, 10)(a2);
    }
    v18 = (void *)self->f0x68_64;
    v19 = as_f32((uint32_t)v4) - as_f32((uint32_t)v11);
    v20 = insert128(v4, as_u32(v19), 0, 32);
    v21 = (uint64_t)v17 + 0xffffffff;
    v22 = ((char *)(v18)) + 16;
    v23 = 0.0;
    v24 = 0;
    for (;;) {
        v25 = *(float_u *)v22;
        v26 = v23 + (double)v25;
        v27 = as_u64(v26);
        if (!((float)v26 > as_f32((uint32_t)v4))) goto continue_144fbafa4;
        v28 = (double)as_f32((uint32_t)v4) - v23;
        v29 = (float)v28;
        v30 = insert128(insert128(v4, as_u64(v28), 0, 64), as_u32(v29), 0, 32);
        if (__builtin_expect(!!(v29 > v25), 0)) {
            v30 = (uint128_t)as_u32(v25);
        }
        if (0.0f > v29) {
            v30 = 0;
        }
        v21 = v24;
        break;
    continue_144fbafa4:
        v24 = v24 + 1;
        v22 = ((char *)(v22)) + 24;
        if (__builtin_expect(!!(v17 == v24), 0)) {
            v30 = (uint128_t)as_u32(v25);
            break;
        }
        v23 = as_f64(v27);
    }
    v31 = (uint64_t)v21 * 24;
    v32 = *(uint16_u *)(((char *)(v18)) + v31 + 8);
    if (v32 == 0) {
        v33 = (void *)(uint64_t)v32;
    } else {
        v34 = (uint64_t)v32 * 56;
        v35 = 0;
        do {
            v33 = (void *)sub_1401113a0(((struct s_1401113a0_0 *)(*(uint64_u *)(self->f0x68_64 + v31) + v35)), a2, v30, v20, v35 == 0);
            v35 = v35 + 56;
        } while (v34 != v35);
        v22 = (void *)__clobbered_r8;
    }
    if (v17 == 1) {
        return (uint64_t)v33;
    }
    if (!(1e-6f > f32_max_x86(as_f32((uint32_t)(v20 ^ u128(0x8000000080000000, 0x8000000080000000))), v19))) {
        v36 = as_f32((uint32_t)v30) - v19;
        if (!(0.0f > v36)) {
            v33 = (void *)self->f0x68_64;
            if (!(v36 > *(float_u *)(((char *)(v33)) + v31 + 16))) {
                return (uint64_t)v33;
            }
        }
        return VCALL(a2, 4)(a2, self, v22, v20);
    }
    return (uint64_t)v33;
}

uint64_t class_14655f280__vf6(struct class_14655f280 *self, struct class_14668b450 *a2, uint128_t a3, float a4)
{
    uint64_t v1, v3, v4, v5, v6, v7, v11;
    uint32_t v2;
    uint16_t v8;
    float v9, v10, v13;
    void *v12;
    bool v14, v15;
    uint32_t local_50;
    uint32_t local_4c;

    local_4c = as_u32(a4);
    if (__builtin_expect(!!(*(int32_u *)&g_14a02cf34 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14a02cf34);
        if (*(uint32_u *)&g_14a02cf34 == -1) {
            *(uint32_u *)&g_14a02cf30 = 0xe433d77d;
            sub_1455db934(&g_14a02cf34);
        }
    }
    v1 = self->f0x40_64;
    v2 = *(uint32_u *)&g_14a02cf30;
    if (__builtin_expect(!!(v2 != 0xe433d77d), 0)) {
        v3 = (uint64_t)*(uint32_u *)(v1 + 28) & 0x7fffffff;
        if (v3 != 0) {
            v4 = *(uint64_u *)(v1 + 32);
            v6 = (v3 << 4) + (v3 << 6);
            v5 = v4 == 1 ? 0 : v4 + v1 + 32;
            v7 = 0;
            do {
                if (*(uint32_u *)(v5 + v7 + 64) == v2) {
                    ((void (*)(FD_ANYARGS))sub_143ed1b90)(self, a3,   &a3);
                    goto L_b3;
                }
                v7 = v7 + 80;
            } while (v6 != v7);
        }
    } else if (*(uint8_t *)(v1 + 40) == 1) {
        ((void (*)(FD_ANYARGS))sub_143ed1b90)(self, a3,   &a3);
    }
L_b3:
    local_50 = a3;
    v8 = self->f0x80_16;
    if (__builtin_expect(!!(v8 != 0), 0)) {
        sub_1455c7850(((struct s_140008a30_3 *)(self->f0x78_64)), v8, &local_50, &local_4c);
        a3 = local_50;
    }
    v9 = self->f0x90_f32;
    v10 = self->f0x94_f32;
    v11 = self->f0x68_64;
    v12 = (void *)(uint64_t)a2->vt;
    v13 = f32_fma(self->f0x98_f32, as_f32((uint32_t)a3), v9);
    v14 = !(v9 > v13);
    v15 = !(v13 > v10);
    if (__builtin_expect(!!(v13 > v10 || v9 > v13), 0)) {
        if (v11 == 0) {
            return ((struct class_14668b450_vtbl *)v12)->vf10(a2, v11, v14, v15);
        }
    } else if (v11 == 0) {
        return ((struct class_14668b450_vtbl *)v12)->vf10(a2, v11, v14, v15);
    }
    return ((struct class_14668b450_vtbl *)v12)->vf6(a2, v11, v14, v15, v9, v10);
}
