#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14008e720.h"
#include "americas/src/sub_story/game/audio/audio_14008e740.h"
#include "americas/src/sub_story/game/audio/audio_14008e7c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14008e810.h"
#include "americas/src/sub_story/game/audio/audio_140090ca0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_140283c10.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405c79c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d9310.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/peds/peds_1408236e0.h"
#include "americas/src/sub_story/game/audio/audio_140828960.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6e770.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141147e20.h"
#include "americas/src/sub_story/game/vfx/vfx_14185b200.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/network/network_144f514d0.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/scene/scene_144f82d50.h"
#include "americas/src/sub_story/game/peds/peds_144faf080.h"
#include "americas/src/sub_story/game/peds/peds_144fde700.h"
#include "americas/src/sub_story/game/peds/peds_144fde790.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"
#include "americas/src/sub_story/game/physics/physics_145185ae0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/audio/audio_1456a45b0.h"

void sub_144f11ef0(void)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    struct s_144f11ef0_32 *v1;
    uint32_t v2, v4, v8, v11, v12, v13, v14;
    uint64_t v3, v6, v9, v15, v16;
    void *v5;
    struct s_144f11ef0_33 *v7;
    struct s_144f11ef0_34 *v10;
    uint8_t local_58[24];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    if (__builtin_expect(!!(*(uint8_t *)&g_14abbe2e0 != 0), 0)) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_144f7b6a0() != 0 || *(uint8_t *)&g_14abbe2e1 != 0), 0)) {
        return;
    }
    v1 = *(ptr_u *)&g_147f0a490;
    *(uint32_u *)&local_58[4] = 0;
    v2 = v1->f0x5164_32;
    v3 = (((uint64_t)v2 << 3) + 15) & 0xfffffffffffffff0;
    __chkstk();
    *(ptr_u *)&local_58[8] = (void *)local_58 - v3;
    *(uint32_u *)local_58 = v2;
    sub_144f12a60(local_58);
    v4 = *(uint32_u *)&local_58[4];
    if (v4 == 0) {
        sub_14008e740(v1);
        return;
    }
    v5 = *(ptr_u *)&local_58[8];
    v6 = 0;
    do {
        v7 = *(ptr_u *)(v5 + (v6 << 3));
        if (v7 == NULL) goto continue_b17;
        v8 = v7->f0x18_32;
        v9 = (uint64_t)v8 & 0x1ffff;
        if (v9 == 0x1ffff) goto continue_b17;
        v10 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3));
        if (v10 == NULL) goto continue_b17;
        v11 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
        v12 = (v11 >> 17) & 0x3ff;
        if (v12 != v8 >> 22) goto continue_b17;
        v13 = v10->f0x30_32;
        v14 = v11 & v13;
        if (v14 != v13 || v10->f0x0_64 == 0) goto continue_b17;
        v15 = *(uint64_u *)(v7->f0x0_64 + 24);
        if (__builtin_expect(!!(v15 != (uint64_t)class_1463cbb20__vf3), 0)) {
            if (v15 != (uint64_t)sub_141148520) {
                *(ptr_u *)&local_58[16] = v7;
                if (((uint8_t (*)(FD_ANYARGS))((fn_t)v15))(*(uint64_u *)&local_58[16], sub_141148520, v14, v12)   == 0) goto continue_b17;
                v7 = *(ptr_u *)&local_58[16];
            } else if (v7->f0x138_8 != 1) goto continue_b17;
        } else if ((v7->f0x7fc_8 & 1) == 0) goto continue_b17;
        if (v7->f0x137_8 != 1) goto continue_b17;
        v16 = *(uint64_u *)(v7->f0x0_64 + 72);
        if (v16 != (uint64_t)class_1463cbb20__vf9) {
            if (v16 != (uint64_t)class_14670fb80__vf9) {
                ((fn_t)v16)(v7, class_14670fb80__vf9);
            } else {
                ((void (*)(FD_ANYARGS))class_14670fb80__vf9)((struct class_14670fb80 *)v7, 32);
            }
        } else {
            class_1463cbb20__vf9((struct class_1463cbb20 *)v7);
        }
    continue_b17:
        v6 = v6 + 1;
    } while (v4 != v6);
    v1 = *(ptr_u *)&g_147f0a490;
    sub_14008e740(v1);
    return;
}

uint64_t class_1463cbb20__vf9(struct class_1463cbb20 *self)
{
    uint32_t v1, v8, v9;
    uint64_t v2, v11, v12, v14, v16, v20, v24;
    uint8_t v3, v5, v15, v17, v19, v22, v23, v25;
    struct s_144f120d0_33 *v4;
    struct s_144f120d0_34 *v6;
    struct s_144f120d0_32 *v7;
    void *v10;
    struct s_144f120d0_35 *v13;
    struct s_144f120d0_36 *v18;
    struct s_144f12590_0 *v21;

    v1 = self->f0x18_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = 0;
        v4 = NULL;
        v5 = 0;
        v6 = NULL;
    } else {
        v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v7 == NULL) {
            v3 = 0;
            v4 = NULL;
            v5 = 0;
            v6 = NULL;
        } else {
            v8 = *(uint32_u *)(v7->f0x28_64 + (v2 << 2));
            if (((v8 >> 17) & 0x3ff) != v1 >> 22) {
                v3 = 0;
                v4 = NULL;
                v5 = 0;
                v6 = NULL;
            } else {
                v9 = v7->f0x30_32;
                if ((v8 & v9) != v9) {
                    v3 = 0;
                    v4 = NULL;
                    v5 = 0;
                    v6 = NULL;
                } else {
                    v10 = (void *)v7->f0x0_64;
                    if (v10 == NULL) {
                        v3 = 0;
                        v4 = NULL;
                        v5 = 0;
                        v6 = NULL;
                    } else {
                        v4 = v10 + (uint32_t)v2 * v7->f0x8_32;
                        v6 = (struct s_144f120d0_34 *)sub_144faf160(v4->f0x9c_32);
                        if (__builtin_expect(!!(v6 != NULL), 0)) {
                            v6->f0x1c0_32 = 0;
                            v6->f0x18c_32 = 0;
                            v6->f0xcc_8 = 0;
                            v6->f0x48_32 = 0xbf800000;
                            v3 = 1;
                            v5 = 1;
                        } else {
                            v3 = 1;
                            v5 = 0;
                            v6 = NULL;
                        }
                    }
                }
            }
        }
    }
    v11 = sub_144f12410(self->f0x788_64);
    if (v3 != 0) {
        if (__builtin_expect(!!((self->f0x804_8 & 0x20) != 0), 0)) {
            v12 = (uint64_t)self->vt->vf3;
            if (__builtin_expect(!!(v12 != (uint64_t)class_1463cbb20__vf3), 0)) {
                if (((uint8_t (*)(FD_ANYARGS))((fn_t)v12))(self)   == 0) goto L_b12;
            } else if ((self->f0x7fc_8 & 1) == 0) goto L_b12;
            if (((uint8_t)sub_144f12420(v4) | (uint8_t)v11) == 0) {
                v13 = (struct s_144f120d0_35 *)sub_1450ed6c0(v4->f0x9c_32);
                if (sub_144fde790(self->f0x180_32, (__clobbered_rdx & 0xffffffffffffff00) | self->f0x18c_8)   != 0) {
                    if (*(uint8_t *)(sub_144fde790(self->f0x180_32, (__clobbered_rdx & 0xffffffffffffff00) | self->f0x18c_8)   + 48) == 3) {
                        v14 = sub_144fde700((void *)self + 320);
                        v15 = (int32_t)v14 > -1;
                    } else if (*(uint8_t *)(sub_144fde790(self->f0x180_32, (__clobbered_rdx & 0xffffffffffffff00) | self->f0x18c_8)   + 48) != 2) {
                        v15 = 0;
                    } else {
                        v16 = sub_144fde700((void *)self + 320);
                        v15 = (int32_t)v16 > -1;
                    }
                } else {
                    v15 = 0;
                }
                if (v13 == NULL) {
                    v17 = 0;
                } else {
                    v18 = (struct s_144f120d0_36 *)v13->f0x10_64;
                    if (v18 == NULL) {
                        v17 = 0;
                    } else if ((v18->f0x30_8 & 0xfe) == 2) {
                        v17 = (int16_t)v13->f0x148_16 > -1;
                    } else {
                        v17 = 0;
                    }
                }
                if (v5 != 0) {
                    v6->f0xb1_8 = 0;
                }
                if ((v15 | v17) == 0) {
                    if ((uint8_t)sub_144f127f0(self->f0x18_32) == 0 && self->f0x136_8 != 1) goto L_b12;
                }
                if (self->f0x137_8 == 1) {
                    v19 = self->f0x804_8;
                    if ((v19 & 0x20) != 0) {
                        if ((v19 & 0x40) == 0) {
                            if ((uint16_t)((uint32_t)self->f0x10_16 & 0xfffffffe) != 2) goto L_b12;
                        }
                        self->f0x4d4_32 = 5;
                        sub_14008e810(self, (__clobbered_rdx & 0xffffffffffffff00) | 1);
                        if (((v5 ^ 1) | ((self->f0x7d2_8 & 1) == 0)) == 0) {
                            sub_144f82d50(v6, 0, 1, 1);
                            if (v17 != 0) {
                                sub_140090ca0(v4, 0, 0);
                            }
                        }
                    }
                }
            }
        }
    }
L_b12:
    self->f0x804_8 = self->f0x804_8 & 0x7f;
    v20 = sub_144f12640((void *)self + 320);
    if ((uint8_t)v11 != 0) {
        v21 = (struct s_144f12590_0 *)self->f0x4e8_64;
        if (v21 != NULL) {
            v20 = sub_144f12590(v21);
        }
    }
    v22 = self->f0x804_8;
    if ((v22 & 0x40) != 0) {
        v23 = v22 & 0xbf;
        self->f0x804_8 = v23;
        v24 = (v20 & 0xffffffffffffff00) | v23;
    } else {
        v24 = (v20 & 0xffffffffffffff00) | v22;
    }
    if (self->f0x10_16 == 4) {
        v25 = (uint8_t)v24 & 0x40;
        if (v25 == 0) {
            return self->vt->vf5(self, 0);
        }
        v24 = (v24 & 0xffffffffffffff00) | v25;
    }
    return v24;
}

int8_t sub_144f12410(struct s_144f12410_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return a1->f0x63_8;
}

int32_t sub_144f12420(struct s_144f12420_0 *a1)
{
    if (__builtin_expect(!!(a1->f0x30_8 != 3), 0)) {
        a1 = (struct s_144f12420_0 *)sub_144f515e0(a1);
        if (__builtin_expect(!!(a1->f0x30_8 != 3), 1)) {
            return 0;
        }
    }
    return sub_144f12450(a1->f0x9c_32);
}

int32_t sub_144f12450(uint32_t a1)
{
    struct s_144f12450_32 *v1;
    void *v2;
    uint32_t v3;

    v1 = (struct s_144f12450_32 *)sub_144f12500(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (void *)v1->f0x30_64;
    if (v2 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_144f12550(v2, 0) == 0), 0)) {
        return 0;
    }
    if (__builtin_expect(!!(*(uint32_u *)(sub_144f124c0(v2, 0) + 780) == 2), 0)) {
        return 1;
    }
    v3 = *(uint32_u *)(sub_144f124c0(v2, 0) + 780) == 1;
    return v3;
}

void *sub_144f124c0(void *a1, int8_t a2)
{
    uint8_t v1;
    struct s_144f124c0_32 *v2;

    v1 = *(uint8_t *)(a1 + (a2 + (uint64_t)*(uint8_t *)&g_14abbe908 * 6) + 25);
    if (v1 != 30) {
        v2 = *(ptr_u *)(a1 + ((uint64_t)v1 << 3) + 160);
        if (v2 != NULL) {
            return (void *)v2->f0x18_64;
        }
    }
    return NULL;
}

void *sub_144f12500(uint32_t a1)
{
    uint16_t v1;
    struct s_144f12500_32 *v2;

    if ((a1 & 0x3e0000) == 0x60000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 6) << 1));
        if (v1 != 0xffff) {
            v2 = *(ptr_u *)&g_14abbeee8;
            return (void *)(v1 * v2->f0x68_64 + v2->f0x60_64);
        }
    }
    return NULL;
}

int8_t sub_144f12550(void *a1, uint8_t a2)
{
    uint8_t v1;
    struct s_144f12550_32 *v2;

    v1 = *(uint8_t *)(a1 + (a2 + (uint64_t)*(uint8_t *)&g_14abbe908 * 6) + 25);
    if (v1 != 30) {
        v2 = *(ptr_u *)(a1 + ((uint64_t)v1 << 3) + 160);
        if (v2 != NULL) {
            return v2->f0x18_64 != 0;
        }
    }
    return 0;
}

uint64_t sub_144f12590(struct s_144f12590_0 *a1)
{
    struct s_144f128d0_0 *v1;
    int32_t v2;
    uint64_t v3, v5, v9;
    uint32_t v4, v8;
    void *v6, *v7;

    v1 = (struct s_144f128d0_0 *)a1->f0xe0_64;
    if (v1 != NULL) {
        if (__builtin_expect(!!((a1->f0x1a2_8 & 0x20) != 0), 0)) {
            sub_1408238d0(a1);
            v1 = (struct s_144f128d0_0 *)a1->f0xe0_64;
        }
        sub_144f128d0(v1);
    }
    v2 = a1->f0x154_32;
    if (__builtin_expect(!!(v2 <= 0), 1)) {
        return v2;
    }
    v3 = ((int64_t)v2 << 4) - 8;
    v4 = v2;
    v5 = v2;
    for (;;) {
        v6 = (void *)a1->f0x158_64;
        v7 = v6 + v3;
        if (__builtin_expect(!!(*(uint64_u *)v7 == 0), 0)) {
            if (v5 != v4) {
                *(uint128_u *)(v7 - 8) = *(uint128_u *)(v6 + ((uint64_t)(v4 - 1) << 4));
                v4 = a1->f0x154_32;
            }
            v8 = v4 - 1;
            a1->f0x154_32 = v8;
            v4 = v8;
        }
        v9 = v5 - 1;
        v3 = v3 - 16;
        if (v5 < 2) break;
        v5 = v9;
    }
    return v9;
}

uint64_t sub_144f12640(struct s_144f12640_0 *a1)
{
    uint8_t v1, v2;
    uint32_t v3, v5, v8, v9;
    struct s_144f12590_0 *v4;
    uint64_t v6;
    struct s_144f12640_32 *v7;
    void *v10, *v11;
    uint128_t v12, v13, v14, v15, v16, v17;
    uint8_t local_58[32];

    v1 = a1->f0x484_8;
    if ((v1 & 4) != 0) {
        sub_1456a45b0(a1);
        v2 = a1->f0x484_8;
    } else {
        v2 = v1;
    }
    a1->f0x484_8 = v2 & 0xd3;
    a1->f0x485_8 = a1->f0x485_8 & 0xe6;
    a1->f0x394_32 = 0;
    v3 = a1->f0x384_32;
    if (__builtin_expect(!!(v3 != *(uint32_u *)&g_14abbef44), 1)) {
        return v3;
    }
    v4 = (struct s_144f12590_0 *)a1->f0x3a8_64;
    if (v4 != NULL) {
        sub_144f12590(v4);
    }
    v5 = a1->f0x2b0_32;
    v6 = (uint64_t)v5 & 0x1ffff;
    if (v6 == 0x1ffff) {
        return v6;
    }
    v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3));
    if (v7 == NULL) {
        return v6;
    }
    v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
    if (((v8 >> 17) & 0x3ff) != v5 >> 22) {
        return v6;
    }
    v9 = v7->f0x30_32;
    if ((v8 & v9) != v9) {
        return v6;
    }
    v10 = (void *)v7->f0x0_64;
    if (v10 == NULL) {
        return v6;
    }
    if (a1->f0x388_32 != *(uint32_u *)&g_14abbef44) {
        return v6;
    }
    v11 = v10 + (uint32_t)v6 * v7->f0x8_32;
    v6 = sub_144f12420(v11);
    if ((uint8_t)v6 == 0) {
        v12 = *(uint128_t *)(v11 + 112);
        *(v256_u *)local_58 = v256(0, 0, 0, 0);
        sub_144f129e0(a1, local_58);
        v13 = *(uint128_t *)&local_58[16];
        v14 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v12, v12, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v13, v13, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v16 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v14, v14, 1, 3), v12), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v15, v15, 1, 3), v_fneg32x4(v13)));
        v17 = v_fmul32x4(v16, v16);
        if (__builtin_expect(!!(!(0.0225f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))))), 0)) {
            v6 = a1->f0x390_32 + 1;
        } else {
            v6 = 0;
        }
        a1->f0x390_32 = v6;
    }
    return v6;
}

uint64_t sub_144f127f0(uint32_t a1)
{
    uint32_t v1, v4, v5;
    struct s_144f127f0_33 *v2;
    struct s_144f127f0_32 *v3;
    uint8_t v6;
    struct s_144f127f0_36 *v7;
    uint64_t v8;
    struct s_144f127f0_35 *v9;
    struct s_144f127f0_34 *v10;

    v1 = a1 & 0x1ffff;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3));
        if (v3 == NULL) {
            v2 = NULL;
        } else {
            v4 = v3->f0x30_32;
            v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v1 << 2));
            v2 = (struct s_144f127f0_33 *)((((a1 >> 22) ^ ((v5 >> 17) & 0x3ff)) | ((v5 & v4) ^ v4)) == 0 ? v1 * v3->f0x8_32 + v3->f0x0_64 : 0);
        }
    }
    v6 = v2->f0x30_8;
    if (__builtin_expect(!!(v6 != 3), 0)) {
        if (__builtin_expect(!!(v6 == 4), 1)) {
            v7 = (struct s_144f127f0_36 *)sub_145186450(v2->f0x9c_32);
            if (v7 != NULL) {
                v8 = ((uint64_t)v7 & 0xffffffffffffff00) | ((v7->f0x211_8 & 4) >> 2);
                return (v8 & 0xffffffffffffff00) | ((uint8_t)v8 & 1);
            }
        } else if (v6 == 2) {
            v9 = (struct s_144f127f0_35 *)sub_144e2a2d0(v2->f0x9c_32);
            if (v9 != NULL) {
                v8 = ((uint64_t)v9 & 0xffffffffffffff00) | v9->f0x2b8_8;
                return (v8 & 0xffffffffffffff00) | ((uint8_t)v8 & 1);
            }
        }
    } else {
        v10 = (struct s_144f127f0_34 *)sub_144f12500(v2->f0x9c_32);
        if (v10 != NULL && (v10->f0x214_8 & 0x20) != 0) {
            v8 = ((uint64_t)v10 & 0xffffffffffffff00) | 1;
            return (v8 & 0xffffffffffffff00) | ((uint8_t)v8 & 1);
        }
    }
    v8 = 0;
    return (v8 & 0xffffffffffffff00) | ((uint8_t)v8 & 1);
}

void sub_144f128d0(struct s_144f128d0_0 *a1)
{
    a1->f0x8dc_32 = 0;
    a1->f0x8e4_32 = 0xbf800000;
    sub_144f129c0(a1->f0x8b0_64, 0);
    sub_144f129c0(a1->f0x8b0_64, 1);
    sub_144f129c0(a1->f0x8b0_64, 6);
    sub_144f129c0(a1->f0x8b0_64, 7);
    sub_144f129c0(a1->f0x8b0_64, 5);
    sub_144f129c0(a1->f0x8b0_64, 8);
    sub_144f129c0(a1->f0x8b0_64, 12);
    sub_144f129c0(a1->f0x8b0_64, 13);
    sub_144f129c0(a1->f0x8b0_64, 14);
    sub_144f129c0(a1->f0x8b0_64, 15);
    sub_144f129c0(a1->f0x8b0_64, 17);
    sub_144f129c0(a1->f0x8b0_64, 21); return;
}

struct s_144f129c0_0 *sub_144f129c0(struct s_144f129c0_0 *a1, uint8_t a2)
{
    a1->f0x1a0_32 = a1->f0x1a0_32 & rol32(0xfffffffe, a2 & 0x1f);
    return a1;
}

int32_t sub_144f129e0(struct s_144f129e0_0 *a1, void *a2)
{
    uint32_t v1, v4, v5, v6, v7;
    uint64_t v2;
    struct s_144f129e0_32 *v3;
    v256_t v8;

    v1 = a1->f0x2b0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return v1;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return v1;
    }
    v4 = v1 >> 22;
    v5 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v5 >> 17) & 0x3ff) != v4) {
        v6 = v4;
    } else {
        v7 = v3->f0x30_32;
        if ((v5 & v7) != v7 || v3->f0x0_64 == 0) {
            v6 = v7;
        } else {
            v8 = *(v256_u *)((void *)a1 + 384);
            *(v256_u *)(a2 + 16) = *(v256_u *)((void *)a1 + 400);
            *(v256_u *)a2 = v8;
            v6 = v7;
        }
    }
    return v6;
}

void sub_144f12a60(struct s_144f12a60_0 *a1)
{
    struct s_144f12a60_32 *v1;
    uint32_t v2, v6, v9, v10, v13, v15, v17, v21;
    void *v3, *v4, *v7, *v18, *v19, *v22;
    struct s_144f12a60_33 *v5, *v20;
    uint64_t v8, v11, v14;
    struct s_144f12a60_34 *v12;
    struct s_144f12a60_35 *v16;

    a1->f0x4_32 = 0;
    v1 = *(ptr_u *)&g_147f0a490;
    v2 = v1->f0x5164_32;
    if (a1->f0x0_32 < v2) {
        a1->f0x0_32 = v2;
    } else if (v2 == 0) {
        return;
    }
    v3 = (void *)v1 + 0x5168;
    v4 = v3;
    do {
        v5 = *(ptr_u *)v4;
        if (v5 == NULL) goto continue_b6;
        v5->f0x134_8 = 0;
        if (v5->f0xac_32 == 0) {
            v7 = (void *)a1->f0x8_64;
            v6 = a1->f0x4_32;
            a1->f0x4_32 = v6 + 1;
            *(ptr_u *)(v7 + ((uint64_t)v6 << 3)) = v5;
        }
    continue_b6:
        v8 = v1->f0x5164_32;
        v4 = v4 + 8;
    } while ((uint64_t)v4 != (uint64_t)v3 + (v8 << 3));
    v9 = a1->f0x4_32;
    if (__builtin_expect(!!(v9 == 0), 1)) {
        v10 = 0;
    } else {
        v11 = 0;
        v10 = v9;
        do {
            v12 = *(ptr_u *)(a1->f0x8_64 + (v11 << 3));
            if (v12 == NULL) goto continue_b11;
            v12->f0x134_8 = 1;
            v13 = v12->f0x24_32;
            if (v13 == 0) goto continue_b11;
            v14 = 0;
            v15 = v13;
            do {
                v16 = *(ptr_u *)((void *)v12 + (v14 << 3) + 40);
                if (v16 == NULL) goto continue_b20;
                if (v16->f0x134_8 == 0) {
                    if ((uint8_t)sub_14008e7c0(v16) != 0) {
                        v17 = a1->f0x4_32;
                        v18 = (void *)a1->f0x8_64;
                        a1->f0x4_32 = v17 + 1;
                        *(ptr_u *)(v18 + ((uint64_t)v17 << 3)) = v16;
                        v15 = v12->f0x24_32;
                    }
                }
            continue_b20:
                v14 = v14 + 1;
            } while (v14 < v15);
            v10 = a1->f0x4_32;
        continue_b11:
            v11 = v11 + 1;
        } while (v11 < v10);
        v8 = v1->f0x5164_32;
    }
    if ((int32_t)v10 >= (int32_t)v8 || (uint32_t)v8 == 0) {
        return;
    }
    v19 = v3;
    do {
        v20 = *(ptr_u *)v19;
        if (v20 != NULL && v20->f0x134_8 == 0) {
            v21 = a1->f0x4_32;
            v22 = (void *)a1->f0x8_64;
            a1->f0x4_32 = v21 + 1;
            *(ptr_u *)(v22 + ((uint64_t)v21 << 3)) = v20;
        }
        v19 = v19 + 8;
    } while ((uint64_t)v19 != (uint64_t)v3 + ((uint64_t)v1->f0x5164_32 << 3));
    return;
}
