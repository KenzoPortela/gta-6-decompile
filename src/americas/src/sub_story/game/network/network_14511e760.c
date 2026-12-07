#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14511e760.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/streaming/streaming_14025e270.h"
#include "americas/src/sub_story/game/control/control_1402bc450.h"
#include "americas/src/sub_story/game/renderer/renderer_14455f6a0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/camera/camera_145159190.h"
#include "americas/src/sub_story/game/physics/physics_145182060.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1456c3320.h"
#include "americas/src/sub_story/game/renderer/renderer_145795ff0.h"

void sub_14511e760(struct s_14511e760_0 *a1, uint64_t a2, void *a3)
{
    uint64_t v1, v3, v5, v7;
    uint128_t v2, v8, v9, v10;
    struct s_14511e760_32 *v4;
    struct s_14511e990_1 *v6;
    uint64_t local_a0;
    uint128_t local_98;
    uint8_t local_88[32];

    v1 = a1->f0x8_64;
    local_a0 = a2;
    sub_14538eaf0(local_88);
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = 0;
        v2 = 0;
        do {
            v4 = *(ptr_u *)(a1->f0x0_64 + v3);
            if (v4 != NULL) {
                *(v256_u *)local_88 = *(v256_u *)a3;
                v5 = *(uint64_u *)(v4->f0x0_64 + 24);
                if (__builtin_expect(!!(v5 != (uint64_t)class_146635500__vf3), 0)) {
                    if (v5 != (uint64_t)class_1466357b0__vf3) {
                        v6 = (struct s_14511e990_1 *)((fn_t)v5)(v4);
                    } else {
                        v6 = (struct s_14511e990_1 *)class_1466357b0__vf3((struct class_1466357b0 *)v4);
                    }
                } else {
                    v6 = (struct s_14511e990_1 *)class_146635500__vf3((struct class_146635500 *)v4);
                }
                sub_14511e990(local_88, v6);
                v7 = *(uint64_u *)(v4->f0x0_64 + 504);
                if (__builtin_expect(!!(v7 != (uint64_t)class_146635500__vf63), 0)) {
                    if (v7 != (uint64_t)class_146637080__vf63) {
                        if (v7 != (uint64_t)class_14663cdd0__vf63) {
                            ((fn_t)v7)(v4, &local_98, local_88);
                        } else {
                            class_14663cdd0__vf63((struct class_14663cdd0 *)v4, &local_98, local_88);
                        }
                    } else {
                        class_146637080__vf63((struct class_146637080 *)v4, &local_98, local_88);
                    }
                } else {
                    class_146635500__vf63((struct class_146635500 *)local_88, &local_98);
                }
                v8 = local_98;
                v9 = v_fcmp_ole32x4(v_shuffle64x2(v8, 0, 1, 3), v8);
                if (__builtin_expect(!!((v_shuffle32x4(v9, v9, 0, 0, 5, 5) & u128(0x8000000000000000, 0x8000000000000000)) == 0), 0)) {
                    v10 = v_fcmp_ole32x4(v_shuffle64x2(v2, 0, 1, 3), v2);
                    if (__builtin_expect(!!((v_shuffle32x4(v10, v10, 0, 0, 5, 5) & u128(0x8000000000000000, 0x8000000000000000)) != 0), 1)) {
                        v2 = v8;
                        goto continue_b9;
                    }
                    v2 = v_select32x4(v_fcmp_olt32x4(v8, v2), v_shuffle32x4(v2, v8, 4, 5, 2, 3), v_shuffle32x4(v8, v2, 4, 5, 2, 3));
                    goto continue_b9;
                }
            }
        continue_b9:
            v3 = v3 + 16;
            v1 = v1 - 1;
        } while (v1 != 0);
    }
    *(uint128_t *)local_a0 = v2;
    return;
}

void *class_146635500__vf63(uint64_t a1, void *a2)
{
    *(uint128_t *)a2 = 0;
    return a2;
}

void *class_1466357b0__vf3(struct class_1466357b0 *self)
{
    void *v1;

    v1 = (void *)self->f0x80_64;
    if (v1 == NULL) {
        return class_146635500__vf3((struct class_146635500 *)self);
    }
    return v1 + 48;
}

void *class_146635500__vf3(struct class_146635500 *self)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)self->f0x60_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        v2 = self->f0x48_64;
        if (v2 != 0) {
            return sub_144e3bfa0(sub_145159620(v2));
        }
        v1 = (void *)&g_14abcc2f0;
    }
    return v1;
}

struct s_14511e990_0 *sub_14511e990(struct s_14511e990_0 *a1, struct s_14511e990_1 *a2)
{
    float v1, v2, v3, v4;

    v1 = a1->f0x0_f32;
    v2 = a1->f0x4_f32;
    v3 = a1->f0x10_f32;
    v4 = a1->f0x14_f32;
    a1->f0x0_f32 = f32_fma(v2, a2->f0x10_f32, v1 * a2->f0x0_f32);
    a1->f0x10_f32 = f32_fma(v4, a2->f0x10_f32, v3 * a2->f0x0_f32);
    a1->f0x4_f32 = f32_fma(v2, a2->f0x14_f32, v1 * a2->f0x4_f32);
    a1->f0x14_f32 = f32_fma(v4, a2->f0x14_f32, v3 * a2->f0x4_f32);
    a1->f0x18_32 = 0;
    a1->f0x8_32 = 0;
    a1->f0xc_f32 = f32_fma(v2, a2->f0x1c_f32, f32_fma(v1, a2->f0xc_f32, a1->f0xc_f32));
    a1->f0x1c_f32 = f32_fma(v4, a2->f0x1c_f32, f32_fma(v3, a2->f0xc_f32, a1->f0x1c_f32));
    return a1;
}

void *class_146637080__vf63(struct class_146637080 *self, void *a2, void *a3)
{
    struct s_14025e270_0 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v10, v11, v12, v13, v14;
    void *v8;
    uint64_t v9;
    uint8_t local_b8[16];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    sub_14511e760((void *)self + 216, a2, a3);
    v1 = (struct s_14025e270_0 *)self->f0x120_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        *(uint128_t *)local_b8 = 0;
        sub_14025e270(v1, local_b8);
        v2 = v_fcmp_ole32x4((uint128_t)*(uint64_u *)&local_b8[8], (uint128_t)*(uint64_u *)local_b8);
        if ((v_shuffle32x4(v2, v2, 0, 0, 5, 5) & u128(0x8000000000000000, 0x8000000000000000)) == 0) {
            v3 = *(uint128_t *)a3;
            v4 = *(uint128_t *)local_b8;
            local_68 = *(uint128_t *)(a3 + 16);
            local_58 = v3;
            local_78 = v4;
            sub_145183200(&local_58, &local_68, &local_48, &local_78);
            v5 = *(uint128_t *)a2;
            v6 = local_48;
            v7 = v_fcmp_ole32x4(v_shuffle64x2(v5, 0, 1, 3), v5);
            if ((v_shuffle32x4(v7, v7, 0, 0, 5, 5) & u128(0x8000000000000000, 0x8000000000000000)) == 0) {
                v6 = v_select32x4(v_fcmp_olt32x4(v6, v5), v_shuffle32x4(v5, v6, 4, 5, 2, 3), v_shuffle32x4(v6, v5, 4, 5, 2, 3));
            }
            *(uint128_t *)a2 = v6;
        }
    }
    v8 = (void *)self->f0x80_64;
    if (__builtin_expect(!!(v8 != NULL), 0)) {
        v9 = v_fconvert64to32x2(*(uint128_u *)v8);
        v10 = v_fconvert64to32x4(*(v256_u *)v8);
        v11 = *(uint128_t *)a3;
        local_98 = *(uint128_t *)(a3 + 16);
        local_88 = v11;
        local_a8 = v10;
        sub_145183200(&local_88, &local_98, local_b8, &local_a8);
        v12 = *(uint128_t *)local_b8;
        v13 = *(uint128_t *)a2;
        if ((v_fcmp_ugt32x4(v_shuffle32x4(v12, v13, 1, 0, 5, 4), v_shuffle32x4(v13, v12, 3, 2, 7, 6)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v14 = 0;
        } else {
            v14 = v_select32x4(v_fcmp_olt32x4(v12, v13), v_shuffle32x4(v12, v13, 4, 5, 2, 3), v_shuffle32x4(v13, v12, 4, 5, 2, 3));
        }
        *(uint128_t *)a2 = v_fsub32x4(v14, v_shuffle64x2((uint128_t)v9, (uint128_t)v9, 0, 0));
    }
    return a2;
}

void *class_14663cdd0__vf63(struct class_14663cdd0 *self, void *a2, void *a3)
{
    struct s_14025e270_0 *v1;
    uint128_t v2, v3, v5, v7;
    uint64_t v4, v6, v8, v10, v11;
    struct s_14511ebc0_32 *v9;
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint8_t local_38[16];
    uint8_t local_28[16];

    *(uint128_t *)a2 = 0;
    v1 = (struct s_14025e270_0 *)self->f0xd0_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        *(uint128_t *)local_88 = 0;
        sub_14025e270(v1, local_88);
        v2 = v_fcmp_ole32x4((uint128_t)*(uint64_u *)&local_88[8], (uint128_t)*(uint64_u *)local_88);
        if ((v_shuffle32x4(v2, v2, 0, 0, 5, 5) & u128(0x8000000000000000, 0x8000000000000000)) != 0) {
            return a2;
        }
        v3 = *(uint128_t *)(a3 + 16);
        v4 = (uint64_t)local_38;
        v5 = *(uint128_t *)a3;
        v6 = (uint64_t)local_28;
        v7 = *(uint128_t *)local_88;
        v8 = (uint64_t)local_48;
    } else {
        v9 = (struct s_14511ebc0_32 *)self->f0xc8_64;
        v10 = (uint64_t)self->vt->vf18;
        if (__builtin_expect(!!(v10 != (uint64_t)class_14663cdd0__vf18), 0)) {
            ((fn_t)v10)(self, 0.0, class_14663cdd0__vf18);
        } else {
            ((float (*)(FD_ANYARGS))class_14663cdd0__vf18)(self, 224);
        }
        v11 = *(uint64_u *)(v9->f0x0_64 + 56);
        if (__builtin_expect(!!(v11 != (uint64_t)class_146636f80__vf7), 0)) {
            ((fn_t)v11)(v9, local_88);
        } else {
            class_146636f80__vf7((struct class_146636f80 *)v9, local_88);
        }
        v3 = *(uint128_t *)(a3 + 16);
        v4 = (uint64_t)local_68;
        v5 = *(uint128_t *)a3;
        v6 = (uint64_t)local_58;
        v7 = *(uint128_t *)local_88;
        v8 = (uint64_t)local_78;
    }
    *(uint128_t *)v4 = v3;
    *(uint128_t *)v6 = v5;
    *(uint128_t *)v8 = v7;
    sub_145183200(v6, v4, a2, v8);
    return a2;
}

float class_14663cdd0__vf18(struct class_14663cdd0 *self)
{
    uint64_t v1;
    uint32_t v2;

    v1 = self->f0x48_64;
    if (v1 == 0) {
        v2 = 0;
    } else if (*(uint16_u *)(sub_145159620(v1) + 8) != 3) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)(sub_145159620(self->f0x48_64) + 152);
    }
    return as_f32(v2);
}

void *class_146636f80__vf7(struct class_146636f80 *self, void *a2)
{
    struct class_146636e50 *v1;
    uint64_t v2;
    void *v3;
    uint128_t v4, v5;
    uint128_t local_28;

    v1 = (struct class_146636e50 *)self->f0x28_64;
    v2 = (uint64_t)v1->vt->vf11;
    if (__builtin_expect(!!(v2 != (uint64_t)sub_145795ff0), 0)) {
        if (v2 == (uint64_t)sub_1456c3320) {
            local_28 = 0;
            v3 = (void *)(self->f0x20_64 + 16);
            VCALL(v3, 5)(v3);
            return a2;
        }
        ((fn_t)v2)(v1, &local_28);
        v4 = local_28;
    } else {
        v4 = *(uint128_t *)((void *)v1 + 48);
        local_28 = v4;
    }
    v5 = v_fcmp_ole32x4(v_shuffle64x2(v4, 0, 1, 3), v4);
    if (__builtin_expect(!!((v_shuffle32x4(v5, v5, 0, 0, 5, 5) & u128(0x8000000000000000, 0x8000000000000000)) != 0), 0)) {
        v3 = (void *)(self->f0x20_64 + 16);
        VCALL(v3, 5)(v3);
        return a2;
    }
    *(uint128_t *)a2 = v4;
    return a2;
}
