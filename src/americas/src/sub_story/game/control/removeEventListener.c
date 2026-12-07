#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/weapons/weapons_1401ca7b0.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140fb24f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/addEventListener.h"
#include "americas/src/sub_story/game/control/vAccuracy.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/network/network_145490100.h"

void sub_141a1b690(uint64_t a1, struct s_141a1b690_1 *a2, struct s_141a1b690_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_141a1b690_32 *v1;
    struct s_141a1b740_0 *v2;
    struct s_141a1b690_33 *v3;
    void *v4, *v5, *v6;
    uint8_t v7;
    uint32_t v8;
    uint64_t local_30;
    uint64_t local_28;
    uint8_t local_20[17];

    v1 = (struct s_141a1b690_32 *)a6;
    v2 = (struct s_141a1b740_0 *)a3->f0x10_64;
    local_30 = (uint64_t)a2;
    local_28 = a4;
    v3 = (struct s_141a1b690_33 *)v1->f0x10_64;
    if (__builtin_expect(!!(((v3 == NULL) & ((v1->f0x0_32 & 0x1f) == 12)) == 1), 0)) {
        v4 = *(ptr_u *)(a2->f0x10_64 + 536);
        v5 = v4 + 152;
        v3 = v4 + 128;
    } else {
        v5 = (void *)v3 + 24;
    }
    *(uint32_u *)v5 = *(uint32_u *)v5 + 1;
    v6 = (void *)v1 + 32;
    *(ptr_u *)local_20 = v3;
    *(ptr_u *)&local_20[8] = v6;
    v7 = v1->f0x50_8;
    *(uint8_t *)&local_20[16] = v7;
    if (a2->f0xb8_8 == 0) {
        sub_141a1b740(v2, local_20, v6, v7);
        a2 = (struct s_141a1b690_1 *)__clobbered_rdx;
    }
    v8 = v3->f0x18_32;
    v3->f0x18_32 = v8 - 1;
    if (__builtin_expect(!!(v8 == 1), 0)) {
        sub_140d0a190(v3, a2); return;
    }
    return;
}

void sub_141a1b740(struct s_141a1b740_0 *a1, void *a2, struct s_141a1b740_2 *a3, uint8_t a4)
{
    uint32_t v1;
    uint32_t v2, v4, v5, v6, v7, v11, v12, v23;
    void *v3, *v8, *v13, *v14, *v16, *v26;
    struct s_141a1b740_32 *v9;
    struct s_141a1b740_33 *v10;
    struct s_141a1b740_34 *v15;
    uint64_t v17;
    struct s_141a1b740_38 *v18;
    struct s_141a1b740_35 *v19;
    uint64_t v20, v22, v24, v25, v27;
    struct s_141a1b740_36 *v21;
    uint64_t local_d0;
    uint32_t local_c8;
    uint8_t local_a8[32];
    uint8_t local_88[17];
    uint8_t local_60[16];

    if (a1->f0x58_64 != 0) {
        if ((int32_t)a1->f0x74_32 < 0) {
            v1 = (uint32_t)sub_144d701a0(a1, "removeEventListener");
            a1->f0x74_32 = v1;
            if (v1 <= -1) goto L_b1;
        }
        sub_140ea9340(&local_c8, a2);
        v2 = a3->f0x0_32;
        *(uint32_u *)local_a8 = v2;
        v3 = (void *)a3->f0x8_64;
        *(ptr_u *)&local_a8[8] = v3;
        *(uint128_t *)&local_a8[16] = *(uint128_u *)((void *)a3 + 16);
        if ((v2 & 0x1e) >= 10) {
            if ((v2 >> 9) & 1) {
                sub_140d069b0(v3);
            } else {
                sub_145490100(a3);
            }
        }
        *(uint32_u *)local_88 = 1;
        *(uint64_u *)&local_88[8] = 0;
        *(uint32_u *)local_60 = 0;
        *(uint8_t *)&local_88[16] = a4;
        *(uint64_u *)&local_60[8] = 0;
        sub_144d70250(a1, a1->f0x74_32, local_60, 3, &local_c8);
        v4 = *(uint32_u *)local_60;
        if ((v4 & 0x1e) >= 10) {
            if ((v4 >> 9) & 1) {
                sub_141a1bbd0(local_60);
            } else {
                sub_145282af0(local_60);
            }
        }
        v5 = *(uint32_u *)local_88;
        if ((v5 & 0x1e) >= 10) {
            if ((v5 >> 9) & 1) {
                sub_141a1bbd0(local_88);
            } else {
                sub_145282af0(local_88);
            }
        }
        v6 = *(uint32_u *)local_a8;
        if ((v6 & 0x1e) >= 10) {
            if ((v6 >> 9) & 1) {
                sub_141a1bbd0(local_a8);
            } else {
                sub_145282af0(local_a8);
            }
        }
        v7 = local_c8;
        if ((v7 & 0x1e) < 10) {
            return;
        }
        if ((v7 >> 9) & 1) {
            sub_141a1bbd0(&local_c8);
            return;
        }
        sub_145282af0(&local_c8);
        return;
    }
L_b1:
    v8 = (void *)a1->f0x48_64;
    if (__builtin_expect(!!(v8 == NULL), 1)) {
        return;
    }
    v9 = *(ptr_u *)(v8 + ((uint64_t)(a4 ^ 1) << 3));
    if (v9 == NULL) {
        return;
    }
    v10 = *(ptr_u *)a2;
    v11 = v9->f0x8_64;
    v12 = v10->f0x1c_32 & v11;
    v13 = (void *)v9 + (uint64_t)v12 * 24;
    v14 = v13 + 16;
    if (*(uint64_u *)v14 == -2) {
        return;
    }
    v15 = *(ptr_u *)(v13 + 24);
    if (__builtin_expect(!!((v15->f0x1c_32 & v11) != v12), 1)) {
        return;
    }
    v16 = (void *)v9 + 16;
    if ((void *)v15 != v10) {
        do {
            v17 = *(uint64_u *)v14;
            if (v17 == -1) {
                return;
            }
            v14 = v16 + v17 * 24;
            v18 = *(ptr_u *)(v14 + 8);
        } while ((void *)v18 != v10 || (v18->f0x1c_32 & v11) != v12);
        if (v17 <= -1) {
            return;
        }
    } else {
        v17 = v12;
    }
    v19 = *(ptr_u *)(v16 + v17 * 24 + 16);
    v20 = v19->f0x8_64;
    if (__builtin_expect(!!(v20 == 0), 1)) {
        return;
    }
    v21 = (struct s_141a1b740_36 *)(v19->f0x0_64 + 8);
    v22 = 0;
    do {
        v23 = v21->f0x0_32;
        local_d0 = v22;
        if ((v23 >> 9) & 1) {
            if (*(uint64_u *)(v21->f0x8_64 + 8) == 0) goto continue_b15;
        }
        if ((uint8_t)sub_141b42800(v21, a3) == 0) goto continue_b15;
        if (__builtin_expect(!!(v20 != 1), 1)) {
            if ((v23 & 0x1e) >= 10) {
                if ((v23 >> 9) & 1) {
                    sub_141a1bbd0(v21);
                } else {
                    sub_145282af0(v21);
                }
            }
            v24 = local_d0;
            v25 = ~v24 + v19->f0x8_64;
            v26 = (void *)(v19->f0x0_64 + v24 * 40);
            memmove(v26, v26 + 40, (v25 << 3) + (v25 << 5));
            v27 = v19->f0x8_64 - 1;
            v19->f0x8_64 = v27;
        } else {
            sub_141a1ba80(v19, v19, 0);
            v27 = v19->f0x8_64;
        }
        sub_141a1bc20(a1, *(uint64_u *)a2, a4, v27); return;
    continue_b15:
        v22 = local_d0 + 1;
        v21 = (void *)v21 + 40;
    } while (v20 != v22);
    return;
}

void sub_141a1ba80(struct s_141a1ba80_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v4, v5, v6, v8, v9, v10, v11, v12, v15, v16, v17, v19, v20;
    struct s_141a1ba80_32 *v2;
    uint32_t v3;
    struct class_14663bde0 *v7, *v13;
    struct class_14663bde0 *v14;
    struct class_14663bde0 *v18;
    uint8_t local_30[4];
    uint8_t local_2c[4];

    v1 = a1->f0x8_64;
    if (__builtin_expect(!!(v1 > a3), 0)) {
        v2 = (struct s_141a1ba80_32 *)(a1->f0x0_64 + v1 * 40 - 32);
        do {
            v3 = v2->f0x0_32;
            if ((v3 & 0x1e) < 10) goto continue_b15;
            if ((v3 >> 9) & 1) {
                sub_141a1bbd0(v2);
            } else {
                sub_145282af0(v2);
            }
        continue_b15:
            v1 = v1 - 1;
            v2 = (void *)v2 - 40;
        } while (a3 != v1);
        if (a1->f0x10_64 >> 1 <= a3) {
            a1->f0x8_64 = a3;
            return;
        }
        if (a3 == 0) goto L_b20;
        v4 = a1->f0x0_64;
        v5 = (a3 + 3) & 0xfffffffffffffffc;
        v6 = (v5 << 3) + (v5 << 5);
        if (v4 != 0) {
            v7 = *(ptr_u *)&g_14abcc310;
            v8 = v7->vt->vf11__purecall(v7, v4, v6);
            goto L_b26;
        }
        v9 = (uint64_t)local_30;
    } else {
        v10 = a1->f0x10_64;
        if (__builtin_expect(!!(v10 >= a3), 1)) {
            a1->f0x8_64 = a3;
            return;
        }
        v11 = (a3 >> 2) + a3;
        if (v10 == v11) {
            a1->f0x8_64 = a3;
            return;
        }
        if (v11 == 0) goto L_b20;
        v12 = a1->f0x0_64;
        v5 = (v11 + 3) & 0xfffffffffffffffc;
        v6 = (v5 << 3) + (v5 << 5);
        if (v12 != 0) {
            v13 = *(ptr_u *)&g_14abcc310;
            v8 = v13->vt->vf11__purecall(v13, v12, v6);
            goto L_b26;
        }
        v9 = (uint64_t)local_2c;
    }
    v14 = *(ptr_u *)&g_14abcc310;
    *(uint32_u *)v9 = 2;
    v15 = v14->vt->vf14__purecall(v14, a2, v6, v9);
    a1->f0x0_64 = v15;
    a1->f0x10_64 = v5;
    a1->f0x8_64 = a3;
    return;
L_b26:
    a1->f0x0_64 = v8;
    a1->f0x10_64 = v5;
    a1->f0x8_64 = a3;
    return;
L_b20:
    v16 = a1->f0x0_64;
    if (v16 == 0) {
        v17 = 0;
        a1->f0x10_64 = v17;
        a1->f0x8_64 = a3;
        return;
    }
    v18 = *(ptr_u *)&g_14abcc310;
    v18->vt->vf12__purecall(v18, v16);
    v19 = 0;
    v20 = 0;
    a1->f0x0_64 = v19;
    a1->f0x10_64 = v20;
    a1->f0x8_64 = a3;
    return;
}

uint128_t sub_141a1bbd0(struct s_141a1bbd0_0 *a1)
{
    void *v1;
    uint32_t v2;
    struct class_14663bde0 *v3;

    v1 = (void *)a1->f0x8_64;
    v2 = *(uint32_u *)v1;
    *(uint32_u *)v1 = v2 - 1;
    if (__builtin_expect(!!(v2 == 1), 0)) {
        v3 = *(ptr_u *)&g_14abcc310;
        v3->vt->vf12__purecall(v3, v1);
    }
    a1->f0x18_64 = 0;
    *(uint128_u *)&a1->f0x8_64 = 0;
    a1->f0x0_32 = a1->f0x0_32 & 0xfffffde0;
    return 0;
}

void sub_141a1bc20(struct s_141a1bc20_0 *a1, uint64_t a2, uint8_t a3, uint64_t a4)
{
    uint64_t v1, v3, v9;
    struct s_141a1bc20_33 *v2;
    void *v4, *v5, *v7;
    uint8_t v6, v8;

    v1 = a1->f0x28_64 & 0xfffffffffffffffe;
    v2 = *(ptr_u *)(*(uint64_u *)(v1 + 152) + 768);
    if (v2 == NULL) {
        return;
    }
    if (__builtin_expect(!!(v2->f0x2b0_64 != a2), 0)) {
        if (v2->f0x2b8_64 == a2) {
            v3 = 0x1000015;
        } else if (v2->f0x2c0_64 == a2) {
            v3 = 0x1000016;
        } else if (v2->f0x280_64 == a2) {
            v3 = 0x1000011;
        } else if (v2->f0x2a8_64 == a2) {
            v3 = 0x1000012;
        } else {
            if (v2->f0x310_64 != a2) {
                if (__builtin_expect(!!(v2->f0x338_64 != a2 && v2->f0x358_64 != a2 && v2->f0x328_64 != a2 && v2->f0x330_64 != a2 && v2->f0x350_64 != a2 && v2->f0x348_64 != a2 && v2->f0x370_64 != a2 && v2->f0x368_64 != a2), 1)) {
                    return;
                }
                v4 = (void *)a1->f0x48_64;
                if (a3 == 0) {
                    v5 = v4 + 19;
                    v6 = *(uint8_t *)v5;
                    if (v6 == 255) {
                        return;
                    }
                    *(uint8_t *)v5 = v6 - 1;
                    return;
                }
                v7 = v4 + 18;
                v8 = *(uint8_t *)v7;
                if (v8 == 255) {
                    return;
                }
                *(uint8_t *)v7 = v8 - 1;
                return;
            }
            v3 = 0x1000013;
        }
    } else {
        v9 = v2->f0x10_64 + 0x52d0;
        *(uint32_u *)v9 = *(uint32_u *)v9 | 0x80000;
        v3 = 2;
    }
    if (a4 == 0 && *(uint32_u *)(v1 + 144) - 24 <= 12) {
        if ((*(uint8_t *)(v1 + 136) & 0x20) == 0) {
            sub_141a1bd80(v2->f0x190_64, v3, a1->f0x88_64); return;
        }
    }
    return;
}

void sub_141a1bd80(struct s_141a1bd80_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1, v10, v11;
    uint64_t v2, v7;
    void *v3, *v4, *v6, *v12;
    int32_t v5, v8;
    struct s_141a1bd80_32 *v9;
    uint32_t v13;
    struct class_14663bde0 *v14;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return;
    }
    v1 = a1->f0x8_64;
    v2 = (uint32_t)v1 & a2;
    v3 = (void *)a1 + (v2 << 5);
    v4 = v3 + 16;
    if (*(uint64_u *)v4 == -2) {
        return;
    }
    v5 = *(uint32_u *)(v3 + 24);
    if ((v1 & v5) != (uint64_t)v2) {
        return;
    }
    v6 = (void *)a1 + 16;
    if (__builtin_expect(!!((uint32_t)v5 != a2), 0)) {
        do {
            v7 = *(uint64_u *)v4;
            if (v7 == -1) {
                return;
            }
            v4 = v6 + (v7 << 5);
            v8 = *(uint32_u *)(v4 + 8);
        } while ((uint32_t)v8 != a2 || (v8 & v1) != (uint64_t)v2);
        if (v7 < 0) {
            return;
        }
        v2 = v7;
    }
    v9 = *(ptr_u *)(v6 + (v2 << 5) + 16);
    v10 = sub_141b433e0(v9, a3);
    if (v10 == -1) {
        return;
    }
    v11 = v9->f0x0_64 + (v10 << 3);
    v12 = *(ptr_u *)v11;
    if (__builtin_expect(!!(v12 != NULL), 0)) {
        v13 = *(uint32_u *)v12;
        *(uint32_u *)v12 = v13 - 1;
        if (v13 == 1) {
            v14 = *(ptr_u *)&g_14abcc310;
            v14->vt->vf12__purecall(v14, v12);
        }
    }
    *(uint64_u *)v11 = 0;
    return;
}
