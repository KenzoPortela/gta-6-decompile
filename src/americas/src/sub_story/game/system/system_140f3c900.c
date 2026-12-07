#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140f3c900.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/physics/physics_140106fd0.h"
#include "americas/src/sub_story/game/camera/camera_140117760.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/control/control_1406ac220.h"
#include "americas/src/sub_story/game/control/control_1406ad350.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/control/control_1427f4bf0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa230.h"
#include "americas/src/sub_story/game/peds/peds_1453153b0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d6f60.h"
#include "americas/src/sub_story/game/control/control_1454d7190.h"
#include "americas/src/sub_story/game/script/script_145741b00.h"

void sub_140f3c900(struct s_140f3c940_0 *a1)
{
    sub_140f3c940(a1);
    sub_140f3c980(a1);
    sub_1454d7190(a1);
    sub_140f3c9f0(a1);
    sub_1454d6f60(a1); return;
}

void sub_140f3c940(struct s_140f3c940_0 *a1)
{
    uint32_t v1, v2, v3, v4;

    v1 = a1->f0x24_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = v1;
        for (;;) {
            sub_140f3d350(a1, *(uint32_u *)(a1->f0x28_64 + ((uint64_t)(v2 - 1) << 2)));
            v3 = a1->f0x24_32;
            v4 = v3 - 1;
            a1->f0x24_32 = v4;
            if (v3 == 1) break;
            v2 = v4;
        }
    }
    return;
}

void sub_140f3c980(struct s_140f3c980_0 *a1)
{
    int32_t v1;
    uint32_t v2;
    uint64_t v3;
    uint64_t v4, v6;
    void *v5;

    v1 = a1->f0x44_32 - 1;
    if (__builtin_expect(!!(v1 <= -1), 1)) {
        return;
    }
    v2 = *(uint32_u *)&g_14a943788;
    v3 = ((uint64_t)(uint32_t)v1 << 3) + ((uint64_t)(uint32_t)v1 << 5);
    v4 = (uint32_t)v1;
    for (;;) {
        v5 = (void *)(a1->f0x48_64 + v3);
        if (v2 - *(uint32_u *)(v5 + 24) >= 201) {
            sub_1427f5c10(a1, v5, (uint32_t)v4);
            v2 = *(uint32_u *)&g_14a943788;
        }
        v6 = v4 - 1;
        v3 = v3 - 40;
        if (v4 < 1) break;
        v4 = v6;
    }
    return;
}

void sub_140f3c9f0(struct s_140f3c9f0_0 *a1)
{
    uint32_t v1, v3, v4, v5, v9, v10, v12, v15;
    void *v2, *v7, *v8, *v13, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30,
        *v31, *v32, *v33, *v34;
    uint64_t v6, v14, v16, v17, v18;
    bool v11;

    v1 = a1->f0x30_32;
    v2 = (void *)a1->f0x38_64;
    v3 = v1 << 4;
    if (v3 != 0) {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 80 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    } else {
        v4 = 0;
    }
    v6 = (uint64_t)(v4 >> 4) * 80 + ((uint64_t)(v4 & 0xf) << 2);
    if (v6 != (uint64_t)v3 * 5) {
        v7 = v2 + (v6 + 16);
        for (;;) {
            v8 = (void *)a1->f0x8_64;
            v9 = (uint32_t)sub_145741b00(a1->f0x0_32, v8, *(uint32_u *)v7);
            if (v9 != -1) {
                sub_1406ad350(a1, v8 + (uint64_t)(v9 >> 4) * 400 + (uint64_t)(v9 & 0xf) * 24 + 24);
            }
            if (v4 != v3) {
                v10 = v4 + 1;
                for (;;) {
                    v11 = v10 == v3;
                    if (v10 >= v3) {
                        if (v11) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v10 >> 4) * 80 + (v10 & 0xf)))) goto L_b13;
                    v10 = v10 + 1;
                }
                v10 = v3;
            } else {
                v10 = v3;
            }
        L_b13:
            v12 = a1->f0x30_32;
            v13 = (void *)a1->f0x38_64;
            v14 = (uint64_t)(v10 >> 4) * 80 + (uint64_t)v2 + ((uint64_t)(v10 & 0xf) << 2);
            v7 = (void *)(v14 + 16);
            if (v14 == (uint64_t)(v12 & 0xfffffff) * 80 + (uint64_t)v13) {
                v15 = v12;
                v2 = v13;
                break;
            }
            v4 = v10;
        }
    } else {
        v15 = v1;
    }
    if (v15 == 0) {
        a1->f0x34_32 = 0;
        return;
    }
    v16 = v15;
    v17 = (v16 << 4) + (v16 << 6);
    v18 = 0;
    for (;;) {
        v19 = v2 + v18;
        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
            *(uint8_t *)v19 = 128;
        }
        v20 = v19 + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
            *(uint8_t *)v20 = 128;
        }
        v21 = v19 + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
            *(uint8_t *)v21 = 128;
        }
        v22 = v19 + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
            *(uint8_t *)v22 = 128;
        }
        v23 = v19 + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
            *(uint8_t *)v23 = 128;
        }
        v24 = v19 + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
            *(uint8_t *)v24 = 128;
        }
        v25 = v19 + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
            *(uint8_t *)v25 = 128;
        }
        v26 = v19 + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
            *(uint8_t *)v26 = 128;
        }
        v27 = v19 + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
            *(uint8_t *)v27 = 128;
        }
        v28 = v19 + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
            *(uint8_t *)v28 = 128;
        }
        v29 = v19 + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
            *(uint8_t *)v29 = 128;
        }
        v30 = v19 + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
            *(uint8_t *)v30 = 128;
        }
        v31 = v19 + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
            *(uint8_t *)v31 = 128;
        }
        v32 = v19 + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
            *(uint8_t *)v32 = 128;
        }
        v33 = v19 + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
            *(uint8_t *)v33 = 128;
        }
        v34 = v19 + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
            *(uint8_t *)v34 = 128;
        }
        v18 = v18 + 80;
        if (v17 == v18) break;
    }
    a1->f0x34_32 = 0;
    return;
}

void sub_140f3cc60(struct s_140f3cd40_0 *a1, struct s_140f3cc60_1 *a2)
{
    uint32_t v1;
    struct s_140f3cc60_32 *v2;
    uint64_t v3;
    uint128_t local_28;

    if (__builtin_expect(!!((a2->f0xc9_8 & 2) == 0), 1)) {
        return;
    }
    v1 = (uint32_t)sub_140f3cd40(a1, a2);
    if (v1 != 0) {
        v2 = (struct s_140f3cc60_32 *)sub_140c1a850(sub_140f3ccd0(), v1);
        if (v2 != NULL) {
            v3 = sub_140f3ccf0(v2->f0xb0_64);
            if (v3 != 0) {
                sub_1453153b0((void *)a2 + 80, &local_28);
                *(uint128_t *)(v3 + 16) = local_28;
            }
        }
    }
    return;
}

uint64_t sub_140f3ccd0(void)
{
    sub_144ec8b40();
    return sub_140c1a840();
}

void *sub_140f3ccf0(void *a1)
{
    void *v1;
    uint8_t local_14[4];

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = NULL;
    } else {
        sub_140f3cd30(local_14);
        v1 = ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 0))(a1, local_14)   != 0 ? a1 : NULL;
    }
    return v1;
}

void sub_140f3cd30(void *a1)
{
    *(uint32_u *)a1 = 0x4c5a2bf5;
    return;
}

int32_t sub_140f3cd40(struct s_140f3cd40_0 *a1, struct s_140f3d010_0 *a2)
{
    void *v1, *v2;
    uint32_t v3;

    v1 = (void *)a1 + 160;
    sub_140004b40(v1);
    v2 = (void *)sub_140f3cec0(a1, a2);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v3 = 0;
    } else {
        v3 = (uint32_t)sub_140f3cdc0(a1->f0x0_32, a1->f0x8_64, v2);
    }
    sub_144d9dab0(v1);
    return v3;
}

void sub_140f3cda0(struct s_140f3cda0_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    return;
}

int32_t sub_140f3cdc0(uint32_t a1, void *a2, void *a3)
{
    uint32_t v1, v2, v3, v9;
    uint64_t v4, v5, v6, v7;
    void *v8;

    v1 = a1 << 4;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v2 >> 4) * 400 + (v2 & 0xf)))) break;
            v3 = v2 + 1;
            if (v1 == v3) {
                v2 = v1;
                break;
            }
            v2 = v3;
        }
    }
    v4 = (uint64_t)(a1 & 0xfffffff) * 400;
    v5 = (uint64_t)(v2 >> 4) * 400 + (v2 & 0xf) * 24;
    if (v5 == v4) {
        return 0;
    }
    v6 = v4 + 16;
    v7 = v5 + 16;
    for (;;) {
        v8 = a2 + v7;
        if ((uint64_t)v8 + 8 == (uint64_t)a3) break;
        if (v2 == v1) {
            v9 = v1;
            goto continue_b17;
        }
        v9 = v2 + 1;
        for (;;) {
            if (__builtin_expect(!!(v9 >= v1), 0)) {
                if (v9 == v1) {
                    v9 = v1;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v9 >> 4) * 400 + (v9 & 0xf)))) break;
            v9 = v9 + 1;
        }
    continue_b17:
        v7 = (uint64_t)(v9 >> 4) * 400 + (v9 & 0xf) * 24 + 16;
        if (__builtin_expect(!!(v7 == v6), 0)) {
            return 0;
        }
        v2 = v9;
    }
    return *(uint32_u *)v8;
}

void *sub_140f3cec0(struct s_140f3cec0_0 *a1, struct s_140f3d010_0 *a2)
{
    uint32_t v1, v3, v4, v5, v11;
    void *v2;
    uint64_t v6, v7, v8, v10, v12;
    struct s_140f3cec0_32 *v9;

    v1 = a1->f0x0_32;
    v2 = (void *)a1->f0x8_64;
    v3 = v1 << 4;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = v1 & 0xfffffff;
    v7 = v6 * 400;
    v8 = (v4 & 0xf) * 24 + (uint64_t)(v4 >> 4) * 400;
    v9 = v2 + v8 + 16;
    if (v8 == v7) {
        return (void *)((uint64_t)v9 != (uint64_t)v2 + v6 * 400 + 16 ? (uint64_t)v9 + 8 : 0);
    }
    v10 = v7 + 16;
    do {
        if ((uint8_t)sub_140f3d010(a2, v9->f0xc_32, v9->f0x10_64) != 0) break;
        if (__builtin_expect(!!(v4 == v3), 1)) {
            v11 = v3;
            goto continue_b15;
        }
        v11 = v4 + 1;
        for (;;) {
            if (v11 >= v3) {
                if (v11 == v3) {
                    v11 = v3;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v11 >> 4) * 400 + (v11 & 0xf)))) break;
            v11 = v11 + 1;
        }
    continue_b15:
        v12 = (uint64_t)(v11 >> 4) * 400 + (v11 & 0xf) * 24;
        v9 = v2 + v12 + 16;
        v4 = v11;
    } while (v12 + 16 != v10);
    v6 = a1->f0x0_32 & 0xfffffff;
    return (void *)((uint64_t)v9 != a1->f0x8_64 + v6 * 400 + 16 ? (uint64_t)v9 + 8 : 0);
}

int32_t sub_140f3d010(struct s_140f3d010_0 *a1, uint32_t a2, void *a3)
{
    uint64_t rbp;
    void *v1, *v3;
    struct s_140f3d010_32 *v2;
    uint128_t v4, v5, v21, v22, v23, v24;
    uint32_t v6, v10, v11, v12, v16, v17, v19;
    uint64_t v7, v8, v13, v14;
    struct s_140f3d010_33 *v9;
    struct s_140f3d010_34 *v15;
    uint32_t v18, v20;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if (a2 == 0) {
        return 0;
    }
    v1 = (void *)a1 + 96;
    v2 = *(ptr_u *)(a3 + ((uint64_t)(a2 - 1) << 3));
    v3 = (void *)v2 + 96;
    if ((a1->f0xc9_8 & 0x40) != 0 && (v2->f0xc9_8 & 0x40) != 0) {
        sub_144fa06a0(v1, &local_88);
        sub_144fa06a0(v3, &local_58);
        v5 = local_58;
        v4 = local_88;
        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v4, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), v5) & v_fcmp_ole32x4(v5, v_fadd32x4(v4, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) == 0), 0)) {
            return (rbp & 0xffffffffffffff00) | 1;
        }
    }
    v6 = a1->f0x88_32;
    v7 = (uint64_t)v6 & 0x1ffff;
    if (v7 == 0x1ffff) {
        v8 = 0;
    } else {
        v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3));
        if (v9 == NULL) {
            v8 = 0;
        } else {
            v10 = v9->f0x30_32;
            v11 = *(uint32_u *)(v9->f0x28_64 + (v7 << 2));
            v8 = (((v6 >> 22) ^ ((v11 >> 17) & 0x3ff)) | ((v11 & v10) ^ v10)) == 0 ? v9->f0x8_32 * (uint32_t)v7 + v9->f0x0_64 : 0;
        }
    }
    v12 = v2->f0x88_32;
    v13 = (uint64_t)v12 & 0x1ffff;
    if (v13 == 0x1ffff) {
        v14 = 0;
    } else {
        v15 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3));
        if (v15 == NULL) {
            v14 = 0;
        } else {
            v16 = v15->f0x30_32;
            v17 = *(uint32_u *)(v15->f0x28_64 + (v13 << 2));
            v14 = (((v12 >> 22) ^ ((v17 >> 17) & 0x3ff)) | ((v17 & v16) ^ v16)) == 0 ? v15->f0x8_32 * (uint32_t)v13 + v15->f0x0_64 : 0;
        }
    }
    if (v8 != v14 || a1->f0x90_32 != v2->f0x90_32) {
        return 0;
    }
    v18 = a1->f0x70_32 << 25;
    v19 = v18 == 0 ? 1 : v18 >> 25;
    v20 = v2->f0x70_32 << 25;
    if (v19 != (uint32_t)(v20 == 0 ? 1 : v20 >> 25)) {
        return 0;
    }
    if (__builtin_expect(!!(v19 == 1), 0)) {
        local_88 = 0;
        ((int32_t (*)(FD_ANYARGS))sub_144ffa230)(v1, &local_88, 0, 1);
        local_68 = 0;
        sub_144ffa230(v3, &local_68, 0);
        v22 = local_68;
        v21 = local_88;
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v21, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), v22) & v_fcmp_ole32x4(v22, v_fadd32x4(v21, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) != 0) {
            return 0;
        }
    } else if (v19 == 2 || v19 == 4) {
        sub_144fa06a0(v1, &local_88);
        sub_144fa06a0(v3, &local_78);
        v24 = local_78;
        v23 = local_88;
        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v23, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), v24) & v_fcmp_ole32x4(v24, v_fadd32x4(v23, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) != 0), 1)) {
            return 0;
        }
    }
    return 1;
}

void *sub_140f3d300(void *a1)
{
    void *v1;
    uint8_t local_14[4];

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = NULL;
    } else {
        sub_140f3d340(local_14);
        v1 = ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 0))(a1, local_14)   != 0 ? a1 : NULL;
    }
    return v1;
}

void sub_140f3d340(void *a1)
{
    *(uint32_u *)a1 = 0x84514dc3;
    return;
}

void sub_140f3d350(struct s_140f3d350_0 *a1, uint32_t a2)
{
    struct s_140c1bb10_0 *v1;
    uint32_t v2, v4, v5, v6, v7, v9, v10, v13, v14, v15, v16, v17;
    void *v3, *v11;
    uint128_t v8, v12;

    v1 = (struct s_140c1bb10_0 *)sub_140c1a850(sub_140f3ccd0(), a2);
    if (v1 != NULL) {
        sub_140c1bb10(v1, *(uint32_u *)&g_14999ab2c);
    }
    v2 = a1->f0x30_32;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        return;
    }
    v3 = (void *)a1->f0x38_64;
    v4 = v2 - 1;
    v5 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
    v7 = (v6 >> 16) ^ v6;
    v8 = (uint8_t)v7 & 0x7f;
    v9 = v7 >> 7;
    for (;;) {
        v10 = v9 & v4;
        v11 = v3 + (uint64_t)v10 * 80;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = (uint16_t)v13;
            do {
                v15 = ctz32(v14);
                if (*(uint32_u *)(v11 + ((uint64_t)v15 << 2) + 16) != a2) goto continue_140f3d400;
                v16 = v15 | (v10 << 4);
                if (v16 == -1) {
                    return;
                }
                sub_1427f5a40((void *)a1 + 48, v16); return;
            continue_140f3d400:
                v17 = (v14 - 1) & v14;
                v14 = v17;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    return;
}
