#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d87140.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa02d0.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/network/network_140d5fa90.h"
#include "americas/src/sub_story/game/audio/audio_14115c2a0.h"
#include "americas/src/sub_story/game/text/text_1418a5250.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/network/network_141b67370.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/control/control_145490090.h"

int32_t sub_144d87140(uint64_t a1, struct s_144d87140_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint8_t v1;
    uint32_t v2, v6, v7;
    struct s_144d87140_33 *v3;
    struct s_144d87140_34 *v4;
    uint64_t v5;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;

    local_38 = (uint64_t)a2;
    local_30 = a4;
    local_28 = 0xfff8000000000000;
    v1 = a2->f0xb8_8;
    if (v1 != 0) {
        v2 = ((uint64_t)0xfff8000000000000 & 0xffffffffffffff00) | v1;
    } else {
        sub_144d87a00(&local_28, *(uint64_u *)(a6 + 16));
        v3 = (struct s_144d87140_33 *)local_38;
        v2 = ((uint64_t)v3 & 0xffffffffffffff00) | v3->f0xb8_8;
    }
    if (((uint8_t)v2 & 1) != 0) {
        return v2;
    }
    v4 = (struct s_144d87140_34 *)local_30;
    v5 = local_28;
    v6 = v4->f0x0_32;
    if (__builtin_expect(!!((v6 & 0x1e) > 9), 0)) {
        if ((v6 >> 9) & 1) {
            sub_141a1bbd0(v4);
        } else {
            sub_145282af0(v4);
        }
    }
    v7 = (v4->f0x0_32 & 0xffffffe0) | 4;
    v4->f0x0_32 = v7;
    v4->f0x10_64 = v5;
    return v7;
}

int32_t sub_144d871e0(uint64_t a1, struct s_144d871e0_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint8_t v1;
    uint32_t v2, v6, v7;
    struct s_144d871e0_33 *v3;
    struct s_144d871e0_34 *v4;
    uint64_t v5;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;

    local_38 = (uint64_t)a2;
    local_30 = a4;
    local_28 = 0xfff8000000000000;
    v1 = a2->f0xb8_8;
    if (v1 != 0) {
        v2 = ((uint64_t)0xfff8000000000000 & 0xffffffffffffff00) | v1;
    } else {
        sub_144d879e0(&local_28, *(uint64_u *)(a6 + 16));
        v3 = (struct s_144d871e0_33 *)local_38;
        v2 = ((uint64_t)v3 & 0xffffffffffffff00) | v3->f0xb8_8;
    }
    if (((uint8_t)v2 & 1) != 0) {
        return v2;
    }
    v4 = (struct s_144d871e0_34 *)local_30;
    v5 = local_28;
    v6 = v4->f0x0_32;
    if (__builtin_expect(!!((v6 & 0x1e) > 9), 0)) {
        if ((v6 >> 9) & 1) {
            sub_141a1bbd0(v4);
        } else {
            sub_145282af0(v4);
        }
    }
    v7 = (v4->f0x0_32 & 0xffffffe0) | 4;
    v4->f0x0_32 = v7;
    v4->f0x10_64 = v5;
    return v7;
}

int32_t sub_144d87280(uint64_t a1, struct s_144d87280_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint8_t v1;
    uint32_t v2, v6, v7;
    struct s_144d87280_33 *v3;
    struct s_144d87280_34 *v4;
    uint64_t v5;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;

    local_38 = (uint64_t)a2;
    local_30 = a4;
    local_28 = 0xfff8000000000000;
    v1 = a2->f0xb8_8;
    if (v1 != 0) {
        v2 = ((uint64_t)0xfff8000000000000 & 0xffffffffffffff00) | v1;
    } else {
        sub_144d879c0(&local_28, *(uint64_u *)(a6 + 16));
        v3 = (struct s_144d87280_33 *)local_38;
        v2 = ((uint64_t)v3 & 0xffffffffffffff00) | v3->f0xb8_8;
    }
    if (((uint8_t)v2 & 1) != 0) {
        return v2;
    }
    v4 = (struct s_144d87280_34 *)local_30;
    v5 = local_28;
    v6 = v4->f0x0_32;
    if (__builtin_expect(!!((v6 & 0x1e) > 9), 0)) {
        if ((v6 >> 9) & 1) {
            sub_141a1bbd0(v4);
        } else {
            sub_145282af0(v4);
        }
    }
    v7 = (v4->f0x0_32 & 0xffffffe0) | 4;
    v4->f0x0_32 = v7;
    v4->f0x10_64 = v5;
    return v7;
}

uint64_t sub_144d87320(uint64_t a1, struct s_144d87320_1 *a2, struct s_144d87320_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d87320_32 *v1;
    uint8_t v2, v3;
    struct s_144d87320_33 *v4;
    struct s_144d87320_35 *v5;
    uint64_t v6;
    uint32_t v7, v8;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;

    v1 = (struct s_144d87320_32 *)a3->f0x10_64;
    local_40 = (uint64_t)a2;
    local_38 = a4;
    local_30 = 0xfff8000000000000;
    v2 = a2->f0xb8_8;
    if (v2 != 0) {
        v3 = v2;
    } else {
        v4 = (struct s_144d87320_33 *)a6;
        sub_144d87920(v1->f0x78_64, &local_30, v4->f0x10_64, v4->f0x30_64);
        v1 = (struct s_144d87320_32 *)local_40;
        v3 = *(uint8_t *)((void *)v1 + 184);
    }
    if ((v3 & 1) != 0) {
        return (uint64_t)v1;
    }
    v5 = (struct s_144d87320_35 *)local_38;
    v6 = local_30;
    v7 = v5->f0x0_32;
    if (__builtin_expect(!!((v7 & 0x1e) > 9), 0)) {
        if ((v7 >> 9) & 1) {
            sub_141a1bbd0(v5);
        } else {
            sub_145282af0(v5);
        }
    }
    v8 = (v5->f0x0_32 & 0xffffffe0) | 4;
    v5->f0x0_32 = v8;
    v5->f0x10_64 = v6;
    return v8;
}

int32_t sub_144d873d0(uint64_t a1, struct s_144d873d0_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint8_t v1;
    uint32_t v2, v6, v7;
    struct s_144d873d0_33 *v3;
    struct s_144d873d0_34 *v4;
    uint64_t v5;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;

    local_38 = (uint64_t)a2;
    local_30 = a4;
    local_28 = 0xfff8000000000000;
    v1 = a2->f0xb8_8;
    if (v1 != 0) {
        v2 = ((uint64_t)0xfff8000000000000 & 0xffffffffffffff00) | v1;
    } else {
        sub_144d87900(&local_28, *(uint64_u *)(a6 + 16));
        v3 = (struct s_144d873d0_33 *)local_38;
        v2 = ((uint64_t)v3 & 0xffffffffffffff00) | v3->f0xb8_8;
    }
    if (((uint8_t)v2 & 1) != 0) {
        return v2;
    }
    v4 = (struct s_144d873d0_34 *)local_30;
    v5 = local_28;
    v6 = v4->f0x0_32;
    if (__builtin_expect(!!((v6 & 0x1e) > 9), 0)) {
        if ((v6 >> 9) & 1) {
            sub_141a1bbd0(v4);
        } else {
            sub_145282af0(v4);
        }
    }
    v7 = (v4->f0x0_32 & 0xffffffe0) | 4;
    v4->f0x0_32 = v7;
    v4->f0x10_64 = v5;
    return v7;
}

int32_t sub_144d87470(uint64_t a1, struct s_144d87470_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint8_t v1;
    uint32_t v2, v6, v7;
    struct s_144d87470_33 *v3;
    struct s_144d87470_34 *v4;
    uint64_t v5;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;

    local_38 = (uint64_t)a2;
    local_30 = a4;
    local_28 = 0xfff8000000000000;
    v1 = a2->f0xb8_8;
    if (v1 != 0) {
        v2 = ((uint64_t)0xfff8000000000000 & 0xffffffffffffff00) | v1;
    } else {
        sub_144d878e0(&local_28, *(uint64_u *)(a6 + 16));
        v3 = (struct s_144d87470_33 *)local_38;
        v2 = ((uint64_t)v3 & 0xffffffffffffff00) | v3->f0xb8_8;
    }
    if (((uint8_t)v2 & 1) != 0) {
        return v2;
    }
    v4 = (struct s_144d87470_34 *)local_30;
    v5 = local_28;
    v6 = v4->f0x0_32;
    if (__builtin_expect(!!((v6 & 0x1e) > 9), 0)) {
        if ((v6 >> 9) & 1) {
            sub_141a1bbd0(v4);
        } else {
            sub_145282af0(v4);
        }
    }
    v7 = (v4->f0x0_32 & 0xffffffe0) | 4;
    v4->f0x0_32 = v7;
    v4->f0x10_64 = v5;
    return v7;
}

int32_t sub_144d87510(uint64_t a1, struct s_144d87510_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint8_t v1;
    uint32_t v2, v6, v7;
    struct s_144d87510_33 *v3;
    struct s_144d87510_34 *v4;
    uint64_t v5;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;

    local_38 = (uint64_t)a2;
    local_30 = a4;
    local_28 = 0xfff8000000000000;
    v1 = a2->f0xb8_8;
    if (v1 != 0) {
        v2 = ((uint64_t)0xfff8000000000000 & 0xffffffffffffff00) | v1;
    } else {
        sub_144d878d0(&local_28, *(uint64_u *)(a6 + 16));
        v3 = (struct s_144d87510_33 *)local_38;
        v2 = ((uint64_t)v3 & 0xffffffffffffff00) | v3->f0xb8_8;
    }
    if (((uint8_t)v2 & 1) != 0) {
        return v2;
    }
    v4 = (struct s_144d87510_34 *)local_30;
    v5 = local_28;
    v6 = v4->f0x0_32;
    if (__builtin_expect(!!((v6 & 0x1e) > 9), 0)) {
        if ((v6 >> 9) & 1) {
            sub_141a1bbd0(v4);
        } else {
            sub_145282af0(v4);
        }
    }
    v7 = (v4->f0x0_32 & 0xffffffe0) | 4;
    v4->f0x0_32 = v7;
    v4->f0x10_64 = v5;
    return v7;
}

int32_t sub_144d875b0(uint64_t a1, struct s_144d875b0_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint8_t v1;
    uint32_t v2, v6, v7;
    struct s_144d875b0_33 *v3;
    struct s_144d875b0_34 *v4;
    uint64_t v5;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;

    local_38 = (uint64_t)a2;
    local_30 = a4;
    local_28 = 0xfff8000000000000;
    v1 = a2->f0xb8_8;
    if (v1 != 0) {
        v2 = ((uint64_t)0xfff8000000000000 & 0xffffffffffffff00) | v1;
    } else {
        sub_144d878b0(&local_28, *(uint64_u *)(a6 + 16));
        v3 = (struct s_144d875b0_33 *)local_38;
        v2 = ((uint64_t)v3 & 0xffffffffffffff00) | v3->f0xb8_8;
    }
    if (((uint8_t)v2 & 1) != 0) {
        return v2;
    }
    v4 = (struct s_144d875b0_34 *)local_30;
    v5 = local_28;
    v6 = v4->f0x0_32;
    if (__builtin_expect(!!((v6 & 0x1e) > 9), 0)) {
        if ((v6 >> 9) & 1) {
            sub_141a1bbd0(v4);
        } else {
            sub_145282af0(v4);
        }
    }
    v7 = (v4->f0x0_32 & 0xffffffe0) | 4;
    v4->f0x0_32 = v7;
    v4->f0x10_64 = v5;
    return v7;
}

uint64_t sub_144d87650(uint64_t a1, uint64_t a2, uint64_t a3, struct s_144d877a0_0 *a4, uint32_t a5, uint64_t a6)
{
    return sub_144d877a0(a4, a5, a6);
}

uint64_t sub_144d87670(uint64_t a1, uint64_t a2, uint64_t a3, struct s_144d87690_0 *a4, uint32_t a5, uint64_t a6)
{
    return sub_144d87690(a4, a5, a6);
}

uint64_t sub_144d87690(struct s_144d87690_0 *a1, uint32_t a2, struct s_145490090_1 *a3)
{
    uint64_t v1, v3;
    struct s_14115c2a0_3 *v2;
    uint32_t v4, v5, v6;
    uint8_t local_2e;
    uint8_t local_2d[1];
    uint32_t local_2c;

    if (a2 != 0) {
        sub_145490090(a1, a3);
        if (a2 == 1) {
            v1 = sub_141b676a0(a1, local_2d);
            return v1;
        }
        v2 = (void *)a3 + 32;
        v3 = (uint64_t)a2 - 1;
        do {
            v1 = sub_14115c2a0(&local_2e, &local_2c, a1, v2);
            if (local_2e != 1) {
                return v1;
            }
            v4 = local_2c;
            if (v4 != 2) {
                if (v4 != 0) goto continue_b8;
                v5 = a1->f0x0_32;
                if (__builtin_expect(!!((v5 & 0x1e) > 9), 0)) {
                    if (__builtin_expect(!!((v5 >> 9) & 1), 0)) {
                        sub_141a1bbd0(a1);
                    } else {
                        sub_145282af0(a1);
                    }
                }
                a1->f0x0_32 = (a1->f0x0_32 & 0xffffffe0) | 4;
                v1 = 0xfff8000000000000;
                a1->f0x10_64 = v1;
                return v1;
            }
            sub_145490090(a1, v2);
        continue_b8:
            v2 = (void *)v2 + 32;
            v3 = v3 - 1;
        } while (v3 != 0);
        v1 = sub_141b676a0(a1, local_2d);
        return v1;
    }
    v6 = a1->f0x0_32;
    if (__builtin_expect(!!((v6 & 0x1e) > 9), 0)) {
        if (__builtin_expect(!!((v6 >> 9) & 1), 0)) {
            sub_141a1bbd0(a1);
        } else {
            sub_145282af0(a1);
        }
    }
    a1->f0x0_32 = (a1->f0x0_32 & 0xffffffe0) | 4;
    v1 = 0x7ff0000000000000;
    a1->f0x10_64 = v1;
    return v1;
}

uint64_t sub_144d877a0(struct s_144d877a0_0 *a1, uint32_t a2, struct s_145490090_1 *a3)
{
    uint64_t v1, v3;
    struct s_14115c2a0_2 *v2;
    uint32_t v4, v5, v6;
    uint8_t local_2e;
    uint8_t local_2d[1];
    uint32_t local_2c;

    if (a2 != 0) {
        sub_145490090(a1, a3);
        if (a2 == 1) {
            v1 = sub_141b676a0(a1, local_2d);
            return v1;
        }
        v2 = (void *)a3 + 32;
        v3 = (uint64_t)a2 - 1;
        do {
            v1 = sub_14115c2a0(&local_2e, &local_2c, v2, a1);
            if (local_2e != 1) {
                return v1;
            }
            v4 = local_2c;
            if (v4 != 2) {
                if (v4 != 0) goto continue_b8;
                v5 = a1->f0x0_32;
                if (__builtin_expect(!!((v5 & 0x1e) > 9), 0)) {
                    if (__builtin_expect(!!((v5 >> 9) & 1), 0)) {
                        sub_141a1bbd0(a1);
                    } else {
                        sub_145282af0(a1);
                    }
                }
                a1->f0x0_32 = (a1->f0x0_32 & 0xffffffe0) | 4;
                v1 = 0xfff8000000000000;
                a1->f0x10_64 = v1;
                return v1;
            }
            sub_145490090(a1, v2);
        continue_b8:
            v2 = (void *)v2 + 32;
            v3 = v3 - 1;
        } while (v3 != 0);
        v1 = sub_141b676a0(a1, local_2d);
        return v1;
    }
    v6 = a1->f0x0_32;
    if (__builtin_expect(!!((v6 & 0x1e) > 9), 0)) {
        if (__builtin_expect(!!((v6 >> 9) & 1), 0)) {
            sub_141a1bbd0(a1);
        } else {
            sub_145282af0(a1);
        }
    }
    a1->f0x0_32 = (a1->f0x0_32 & 0xffffffe0) | 4;
    v1 = 0xfff0000000000000;
    a1->f0x10_64 = v1;
    return v1;
}

void sub_144d878b0(void *a1, uint128_t a2)
{
    *(uint64_u *)a1 = (uint64_t)as_u128(tan(a2));
    return;
}

void sub_144d878d0(void *a1, double a2)
{
    *(double_u *)a1 = f64_sqrt(a2);
    return;
}

void sub_144d878e0(void *a1, uint128_t a2)
{
    *(uint64_u *)a1 = (uint64_t)as_u128(log(a2));
    return;
}

void sub_144d87900(void *a1, uint128_t a2)
{
    *(uint64_u *)a1 = (uint64_t)as_u128(exp(a2));
    return;
}

void sub_144d87920(uint128_t a1, void *a2, uint128_t a3, uint128_t a4)
{
    uint128_t v1;

    if (!(as_f64((uint64_t)a3) >= as_f64(0x7ff0000000000000))) {
        if (!(as_f64(0xfff0000000000000) >= as_f64((uint64_t)a3))) {
            v1 = atan2(a3, a4);
        } else if (!(as_f64((uint64_t)a4) >= as_f64(0x7ff0000000000000))) {
            if (!(as_f64(0xfff0000000000000) >= as_f64((uint64_t)a4))) {
                v1 = insert128(a1, as_u64(as_f64((uint64_t)a1) * -0.5), 0, 64);
            } else {
                v1 = insert128(a1, as_u64(as_f64((uint64_t)a1) * -0.75), 0, 64);
            }
        } else {
            v1 = insert128(a1, as_u64(as_f64((uint64_t)a1) * -0.25), 0, 64);
        }
    } else if (!(as_f64((uint64_t)a4) >= as_f64(0x7ff0000000000000))) {
        if (__builtin_expect(!!(!(as_f64(0xfff0000000000000) >= as_f64((uint64_t)a4))), 0)) {
            v1 = insert128(a1, as_u64(as_f64((uint64_t)a1) * 0.5), 0, 64);
        } else {
            v1 = insert128(a1, as_u64(as_f64((uint64_t)a1) * 0.75), 0, 64);
        }
    } else {
        v1 = insert128(a1, as_u64(as_f64((uint64_t)a1) * 0.25), 0, 64);
    }
    *(uint64_u *)a2 = v1;
    return;
}

void sub_144d879c0(void *a1, uint128_t a2)
{
    *(uint64_u *)a1 = (uint64_t)as_u128(atan(a2));
    return;
}

void sub_144d879e0(void *a1, uint128_t a2)
{
    *(uint64_u *)a1 = (uint64_t)as_u128(asin(a2));
    return;
}

void sub_144d87a00(void *a1, uint128_t a2)
{
    *(uint64_u *)a1 = (uint64_t)as_u128(acos(a2));
    return;
}
