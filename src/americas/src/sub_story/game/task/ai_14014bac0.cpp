#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140355b80.h"
#include "americas/src/sub_story/game/peds/peds_140435940.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cb220.h"
#include "americas/src/sub_story/game/audio/audio_1407fb6a0.h"
#include "americas/src/sub_story/game/task/ai_140bd14b0.h"
#include "americas/src/sub_story/game/audio/audio_140c37600.h"
#include "americas/src/sub_story/game/renderer/renderer_141424f50.h"
#include "americas/src/sub_story/game/weapons/weapons_141484d20.h"
#include "americas/src/sub_story/game/animation/animation_1420bb660.h"
#include "americas/src/sub_story/game/network/network_143ef6db0.h"
#include "americas/src/sub_story/game/weapons/weapons_1442376b0.h"
#include "americas/src/sub_story/game/weapons/weapons_1442376c0.h"
#include "americas/src/sub_story/game/weapons/weapons_1442376d0.h"
#include "americas/src/sub_story/game/scene/scene_144a253e0.h"
#include "americas/src/sub_story/game/audio/audio_144ea4d00.h"
#include "americas/src/sub_story/game/audio/audio_144f58d40.h"
#include "americas/src/sub_story/game/peds/peds_144f68150.h"
#include "americas/src/sub_story/game/weapons/weapons_145014060.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/stats/stats_1450a0aa0.h"
#include "americas/src/sub_story/game/control/control_14548f140.h"

void class_1465be490::sub_14014bac0()
{
    uint32_t v1;
    struct class_146646ba0 *v2;
    uint8_t v3, v4, v5;
    uint64_t v6, v7;
    void *v8, *v9;

    v1 = this->f0x30_32;
    if (v1 == 2) {
        return;
    }
    v2 = (struct class_146646ba0 *)this->f0x48_64;
    if (__builtin_expect(!!((uint8_t)sub_14014bbc0(((struct s_14014bac0_32 *)(v2))) != 0), 0)) {
        v3 = this->f0x110_8;
        v4 = (uint8_t)sub_1407fbdd0(this->f0x20_32, ((void *)(this->f0x28_64)), *(uint32_u *)(v2->f0x38_64 + 8));
        this->f0x110_8 = v4;
        v5 = 1;
        if (this->f0x111_8 != 0 || v4 != 0 || v3 == 0) {
            if ((uint8_t)((struct class_1465bdc80 *)((struct class_1465bdc80 *)((uint64_t)this + 168)))->vf4() != 0) {
                v6 = ((struct class_1465bdc80 *)((struct class_1465bdc80 *)((uint64_t)this + 200)))->vf4();
                v5 = (uint8_t)v6 ^ 1;
            }
        }
        this->f0x111_8 = v5;
    }
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if (v2->f0x30_8 == 1) {
            v7 = sub_14014bbe0(this, 0);
        } else {
            v7 = sub_14014c2b0(this);
        }
    } else {
        v8 = (void *)sub_1450a0aa0();
        v9 = ((char *)((void *)this)) + 256;
        if (__builtin_expect(!!((uint8_t)sub_1450a0ab0(v8, v2->f0x28_32, ((char *)((void *)this)) + 240, v9) == 0), 0)) {
            this->vt->vf9(this, __noarg, __noarg, v9); return;
        }
        v7 = sub_14014bbe0(this, 0);
    }
    if ((uint8_t)v7 == 0 && this->f0x30_32 == 1) {
        this->f0x30_32 = 2;
    }
    return;
}

int8_t sub_14014bbc0(struct s_14014bbc0_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x38_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        return *(uint64_u *)v1 != 0;
    }
    return 0;
}

uint64_t sub_14014bbe0(struct class_1465be490 *a1, uint8_t a2)
{
    float v1;
    uint128_t v2;
    uint64_t v3, v4;

    if (((a1->f0x110_8 ^ 1) | a2) == 0) {
        return sub_14014c2b0(a1);
    }
    sub_14014c140(a1);
    v1 = a1->f0xf8_f32;
    v2 = (uint128_t)as_u32(a1->f0x108_f32 - v1);
    v3 = sub_14014bcc0(a1, ((void *)(*(uint64_u *)(a1->f0x48_64 + 24))), v2, v1, ((uint64_t)(((char *)((void *)a1)) + 104)), 25, ((uint64_t)(((char *)((void *)a1)) + 168)));
    v4 = sub_14014bcc0(a1, ((void *)(*(uint64_u *)(a1->f0x48_64 + 32))), v2, v1, ((uint64_t)(((char *)((void *)a1)) + 136)), 21, ((uint64_t)(((char *)((void *)a1)) + 200)));
    return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 | (uint8_t)v3);
}

int8_t sub_14014bcc0(struct class_1465be490 *a1, void *a2, uint128_t a3, float a4, uint64_t a5, uint32_t a6, uint64_t a7)
{
    struct s_14014bcc0_33 *v1;
    uint32_t v2;
    struct s_14014bcc0_32 *v3;
    uint128_t v4, v6;
    float v5;

    v1 = (struct s_14014bcc0_33 *)a7;
    v2 = a6;
    v3 = (struct s_14014bcc0_32 *)a5;
    if (a2 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), v2, v3) == 0) {
        return 0;
    }
    v4 = VCALL(a2, 3)(a2);
    v5 = f32_fma(as_f32((uint32_t)v4), as_f32((uint32_t)a3), a4);
    v6 = insert128(a3, as_u32(v5), 0, 32);
    if (__builtin_expect(!!(a1->f0x111_8 == 1), 0)) {
        sub_143ef6db0(v1, v5);
        VCALL(v1, 1)(v1, v6);
        v5 = v1->f0x8_f32;
    } else {
        sub_14014bd80(v1, v5);
    }
    v3->f0x18_f32 = v5;
    return 1;
}

void sub_14014bd80(struct s_14014bd80_0 *a1, float a2)
{
    a1->f0x10_32 = as_u32(a2);
    a1->f0x8_32 = as_u32(a2);
    a1->f0xc_32 = a1->f0x14_32;
    return;
}

float class_146641830::vf3()
{
    uint128_t v1;

    ((uint128_t (*)(FD_ANYARGS))sub_14014c010)(this->f0x20_32,   &v1);
    return sub_14014bdd0(this->f0x18_32, this->f0x24_32, v1);
}

float sub_14014bdd0(uint128_t a1, uint128_t a2, uint128_t a3)
{
    return sub_144f59040(a3, a1, a2);
}

int32_t class_1465bb960__vf7(struct class_1465bb960 *self, uint64_t a2)
{
    uint32_t v1, v2, v6, v8, v10;
    bool v3, v7, v12, v16;
    uint64_t v4, v5;
    int64_t v9, v11, v13, v14, v15;
    uint64_t local_48;

    v1 = self->f0x20_32;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&self->f0x20_32, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 == v2) {
                v4 = ((struct class_1465bb960 *)(self))->sub_140355b80(a2);
                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)self)) + 32)));
                return v4;
            }
            v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
        } else {
            v5 = v1;
            v6 = atomic_cas32((uint64_t)&self->f0x20_32, v1, v1 + 256);
            v7 = v1 == v6;
            if (__builtin_expect(!!(v1 != v6), 1)) {
                v1 = v7 ? v5 : (uint64_t)v6;
                continue;
            }
            v8 = ((uint32_t)self->f0x28_64 >> 7) & 0xffffff;
            if (v8 != 0) {
                v9 = self->f0x28_64;
                v10 = v8;
                for (;;) {
                    if (__builtin_expect(!!(v9 < 4294967296), 0)) {
                        pause();
                        v9 = self->f0x28_64;
                    } else {
                        v11 = atomic_cas64((uint64_t)&self->f0x28_64, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                        v12 = v9 == v11;
                        v13 = v12 ? v9 : v11;
                        if (v9 == v13) goto L_b17;
                        v9 = v13;
                    }
                    if (v10 == 1) break;
                    v10 = v10 - 1;
                }
            }
            v14 = self->f0x28_64;
            do {
                local_48 = v14;
                for (; v14 <= 4294967295; v14 = local_48) {
                    if ((uint8_t)sub_140006180(((char *)((void *)self)) + 40, 1, &local_48) != 0) goto L_b17;
                }
                v15 = atomic_cas64((uint64_t)&self->f0x28_64, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
                v16 = v14 == v15;
                v14 = v16 ? v14 : v15;
            } while (local_48 != (uint64_t)v14);
        L_b17:
            v1 = v5;
        }
    }
}

int32_t class_1465bbed0__vf7(struct class_1465bbed0 *self, uint64_t a2)
{
    uint32_t v1, v2, v6, v8, v10;
    bool v3, v7, v12, v16;
    uint64_t v4, v5;
    int64_t v9, v11, v13, v14, v15;
    uint64_t local_48;

    v1 = self->f0x20_32;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&self->f0x20_32, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 == v2) {
                v4 = ((struct class_1465bbed0 *)(self))->sub_140435940(a2);
                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)self)) + 32)));
                return v4;
            }
            v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
        } else {
            v5 = v1;
            v6 = atomic_cas32((uint64_t)&self->f0x20_32, v1, v1 + 256);
            v7 = v1 == v6;
            if (__builtin_expect(!!(v1 != v6), 1)) {
                v1 = v7 ? v5 : (uint64_t)v6;
                continue;
            }
            v8 = ((uint32_t)self->f0x28_64 >> 7) & 0xffffff;
            if (v8 != 0) {
                v9 = self->f0x28_64;
                v10 = v8;
                for (;;) {
                    if (__builtin_expect(!!(v9 < 4294967296), 0)) {
                        pause();
                        v9 = self->f0x28_64;
                    } else {
                        v11 = atomic_cas64((uint64_t)&self->f0x28_64, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                        v12 = v9 == v11;
                        v13 = v12 ? v9 : v11;
                        if (v9 == v13) goto L_b17;
                        v9 = v13;
                    }
                    if (v10 == 1) break;
                    v10 = v10 - 1;
                }
            }
            v14 = self->f0x28_64;
            do {
                local_48 = v14;
                for (; v14 <= 4294967295; v14 = local_48) {
                    if ((uint8_t)sub_140006180(((char *)((void *)self)) + 40, 1, &local_48) != 0) goto L_b17;
                }
                v15 = atomic_cas64((uint64_t)&self->f0x28_64, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
                v16 = v14 == v15;
                v14 = v16 ? v14 : v15;
            } while (local_48 != (uint64_t)v14);
        L_b17:
            v1 = v5;
        }
    }
}

uint128_t sub_14014c010(uint32_t a1)
{
    uint128_t v1;
    struct s_1407fdf90_0 *v2;
    float v3, v8, v9, v10;
    void *v4, *v5;
    struct s_14014c010_34 *v6;
    struct s_14014c010_35 *v7;
    uint32_t local_14;

    if (__builtin_expect(!!(a1 >= 4), 1)) {
        return 0;
    }
    switch ((uint64_t)a1) {
    case 0:
        v1 = *(uint32_u *)(sub_144f68150() + 124);
        break;
    case 1:
        v1 = *(uint32_u *)(sub_144f68150() + 128);
        break;
    case 2:
        v2 = (struct s_1407fdf90_0 *)sub_144ea4d00();
        local_14 = 0;
        if ((uint8_t)sub_1407fdf90(v2, &local_14) == 0) {
            v1 = 0;
        } else {
            v3 = f32_fma(0.5f, as_f32(local_14), 0.5f);
            v1 = ~insert128(0x3f000000, (uint32_t)-(int32_t)(v3 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v3)), 0, 32);
        }
        break;
    case 3:
        v4 = *(ptr_u *)(((char *)(sub_145073c10())) + 2320);
        if (v4 == NULL) {
            v1 = 0;
        } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 1))(v4, 0x1f13c983)   == 0) {
            v1 = 0;
        } else {
            v5 = ((char *)(v4)) + 408;
            v6 = (struct s_14014c010_34 *)sub_1405cb220(((struct s_1405cb100_0 *)(v5)));
            v7 = (struct s_14014c010_35 *)sub_140c37600(((struct s_1405cb100_0 *)(v5)));
            v8 = v6->f0x8_f32;
            if (!(v8 > 1e-6f)) {
                v9 = 1.0f;
            } else {
                v10 = *(float_u *)(v7->f0x68_64 + 4340) / v8;
                v9 = as_f32((uint32_t)~(int32_t)-(int32_t)(v10 < 0.0f) & as_u32(f32_min_x86(1.0f, v10)));
            }
            v1 = insert128(0x3f800000, as_u32(1.0f - v9), 0, 32);
        }
        break;
    default:
        __unreachable();
    }
    return v1;
}

void sub_14014c140(struct class_1465be490 *a1)
{
    uint32_t local_c;

    local_c = 0;
    if (__builtin_expect(!!(*(float_u *)(a1->f0x48_64 + 44) > 0.0f), 0)) {
        if ((uint8_t)sub_144a253e0(&local_c) != 0) {
            a1->f0x108_f32 = f32_max_x86(a1->f0x108_f32, *(float_u *)(a1->f0x48_64 + 44) + as_f32(local_c));
        }
    }
    return;
}

int32_t class_1465bc000__vf7(struct class_1465bc000 *self, uint64_t a2)
{
    uint32_t v1, v2, v6, v8, v10;
    bool v3, v7, v12, v16;
    uint64_t v4, v5;
    int64_t v9, v11, v13, v14, v15;
    uint64_t local_48;

    v1 = self->f0x20_32;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&self->f0x20_32, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 == v2) {
                v4 = ((struct class_1465bc000 *)(self))->sub_1420bb660(a2);
                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)self)) + 32)));
                return v4;
            }
            v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
        } else {
            v5 = v1;
            v6 = atomic_cas32((uint64_t)&self->f0x20_32, v1, v1 + 256);
            v7 = v1 == v6;
            if (__builtin_expect(!!(v1 != v6), 1)) {
                v1 = v7 ? v5 : (uint64_t)v6;
                continue;
            }
            v8 = ((uint32_t)self->f0x28_64 >> 7) & 0xffffff;
            if (v8 != 0) {
                v9 = self->f0x28_64;
                v10 = v8;
                for (;;) {
                    if (__builtin_expect(!!(v9 < 4294967296), 0)) {
                        pause();
                        v9 = self->f0x28_64;
                    } else {
                        v11 = atomic_cas64((uint64_t)&self->f0x28_64, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                        v12 = v9 == v11;
                        v13 = v12 ? v9 : v11;
                        if (v9 == v13) goto L_b17;
                        v9 = v13;
                    }
                    if (v10 == 1) break;
                    v10 = v10 - 1;
                }
            }
            v14 = self->f0x28_64;
            do {
                local_48 = v14;
                for (; v14 <= 4294967295; v14 = local_48) {
                    if ((uint8_t)sub_140006180(((char *)((void *)self)) + 40, 1, &local_48) != 0) goto L_b17;
                }
                v15 = atomic_cas64((uint64_t)&self->f0x28_64, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
                v16 = v14 == v15;
                v14 = v16 ? v14 : v15;
            } while (local_48 != (uint64_t)v14);
        L_b17:
            v1 = v5;
        }
    }
}

uint64_t sub_14014c2b0(struct class_1465be490 *a1)
{
    uint64_t v1;

    v1 = sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 25, ((char *)((void *)a1)) + 104);
    if ((uint8_t)v1 == 0) {
        return sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 21, ((char *)((void *)a1)) + 136);
    }
    return (v1 & 0xffffffffffffff00) | 1;
}

void class_1465be490::vf9()
{
    sub_14014c340(this);
    if (this->f0x58_64 == 0) {
        this->f0x30_32 = 2;
        sub_141484dd0(((struct s_140007f80_0 *)(this))); return;
    }
    return;
}

void sub_14014c340(struct class_1465be490 *a1)
{
    if (a1->f0x30_32 == 0 && a1->f0x58_64 != 0) {
        sub_14014c3a0(a1, ((struct s_140001830_35 *)(*(uint64_u *)(a1->f0x48_64 + 24))), ((char *)((void *)a1)) + 104, 25);
        sub_14014c3a0(a1, ((struct s_140001830_35 *)(*(uint64_u *)(a1->f0x48_64 + 32))), ((char *)((void *)a1)) + 136, 21);
        a1->f0x30_32 = 1;
    }
    return;
}

void sub_14014c3a0(struct class_1465be490 *a1, struct s_14014c3a0_1 *a2, void *a3, uint32_t a4)
{
    uint64_t v1;
    struct s_14014c3a0_32 *v2;

    if (a2 == NULL) {
        return;
    }
    v1 = a2->f0x10_64;
    if (v1 == 0) {
        v1 = *(uint64_u *)(a1->f0x48_64 + 16);
    }
    if (v1 == 0) {
        v1 = a1->f0x60_64;
    }
    if (v1 != 0) {
        sub_141424f50(((struct class_1465bdf50 *)(a1)));
    }
    v2 = (struct s_14014c3a0_32 *)a1->f0x58_64;
    sub_14548f140(v2->f0x1dc_32, ((void *)(v2->f0x1e0_64)), a4, a3); return;
}

uint64_t class_1465be490::vf5()
{
    uint64_t v1;

    v1 = this->vt->vf11(this);
    if (this->f0x58_64 != 0) {
        if (this->f0x30_32 == 2) {
            this->f0x45_8 = 1;
        }
        v1 = sub_14014c450(this);
        this->f0x44_8 = 1;
    }
    return v1;
}

uint64_t sub_14014c450(struct class_1465be490 *a1)
{
    struct class_146646ba0 *v1, *v6;
    uint32_t v2, v7;
    uint64_t v3, v5;
    void *v4, *v8, *v10;
    bool v9;
    uint8_t v11, v12;

    v1 = (struct class_146646ba0 *)a1->f0x48_64;
    v2 = v1->f0xc_32;
    if (v2 != 1 && v2 != 5) {
        v3 = v2;
    } else {
        v4 = (void *)sub_1450a0aa0();
        v3 = sub_1450a0ab0(v4, v1->f0x28_32, ((char *)((void *)a1)) + 240, ((char *)((void *)a1)) + 256);
        if ((uint8_t)v3 == 0) {
            return v3;
        }
        v5 = sub_14014c5c0(a1, ((struct s_140005d90_32 *)(*(uint64_u *)(a1->f0x48_64 + 24))), ((struct s_140014c20_0 *)(((char *)((void *)a1)) + 104)), 25);
        v3 = sub_14014c5c0(a1, ((struct s_140005d90_32 *)(*(uint64_u *)(a1->f0x48_64 + 32))), ((struct s_140014c20_0 *)(((char *)((void *)a1)) + 136)), 21);
        if ((uint8_t)v5 == 0 && (uint8_t)v3 == 0) {
            return v3;
        }
        v6 = (struct class_146646ba0 *)a1->f0x48_64;
        v7 = a1->f0x30_32;
        if (__builtin_expect(!!((uint8_t)sub_14014bbc0(((struct s_14014bac0_32 *)(v6))) != 0), 0)) {
            v8 = ((char *)((void *)a1)) + 168;
            v9 = v7 != 2;
            ((struct class_1465bdc80 *)((struct class_1465bdc80 *)v8))->vf2(*(uint32_u *)(v6->f0x38_64 + 12));
            ((struct class_1465bdc80 *)((struct class_1465bdc80 *)v8))->vf3(*(uint32_u *)(*(uint64_u *)(a1->f0x48_64 + 56) + 16));
            v10 = ((char *)((void *)a1)) + 200;
            ((struct class_1465bdc80 *)((struct class_1465bdc80 *)v10))->vf2(*(uint32_u *)(*(uint64_u *)(a1->f0x48_64 + 56) + 12));
            ((struct class_1465bdc80 *)((struct class_1465bdc80 *)v10))->vf3(*(uint32_u *)(*(uint64_u *)(a1->f0x48_64 + 56) + 16));
            v11 = a1->f0x110_8;
            v12 = (uint8_t)sub_1407fbdd0(a1->f0x20_32, ((void *)(a1->f0x28_64)), *(uint32_u *)(*(uint64_u *)(a1->f0x48_64 + 56) + 8));
            a1->f0x110_8 = v12;
            a1->f0x111_8 = (v12 ^ 1) & (~a1->f0x111_8 & v11 & v9);
        } else {
            a1->f0x110_16 = 0;
        }
        v3 = sub_14014bbe0(a1, v7 == 2);
        a1->f0x30_32 = 0;
    }
    return v3;
}

int8_t sub_14014c5c0(struct class_1465be490 *a1, struct s_14014c5c0_1 *a2, struct s_14014c5c0_2 *a3, uint32_t a4)
{
    void *v1, *v2;
    struct s_14014c5c0_32 *v3;

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        return 0;
    }
    v1 = (void *)a2->f0x10_64;
    if (v1 == NULL) {
        v1 = *(ptr_u *)(a1->f0x48_64 + 16);
    }
    if (v1 == NULL) {
        v1 = (void *)a1->f0x60_64;
    }
    if (v1 != NULL) {
        v2 = (void *)sub_1407fe1f0(((struct class_1465bdf50 *)(a1)), v1);
        a3->f0x8_32 = a2->f0x8_32;
        v3 = (struct s_14014c5c0_32 *)a1->f0x58_64;
        sub_140bd14b0(v3->f0x1dc_32, ((void *)(v3->f0x1e0_64)), a4, a3, ((uint64_t)(v2)));
        return 1;
    }
    return 0;
}
