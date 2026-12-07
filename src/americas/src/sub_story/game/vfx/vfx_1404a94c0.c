#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1404a94c0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/frontend/frontend_140067900.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/system/system_14031ff90.h"
#include "americas/src/sub_story/game/renderer/renderer_142c1e480.h"

uint64_t sub_1404a94c0(uint32_t a1, uint32_t a2)
{
    return sub_1404a94e0(a1, a2);
}

uint64_t sub_1404a94d0(uint32_t a1, uint32_t a2)
{
    return sub_1404a9500(a1, a2);
}

uint64_t sub_1404a94e0(uint32_t a1, uint32_t a2)
{
    if (__builtin_expect(!!(a1 == 0 || a2 == 0), 0)) {
        return 0;
    }
    return sub_1404a9530(a1, a2);
}

uint64_t sub_1404a94f0(uint32_t a1, uint32_t a2)
{
    return sub_1404a9510(a1, a2);
}

uint64_t sub_1404a9500(uint32_t a1, uint32_t a2)
{
    if (__builtin_expect(!!(a1 == 0 || a2 == 0), 0)) {
        return 0;
    }
    return sub_1404a95b0(a1, a2);
}

uint64_t sub_1404a9510(uint32_t a1, uint32_t a2)
{
    if (((a2 == 0) | (a1 == 0)) == 0) {
        return sub_1404a9840(a1, a2);
    }
    return 0;
}

uint64_t sub_1404a9530(uint32_t a1, uint32_t a2)
{
    struct s_1404a9530_32 *v1;
    uint16_t v2;
    void *v3, *v5, *v8;
    uint64_t v4, v7;
    int64_t v6;

    v1 = (struct s_1404a9530_32 *)sub_142c1e480(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return 0;
    }
    v2 = v1->f0x168_16;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)v1->f0x160_64;
    v4 = v2;
    v5 = v3;
    v6 = v2;
    do {
        v7 = v4 >> 1;
        v8 = v5 + ((v7 + (v4 & 0xfffffffffffffffe)) << 6);
        if (*(uint32_u *)v8 >= a2) {
            v4 = v7;
        } else {
            v4 = ~v7 + v6;
            v5 = v8 + 192;
        }
        v6 = v4;
    } while (v6 > 0);
    if (__builtin_expect(!!((uint64_t)v5 != (uint64_t)v3 + ((uint32_t)((uint64_t)v2 * 3) << 6) && *(uint32_u *)v5 == a2), 0)) {
        return (uint64_t)v5 + 8;
    }
    return 0;
}

uint64_t sub_1404a95b0(uint32_t a1, uint32_t a2)
{
    struct s_1404a95b0_32 *v1;
    uint16_t v2;
    void *v3, *v7;
    uint64_t v4, v5, v6;
    uint32_t v8;

    v1 = (struct s_1404a95b0_32 *)sub_142c1e480(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return 0;
    }
    v2 = v1->f0x150_16;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)v1->f0x148_64;
    v4 = v2;
    v5 = (uint64_t)v3;
    do {
        v6 = v4 >> 1;
        v7 = (void *)(v5 + v6 * 72);
        v8 = *(uint32_u *)v7;
        v4 = v8 >= a2 ? v6 : ~v6 + v4;
        v5 = v8 < a2 ? (uint64_t)v7 + 72 : v5;
    } while ((int64_t)v4 > 0);
    if (__builtin_expect(!!(v5 != (uint64_t)v3 + (uint64_t)v2 * 72 && *(uint32_u *)v5 == a2), 0)) {
        return v5 + 8;
    }
    return 0;
}

uint64_t sub_1404a9630(struct s_1404a9630_0 *a1, struct s_1404a9630_1 *a2, uint32_t a3)
{
    uint64_t v1;

    if (a1 != NULL) {
        if (a3 == 1) {
            if (__builtin_expect(!!(a2 != NULL), 0)) {
                v1 = sub_1404a94c0(a2->f0x14_32, a2->f0x18_32);
                if (v1 != 0) {
                    return v1;
                }
            }
            return sub_1404a94c0(a1->f0x14_32, a1->f0x18_32);
        }
        if (a3 != 0) {
            if (a2 != NULL) {
                v1 = sub_1404a94f0(a2->f0x1c_32, a2->f0x20_32);
                if (v1 != 0) {
                    return v1;
                }
            }
            return sub_1404a94f0(a1->f0x1c_32, a1->f0x20_32);
        }
        if (__builtin_expect(!!(a2 != NULL), 0)) {
            v1 = sub_1404a94d0(a2->f0xc_32, a2->f0x10_32);
            if (v1 != 0) {
                return v1;
            }
        }
        return sub_1404a94d0(a1->f0xc_32, a1->f0x10_32);
    }
    return 0;
}

void sub_1404a96f0(struct s_1404a96f0_0 *a1, struct s_1404a96f0_1 *a2, uint32_t a3)
{
    bool v1;
    struct s_1404a96f0_34 *v2;
    int32_t v3, v11;
    uint64_t v4, v5, v9;
    struct s_1404a96f0_35 *v6;
    uint32_t v7, v13, v14;
    void *v8;
    struct s_1404a96f0_32 *v10;
    struct s_1404a96f0_33 *v12;

    v1 = a3 != 0x407ce5ef;
    if (__builtin_expect(!!(v1), 0)) {
        if (a3 == 0xe6dcf84c) {
            v2 = (struct s_1404a96f0_34 *)a1->f0x60_64;
            if (v2 != NULL) {
                v3 = a1->f0x514_32;
                if (v3 < 0 || v3 >= v2->f0x18_16) {
                    v4 = 0;
                } else {
                    v4 = *(uint64_u *)(v2->f0x10_64 + ((int64_t)v3 << 3));
                }
            } else {
                v4 = 0;
            }
            v5 = a1->f0x390_64;
            if (v5 != 0) goto L_b8;
            v6 = (struct s_1404a96f0_35 *)a1->f0x58_64;
            if (v6 == NULL) {
                return;
            }
            v7 = a1->f0x508_32;
            if ((int32_t)v7 < 0 || v7 >= v6->f0x20_16) {
                return;
            }
            v8 = (void *)v6->f0x18_64;
            v9 = (int32_t)v7;
            goto L_b18;
        }
        if (__builtin_expect(!!(a3 != 0x2a680852), 0)) {
            return;
        }
    }
    v10 = (struct s_1404a96f0_32 *)a1->f0x8_64;
    if (v10 != NULL) {
        v11 = a1->f0x50c_32;
        if (__builtin_expect(!!(v11 < 0 || v11 >= v10->f0x18_16), 1)) {
            v4 = 0;
        } else {
            v4 = *(uint64_u *)(v10->f0x10_64 + ((int64_t)v11 << 3));
        }
    } else {
        v4 = 0;
    }
    v12 = (struct s_1404a96f0_33 *)a1->f0x0_64;
    if (__builtin_expect(!!(!v1), 1)) {
        if (v12 == NULL) {
            return;
        }
        v13 = a1->f0x500_32;
        if ((int32_t)v13 < 0 || v13 >= v12->f0x20_16) {
            return;
        }
        v5 = *(uint64_u *)(v12->f0x18_64 + ((int64_t)(int32_t)v13 << 3));
        goto L_b8;
    }
    v5 = a1->f0x390_64;
    if (__builtin_expect(!!(v5 == 0), 1)) {
        if (v12 == NULL) {
            return;
        }
        v14 = a1->f0x508_32;
        if ((int32_t)v14 < 0 || v14 >= v12->f0x30_16) {
            return;
        }
        v8 = (void *)v12->f0x28_64;
        v9 = (int32_t)v14;
    L_b18:
        v5 = *(uint64_u *)(v8 + (v9 << 3));
        if (v5 == 0) {
            return;
        }
    }
L_b8:
    a2->f0x0_64 = v5;
    a2->f0x8_64 = v4;
    return;
}

uint64_t sub_1404a9840(uint32_t a1, uint32_t a2)
{
    struct s_1404a9840_32 *v1;
    uint16_t v2;
    void *v3, *v5, *v7;
    uint64_t v4;
    int64_t v6;

    v1 = (struct s_1404a9840_32 *)sub_142c1e480(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return 0;
    }
    v2 = v1->f0x180_16;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)v1->f0x178_64;
    v4 = v2;
    v5 = v3;
    v6 = v2;
    do {
        v4 = v4 >> 1;
        v7 = v5 + v4 * 56;
        if (*(uint32_u *)v7 < a2) {
            v4 = ~v4 + v6;
            v5 = v7 + 56;
        }
        v6 = v4;
    } while (v6 > 0);
    if (__builtin_expect(!!((uint64_t)v5 != (uint64_t)v3 + (uint64_t)v2 * 56 && *(uint32_u *)v5 == a2), 0)) {
        return (uint64_t)v5 + 8;
    }
    return 0;
}
