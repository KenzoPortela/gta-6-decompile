#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140652e10.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/renderer/renderer_140306b30.h"
#include "americas/src/sub_story/game/scene/scene_14031c540.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140355b80.h"
#include "americas/src/sub_story/game/camera/camera_14037fea0.h"
#include "americas/src/sub_story/game/camera/camera_14042acc0.h"
#include "americas/src/sub_story/game/scene/scene_1404a8d90.h"
#include "americas/src/sub_story/game/audio/audio_144ea4d00.h"
#include "americas/src/sub_story/game/audio/audio_144eb9380.h"
#include "americas/src/sub_story/game/task/ai_144fa7490.h"

int32_t class_1465b8b80::vf3()
{
    struct class_1465b8b80 *self = this;
    void *v1;
    float v2, v10, v11, v13, v14;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v12;
    uint128_t local_58;
    uint128_t local_48;

    v1 = ((char *)((void *)self)) + 16;
    local_48 = *(uint128_t *)v1;
    ((struct class_1465bc330 *)((struct class_1465bc330 *)((uint64_t)self + 80)))->vf1((uint64_t)(0));
    ((struct class_1465bc000 *)((struct class_1465bc000 *)((uint64_t)self + 624)))->vf10(0);
    *(uint128_t *)&self->f0x30_32 = v_fmul32x4(v_fmul32x4(v_fadd32x4(*(uint128_t *)(((char *)((void *)self)) + 96), *(uint128_u *)(((char *)((void *)self)) + 128)), *(uint128_u *)(((char *)((void *)self)) + 112)), *(uint128_u *)v1);
    ((struct class_1465bb960 *)((struct class_1465bb960 *)((uint64_t)self + 784)))->vf10(0);
    v2 = self->f0x30_f32;
    self->f0x30_f32 = f32_fma(self->f0x34_f32 - v2, self->f0x40_f32, v2);
    v3 = *(uint128_t *)(self->f0x390_64 + 16);
    v4 = *(uint128_t *)(self->f0x398_64 + 16);
    local_58 = v_sub16x8(v4, v3);
    v5 = v_shuffle32x4(v_fsub32x4(v4, v3), local_58, 0, 1, 2, 7);
    v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v7 = v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v5);
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
    v11 = as_f32(rsqrtss(as_u32(v10)));
    v12 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v10), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v11 * v11 * v10, -0.5f, 0.5f), v11, v11) * v10), 0, 32);
    if ((uint8_t)sub_140652ff0(self, ((struct s_140008a30_3 *)(((char *)((void *)self)) + 48)), &local_48, v1, (uint32_t)v12, ((uint64_t)(((char *)((void *)self)) + 8))) == 0) {
        v13 = self->f0x30_f32;
        v14 = self->f0x34_f32 - v13;
        self->f0x44_32 = v_select32x4(insert128(0x358637bd, (uint32_t)-(int32_t)(1e-6f < v14), 0, 32), (uint128_t)as_u32((self->f0x8_f32 - v13) / v14), u128(0x3f8000003f800000, 0x3f8000003f800000));
    }
    return sub_140653610(self, &local_48, v12);
}

void class_1465bc330::vf1(uint64_t x1)
{
    ((struct class_1465bc000 *)((struct class_1465bc000 *)((uint64_t)this + 64)))->vf10(0);
    ((struct class_1465bc000 *)((struct class_1465bc000 *)((uint64_t)this + 224)))->vf10(0);
    ((struct class_1465bc000 *)((struct class_1465bc000 *)((uint64_t)this + 384)))->vf10(0); return;
}

int32_t sub_140652ff0(struct class_1465b8b80 *a1, struct s_140652ff0_1 *a2, void *a3, void *a4, uint32_t a5, uint64_t a6)
{
    void *v1;
    uint32_t v2, v10, v14;
    struct s_140652ff0_32 *v3;
    uint128_t v4, v7, v8, v9;
    int32_t v5;
    bool v6;
    float v11, v12, v13, v15;

    v1 = (void *)a6;
    v2 = a5;
    v3 = (struct s_140652ff0_32 *)sub_144eb9b00();
    v4 = sub_140653170();
    v5 = *(uint32_u *)(sub_144ea4d00() + 136);
    v6 = as_f32((uint32_t)v4) > 1e-6f;
    if (__builtin_expect(!!(!v6), 1)) {
        if ((uint8_t)sub_1406531e0(((struct class_1465bbed0 *)(((char *)((void *)a1)) + 144))) != 0) goto L_140653125;
        if ((uint8_t)sub_1406531e0(((struct class_1465bbed0 *)(((char *)((void *)a1)) + 304))) != 0) goto L_140653125;
        if ((uint8_t)sub_1406531e0(((struct class_1465bbed0 *)(((char *)((void *)a1)) + 464))) != 0) goto L_140653125;
        if ((uint8_t)sub_140653180(((struct s_140653180_0 *)(a1->f0x398_64))) != 0) goto L_140653125;
        if ((uint8_t)sub_1406533b0(((struct class_1465bb960 *)(((char *)((void *)a1)) + 784))) != 0 || (v7 = v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)a4), v8 = v_fmul32x4(v7, v7), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) > 0.0001f)) goto L_140653125;
    }
    if ((v3->f0x24_8 & 2) == 0 && v5 <= -1) {
        v9 = v2;
        v10 = 0;
        goto L_b10;
    }
L_140653125:
    v11 = a2->f0x0_f32;
    v12 = a2->f0x4_f32;
    v13 = v12 - v11;
    v9 = v_select32x4(insert128(0x358637bd, (uint32_t)-(int32_t)(1e-6f < v13), 0, 32), (uint128_t)as_u32(f32_fma(v13, a1->f0x44_f32, v11)), (uint128_t)as_u32(v12));
    v10 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
L_b10:
    if (__builtin_expect(!!(v6), 0)) {
        if ((uint8_t)sub_144fa7490() == 0) {
            if ((uint8_t)sub_14042acc0() != 0) {
                v14 = a2->f0x4_32;
                *(uint32_u *)v1 = v14;
                return v10;
            }
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_144fa7490() != 0), 0)) {
        v14 = a2->f0x4_32;
        *(uint32_u *)v1 = v14;
        return v10;
    }
    v15 = a2->f0x0_f32;
    v14 = v_select32x4(insert128(v9, (uint32_t)-(int32_t)(as_f32((uint32_t)v9) < v15), 0, 32), (uint128_t)as_u32(v15), (uint128_t)as_u32(f32_min_x86(a2->f0x4_f32, as_f32((uint32_t)v9))));
    *(uint32_u *)v1 = v14;
    return v10;
}

float sub_140653170(void)
{
    return *(float_u *)&g_14a02cf14;
}

int32_t sub_140653180(struct s_140653180_0 *a1)
{
    uint64_t v1;

    v1 = sub_140653310(((struct s_140026960_0 *)(a1->f0x28_64)));
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        return (v1 & 0xffffffffffffff00) | 1;
    }
    return sub_1406531b0(((struct s_140014250_35 *)(a1->f0x20_64)));
}

int32_t sub_1406531b0(struct s_1406531b0_0 *a1)
{
    uint64_t v1;

    v1 = sub_140653360(((void *)(a1->f0x30_64)));
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        return (v1 & 0xffffffffffffff00) | 1;
    }
    return sub_1406531e0(((struct class_1465bbed0 *)(((char *)((void *)a1)) + 64)));
}

int32_t sub_1406531e0(struct s_1406531e0_0 *a1)
{
    uint32_t v1, v2, v5, v7, v9, v11, v13, v15;
    bool v3, v12, v17, v21;
    struct s_1406531e0_32 *v4;
    struct s_1406531e0_33 *v6;
    void *v8;
    uint64_t v10;
    uint64_t v14, v16, v18, v19, v20;
    uint64_t local_40;

    v1 = a1->f0x20_32;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x20_32, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = (struct s_1406531e0_32 *)a1->f0x38_64;
            v5 = v4->f0x34_32;
            if (v5 != 0) {
                v6 = ((struct s_14004cb50_0 *)(*(ptr_u *)(v4->f0x38_64 + ((uint64_t)(v5 - 1) << 3))));
                v7 = v6->f0xc_32;
                if (v7 != 0) {
                    v8 = *(ptr_u *)(*(uint64_u *)(v6->f0x10_64 + ((uint64_t)(v7 - 1) << 3)) + 8);
                    v9 = ((uint32_t (*)(FD_ANYARGS))VCALL(v8, 13))(v8);
                    sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 32)));
                    return v9;
                }
            }
            v9 = 0;
            sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 32)));
            return v9;
        }
        v10 = v1;
        v11 = atomic_cas32((uint64_t)&a1->f0x20_32, v1, v1 + 256);
        v12 = v1 == v11;
        if (v1 != v11) {
            v1 = v12 ? v10 : (uint64_t)v11;
            continue;
        }
        v13 = ((uint32_t)a1->f0x28_64 >> 7) & 0xffffff;
        if (v13 != 0) {
            v14 = a1->f0x28_64;
            v15 = v13;
            for (;;) {
                if (__builtin_expect(!!(v14 < 4294967296), 0)) {
                    pause();
                    v14 = a1->f0x28_64;
                } else {
                    v16 = atomic_cas64((uint64_t)&a1->f0x28_64, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
                    v17 = v14 == v16;
                    v18 = v17 ? v14 : v16;
                    if (v14 == v18) goto L_b17;
                    v14 = v18;
                }
                if (v15 == 1) break;
                v15 = v15 - 1;
            }
        }
        v19 = a1->f0x28_64;
        do {
            local_40 = v19;
            for (; v19 <= 4294967295; v19 = local_40) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 40, 1, &local_40) != 0) goto L_b17;
            }
            v20 = atomic_cas64((uint64_t)&a1->f0x28_64, (uint64_t)v19, (uint64_t)(v19 + -4294967296));
            v21 = v19 == v20;
            v19 = v21 ? v19 : v20;
        } while (local_40 != (uint64_t)v19);
    L_b17:
        v1 = v10;
    }
}

int32_t sub_140653310(struct s_140653310_0 *a1)
{
    uint64_t v1;

    v1 = sub_1406531e0(((struct class_1465bbed0 *)(((char *)((void *)a1)) + 128)));
    if ((uint8_t)v1 == 0) {
        v1 = sub_1406531e0(((struct class_1465bbed0 *)(((char *)((void *)a1)) + 288)));
        if ((uint8_t)v1 == 0) {
            return sub_140653350(((void *)(a1->f0x20_64)));
        }
    }
    return (v1 & 0xffffffffffffff00) | 1;
}

int32_t sub_140653350(void *a1)
{
    return sub_1406534e0(((struct class_1465bbb40 *)(((char *)(a1)) + 288)));
}

int32_t sub_140653360(void *a1)
{
    uint64_t v1;

    v1 = sub_1406533b0(((struct class_1465bb960 *)(((char *)(a1)) + 48)));
    if ((uint8_t)v1 == 0) {
        v1 = sub_1406533b0(((struct class_1465bb960 *)(((char *)(a1)) + 176)));
        if ((uint8_t)v1 == 0) {
            return sub_1406533b0(((struct class_1465bb960 *)(((char *)(a1)) + 304)));
        }
    }
    return (v1 & 0xffffffffffffff00) | 1;
}

int32_t sub_1406533b0(struct s_1406533b0_0 *a1)
{
    uint32_t v1, v2, v5, v7, v9, v11, v13, v15;
    bool v3, v12, v17, v21;
    struct s_1406533b0_32 *v4;
    struct s_1406533b0_33 *v6;
    void *v8;
    uint64_t v10;
    uint64_t v14, v16, v18, v19, v20;
    uint64_t local_40;

    v1 = a1->f0x20_32;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x20_32, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = (struct s_1406533b0_32 *)a1->f0x38_64;
            v5 = v4->f0x24_32;
            if (v5 != 0) {
                v6 = ((struct s_14004cb50_0 *)(*(ptr_u *)(v4->f0x28_64 + ((uint64_t)(v5 - 1) << 3))));
                v7 = v6->f0xc_32;
                if (v7 != 0) {
                    v8 = *(ptr_u *)(*(uint64_u *)(v6->f0x10_64 + ((uint64_t)(v7 - 1) << 3)) + 8);
                    v9 = ((uint32_t (*)(FD_ANYARGS))VCALL(v8, 13))(v8);
                    sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 32)));
                    return v9;
                }
            }
            v9 = 0;
            sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 32)));
            return v9;
        }
        v10 = v1;
        v11 = atomic_cas32((uint64_t)&a1->f0x20_32, v1, v1 + 256);
        v12 = v1 == v11;
        if (v1 != v11) {
            v1 = v12 ? v10 : (uint64_t)v11;
            continue;
        }
        v13 = ((uint32_t)a1->f0x28_64 >> 7) & 0xffffff;
        if (v13 != 0) {
            v14 = a1->f0x28_64;
            v15 = v13;
            for (;;) {
                if (__builtin_expect(!!(v14 < 4294967296), 0)) {
                    pause();
                    v14 = a1->f0x28_64;
                } else {
                    v16 = atomic_cas64((uint64_t)&a1->f0x28_64, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
                    v17 = v14 == v16;
                    v18 = v17 ? v14 : v16;
                    if (v14 == v18) goto L_b17;
                    v14 = v18;
                }
                if (v15 == 1) break;
                v15 = v15 - 1;
            }
        }
        v19 = a1->f0x28_64;
        do {
            local_40 = v19;
            for (; v19 <= 4294967295; v19 = local_40) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 40, 1, &local_40) != 0) goto L_b17;
            }
            v20 = atomic_cas64((uint64_t)&a1->f0x28_64, (uint64_t)v19, (uint64_t)(v19 + -4294967296));
            v21 = v19 == v20;
            v19 = v21 ? v19 : v20;
        } while (local_40 != (uint64_t)v19);
    L_b17:
        v1 = v10;
    }
}

int32_t sub_1406534e0(struct s_1406534e0_0 *a1)
{
    uint32_t v1, v2, v5, v7, v9, v11, v13, v15;
    bool v3, v12, v17, v21;
    struct s_1406534e0_32 *v4;
    struct s_1406534e0_33 *v6;
    void *v8;
    uint64_t v10;
    uint64_t v14, v16, v18, v19, v20;
    uint64_t local_40;

    v1 = a1->f0x20_32;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x20_32, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = (struct s_1406534e0_32 *)a1->f0x38_64;
            v5 = v4->f0x64_32;
            if (v5 != 0) {
                v6 = ((struct s_14004cb50_0 *)(*(ptr_u *)(v4->f0x68_64 + ((uint64_t)(v5 - 1) << 3))));
                v7 = v6->f0xc_32;
                if (v7 != 0) {
                    v8 = *(ptr_u *)(*(uint64_u *)(v6->f0x10_64 + ((uint64_t)(v7 - 1) << 3)) + 8);
                    v9 = ((uint32_t (*)(FD_ANYARGS))VCALL(v8, 13))(v8);
                    sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 32)));
                    return v9;
                }
            }
            v9 = 0;
            sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 32)));
            return v9;
        }
        v10 = v1;
        v11 = atomic_cas32((uint64_t)&a1->f0x20_32, v1, v1 + 256);
        v12 = v1 == v11;
        if (v1 != v11) {
            v1 = v12 ? v10 : (uint64_t)v11;
            continue;
        }
        v13 = ((uint32_t)a1->f0x28_64 >> 7) & 0xffffff;
        if (v13 != 0) {
            v14 = a1->f0x28_64;
            v15 = v13;
            for (;;) {
                if (__builtin_expect(!!(v14 < 4294967296), 0)) {
                    pause();
                    v14 = a1->f0x28_64;
                } else {
                    v16 = atomic_cas64((uint64_t)&a1->f0x28_64, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
                    v17 = v14 == v16;
                    v18 = v17 ? v14 : v16;
                    if (v14 == v18) goto L_b17;
                    v14 = v18;
                }
                if (v15 == 1) break;
                v15 = v15 - 1;
            }
        }
        v19 = a1->f0x28_64;
        do {
            local_40 = v19;
            for (; v19 <= 4294967295; v19 = local_40) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 40, 1, &local_40) != 0) goto L_b17;
            }
            v20 = atomic_cas64((uint64_t)&a1->f0x28_64, (uint64_t)v19, (uint64_t)(v19 + -4294967296));
            v21 = v19 == v20;
            v19 = v21 ? v19 : v20;
        } while (local_40 != (uint64_t)v19);
    L_b17:
        v1 = v10;
    }
}

int32_t sub_140653610(struct class_1465b8b80 *a1, void *a2, float a3)
{
    uint128_t v1, v2, v3, v4;
    uint128_t local_78;
    uint8_t local_68[32];

    sub_14037fea0(((struct class_1465bbed0 *)(((char *)((void *)a1)) + 144)));
    sub_14037fea0(((struct class_1465bbed0 *)(((char *)((void *)a1)) + 464)));
    v1 = v_fadd32x4(*(uint128_t *)local_68, local_78);
    sub_14037fea0(((struct class_1465bbed0 *)(((char *)((void *)a1)) + 304)));
    v2 = v_fmul32x4(v1, *(uint128_u *)&local_68[16]);
    sub_14037fea0(((struct class_1465bbed0 *)(((char *)((void *)a1)) + 624)));
    ((void (*)(FD_ANYARGS))sub_1404a8d90)(((char *)((void *)a1)) + 784,   &v3);
    v4 = v_fmul32x4(v2, local_78);
    *(uint128_t *)local_68 = v4;
    *(float_u *)local_68 = f32_fma(as_f32((uint32_t)v3), as_f32((uint32_t)v_shuffle32x4(v4, v4, 1, 1, 3, 3)) - as_f32((uint32_t)v4), as_f32((uint32_t)v4));
    return sub_140652ff0(a1, ((struct s_140008a30_3 *)(local_68)), a2, &local_78, a3, ((uint64_t)(((char *)((void *)a1)) + 72)));
}
