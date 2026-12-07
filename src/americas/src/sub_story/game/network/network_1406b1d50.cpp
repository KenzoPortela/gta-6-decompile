#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1406b1d50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/camera/camera_140092750.h"
#include "americas/src/sub_story/game/camera/camera_140092760.h"
#include "americas/src/sub_story/game/network/network_14016c040.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a2010.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a20c0.h"
#include "americas/src/sub_story/game/peds/peds_1402a23d0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a24d0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a2560.h"
#include "americas/src/sub_story/game/control/control_142001450.h"
#include "americas/src/sub_story/game/peds/peds_144cd6540.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"
#include "americas/src/sub_story/game/audio/audio_144f212e0.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/network/network_145374360.h"
#include "americas/src/sub_story/game/network/network_1453744f0.h"
#include "americas/src/sub_story/game/network/network_145374d00.h"

void sub_1406b1d50(struct s_1406b1d50_0 *a1, struct s_144cd6540_1 *a2, struct s_1406b1d50_2 *a3)
{
    struct s_1406b1d50_32 *v1;
    uint32_t v2, v3;
    uint32_t v4;
    struct s_144d9e2f0_0 *v5, *v8;
    uint64_t v6, v7;

    v1 = (struct s_1406b1d50_32 *)a1->f0x328_64;
    if (__builtin_expect(!!(v1 == NULL || v1->f0x8_64 == 0), 0)) {
        return;
    }
    v2 = a1->f0x334_32;
    v3 = v2 != 0 ? v2 : 0x951aa8e2;
    if (__builtin_expect(!!((a1->f0x5aa_8 & 0x20) != 0), 0)) {
        sub_144cd6540(v1, a2, a3, v3);
        v4 = a3->f0x408_32;
        if (__builtin_expect(!!(v4 < 1), 0)) {
            if (a1->f0x318_64 != 0) {
                a1->f0x318_64 = 0;
            }
        } else {
            v5 = ((struct s_1400525e0_35 *)(*(ptr_u *)(((char *)((void *)a3)) + (v4 == 1 ? 936 : (!(a3->f0x3b4_f32 >= 1.0f) ? (uint64_t)936 : 960)))));
            if ((uint64_t)v5 != a1->f0x318_64) {
                a1->f0x318_64 = (uint64_t)v5;
                sub_144cd6660(a1, v5);
            }
            a3->f0x4e8_8 = 1;
            sub_144cd6b00(a1, a3);
        }
        sub_144cd74e0(a3->f0x430_64, a3->f0x438_64, v3); return;
    }
    sub_1453744f0(a1, a2, a3, v3);
    v6 = a3->f0x410_64;
    v7 = a1->f0x318_64;
    if (v6 == 0) {
        if (v7 != 0 && (a1->f0x5aa_8 & 0x40) == 0) {
            sub_1402a2560(a1, ((struct s_1402a2560_1 *)(a3)));
            a1->f0x318_64 = 0;
        }
    } else {
        if (v6 != v7) {
            *(uint128_u *)a1 = 0;
            a1->f0x10_64 = 0x9000d03bf800000;
            *(uint128_u *)(((char *)((void *)a1)) + 24) = 0;
            a1->f0x28_64 = 0x9000d03bf800000;
            *(uint128_u *)(((char *)((void *)a1)) + 48) = 0;
            a1->f0x40_64 = 0x9000d03bf800000;
            *(uint128_u *)(((char *)((void *)a1)) + 72) = 0;
            a1->f0x58_64 = 0x9000d03bf800000;
            *(uint128_u *)(((char *)((void *)a1)) + 96) = 0;
            a1->f0x70_64 = 0x9000d03bf800000;
            *(uint128_u *)(((char *)((void *)a1)) + 120) = 0;
            a1->f0x88_64 = 0x9000d03bf800000;
            *(uint128_u *)(((char *)((void *)a1)) + 144) = 0;
            a1->f0xa0_64 = 0x9000d03bf800000;
            *(uint128_u *)(((char *)((void *)a1)) + 168) = 0;
            a1->f0xb8_64 = 0x9000d03bf800000;
            *(uint128_u *)(((char *)((void *)a1)) + 192) = 0;
            a1->f0xd0_64 = 0x9000d03bf800000;
            sub_1406b37c0(a1);
            v8 = (struct s_144d9e2f0_0 *)a3->f0x410_64;
            a1->f0x318_64 = (uint64_t)v8;
            sub_1406b3bf0(a1, v8);
            if ((a1->f0x5aa_8 & 0x40) != 0) {
                sub_1406b3990(a1);
            }
        }
        a3->f0x4e8_8 = 1;
        if (__builtin_expect(!!((a1->f0x5aa_8 & 0x40) != 0), 1)) {
            sub_1406b2280(a1, ((struct s_1406b2280_1 *)(a3)));
        }
    }
    sub_1406b1f70(a3, v3); return;
}

void sub_1406b1f70(struct s_1406b1f70_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;

    if (a1->f0x4e4_32 == -1) {
        return;
    }
    v1 = a1->f0x438_64;
    if (v1 != 0) {
        sub_145374360(v1, a2, a1->f0x4ec_8);
        sub_145374360(a1->f0x438_64, *(uint32_u *)(g_146723814 + (int64_t)(int32_t)a1->f0x4e4_32 * 40), a1->f0x4ec_8);
        sub_145374360(a1->f0x438_64, *(uint32_u *)(g_146723818 + (int64_t)(int32_t)a1->f0x4e4_32 * 40), a1->f0x4ec_8);
        sub_145374360(a1->f0x438_64, *(uint32_u *)(g_14672381c + (int64_t)(int32_t)a1->f0x4e4_32 * 40), a1->f0x4ec_8);
        sub_145374360(a1->f0x438_64, *(uint32_u *)(g_146723820 + (int64_t)(int32_t)a1->f0x4e4_32 * 40), a1->f0x4ec_8);
        sub_145374360(a1->f0x438_64, *(uint32_u *)(g_146723824 + (int64_t)(int32_t)a1->f0x4e4_32 * 40), a1->f0x4ec_8);
        sub_145374360(a1->f0x438_64, *(uint32_u *)(g_146723828 + (int64_t)(int32_t)a1->f0x4e4_32 * 40), a1->f0x4ec_8);
        sub_145374360(a1->f0x438_64, *(uint32_u *)(g_14672382c + (int64_t)(int32_t)a1->f0x4e4_32 * 40), a1->f0x4ec_8);
        sub_145374360(a1->f0x438_64, *(uint32_u *)(g_146723830 + (int64_t)(int32_t)a1->f0x4e4_32 * 40), a1->f0x4ec_8);
        sub_145374360(a1->f0x438_64, *(uint32_u *)(g_146723834 + (int64_t)(int32_t)a1->f0x4e4_32 * 40), a1->f0x4ec_8); return;
    }
    v2 = a1->f0x430_64;
    if (v2 != 0) {
        sub_144cd7510(v2, a2, a1->f0x4ec_8);
        sub_144cd7510(a1->f0x430_64, *(uint32_u *)(g_146723814 + (int64_t)(int32_t)a1->f0x4e4_32 * 40), a1->f0x4ec_8);
        sub_144cd7510(a1->f0x430_64, *(uint32_u *)(g_146723818 + (int64_t)(int32_t)a1->f0x4e4_32 * 40), a1->f0x4ec_8);
        sub_144cd7510(a1->f0x430_64, *(uint32_u *)(g_14672381c + (int64_t)(int32_t)a1->f0x4e4_32 * 40), a1->f0x4ec_8);
        sub_144cd7510(a1->f0x430_64, *(uint32_u *)(g_146723820 + (int64_t)(int32_t)a1->f0x4e4_32 * 40), a1->f0x4ec_8);
        sub_144cd7510(a1->f0x430_64, *(uint32_u *)(g_146723824 + (int64_t)(int32_t)a1->f0x4e4_32 * 40), a1->f0x4ec_8);
        sub_144cd7510(a1->f0x430_64, *(uint32_u *)(g_146723828 + (int64_t)(int32_t)a1->f0x4e4_32 * 40), a1->f0x4ec_8);
        sub_144cd7510(a1->f0x430_64, *(uint32_u *)(g_14672382c + (int64_t)(int32_t)a1->f0x4e4_32 * 40), a1->f0x4ec_8);
        sub_144cd7510(a1->f0x430_64, *(uint32_u *)(g_146723830 + (int64_t)(int32_t)a1->f0x4e4_32 * 40), a1->f0x4ec_8);
        sub_144cd7510(a1->f0x430_64, *(uint32_u *)(g_146723834 + (int64_t)(int32_t)a1->f0x4e4_32 * 40), a1->f0x4ec_8); return;
    }
    return;
}

int32_t sub_1406b2250(struct s_144d9e2f0_0 *a1)
{
    uint64_t local_10;

    sub_144debac0(&local_10, ((void *)(sub_144d9e2f0(a1, 0xdb174845))));
    return sub_144f21480(((struct s_140003a10_33 *)(local_10)), 0);
}

void sub_1406b2280(struct s_1406b2280_0 *a1, struct s_1406b2280_1 *a2)
{
    struct s_1406b2280_32 *v1;
    float v2, v3;
    int32_t v4, v6, v9, v11, v13, v16, v18, v20, v22;
    uint64_t v5, v7, v8, v10, v12, v14, v15, v17, v19, v21, v23;

    v1 = (struct s_1406b2280_32 *)a1->f0x318_64;
    v2 = v1->f0x48_f32;
    v3 = f32_fma(v1->f0x4c_f32 - v2, a2->f0x418_f32, v2);
    a2->f0x4dc_f32 = v3;
    v4 = a2->f0x60_32;
    if (__builtin_expect(!!(v4 < 1), 0)) {
        sub_145374d00(a1, 0, v3, 0, 0, 0, 4);
    } else {
        v5 = ((int64_t)v4 << 3) + ((int64_t)v4 << 4);
        do {
            sub_145374d00(a1, ((struct s_1400525e0_35 *)(*(uint64_u *)(((char *)((void *)a2)) + v5 - 24))), a2->f0x4dc_32, 0, 0, 0, 4);
            v5 = v5 - 24;
        } while (v5 != 0);
    }
    v6 = a2->f0xc8_32;
    if (__builtin_expect(!!(v6 > 0), 0)) {
        v7 = ((int64_t)v6 << 3) + ((int64_t)v6 << 4);
        for (;;) {
            sub_145374d00(a1, ((struct s_1400525e0_35 *)(*(uint64_u *)(((char *)((void *)a2)) + v7 + 80))), a2->f0x4dc_32, 1, 19, 1, 4);
            v8 = v7 - 24;
            if (v7 == 24) break;
            v7 = v8;
        }
    } else {
        sub_145374d00(a1, 0, a2->f0x4dc_32, 1, 19, 1, 4);
    }
    v9 = a2->f0x130_32;
    if (__builtin_expect(!!(v9 < 1), 0)) {
        sub_145374d00(a1, 0, a2->f0x4dc_32, 2, 1, 1, 4);
    } else {
        v10 = ((int64_t)v9 << 3) + ((int64_t)v9 << 4);
        do {
            sub_145374d00(a1, ((struct s_1400525e0_35 *)(*(uint64_u *)(((char *)((void *)a2)) + v10 + 184))), a2->f0x4dc_32, 2, 1, 1, 4);
            v10 = v10 - 24;
        } while (v10 != 0);
    }
    v11 = a2->f0x198_32;
    if (__builtin_expect(!!(v11 < 1), 0)) {
        sub_145374d00(a1, 0, a2->f0x4dc_32, 3, 2, 1, 4);
    } else {
        v12 = ((int64_t)v11 << 3) + ((int64_t)v11 << 4);
        do {
            sub_145374d00(a1, ((struct s_1400525e0_35 *)(*(uint64_u *)(((char *)((void *)a2)) + v12 + 288))), a2->f0x4dc_32, 3, 2, 1, 4);
            v12 = v12 - 24;
        } while (v12 != 0);
    }
    v13 = a2->f0x3a0_32;
    if (__builtin_expect(!!(v13 > 0), 0)) {
        v14 = ((int64_t)v13 << 3) + ((int64_t)v13 << 4);
        for (;;) {
            sub_145374d00(a1, ((struct s_1400525e0_35 *)(*(uint64_u *)(((char *)((void *)a2)) + v14 + 808))), a2->f0x4dc_32, 8, 20, 1, 4);
            v15 = v14 - 24;
            if (v14 == 24) break;
            v14 = v15;
        }
    } else {
        sub_145374d00(a1, 0, a2->f0x4dc_32, 8, 20, 1, 4);
    }
    v16 = a2->f0x2d0_32;
    if (v16 < 1) {
        sub_145374d00(a1, 0, a2->f0x4dc_32, 4, 15, 0, 2);
    } else {
        v17 = ((int64_t)v16 << 3) + ((int64_t)v16 << 4);
        do {
            sub_145374d00(a1, ((struct s_1400525e0_35 *)(*(uint64_u *)(((char *)((void *)a2)) + v17 + 600))), a2->f0x4dc_32, 4, 15, 0, 2);
            v17 = v17 - 24;
        } while (v17 != 0);
    }
    v18 = a2->f0x200_32;
    if (v18 < 1) {
        sub_1406b29e0(a1, 0, a2->f0x4dc_32, 5, 3, 4, 7, 8, 13, 17, 11, 0);
    } else {
        v19 = ((int64_t)v18 << 3) + ((int64_t)v18 << 4);
        do {
            sub_1406b29e0(a1, ((struct s_1400525e0_35 *)(*(uint64_u *)(((char *)((void *)a2)) + v19 + 392))), a2->f0x4dc_32, 5, 3, 4, 7, 8, 13, 17, 11, 0);
            v19 = v19 - 24;
        } while (v19 != 0);
    }
    v20 = a2->f0x338_32;
    if (v20 < 1) {
        sub_145374d00(a1, 0, a2->f0x4dc_32, 6, 16, 0, 3);
    } else {
        v21 = ((int64_t)v20 << 3) + ((int64_t)v20 << 4);
        do {
            sub_145374d00(a1, ((struct s_1400525e0_35 *)(*(uint64_u *)(((char *)((void *)a2)) + v21 + 704))), a2->f0x4dc_32, 6, 16, 0, 3);
            v21 = v21 - 24;
        } while (v21 != 0);
    }
    v22 = a2->f0x268_32;
    if (v22 >= 1) {
        v23 = ((int64_t)v22 << 3) + ((int64_t)v22 << 4);
        for (;;) {
            sub_1406b29e0(a1, ((struct s_1400525e0_35 *)(*(uint64_u *)(((char *)((void *)a2)) + v23 + 496))), a2->f0x4dc_32, 7, 5, 6, 9, 10, 14, 18, 12, 1);
            if (v23 == 24) {
                return;
            }
            v23 = v23 - 24;
        }
    }
    sub_1406b29e0(a1, 0, a2->f0x4dc_32, 7, 5, 6, 9, 10, 14, 18, 12, 1);
    return;
}

int32_t sub_1406b27f0(struct s_144d9e2f0_0 *a1)
{
    uint64_t v1;
    uint64_t local_10;

    v1 = sub_144d9e2f0(a1, 0xe7125eef);
    sub_144debac0(&local_10, ((void *)(v1)));
    return sub_144f21480(((struct s_140003a10_33 *)(local_10)), (v1 & 0xffffffffffffff00) | 1);
}

int32_t sub_1406b2820(struct s_144d9e2f0_0 *a1)
{
    struct s_140092760_0 *v1;
    uint64_t v2;
    uint32_t v3;
    uint32_t local_14;
    uint64_t local_10;

    sub_140092750(&local_10, sub_144d9e2f0(a1, 0x815a9dee));
    v1 = (struct s_140092760_0 *)local_10;
    local_14 = 0;
    if ((uint8_t)sub_140092760(v1, &local_14) == 0) {
        v2 = 8;
    } else {
        v3 = local_14;
        if (__builtin_expect(!!(v3 != 0x4bee39e), 0)) {
            v2 = sub_1406b28f0(v3);
        } else {
            v2 = 8;
        }
    }
    return v2;
}

uint128_t sub_1406b2880(struct s_144d9e2f0_0 *a1)
{
    struct s_144debee0_0 *v1;
    uint128_t v2;
    float v3;
    uint32_t local_14;
    uint64_t local_10;

    sub_144debac0(&local_10, ((void *)(sub_144d9e2f0(a1, 0x9c0e774c))));
    v1 = (struct s_144debee0_0 *)local_10;
    local_14 = 0;
    if (__builtin_expect(!!((uint8_t)sub_144debee0(v1, &local_14) == 0), 0)) {
        v2 = 0;
    } else {
        v3 = as_f32(local_14);
        v2 = ~(uint128_t)(uint32_t)-(int32_t)(v3 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v3)), 0, 32);
    }
    return v2;
}

int32_t sub_1406b28f0(int32_t a1)
{
    if (__builtin_expect(!!(a1 > -1255049832), 0)) {
        if (__builtin_expect(!!(a1 < 1053549902), 0)) {
            if (__builtin_expect(!!(a1 == -1255049831), 1)) {
                return 1;
            }
            if (__builtin_expect(!!(a1 == -1252801204), 0)) {
                return 3;
            }
            if (__builtin_expect(!!(a1 == -430954134), 1)) {
                return 6;
            }
        } else if (a1 == 1053549902) {
            return 5;
        }
    } else {
        if (__builtin_expect(!!(a1 == -1722884127), 1)) {
            return 0;
        }
        if (__builtin_expect(!!(a1 == -1859499491), 1)) {
            return 4;
        }
        if (a1 == -1940209078) {
            return 2;
        }
    }
    return 7;
}

uint128_t sub_1406b2970(struct s_144d9e2f0_0 *a1)
{
    struct s_144debee0_0 *v1;
    uint128_t v2;
    float v3;
    uint32_t local_14;
    uint64_t local_10;

    sub_144debac0(&local_10, ((void *)(sub_144d9e2f0(a1, 0x26eafe5b))));
    v1 = (struct s_144debee0_0 *)local_10;
    local_14 = 0xbf800000;
    if ((uint8_t)sub_144debee0(v1, &local_14) == 0) {
        v2 = 0xbf800000;
    } else {
        v3 = as_f32(local_14);
        if (__builtin_expect(!!(v3 >= 0.0f), 0)) {
            v2 = ~(uint128_t)(uint32_t)-(int32_t)(v3 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v3)), 0, 32);
        } else {
            v2 = 0xbf800000;
        }
    }
    return v2;
}

void sub_1406b29e0(void *a1, struct s_1406b29e0_1 *a2, uint128_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10, uint32_t a11, uint32_t a12)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v9;
    void *v8, *v10, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v21, *v22, *v34, *v35, *v36, *v37,
        *v38, *v39, *v40, *v41;
    bool v11;
    uint32_t v20;
    float v23, v24, v26, v27, v28, v29, v30, v31, v32, v33, v42, v43;
    uint8_t v25;
    uint64_t local_70;

    v1 = a5;
    v3 = a7;
    v2 = a6;
    v4 = a8;
    v5 = a9;
    v6 = a10;
    v7 = a11;
    v8 = ((char *)(a1)) + (uint64_t)a4 * 24;
    v9 = a12;
    v10 = *(ptr_u *)v8;
    if (__builtin_expect(!!(v10 != a2), 0)) {
        v11 = v10 == NULL;
        if (__builtin_expect(!!(!v11), 1)) {
            v12 = ((char *)(a1)) + (v1 << 3);
            *(uint32_u *)(((char *)(v12)) + 892) = *(uint32_u *)(((char *)(v12)) + 896);
            v13 = ((char *)(a1)) + (v2 << 3);
            *(uint32_u *)(((char *)(v13)) + 892) = *(uint32_u *)(((char *)(v13)) + 896);
            v14 = ((char *)(a1)) + (v3 << 3);
            *(uint32_u *)(((char *)(v14)) + 892) = *(uint32_u *)(((char *)(v14)) + 896);
            v15 = ((char *)(a1)) + (v4 << 3);
            *(uint32_u *)(((char *)(v15)) + 892) = *(uint32_u *)(((char *)(v15)) + 896);
            v16 = ((char *)(a1)) + (v5 << 3);
            *(uint32_u *)(((char *)(v16)) + 892) = *(uint32_u *)(((char *)(v16)) + 896);
            v17 = ((char *)(a1)) + (v6 << 3);
            *(uint32_u *)(((char *)(v17)) + 892) = *(uint32_u *)(((char *)(v17)) + 896);
            v18 = ((char *)(a1)) + (v7 << 3);
            *(uint32_u *)(((char *)(v18)) + 892) = *(uint32_u *)(((char *)(v18)) + 896);
            v19 = ((char *)(a1)) + (v9 << 3);
            *(uint32_u *)(((char *)(v19)) + 1360) = *(uint32_u *)(((char *)(v19)) + 1364);
        }
        *(ptr_u *)v8 = a2;
        if (a2 == NULL) {
            *(uint32_u *)(((char *)(v8)) + 16) = 0xbf800000;
            *(uint16_u *)(((char *)(v8)) + 20) = 3331;
            *(uint8_t *)(((char *)(v8)) + 23) = 9;
        } else {
            v20 = a2->f0x48_32;
            local_70 = (uint64_t)a1;
            v21 = ((char *)(v8)) + 8;
            *(uint32_u *)v21 = v20;
            v22 = ((char *)(v8)) + 12;
            *(uint32_u *)v22 = a2->f0x4c_32;
            if (__builtin_expect(!!((uint8_t)sub_1406b27f0(a2) != 0), 0)) {
                v23 = *(float_u *)v21;
                v24 = *(float_u *)v22;
                v25 = f32_lessgreater(v23, v24) | f32_unordered(v23, v24);
                *(uint8_t *)(((char *)(v8)) + 22) = v25;
                if ((v25 & v11) == 1) {
                    v26 = as_f32((uint32_t)sub_1406b34b0(a2));
                    if (v26 >= 0.0f) {
                        *(float_u *)(((char *)(a1)) + (v1 << 3) + 892) = v26 * *(float_u *)(((char *)(a1)) + (v1 << 2) + 316);
                    }
                    v27 = as_f32((uint32_t)sub_1406b3520(a2));
                    if (v27 >= 0.0f) {
                        *(float_u *)(((char *)(a1)) + (v2 << 3) + 892) = v27 * *(float_u *)(((char *)(a1)) + (v2 << 2) + 316);
                    }
                    v28 = as_f32((uint32_t)sub_1406b3590(a2));
                    if (v28 >= 0.0f) {
                        *(float_u *)(((char *)(a1)) + (v3 << 3) + 892) = v28 * *(float_u *)(((char *)(a1)) + (v3 << 2) + 316);
                    }
                    v29 = as_f32((uint32_t)sub_1406b3600(a2));
                    if (v29 >= 0.0f) {
                        *(float_u *)(((char *)(a1)) + (v4 << 3) + 892) = v29 * *(float_u *)(((char *)(a1)) + (v4 << 2) + 316);
                    }
                    v30 = as_f32((uint32_t)sub_1406b3670(a2));
                    if (v30 >= 0.0f) {
                        *(float_u *)(((char *)(a1)) + (v5 << 3) + 892) = v30 * *(float_u *)(((char *)(a1)) + (v5 << 2) + 316);
                    }
                    v31 = as_f32((uint32_t)sub_1406b36e0(a2));
                    if (v31 >= 0.0f) {
                        *(float_u *)(((char *)(a1)) + (v6 << 3) + 892) = v31 * *(float_u *)(((char *)(a1)) + (v6 << 2) + 316);
                    }
                    v32 = as_f32((uint32_t)sub_1406b3750(a2));
                    if (v32 >= 0.0f) {
                        *(float_u *)(((char *)(a1)) + (v7 << 3) + 892) = v32 * *(float_u *)(((char *)(a1)) + (v7 << 2) + 316);
                    }
                    v33 = as_f32((uint32_t)sub_1406b2970(a2));
                    if (v33 >= 0.0f) {
                        *(float_u *)(((char *)(a1)) + (v9 << 3) + 1360) = v33 * *(float_u *)(((char *)(a1)) + (v9 << 2) + 624);
                    }
                }
            } else {
                *(uint8_t *)(((char *)(v8)) + 22) = 0;
            }
            *(uint32_u *)(((char *)(v8)) + 16) = (uint32_t)sub_1406b3050(a2);
            *(uint8_t *)(((char *)(v8)) + 20) = (uint8_t)sub_1406b2f90(a2);
            *(uint8_t *)(((char *)(v8)) + 21) = (uint8_t)sub_1406b2ff0(a2);
            *(uint8_t *)(((char *)(v8)) + 23) = (uint8_t)sub_1406b2820(a2);
            *(uint32_u *)(((char *)(a1)) + (v1 << 2) + 216) = (uint32_t)sub_1406b3130(a2);
            *(uint32_u *)(((char *)(a1)) + (v2 << 2) + 216) = (uint32_t)sub_1406b31a0(a2);
            *(uint32_u *)(((char *)(a1)) + (v3 << 2) + 216) = (uint32_t)sub_1406b3210(a2);
            *(uint32_u *)(((char *)(a1)) + (v4 << 2) + 216) = (uint32_t)sub_1406b3280(a2);
            *(uint32_u *)(((char *)(a1)) + (v5 << 2) + 216) = (uint32_t)sub_1406b32f0(a2);
            *(uint32_u *)(((char *)(a1)) + (v6 << 2) + 216) = (uint32_t)sub_1406b33d0(a2);
            *(uint32_u *)(((char *)(a1)) + (v7 << 2) + 216) = (uint32_t)sub_1406b3360(a2);
            *(uint32_u *)(((char *)(a1)) + (v9 << 2) + 300) = (uint32_t)sub_1406b30c0(a2);
        }
        v34 = ((char *)(a1)) + (v1 << 2);
        *(float_u *)(((char *)(a1)) + (v1 << 3) + 896) = *(float_u *)(((char *)(v34)) + 216) * *(float_u *)(((char *)(v34)) + 316);
        v35 = ((char *)(a1)) + (v2 << 2);
        *(float_u *)(((char *)(a1)) + (v2 << 3) + 896) = *(float_u *)(((char *)(v35)) + 216) * *(float_u *)(((char *)(v35)) + 316);
        v36 = ((char *)(a1)) + (v3 << 2);
        *(float_u *)(((char *)(a1)) + (v3 << 3) + 896) = *(float_u *)(((char *)(v36)) + 216) * *(float_u *)(((char *)(v36)) + 316);
        v37 = ((char *)(a1)) + (v4 << 2);
        *(float_u *)(((char *)(a1)) + (v4 << 3) + 896) = *(float_u *)(((char *)(v37)) + 216) * *(float_u *)(((char *)(v37)) + 316);
        v38 = ((char *)(a1)) + (v5 << 2);
        *(float_u *)(((char *)(a1)) + (v5 << 3) + 896) = *(float_u *)(((char *)(v38)) + 216) * *(float_u *)(((char *)(v38)) + 316);
        v39 = ((char *)(a1)) + (v6 << 2);
        *(float_u *)(((char *)(a1)) + (v6 << 3) + 896) = *(float_u *)(((char *)(v39)) + 216) * *(float_u *)(((char *)(v39)) + 316);
        v40 = ((char *)(a1)) + (v7 << 2);
        *(float_u *)(((char *)(a1)) + (v7 << 3) + 896) = *(float_u *)(((char *)(v40)) + 216) * *(float_u *)(((char *)(v40)) + 316);
        v41 = ((char *)(a1)) + (v9 << 2);
        *(float_u *)(((char *)(a1)) + (v9 << 3) + 1364) = *(float_u *)(((char *)(v41)) + 300) * *(float_u *)(((char *)(v41)) + 624);
    }
    if (*(uint8_t *)(((char *)(v8)) + 22) == 1) {
        v42 = *(float_u *)(((char *)(v8)) + 8);
        v43 = f32_min_x86(f32_max_x86((as_f32((uint32_t)a3) - v42) / (*(float_u *)(((char *)(v8)) + 12) - v42), 0.0f), 1.0f);
    } else {
        v43 = 1.0f;
    }
    *(float_u *)(((char *)(a1)) + (v1 << 2) + 1060) = v43;
    *(float_u *)(((char *)(a1)) + (v2 << 2) + 1060) = v43;
    *(float_u *)(((char *)(a1)) + (v3 << 2) + 1060) = v43;
    *(float_u *)(((char *)(a1)) + (v4 << 2) + 1060) = v43;
    *(float_u *)(((char *)(a1)) + (v5 << 2) + 1060) = v43;
    *(float_u *)(((char *)(a1)) + (v6 << 2) + 1060) = v43;
    *(float_u *)(((char *)(a1)) + (v7 << 2) + 1060) = v43;
    *(float_u *)(((char *)(a1)) + (v9 << 2) + 1392) = v43;
    return;
}

int32_t sub_1406b2f90(struct s_144d9e2f0_0 *a1)
{
    struct s_140092760_0 *v1;
    uint64_t v2;
    uint32_t v3;
    uint32_t local_14;
    uint64_t local_10;

    sub_140092750(&local_10, sub_144d9e2f0(a1, 0xdcc26aaa));
    v1 = (struct s_140092760_0 *)local_10;
    local_14 = 0;
    if ((uint8_t)sub_140092760(v1, &local_14) == 0) {
        v2 = 3;
    } else {
        v3 = local_14;
        if (__builtin_expect(!!(v3 != 0x30ac337f), 0)) {
            v2 = sub_1406b49b0(v3);
        } else {
            v2 = 3;
        }
    }
    return v2;
}

int32_t sub_1406b2ff0(struct s_144d9e2f0_0 *a1)
{
    struct s_140092760_0 *v1;
    uint64_t v2;
    uint32_t v3;
    uint32_t local_14;
    uint64_t local_10;

    sub_140092750(&local_10, sub_144d9e2f0(a1, 0x20fdfc74));
    v1 = (struct s_140092760_0 *)local_10;
    local_14 = 0;
    if ((uint8_t)sub_140092760(v1, &local_14) == 0) {
        v2 = 13;
    } else {
        v3 = local_14;
        if (__builtin_expect(!!(v3 != 0x30ac337f), 0)) {
            v2 = sub_1406b4a20(v3);
        } else {
            v2 = 13;
        }
    }
    return v2;
}

uint128_t sub_1406b3050(struct s_144d9e2f0_0 *a1)
{
    struct s_144debee0_0 *v1;
    uint128_t v2;
    float v3;
    uint32_t local_14;
    uint64_t local_10;

    sub_144debac0(&local_10, ((void *)(sub_144d9e2f0(a1, 0x2abd6c34))));
    v1 = (struct s_144debee0_0 *)local_10;
    local_14 = 0xbf800000;
    if (__builtin_expect(!!((uint8_t)sub_144debee0(v1, &local_14) == 0), 0)) {
        v2 = 0xbf800000;
    } else {
        v3 = as_f32(local_14);
        v2 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v3 < -1.0f), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v3)), 0, 32));
    }
    return v2;
}

uint128_t sub_1406b30c0(struct s_144d9e2f0_0 *a1)
{
    struct s_144debee0_0 *v1;
    uint128_t v2;
    float v3;
    uint32_t local_14;
    uint64_t local_10;

    sub_144debac0(&local_10, ((void *)(sub_144d9e2f0(a1, 0xacab5ac9))));
    v1 = (struct s_144debee0_0 *)local_10;
    local_14 = 0;
    if (__builtin_expect(!!((uint8_t)sub_144debee0(v1, &local_14) == 0), 0)) {
        v2 = 0x3f800000;
    } else {
        v3 = as_f32(local_14);
        v2 = ~(uint128_t)(uint32_t)-(int32_t)(v3 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v3)), 0, 32);
    }
    return v2;
}

uint128_t sub_1406b3130(struct s_144d9e2f0_0 *a1)
{
    struct s_144debee0_0 *v1;
    uint128_t v2;
    float v3;
    uint32_t local_14;
    uint64_t local_10;

    sub_144debac0(&local_10, ((void *)(sub_144d9e2f0(a1, 0x1dd06e38))));
    v1 = (struct s_144debee0_0 *)local_10;
    local_14 = 0;
    if (__builtin_expect(!!((uint8_t)sub_144debee0(v1, &local_14) == 0), 0)) {
        v2 = 0;
    } else {
        v3 = as_f32(local_14);
        v2 = ~(uint128_t)(uint32_t)-(int32_t)(v3 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v3)), 0, 32);
    }
    return v2;
}

uint128_t sub_1406b31a0(struct s_144d9e2f0_0 *a1)
{
    struct s_144debee0_0 *v1;
    uint128_t v2;
    float v3;
    uint32_t local_14;
    uint64_t local_10;

    sub_144debac0(&local_10, ((void *)(sub_144d9e2f0(a1, 0x346bc37))));
    v1 = (struct s_144debee0_0 *)local_10;
    local_14 = 0;
    if (__builtin_expect(!!((uint8_t)sub_144debee0(v1, &local_14) == 0), 0)) {
        v2 = 0;
    } else {
        v3 = as_f32(local_14);
        v2 = ~(uint128_t)(uint32_t)-(int32_t)(v3 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v3)), 0, 32);
    }
    return v2;
}

uint128_t sub_1406b3210(struct s_144d9e2f0_0 *a1)
{
    struct s_144debee0_0 *v1;
    uint128_t v2;
    float v3;
    uint32_t local_14;
    uint64_t local_10;

    sub_144debac0(&local_10, ((void *)(sub_144d9e2f0(a1, 0x67b98c71))));
    v1 = (struct s_144debee0_0 *)local_10;
    local_14 = 0;
    if (__builtin_expect(!!((uint8_t)sub_144debee0(v1, &local_14) == 0), 0)) {
        v2 = 0;
    } else {
        v3 = as_f32(local_14);
        v2 = ~(uint128_t)(uint32_t)-(int32_t)(v3 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v3)), 0, 32);
    }
    return v2;
}

uint128_t sub_1406b3280(struct s_144d9e2f0_0 *a1)
{
    struct s_144debee0_0 *v1;
    uint128_t v2;
    float v3;
    uint32_t local_14;
    uint64_t local_10;

    sub_144debac0(&local_10, ((void *)(sub_144d9e2f0(a1, 0x7ae9fcfc))));
    v1 = (struct s_144debee0_0 *)local_10;
    local_14 = 0;
    if (__builtin_expect(!!((uint8_t)sub_144debee0(v1, &local_14) == 0), 0)) {
        v2 = 0;
    } else {
        v3 = as_f32(local_14);
        v2 = ~(uint128_t)(uint32_t)-(int32_t)(v3 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v3)), 0, 32);
    }
    return v2;
}

uint128_t sub_1406b32f0(struct s_144d9e2f0_0 *a1)
{
    struct s_144debee0_0 *v1;
    uint128_t v2;
    float v3;
    uint32_t local_14;
    uint64_t local_10;

    sub_144debac0(&local_10, ((void *)(sub_144d9e2f0(a1, 0xc5b03292))));
    v1 = (struct s_144debee0_0 *)local_10;
    local_14 = 0;
    if (__builtin_expect(!!((uint8_t)sub_144debee0(v1, &local_14) == 0), 0)) {
        v2 = 0;
    } else {
        v3 = as_f32(local_14);
        v2 = ~(uint128_t)(uint32_t)-(int32_t)(v3 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v3)), 0, 32);
    }
    return v2;
}

uint128_t sub_1406b3360(struct s_144d9e2f0_0 *a1)
{
    struct s_144debee0_0 *v1;
    uint128_t v2;
    float v3;
    uint32_t local_14;
    uint64_t local_10;

    sub_144debac0(&local_10, ((void *)(sub_144d9e2f0(a1, 0xa5f6d578))));
    v1 = (struct s_144debee0_0 *)local_10;
    local_14 = 0;
    if (__builtin_expect(!!((uint8_t)sub_144debee0(v1, &local_14) == 0), 0)) {
        v2 = 0;
    } else {
        v3 = as_f32(local_14);
        v2 = ~(uint128_t)(uint32_t)-(int32_t)(v3 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v3)), 0, 32);
    }
    return v2;
}

uint128_t sub_1406b33d0(struct s_144d9e2f0_0 *a1)
{
    struct s_144debee0_0 *v1;
    uint128_t v2;
    float v3;
    uint32_t local_1c;
    uint64_t local_18;

    sub_144debac0(&local_18, ((void *)(sub_144d9e2f0(a1, 0x2028c70e))));
    v1 = (struct s_144debee0_0 *)local_18;
    local_1c = 0;
    if (__builtin_expect(!!((uint8_t)sub_144debee0(v1, &local_1c) == 0), 0)) {
        v2 = sub_1406b32f0(a1);
    } else {
        v3 = as_f32(local_1c);
        v2 = ~(uint128_t)(uint32_t)-(int32_t)(v3 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v3)), 0, 32);
    }
    return v2;
}

uint128_t sub_1406b3440(struct s_144d9e2f0_0 *a1)
{
    struct s_144debee0_0 *v1;
    uint128_t v2;
    float v3;
    uint32_t local_14;
    uint64_t local_10;

    sub_144debac0(&local_10, ((void *)(sub_144d9e2f0(a1, 0x8af83356))));
    v1 = (struct s_144debee0_0 *)local_10;
    local_14 = 0xbf800000;
    if ((uint8_t)sub_144debee0(v1, &local_14) == 0) {
        v2 = 0xbf800000;
    } else {
        v3 = as_f32(local_14);
        if (__builtin_expect(!!(v3 >= 0.0f), 0)) {
            v2 = ~(uint128_t)(uint32_t)-(int32_t)(v3 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v3)), 0, 32);
        } else {
            v2 = 0xbf800000;
        }
    }
    return v2;
}

uint128_t sub_1406b34b0(struct s_144d9e2f0_0 *a1)
{
    struct s_144debee0_0 *v1;
    uint128_t v2;
    float v3;
    uint32_t local_14;
    uint64_t local_10;

    sub_144debac0(&local_10, ((void *)(sub_144d9e2f0(a1, 0x8fced612))));
    v1 = (struct s_144debee0_0 *)local_10;
    local_14 = 0xbf800000;
    if ((uint8_t)sub_144debee0(v1, &local_14) == 0) {
        v2 = 0xbf800000;
    } else {
        v3 = as_f32(local_14);
        if (__builtin_expect(!!(v3 >= 0.0f), 0)) {
            v2 = ~(uint128_t)(uint32_t)-(int32_t)(v3 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v3)), 0, 32);
        } else {
            v2 = 0xbf800000;
        }
    }
    return v2;
}

uint128_t sub_1406b3520(struct s_144d9e2f0_0 *a1)
{
    struct s_144debee0_0 *v1;
    uint128_t v2;
    float v3;
    uint32_t local_14;
    uint64_t local_10;

    sub_144debac0(&local_10, ((void *)(sub_144d9e2f0(a1, 0xc6b62ea6))));
    v1 = (struct s_144debee0_0 *)local_10;
    local_14 = 0xbf800000;
    if ((uint8_t)sub_144debee0(v1, &local_14) == 0) {
        v2 = 0xbf800000;
    } else {
        v3 = as_f32(local_14);
        if (__builtin_expect(!!(v3 >= 0.0f), 0)) {
            v2 = ~(uint128_t)(uint32_t)-(int32_t)(v3 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v3)), 0, 32);
        } else {
            v2 = 0xbf800000;
        }
    }
    return v2;
}

uint128_t sub_1406b3590(struct s_144d9e2f0_0 *a1)
{
    struct s_144debee0_0 *v1;
    uint128_t v2;
    float v3;
    uint32_t local_14;
    uint64_t local_10;

    sub_144debac0(&local_10, ((void *)(sub_144d9e2f0(a1, 0x980ea26e))));
    v1 = (struct s_144debee0_0 *)local_10;
    local_14 = 0xbf800000;
    if ((uint8_t)sub_144debee0(v1, &local_14) == 0) {
        v2 = 0xbf800000;
    } else {
        v3 = as_f32(local_14);
        if (__builtin_expect(!!(v3 >= 0.0f), 0)) {
            v2 = ~(uint128_t)(uint32_t)-(int32_t)(v3 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v3)), 0, 32);
        } else {
            v2 = 0xbf800000;
        }
    }
    return v2;
}

uint128_t sub_1406b3600(struct s_144d9e2f0_0 *a1)
{
    struct s_144debee0_0 *v1;
    uint128_t v2;
    float v3;
    uint32_t local_14;
    uint64_t local_10;

    sub_144debac0(&local_10, ((void *)(sub_144d9e2f0(a1, 0x869af3be))));
    v1 = (struct s_144debee0_0 *)local_10;
    local_14 = 0xbf800000;
    if ((uint8_t)sub_144debee0(v1, &local_14) == 0) {
        v2 = 0xbf800000;
    } else {
        v3 = as_f32(local_14);
        if (__builtin_expect(!!(v3 >= 0.0f), 0)) {
            v2 = ~(uint128_t)(uint32_t)-(int32_t)(v3 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v3)), 0, 32);
        } else {
            v2 = 0xbf800000;
        }
    }
    return v2;
}

uint128_t sub_1406b3670(struct s_144d9e2f0_0 *a1)
{
    struct s_144debee0_0 *v1;
    uint128_t v2;
    float v3;
    uint32_t local_14;
    uint64_t local_10;

    sub_144debac0(&local_10, ((void *)(sub_144d9e2f0(a1, 0x3a93156f))));
    v1 = (struct s_144debee0_0 *)local_10;
    local_14 = 0xbf800000;
    if ((uint8_t)sub_144debee0(v1, &local_14) == 0) {
        v2 = 0xbf800000;
    } else {
        v3 = as_f32(local_14);
        if (__builtin_expect(!!(v3 >= 0.0f), 0)) {
            v2 = ~(uint128_t)(uint32_t)-(int32_t)(v3 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v3)), 0, 32);
        } else {
            v2 = 0xbf800000;
        }
    }
    return v2;
}

uint128_t sub_1406b36e0(struct s_144d9e2f0_0 *a1)
{
    struct s_144debee0_0 *v1;
    uint128_t v2;
    float v3;
    uint32_t local_14;
    uint64_t local_10;

    sub_144debac0(&local_10, ((void *)(sub_144d9e2f0(a1, 0x886bd0b4))));
    v1 = (struct s_144debee0_0 *)local_10;
    local_14 = 0xbf800000;
    if ((uint8_t)sub_144debee0(v1, &local_14) == 0) {
        v2 = 0xbf800000;
    } else {
        v3 = as_f32(local_14);
        if (__builtin_expect(!!(v3 >= 0.0f), 0)) {
            v2 = ~(uint128_t)(uint32_t)-(int32_t)(v3 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v3)), 0, 32);
        } else {
            v2 = 0xbf800000;
        }
    }
    return v2;
}

uint128_t sub_1406b3750(struct s_144d9e2f0_0 *a1)
{
    struct s_144debee0_0 *v1;
    uint128_t v2;
    float v3;
    uint32_t local_14;
    uint64_t local_10;

    sub_144debac0(&local_10, ((void *)(sub_144d9e2f0(a1, 0x673b8ec4))));
    v1 = (struct s_144debee0_0 *)local_10;
    local_14 = 0xbf800000;
    if ((uint8_t)sub_144debee0(v1, &local_14) == 0) {
        v2 = 0xbf800000;
    } else {
        v3 = as_f32(local_14);
        if (__builtin_expect(!!(v3 >= 0.0f), 0)) {
            v2 = ~(uint128_t)(uint32_t)-(int32_t)(v3 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v3)), 0, 32);
        } else {
            v2 = 0xbf800000;
        }
    }
    return v2;
}

void sub_1406b37c0(struct s_1406b37c0_0 *a1)
{
    a1->f0x37c_32 = (uint32_t)sub_145027d60(a1, 0);
    a1->f0x384_32 = (uint32_t)sub_145027d60(a1, 1);
    a1->f0x38c_32 = (uint32_t)sub_145027d60(a1, 2);
    a1->f0x394_32 = (uint32_t)sub_145027d60(a1, 3);
    a1->f0x39c_32 = (uint32_t)sub_145027d60(a1, 4);
    a1->f0x3a4_32 = (uint32_t)sub_145027d60(a1, 5);
    a1->f0x3ac_32 = (uint32_t)sub_145027d60(a1, 6);
    a1->f0x3b4_32 = (uint32_t)sub_145027d60(a1, 7);
    a1->f0x3bc_32 = (uint32_t)sub_145027d60(a1, 8);
    a1->f0x3c4_32 = (uint32_t)sub_145027d60(a1, 9);
    a1->f0x3cc_32 = (uint32_t)sub_145027d60(a1, 10);
    a1->f0x3d4_32 = (uint32_t)sub_145027d60(a1, 11);
    a1->f0x3dc_32 = (uint32_t)sub_145027d60(a1, 12);
    a1->f0x3e4_32 = (uint32_t)sub_145027d60(a1, 13);
    a1->f0x3ec_32 = (uint32_t)sub_145027d60(a1, 14);
    a1->f0x3f4_32 = (uint32_t)sub_145027d60(a1, 15);
    a1->f0x3fc_32 = (uint32_t)sub_145027d60(a1, 16);
    a1->f0x404_32 = (uint32_t)sub_145027d60(a1, 17);
    a1->f0x40c_32 = (uint32_t)sub_145027d60(a1, 18);
    a1->f0x414_32 = (uint32_t)sub_145027d60(a1, 19);
    a1->f0x41c_32 = (uint32_t)sub_145027d60(a1, 20);
    return;
}

void sub_1406b3990(struct s_1406b3990_0 *a1)
{
    float v1, v2;

    v1 = a1->f0xdc_f32;
    a1->f0x380_f32 = a1->f0xd8_f32 * a1->f0x13c_f32;
    a1->f0x388_f32 = v1 * a1->f0x140_f32;
    a1->f0x390_f32 = a1->f0xe0_f32 * a1->f0x144_f32;
    a1->f0x398_f32 = a1->f0xe4_f32 * a1->f0x148_f32;
    a1->f0x3a0_f32 = a1->f0xe8_f32 * a1->f0x14c_f32;
    a1->f0x3a8_f32 = a1->f0xec_f32 * a1->f0x150_f32;
    v2 = a1->f0xf4_f32;
    a1->f0x3b0_f32 = a1->f0xf0_f32 * a1->f0x154_f32;
    a1->f0x3b8_f32 = v2 * a1->f0x158_f32;
    a1->f0x3c0_f32 = a1->f0xf8_f32 * a1->f0x15c_f32;
    a1->f0x3c8_f32 = a1->f0xfc_f32 * a1->f0x160_f32;
    a1->f0x3d0_f32 = a1->f0x100_f32 * a1->f0x164_f32;
    a1->f0x3d8_f32 = a1->f0x104_f32 * a1->f0x168_f32;
    a1->f0x3e0_f32 = a1->f0x108_f32 * a1->f0x16c_f32;
    a1->f0x3e8_f32 = a1->f0x10c_f32 * a1->f0x170_f32;
    a1->f0x3f0_f32 = a1->f0x110_f32 * a1->f0x174_f32;
    a1->f0x3f8_f32 = a1->f0x114_f32 * a1->f0x178_f32;
    a1->f0x400_f32 = a1->f0x118_f32 * a1->f0x17c_f32;
    a1->f0x408_f32 = a1->f0x11c_f32 * a1->f0x180_f32;
    a1->f0x410_f32 = a1->f0x120_f32 * a1->f0x184_f32;
    a1->f0x418_f32 = a1->f0x124_f32 * a1->f0x188_f32;
    a1->f0x420_f32 = a1->f0x128_f32 * a1->f0x18c_f32;
    a1->f0x554_f32 = a1->f0x12c_f32 * a1->f0x270_f32;
    a1->f0x55c_f32 = a1->f0x130_f32 * a1->f0x274_f32;
    a1->f0x564_f32 = a1->f0x134_f32 * a1->f0x278_f32;
    a1->f0x56c_f32 = a1->f0x138_f32 * a1->f0x27c_f32;
    return;
}

void sub_1406b3bf0(struct s_1406b3bf0_0 *a1, struct s_144d9e2f0_0 *a2)
{
    uint64_t v1, v2, v3, v4, v5, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31;
    uint32_t v6, v9, v10;
    struct s_1406b3bf0_32 *v7, *v8;
    uint128_t v32, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v50, v51,
        v52, v53;
    void *v33;
    int8_t v49;
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;

    v1 = sub_1406b2250(a2);
    a1->f0x5aa_8 = (a1->f0x5aa_8 & 0xbf) | ((uint8_t)v1 << 6);
    v2 = sub_1406b4c80(a2);
    a1->f0x5aa_8 = (a1->f0x5aa_8 & 0x7f) | ((uint8_t)v2 << 7);
    v3 = sub_1406b4cb0(a2);
    a1->f0x5ab_8 = (a1->f0x5ab_8 & 0xfe) | (uint8_t)v3;
    v4 = sub_1406b4ce0(a2);
    a1->f0x5ab_8 = (a1->f0x5ab_8 & 0xfd) | ((uint8_t)v4 << 1);
    v5 = sub_1406b4d10(a2);
    a1->f0x5ab_8 = (a1->f0x5ab_8 & 0xfb) | ((uint8_t)v5 << 2);
    sub_1406b5180(a2, &local_24);
    v6 = local_24;
    if (v6 != 0) {
        v7 = (struct s_1406b3bf0_32 *)sub_1402a23d0(v6, 0x6f0783f5);
        v8 = (struct s_1406b3bf0_32 *)a1->f0x348_64;
        if (v8 != v7) {
            if (v7 != NULL) {
                v9 = atomic_add32((uint64_t)&v7->f0x8_32, 1);
                v8 = (struct s_1406b3bf0_32 *)a1->f0x348_64;
            }
            if (v8 != NULL) {
                v10 = atomic_add32((uint64_t)&v8->f0x8_32, 0xffffffff);
                if (v10 == 1) {
                    VCALL(v8, 0)(v8, 1);
                }
            }
            a1->f0x348_64 = (uint64_t)v7;
        }
    }
    sub_1406b5470(a2, &local_28);
    a1->f0x350_64 = 0;
    if (local_28 != 0) {
        a1->f0x350_64 = ((struct class_146400f50 *)(*(uint64_u *)&g_14abbe958))->sub_1402a24d0(&local_28);
    }
    v11 = sub_1406b4d40(a2);
    a1->f0x5ab_8 = (a1->f0x5ab_8 & 0xdf) | ((uint8_t)v11 << 5);
    v12 = sub_1406b4d70(a2);
    a1->f0x5ac_8 = (a1->f0x5ac_8 & 0xfe) | (uint8_t)v12;
    v13 = sub_1406b4da0(a2);
    a1->f0x5ad_8 = (a1->f0x5ad_8 & 0xfc) | (uint8_t)v13;
    v14 = sub_1406b4dd0(a2);
    a1->f0x5ad_8 = (a1->f0x5ad_8 & 0xfb) | ((uint8_t)v14 << 2);
    v15 = sub_1406b4e00(a2);
    a1->f0x5ad_8 = (a1->f0x5ad_8 & 0xf7) | ((uint8_t)v15 << 3);
    v16 = sub_1406b4e30(a2);
    a1->f0x5ad_8 = (a1->f0x5ad_8 & 0xef) | ((uint8_t)v16 << 4);
    v17 = sub_1406b4e60(a2);
    a1->f0x5ad_8 = (a1->f0x5ad_8 & 0xdf) | ((uint8_t)v17 << 5);
    v18 = sub_1406b4e90(a2);
    a1->f0x5ac_8 = (a1->f0x5ac_8 & 0xfd) | ((uint8_t)v18 << 1);
    v19 = sub_1406b4ec0(a2);
    a1->f0x5ac_8 = (a1->f0x5ac_8 & 0xfb) | ((uint8_t)v19 << 2);
    v20 = sub_1406b4ef0(a2);
    a1->f0x5ac_8 = (a1->f0x5ac_8 & 0xf7) | ((uint8_t)v20 << 3);
    v21 = sub_1406b4f20(a2);
    a1->f0x5ac_8 = (a1->f0x5ac_8 & 0xef) | ((uint8_t)v21 << 4);
    v22 = sub_1406b4f50(a2);
    a1->f0x5ac_8 = (a1->f0x5ac_8 & 0xdf) | ((uint8_t)v22 << 5);
    v23 = sub_1406b4f80(a2);
    a1->f0x5ac_8 = (a1->f0x5ac_8 & 0x7f) | ((uint8_t)v23 << 7);
    v24 = sub_1406b4fb0(a2);
    a1->f0x5ad_8 = (a1->f0x5ad_8 & 0xbf) | ((uint8_t)v24 << 6);
    v25 = sub_1406b4fe0(a2);
    a1->f0x5ad_8 = (a1->f0x5ad_8 & 0x7f) | ((uint8_t)v25 << 7);
    v26 = sub_1406b5010(a2);
    a1->f0x5ae_8 = (a1->f0x5ae_8 & 0xfe) | (uint8_t)v26;
    v27 = sub_1406b50a0(a2);
    a1->f0x5af_8 = (a1->f0x5af_8 & 0xfe) | (uint8_t)v27;
    v28 = sub_1406b5040(a2);
    a1->f0x5af_8 = (a1->f0x5af_8 & 0xfd) | ((uint8_t)v28 << 1);
    v29 = sub_1406b5070(a2);
    a1->f0x5af_8 = (a1->f0x5af_8 & 0xfb) | ((uint8_t)v29 << 2);
    a1->f0x58c_8 = (uint8_t)sub_1406b5350(a2);
    a1->f0x5a9_8 = (uint8_t)sub_1406b53a0(a2);
    v30 = sub_1406b5410(a2);
    v31 = 0;
    do {
        *(uint32_u *)(((char *)((void *)a1)) + (v31 << 2) + 316) = (uint32_t)sub_1406b4690(a2, (uint32_t)v31);
        ((void (*)(FD_ANYARGS))sub_1406b45f0)(a2, (uint32_t)v31,   &v32);
        v33 = ((char *)((void *)a1)) + (v31 << 3);
        *(uint32_u *)(((char *)(v33)) + 448) = v32;
        ((void (*)(FD_ANYARGS))sub_1406b4640)(a2, (uint32_t)v31,   &v34);
        *(uint32_u *)(((char *)(v33)) + 452) = v34;
        *(uint8_t *)(((char *)((void *)a1)) + v31 + 736) = v30;
        v31 = v31 + 1;
    } while (v31 != 21);
    ((uint128_t (*)(FD_ANYARGS))sub_1406b4be0)(a2, 1,   &v35);
    a1->f0x190_32 = v35;
    ((uint128_t (*)(FD_ANYARGS))sub_1406b4be0)(a2, 0,   &v36);
    a1->f0x194_32 = v36;
    ((uint128_t (*)(FD_ANYARGS))sub_1406b50d0)(a2, 0,   &v37);
    a1->f0x198_32 = v37;
    ((uint128_t (*)(FD_ANYARGS))sub_1406b50d0)(a2, 15,   &v38);
    a1->f0x19c_32 = v38;
    ((uint128_t (*)(FD_ANYARGS))sub_1406b50d0)(a2, 16,   &v39);
    a1->f0x1a0_32 = v39;
    ((uint128_t (*)(FD_ANYARGS))sub_1406b4be0)(a2, 15,   &v40);
    a1->f0x268_32 = v40;
    ((uint128_t (*)(FD_ANYARGS))sub_1406b4be0)(a2, 16,   &v41);
    a1->f0x26c_32 = v41;
    ((void (*)(FD_ANYARGS))sub_1406b4740)(a2, 0,   &v42);
    a1->f0x1a4_32 = v42;
    a1->f0x2f5_8 = (uint8_t)sub_1406b48c0(a2, 0);
    ((void (*)(FD_ANYARGS))sub_1406b4740)(a2, 1,   &v43);
    a1->f0x1a8_32 = v43;
    a1->f0x2f6_8 = (uint8_t)sub_1406b48c0(a2, 1);
    ((void (*)(FD_ANYARGS))sub_1406b4740)(a2, 2,   &v44);
    a1->f0x1ac_32 = v44;
    a1->f0x2f7_8 = (uint8_t)sub_1406b48c0(a2, 2);
    ((void (*)(FD_ANYARGS))sub_1406b4740)(a2, 3,   &v45);
    a1->f0x1b0_32 = v45;
    a1->f0x2f8_8 = (uint8_t)sub_1406b48c0(a2, 3);
    ((void (*)(FD_ANYARGS))sub_1406b4740)(a2, 4,   &v46);
    a1->f0x1b4_32 = v46;
    a1->f0x2f9_8 = (uint8_t)sub_1406b48c0(a2, 4);
    ((void (*)(FD_ANYARGS))sub_1406b4740)(a2, 5,   &v47);
    a1->f0x1b8_32 = v47;
    a1->f0x2fa_8 = (uint8_t)sub_1406b48c0(a2, 5);
    ((void (*)(FD_ANYARGS))sub_1406b4740)(a2, 6,   &v48);
    a1->f0x1bc_32 = v48;
    a1->f0x2fb_8 = (uint8_t)sub_1406b48c0(a2, 6);
    a1->f0x2fd_8 = (uint8_t)sub_1406b51c0(a2);
    a1->f0x2fc_8 = (uint8_t)sub_1406b5210(a2);
    a1->f0x2fe_8 = (uint8_t)sub_1406b5300(a2);
    a1->f0x2ff_8 = (uint8_t)sub_1406b5260(a2);
    a1->f0x300_8 = (uint8_t)sub_1406b52b0(a2);
    a1->f0x301_8 = (uint8_t)sub_1406b4920(a2, 0);
    a1->f0x302_8 = (uint8_t)sub_1406b4920(a2, 1);
    a1->f0x303_8 = (uint8_t)sub_1406b4920(a2, 2);
    a1->f0x304_8 = (uint8_t)sub_1406b4920(a2, 3);
    a1->f0x305_8 = (uint8_t)sub_1406b4920(a2, 4);
    a1->f0x306_8 = (uint8_t)sub_1406b4920(a2, 5);
    a1->f0x307_8 = (uint8_t)sub_1406b4920(a2, 6);
    a1->f0x308_8 = (uint8_t)sub_1406b4920(a2, 7);
    a1->f0x309_8 = (uint8_t)sub_1406b4920(a2, 8);
    a1->f0x30a_8 = (uint8_t)sub_1406b4920(a2, 9);
    a1->f0x30b_8 = (uint8_t)sub_1406b4920(a2, 10);
    v49 = a1->f0x5ad_8;
    if ((((v49 & 0x40) == 0) | (a1->f0x309_8 != 0)) == 0) {
        a1->f0x309_8 = 1;
    }
    if (((v49 > -1) | (a1->f0x30a_8 != 0)) == 0) {
        a1->f0x30a_8 = 1;
    }
    a1->f0x30c_8 = (uint8_t)sub_1406b4b00(a2, 0);
    a1->f0x30d_8 = (uint8_t)sub_1406b4b00(a2, 1);
    a1->f0x30e_8 = (uint8_t)sub_1406b4b00(a2, 2);
    a1->f0x313_8 = (uint8_t)sub_1406b4b70(a2, 0);
    a1->f0x314_8 = (uint8_t)sub_1406b4b70(a2, 1);
    a1->f0x315_8 = (uint8_t)sub_1406b4b70(a2, 2);
    sub_1406b4780(a2, &local_2c, 0);
    a1->f0x280_32 = local_2c;
    sub_1406b4780(a2, &local_2c, 1);
    a1->f0x284_32 = local_2c;
    sub_1406b4780(a2, &local_2c, 2);
    a1->f0x288_32 = local_2c;
    sub_1406b4780(a2, &local_2c, 3);
    a1->f0x28c_32 = local_2c;
    sub_1406b4780(a2, &local_2c, 4);
    a1->f0x290_32 = local_2c;
    sub_1406b4780(a2, &local_2c, 5);
    a1->f0x294_32 = local_2c;
    sub_1406b4780(a2, &local_2c, 6);
    a1->f0x298_32 = local_2c;
    sub_1406b4780(a2, &local_2c, 7);
    a1->f0x29c_32 = local_2c;
    sub_1406b4780(a2, &local_2c, 8);
    a1->f0x2a0_32 = local_2c;
    sub_1406b4780(a2, &local_2c, 9);
    a1->f0x2a4_32 = local_2c;
    sub_1406b4780(a2, &local_2c, 10);
    a1->f0x2a8_32 = local_2c;
    sub_1406b4780(a2, &local_2c, 11);
    a1->f0x2ac_32 = local_2c;
    sub_1406b4820(a2, &local_2c, 0);
    a1->f0x2b0_32 = local_2c;
    sub_1406b4820(a2, &local_2c, 1);
    a1->f0x2b4_32 = local_2c;
    sub_1406b4820(a2, &local_2c, 2);
    a1->f0x2b8_32 = local_2c;
    sub_1406b4820(a2, &local_2c, 3);
    a1->f0x2bc_32 = local_2c;
    sub_1406b4820(a2, &local_2c, 4);
    a1->f0x2c0_32 = local_2c;
    sub_1406b4820(a2, &local_2c, 5);
    a1->f0x2c4_32 = local_2c;
    sub_1406b4820(a2, &local_2c, 6);
    a1->f0x2c8_32 = local_2c;
    sub_1406b4820(a2, &local_2c, 7);
    a1->f0x2cc_32 = local_2c;
    sub_1406b4820(a2, &local_2c, 8);
    a1->f0x2d0_32 = local_2c;
    sub_1406b4820(a2, &local_2c, 9);
    a1->f0x2d4_32 = local_2c;
    sub_1406b4820(a2, &local_2c, 10);
    a1->f0x2d8_32 = local_2c;
    sub_1406b4820(a2, &local_2c, 11);
    a1->f0x2dc_32 = local_2c;
    ((void (*)(FD_ANYARGS))sub_1406b49d0)(a2, 0,   &v50);
    a1->f0x270_32 = v50;
    ((void (*)(FD_ANYARGS))sub_1406b49d0)(a2, 1,   &v51);
    a1->f0x274_32 = v51;
    ((void (*)(FD_ANYARGS))sub_1406b49d0)(a2, 2,   &v52);
    a1->f0x278_32 = v52;
    ((void (*)(FD_ANYARGS))sub_1406b49d0)(a2, 3,   &v53);
    a1->f0x27c_32 = v53;
    sub_1402a2010(a1);
    a1->f0x5aa_8 = a1->f0x5aa_8 | 0x10;
    return;
}

void sub_1406b45f0(struct s_144d9e2f0_0 *a1, int32_t a2)
{
    uint64_t local_20;

    sub_144debac0(&local_20, ((void *)(sub_144d9e2f0(a1, *(uint32_u *)*(uint64_u *)(g_1463cfe70 + ((int64_t)a2 << 4))))));
    sub_144debd30(((struct s_140014c20_0 *)(local_20)));
    return;
}

void sub_1406b4640(struct s_144d9e2f0_0 *a1, int32_t a2)
{
    uint64_t local_20;

    sub_144debac0(&local_20, ((void *)(sub_144d9e2f0(a1, *(uint32_u *)*(uint64_u *)(g_1463cfff0 + ((int64_t)a2 << 4))))));
    sub_144debd30(((struct s_140014c20_0 *)(local_20)));
    return;
}

uint128_t sub_1406b4690(struct s_144d9e2f0_0 *a1, int32_t a2)
{
    uint64_t v1, v3;
    struct s_144debee0_0 *v2;
    uint128_t v4;
    float v5;
    uint32_t local_34;
    uint64_t local_30;

    v1 = (int64_t)a2 << 4;
    sub_144debac0(&local_30, ((void *)(sub_144d9e2f0(a1, *(uint32_u *)*(uint64_u *)(g_1463cfc40 + v1)))));
    v2 = (struct s_144debee0_0 *)local_30;
    local_34 = 0;
    if (__builtin_expect(!!((uint8_t)sub_144debee0(v2, &local_34) == 0), 0)) {
        if (a2 == 18) {
            v3 = 14;
        } else {
            if (a2 != 17) {
                return *(uint32_u *)(g_1463cfc48 + v1);
            }
            v3 = 13;
        }
        v4 = sub_1406b4690(a1, v3);
    } else {
        v5 = as_f32(local_34);
        v4 = ~(uint128_t)(uint32_t)-(int32_t)(v5 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v5)), 0, 32);
    }
    return v4;
}

void sub_1406b4740(struct s_144d9e2f0_0 *a1, uint32_t a2)
{
    uint64_t local_10;

    sub_144debac0(&local_10, ((void *)(sub_144d9e2f0(a1, *(uint32_u *)*(uint64_u *)(g_1463cfdb0 + ((uint64_t)a2 << 4))))));
    sub_144debd30(((struct s_140014c20_0 *)(local_10)));
    return;
}

void sub_1406b4780(struct s_144d9e2f0_0 *a1, void *a2, int32_t a3)
{
    struct s_140092760_0 *v1;
    uint64_t v2;
    uint32_t local_2c;
    uint64_t local_28;

    sub_140092750(&local_28, sub_144d9e2f0(a1, *(uint32_u *)*(uint64_u *)(g_1463d02c0 + ((int64_t)a3 << 3))));
    v1 = (struct s_140092760_0 *)local_28;
    local_2c = 0;
    if ((uint8_t)sub_140092760(v1, &local_2c) == 0) {
        if (!(a3 == 5)) {
            if (a3 != 4) {
                *(uint32_u *)a2 = 0;
                return;
            }
            v2 = 6;
        } else {
            v2 = 7;
        }
        sub_1406b4780(a1, a2, v2);
    } else {
        *(uint32_u *)a2 = local_2c;
    }
    return;
}

void sub_1406b4820(struct s_144d9e2f0_0 *a1, void *a2, int32_t a3)
{
    struct s_140092760_0 *v1;
    uint64_t v2;
    uint32_t local_2c;
    uint64_t local_28;

    sub_140092750(&local_28, sub_144d9e2f0(a1, *(uint32_u *)*(uint64_u *)(g_1463d0350 + ((int64_t)a3 << 3))));
    v1 = (struct s_140092760_0 *)local_28;
    local_2c = 0;
    if ((uint8_t)sub_140092760(v1, &local_2c) == 0) {
        if (!(a3 == 5)) {
            if (a3 != 4) {
                *(uint32_u *)a2 = 0;
                return;
            }
            v2 = 6;
        } else {
            v2 = 7;
        }
        sub_1406b4820(a1, a2, v2);
    } else {
        *(uint32_u *)a2 = local_2c;
    }
    return;
}

int32_t sub_1406b48c0(struct s_144d9e2f0_0 *a1, uint32_t a2)
{
    struct s_140092760_0 *v1;
    uint64_t v2;
    uint32_t local_14;
    uint64_t local_10;

    sub_140092750(&local_10, sub_144d9e2f0(a1, *(uint32_u *)*(uint64_u *)(g_1463d0170 + ((uint64_t)a2 << 3))));
    v1 = (struct s_140092760_0 *)local_10;
    local_14 = 0;
    if (__builtin_expect(!!((uint8_t)sub_140092760(v1, &local_14) == 0), 0)) {
        v2 = 2;
    } else {
        v2 = sub_1406b4a20(local_14);
    }
    return v2;
}

uint64_t sub_1406b4920(struct s_144d9e2f0_0 *a1, uint32_t a2)
{
    struct s_140092760_0 *v1;
    uint64_t v2, v3;
    uint32_t local_24;
    uint64_t local_20;

    sub_140092750(&local_20, sub_144d9e2f0(a1, *(uint32_u *)*(uint64_u *)(g_1463d01d0 + ((uint64_t)a2 << 3))));
    v1 = (struct s_140092760_0 *)local_20;
    local_24 = 0;
    if (__builtin_expect(!!((uint8_t)sub_140092760(v1, &local_24) == 0), 0)) {
        if (__builtin_expect(!!(a2 - 5 < 3), 0)) {
            v2 = 1;
        } else {
            if (a2 == 9) {
                v3 = 3;
            } else {
                if (a2 != 8) {
                    return 0;
                }
                v3 = 2;
            }
            v2 = sub_1406b4920(a1, v3);
        }
    } else {
        v2 = sub_1406b49b0(local_24);
    }
    return v2;
}

int32_t sub_1406b49b0(uint32_t a1)
{
    return a1 != 0xdbe0ee64 ? (uint32_t)(a1 == 0xee7dbd61) << 1 : 1;
}

void sub_1406b49d0(struct s_144d9e2f0_0 *a1, uint32_t a2)
{
    uint64_t local_20;

    sub_144debac0(&local_20, ((void *)(sub_144d9e2f0(a1, *(uint32_u *)*(uint64_u *)(g_1463cfe20 + ((uint64_t)a2 << 4))))));
    sub_144debd30(((struct s_140014c20_0 *)(local_20)));
    return;
}

int32_t sub_1406b4a20(int32_t a1)
{
    uint32_t v1;

    if (__builtin_expect(!!(a1 < -562115247), 1)) {
        if (__builtin_expect(!!(a1 < -1077606438), 0)) {
            if (a1 == -1189088215) {
                return 7;
            }
            if (a1 == -2135723907) {
                return 6;
            }
            v1 = 2;
        } else {
            if (a1 == -1077606438) {
                return 12;
            }
            if (__builtin_expect(!!(a1 == -804103394), 1)) {
                return 11;
            }
            if (a1 == -740230159) {
                return 9;
            }
            v1 = 2;
        }
    } else if (a1 > 1469863131) {
        if (a1 < 2124408298) {
            if (a1 == 2023238812) {
                return 3;
            }
            if (a1 == 1469863132) {
                return 8;
            }
            if (a1 == 1640770437) {
                return 1;
            }
            v1 = 2;
        } else {
            if (a1 == 2124408298) {
                return 4;
            }
            v1 = 2;
        }
    } else if (a1 != -562115247) {
        if (a1 == 358937307) {
            return 10;
        }
        if (a1 == 498815198) {
            return 5;
        }
        v1 = 2;
    } else {
        v1 = 0;
    }
    return v1;
}

int32_t sub_1406b4b00(struct s_144d9e2f0_0 *a1, uint32_t a2)
{
    struct s_140092760_0 *v1;
    uint64_t v2;
    uint32_t local_14;
    uint64_t local_10;

    sub_140092750(&local_10, sub_144d9e2f0(a1, *(uint32_u *)*(uint64_u *)(g_1463d0260 + ((uint64_t)a2 << 3))));
    v1 = (struct s_140092760_0 *)local_10;
    local_14 = 0;
    if (__builtin_expect(!!((uint8_t)sub_140092760(v1, &local_14) == 0), 0)) {
        v2 = 0;
    } else {
        v2 = sub_1406b4b60(local_14);
    }
    return v2;
}

int8_t sub_1406b4b60(uint32_t a1)
{
    return a1 == 0x514622d1;
}

int32_t sub_1406b4b70(struct s_144d9e2f0_0 *a1, uint32_t a2)
{
    struct s_140092760_0 *v1;
    uint64_t v2;
    uint32_t local_14;
    uint64_t local_10;

    sub_140092750(&local_10, sub_144d9e2f0(a1, *(uint32_u *)*(uint64_u *)(g_1463d0290 + ((uint64_t)a2 << 3))));
    v1 = (struct s_140092760_0 *)local_10;
    local_14 = 0;
    if (__builtin_expect(!!((uint8_t)sub_140092760(v1, &local_14) != 0), 0)) {
        v2 = sub_1406b4bd0(local_14);
    } else {
        v2 = 0;
    }
    return v2;
}

int8_t sub_1406b4bd0(uint32_t a1)
{
    return a1 == 0x8672b42;
}

uint128_t sub_1406b4be0(struct s_144d9e2f0_0 *a1, int32_t a2)
{
    uint64_t v1, v3;
    struct s_144debee0_0 *v2;
    float v4;
    uint32_t local_1c;
    uint64_t local_18;

    if (a2 < 15) {
        if (a2 != 0) {
            if (a2 != 1) {
                return 0;
            }
            v1 = 0x95c5f1d4;
        } else {
            v1 = 0xe3f3f30;
        }
    } else if (a2 != 15) {
        if (__builtin_expect(!!(a2 != 16), 1)) {
            return 0;
        }
        v1 = 0xa5a2c9a6;
    } else {
        v1 = 0x193d50d8;
    }
    sub_144debac0(&local_18, ((void *)(sub_144d9e2f0(a1, v1))));
    local_1c = 0;
    v2 = (struct s_144debee0_0 *)local_18;
    v3 = sub_144debee0(v2, &local_1c);
    v4 = as_f32(local_1c);
    if ((uint8_t)v3 == 0) {
        return (uint128_t)as_u32(v4);
    }
    return ~(uint128_t)(uint32_t)-(int32_t)(v4 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v4)), 0, 32);
}

int32_t sub_1406b4c80(struct s_144d9e2f0_0 *a1)
{
    uint64_t local_10;

    sub_144debac0(&local_10, ((void *)(sub_144d9e2f0(a1, 0xe4cc05a9))));
    return sub_144f21480(((struct s_140003a10_33 *)(local_10)), 0);
}

int32_t sub_1406b4cb0(struct s_144d9e2f0_0 *a1)
{
    uint64_t v1;
    uint64_t local_10;

    v1 = sub_144d9e2f0(a1, 0x925425c2);
    sub_144debac0(&local_10, ((void *)(v1)));
    return sub_144f21480(((struct s_140003a10_33 *)(local_10)), (v1 & 0xffffffffffffff00) | 1);
}

int32_t sub_1406b4ce0(struct s_144d9e2f0_0 *a1)
{
    uint64_t local_10;

    sub_144debac0(&local_10, ((void *)(sub_144d9e2f0(a1, 0x1d5d115d))));
    return sub_144f21480(((struct s_140003a10_33 *)(local_10)), 0);
}

int32_t sub_1406b4d10(struct s_144d9e2f0_0 *a1)
{
    uint64_t local_10;

    sub_144debac0(&local_10, ((void *)(sub_144d9e2f0(a1, 0xae4a8b41))));
    return sub_144f21480(((struct s_140003a10_33 *)(local_10)), 0);
}

int32_t sub_1406b4d40(struct s_144d9e2f0_0 *a1)
{
    uint64_t local_10;

    sub_144debac0(&local_10, ((void *)(sub_144d9e2f0(a1, 0x30f2c017))));
    return sub_144f21480(((struct s_140003a10_33 *)(local_10)), 0);
}

int32_t sub_1406b4d70(struct s_144d9e2f0_0 *a1)
{
    uint64_t v1;
    uint64_t local_10;

    v1 = sub_144d9e2f0(a1, 0x98130f72);
    sub_144debac0(&local_10, ((void *)(v1)));
    return sub_144f21480(((struct s_140003a10_33 *)(local_10)), (v1 & 0xffffffffffffff00) | 1);
}

int32_t sub_1406b4da0(struct s_144d9e2f0_0 *a1)
{
    uint64_t local_10;

    sub_144debac0(&local_10, ((void *)(sub_144d9e2f0(a1, 0xec8c54eb))));
    return sub_144f21480(((struct s_140003a10_33 *)(local_10)), 0);
}

int32_t sub_1406b4dd0(struct s_144d9e2f0_0 *a1)
{
    uint64_t local_10;

    sub_144debac0(&local_10, ((void *)(sub_144d9e2f0(a1, 0xe4fc1c85))));
    return sub_144f21480(((struct s_140003a10_33 *)(local_10)), 0);
}

int32_t sub_1406b4e00(struct s_144d9e2f0_0 *a1)
{
    uint64_t local_10;

    sub_144debac0(&local_10, ((void *)(sub_144d9e2f0(a1, 0xa1990c61))));
    return sub_144f21480(((struct s_140003a10_33 *)(local_10)), 0);
}

int32_t sub_1406b4e30(struct s_144d9e2f0_0 *a1)
{
    uint64_t local_10;

    sub_144debac0(&local_10, ((void *)(sub_144d9e2f0(a1, 0x8f5cce1d))));
    return sub_144f21480(((struct s_140003a10_33 *)(local_10)), 0);
}

int32_t sub_1406b4e60(struct s_144d9e2f0_0 *a1)
{
    uint64_t local_10;

    sub_144debac0(&local_10, ((void *)(sub_144d9e2f0(a1, 0x3278286a))));
    return sub_144f21480(((struct s_140003a10_33 *)(local_10)), 0);
}

int32_t sub_1406b4e90(struct s_144d9e2f0_0 *a1)
{
    uint64_t v1;
    uint64_t local_10;

    v1 = sub_144d9e2f0(a1, 0x9bcca751);
    sub_144debac0(&local_10, ((void *)(v1)));
    return sub_144f21480(((struct s_140003a10_33 *)(local_10)), (v1 & 0xffffffffffffff00) | 1);
}

int32_t sub_1406b4ec0(struct s_144d9e2f0_0 *a1)
{
    uint64_t v1;
    uint64_t local_10;

    v1 = sub_144d9e2f0(a1, 0xeab3c765);
    sub_144debac0(&local_10, ((void *)(v1)));
    return sub_144f21480(((struct s_140003a10_33 *)(local_10)), (v1 & 0xffffffffffffff00) | 1);
}

int32_t sub_1406b4ef0(struct s_144d9e2f0_0 *a1)
{
    uint64_t local_10;

    sub_144debac0(&local_10, ((void *)(sub_144d9e2f0(a1, 0xa4b2dee8))));
    return sub_144f21480(((struct s_140003a10_33 *)(local_10)), 0);
}

int32_t sub_1406b4f20(struct s_144d9e2f0_0 *a1)
{
    uint64_t local_10;

    sub_144debac0(&local_10, ((void *)(sub_144d9e2f0(a1, 0x3b9d9134))));
    return sub_144f21480(((struct s_140003a10_33 *)(local_10)), 0);
}

int32_t sub_1406b4f50(struct s_144d9e2f0_0 *a1)
{
    uint64_t local_10;

    sub_144debac0(&local_10, ((void *)(sub_144d9e2f0(a1, 0xbf7a9d72))));
    return sub_144f21480(((struct s_140003a10_33 *)(local_10)), 0);
}

int32_t sub_1406b4f80(struct s_144d9e2f0_0 *a1)
{
    uint64_t local_10;

    sub_144debac0(&local_10, ((void *)(sub_144d9e2f0(a1, 0xacff562b))));
    return sub_144f21480(((struct s_140003a10_33 *)(local_10)), 0);
}

int32_t sub_1406b4fb0(struct s_144d9e2f0_0 *a1)
{
    uint64_t local_10;

    sub_144debac0(&local_10, ((void *)(sub_144d9e2f0(a1, 0x6c340eee))));
    return sub_144f21480(((struct s_140003a10_33 *)(local_10)), 0);
}

int32_t sub_1406b4fe0(struct s_144d9e2f0_0 *a1)
{
    uint64_t local_10;

    sub_144debac0(&local_10, ((void *)(sub_144d9e2f0(a1, 0xd46ffe06))));
    return sub_144f21480(((struct s_140003a10_33 *)(local_10)), 0);
}

int32_t sub_1406b5010(struct s_144d9e2f0_0 *a1)
{
    uint64_t local_10;

    sub_144debac0(&local_10, ((void *)(sub_144d9e2f0(a1, 0x2ab51f73))));
    return sub_144f21480(((struct s_140003a10_33 *)(local_10)), 0);
}

int32_t sub_1406b5040(struct s_144d9e2f0_0 *a1)
{
    uint64_t local_10;

    sub_144debac0(&local_10, ((void *)(sub_144d9e2f0(a1, 0xa72db73f))));
    return sub_144f21480(((struct s_140003a10_33 *)(local_10)), 0);
}

int32_t sub_1406b5070(struct s_144d9e2f0_0 *a1)
{
    uint64_t local_10;

    sub_144debac0(&local_10, ((void *)(sub_144d9e2f0(a1, 0x7a5bdd54))));
    return sub_144f21480(((struct s_140003a10_33 *)(local_10)), 0);
}

int32_t sub_1406b50a0(struct s_144d9e2f0_0 *a1)
{
    uint64_t local_10;

    sub_144debac0(&local_10, ((void *)(sub_144d9e2f0(a1, 0xb5bdea9))));
    return sub_144f21480(((struct s_140003a10_33 *)(local_10)), 0);
}

uint128_t sub_1406b50d0(struct s_144d9e2f0_0 *a1, uint32_t a2)
{
    uint64_t v1;
    float v2;
    uint32_t local_14;
    uint64_t local_10;

    local_14 = 0;
    if (a2 == 16) {
        v1 = 0x27cec6ce;
    } else {
        if (__builtin_expect(!!(a2 != 15), 0)) {
            if (a2 != 0) {
                return 0;
            }
            sub_144debac0(&local_10, ((void *)(sub_144d9e2f0(a1, 0xe15fb3ca))));
            if ((uint8_t)sub_144debee0(((struct s_140014c20_0 *)(local_10)), &local_14) != 0) {
                v2 = as_f32(local_14);
                return ~(uint128_t)(uint32_t)-(int32_t)(v2 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v2)), 0, 32);
            }
            return 0x3f800000;
        }
        v1 = 0x8dfd930a;
    }
    sub_144debac0(&local_10, ((void *)(sub_144d9e2f0(a1, v1))));
    if ((uint8_t)sub_144debee0(((struct s_140014c20_0 *)(local_10)), &local_14) == 0) {
        return 0;
    }
    v2 = as_f32(local_14);
    return ~(uint128_t)(uint32_t)-(int32_t)(v2 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v2)), 0, 32);
}

void sub_1406b5180(struct s_144d9e2f0_0 *a1, void *a2)
{
    struct s_140092760_0 *v1;
    uint64_t local_18;

    sub_140092750(&local_18, sub_144d9e2f0(a1, 0x1bcddbcd));
    v1 = (struct s_140092760_0 *)local_18;
    *(uint32_u *)a2 = 0;
    sub_140092760(v1, a2);
    return;
}

int32_t sub_1406b51c0(struct s_144d9e2f0_0 *a1)
{
    struct s_140092760_0 *v1;
    uint64_t v2;
    uint32_t local_14;
    uint64_t local_10;

    sub_140092750(&local_10, sub_144d9e2f0(a1, 0x736efa03));
    v1 = (struct s_140092760_0 *)local_10;
    local_14 = 0;
    if (__builtin_expect(!!((uint8_t)sub_140092760(v1, &local_14) == 0), 0)) {
        v2 = 2;
    } else {
        v2 = sub_1406b4a20(local_14);
    }
    return v2;
}

int32_t sub_1406b5210(struct s_144d9e2f0_0 *a1)
{
    struct s_140092760_0 *v1;
    uint64_t v2;
    uint32_t local_14;
    uint64_t local_10;

    sub_140092750(&local_10, sub_144d9e2f0(a1, 0xee07762a));
    v1 = (struct s_140092760_0 *)local_10;
    local_14 = 0;
    if (__builtin_expect(!!((uint8_t)sub_140092760(v1, &local_14) == 0), 0)) {
        v2 = 2;
    } else {
        v2 = sub_1406b4a20(local_14);
    }
    return v2;
}

int32_t sub_1406b5260(struct s_144d9e2f0_0 *a1)
{
    struct s_140092760_0 *v1;
    uint64_t v2;
    uint32_t local_14;
    uint64_t local_10;

    sub_140092750(&local_10, sub_144d9e2f0(a1, 0xc643c2b));
    v1 = (struct s_140092760_0 *)local_10;
    local_14 = 0;
    if (__builtin_expect(!!((uint8_t)sub_140092760(v1, &local_14) == 0), 0)) {
        v2 = 2;
    } else {
        v2 = sub_1406b4a20(local_14);
    }
    return v2;
}

int32_t sub_1406b52b0(struct s_144d9e2f0_0 *a1)
{
    struct s_140092760_0 *v1;
    uint64_t v2;
    uint32_t local_14;
    uint64_t local_10;

    sub_140092750(&local_10, sub_144d9e2f0(a1, 0x93356d97));
    v1 = (struct s_140092760_0 *)local_10;
    local_14 = 0;
    if (__builtin_expect(!!((uint8_t)sub_140092760(v1, &local_14) == 0), 0)) {
        v2 = 2;
    } else {
        v2 = sub_1406b4a20(local_14);
    }
    return v2;
}

int32_t sub_1406b5300(struct s_144d9e2f0_0 *a1)
{
    struct s_140092760_0 *v1;
    uint64_t v2;
    uint32_t local_14;
    uint64_t local_10;

    sub_140092750(&local_10, sub_144d9e2f0(a1, 0x5dc17e7f));
    v1 = (struct s_140092760_0 *)local_10;
    local_14 = 0;
    if (__builtin_expect(!!((uint8_t)sub_140092760(v1, &local_14) == 0), 0)) {
        v2 = 2;
    } else {
        v2 = sub_1406b4a20(local_14);
    }
    return v2;
}

int32_t sub_1406b5350(struct s_144d9e2f0_0 *a1)
{
    struct s_140092760_0 *v1;
    uint64_t v2;
    uint32_t local_14;
    uint64_t local_10;

    sub_140092750(&local_10, sub_144d9e2f0(a1, 0x815a9dee));
    v1 = (struct s_140092760_0 *)local_10;
    local_14 = 0;
    if (__builtin_expect(!!((uint8_t)sub_140092760(v1, &local_14) == 0), 0)) {
        v2 = 7;
    } else {
        v2 = sub_1406b28f0(local_14);
    }
    return v2;
}

int32_t sub_1406b53a0(struct s_144d9e2f0_0 *a1)
{
    struct s_140092760_0 *v1;
    uint64_t v2;
    uint32_t local_14;
    uint64_t local_10;

    sub_140092750(&local_10, sub_144d9e2f0(a1, 0xd61b3faa));
    v1 = (struct s_140092760_0 *)local_10;
    local_14 = 0;
    if (__builtin_expect(!!((uint8_t)sub_140092760(v1, &local_14) == 0), 0)) {
        v2 = 2;
    } else {
        v2 = sub_1406b53f0(local_14);
    }
    return v2;
}

int32_t sub_1406b53f0(uint32_t a1)
{
    return a1 != 0x5b12990f ? (uint32_t)(a1 != 0x994edfe1) << 1 : 1;
}

int32_t sub_1406b5410(struct s_144d9e2f0_0 *a1)
{
    struct s_140092760_0 *v1;
    uint64_t v2;
    uint32_t local_14;
    uint64_t local_10;

    sub_140092750(&local_10, sub_144d9e2f0(a1, 0xd0c9fdf2));
    v1 = (struct s_140092760_0 *)local_10;
    local_14 = 0;
    if (__builtin_expect(!!((uint8_t)sub_140092760(v1, &local_14) != 0), 0)) {
        v2 = sub_1406b5460(local_14);
    } else {
        v2 = 1;
    }
    return v2;
}

int8_t sub_1406b5460(uint32_t a1)
{
    return a1 != 0x39327da3;
}

void sub_1406b5470(struct s_144d9e2f0_0 *a1, void *a2)
{
    struct s_140092760_0 *v1;
    uint64_t local_20;

    sub_140092750(&local_20, sub_144d9e2f0(a1, 0xc9d578df));
    v1 = (struct s_140092760_0 *)local_20;
    *(uint32_u *)a2 = 0;
    sub_140092760(v1, a2);
    if ((uint8_t)sub_142001450(a1) != 0 && *(uint32_u *)a2 == 0) {
        *(uint32_u *)a2 = 0x103ffef2;
    }
    return;
}
