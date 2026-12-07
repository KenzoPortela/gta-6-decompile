#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1409eaf40.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/task/ai_1400685d0.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/system/system_1401a0eb0.h"
#include "americas/src/sub_story/game/task/ai_1403ab770.h"
#include "americas/src/sub_story/game/task/ai_14055d480.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1c0.h"
#include "americas/src/sub_story/game/task/ai_144ff69c0.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"

void sub_1409eaf40(uint32_t a1)
{
    struct s_1409eaf40_32 *v1;
    int32_t v2;
    uint32_t v3, v5, v6;
    void *v4;

    v1 = *(ptr_u *)&g_1499748e8;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0xc_32;
    if (v2 < 1) {
        return;
    }
    v3 = 0;
    do {
        v4 = (void *)v1->f0x0_64;
        v5 = v3 & 0xffffff;
        if (__builtin_expect(!!(((v4 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v5 << 2)) & v1->f0x30_32) != 0)) == 0), 0)) {
            sub_1409eafb0(v4 + v5 * v1->f0x8_32, a1);
        }
        v6 = v3 + 1;
        v3 = v6;
    } while ((uint32_t)v2 != v3);
    return;
}

void sub_1409eafb0(struct s_1409eafb0_0 *a1, uint64_t a2)
{
    struct s_1409eafb0_32 *v1;

    sub_1409eaff0((void *)a1 + 32, a2);
    v1 = (struct s_1409eafb0_32 *)a1->f0x2a010_64;
    if (v1 == NULL) {
        return;
    }
    sub_1409eb340(v1->f0x10_64, v1->f0x18_32, (uint32_t)a2); return;
}

void sub_1409eaff0(struct s_1409eaff0_0 *a1, uint32_t a2)
{
    uint64_t v1, v3;
    void *v2, *v4;

    if (__builtin_expect(!!(a2 != -1), 1)) {
        v1 = 848;
        for (;;) {
            v2 = (void *)a1 + v1;
            if (*(uint32_u *)VCALL(v2, 15)(v2)   == a2) {
                sub_1409eb090(a1->f0x340_64, v2);
            }
            if (v1 == 0x6840) {
                return;
            }
            v1 = v1 + 272;
        }
    }
    v3 = 848;
    do {
        v4 = (void *)a1 + v3;
        VCALL(v4, 15)(v4);
        sub_1409eb090(a1->f0x340_64, v4);
        v3 = v3 + 272;
    } while (v3 != 0x6950);
    return;
}

void *sub_1409eb080(void *a1)
{
    return a1 + 224;
}

void sub_1409eb090(void *a1, struct s_1409eb090_1 *a2)
{
    uint8_t v1;

    sub_1409eb150(a1 + 0x29ed0, a2, 0);
    sub_144ff6d50(a2, 0);
    *(uint128_t *)((void *)a2 + 192) = 0;
    sub_144fdb1c0((void *)a2 + 208, 0);
    *(uint128_t *)((void *)a2 + 240) = 0;
    sub_1450bc1b0((void *)a2 + 16, 0);
    *(uint64_u *)((void *)a2 + 224) = 0xffffffffffff;
    *(uint64_u *)((void *)a2 + 232) = 0xbf80000000000000;
    sub_144ff6cb0(a2, 0, 0, 0);
    a2->f0x100_8 = 0;
    *(uint64_u *)((void *)a2 + 88) = 0x4cbebc2000000000;
    *(uint64_u *)((void *)a2 + 96) = 0x4cbebc20;
    a2->f0x74_32 = 0;
    v1 = a2->f0x54_8 & 2;
    a2->f0x54_32 = 0;
    *(uint128_t *)((void *)a2 + 64) = 0;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        a2->f0x54_32 = 2;
    }
    return;
}

uint64_t sub_1409eb150(struct s_1409eb150_0 *a1, struct s_1409eb150_1 *a2, uint8_t a3)
{
    int32_t v1;
    struct s_1409eb150_32 *v2;
    bool v3;
    struct s_1409eb150_33 *v4, *v9;
    void *v5, *v7;
    uint64_t v6, v8;

    v1 = a2->f0x78_32;
    if (__builtin_expect(!!(v1 == -2), 1)) {
        return (uint32_t)v1;
    }
    v2 = (struct s_1409eb150_32 *)a2->f0x80_64;
    v3 = v2 == NULL;
    if (!v3) {
        v4 = (struct s_1409eb150_33 *)a2->f0x88_64;
        v2->f0x88_64 = (uint64_t)v4;
        if (v4 != NULL) {
            v4->f0x80_64 = (uint64_t)v2;
        }
    }
    if (__builtin_expect(!!(v1 < 0), 0)) {
        if (v1 == -1) {
            if (a3 != 0) {
                if (v2 == NULL) {
                    a1->f0x50_64 = a2->f0x88_64;
                }
                a1->f0x60_32 = a1->f0x60_32 - 1;
            } else {
                if (v3) {
                    a1->f0x58_64 = a2->f0x88_64;
                }
                a1->f0x64_32 = a1->f0x64_32 - 1;
            }
        }
    } else if (a3 != 0) {
        if (v3) {
            v5 = (void *)a1->f0x48_64;
            *(uint64_u *)(v5 + (uint64_t)(uint32_t)v1 * 40) = a2->f0x88_64;
        } else {
            v5 = (void *)a1->f0x48_64;
        }
        v6 = (uint64_t)v5 + (uint64_t)(uint32_t)v1 * 40 + 16;
        *(uint32_u *)v6 = *(uint32_u *)v6 - 1;
    } else {
        if (v3) {
            v7 = (void *)a1->f0x48_64;
            *(uint64_u *)(v7 + (uint64_t)(uint32_t)v1 * 40 + 8) = a2->f0x88_64;
        } else {
            v7 = (void *)a1->f0x48_64;
        }
        v8 = (uint64_t)v7 + (uint64_t)(uint32_t)v1 * 40 + 20;
        *(uint32_u *)v8 = *(uint32_u *)v8 - 1;
    }
    v9 = (struct s_1409eb150_33 *)a2->f0x88_64;
    if (v9 != NULL) {
        v9->f0x80_64 = a2->f0x80_64;
    }
    *(uint128_t *)&a2->f0x80_64 = 0;
    a2->f0x78_32 = 0xfffffffe;
    return (uint64_t)&a2->f0x80_64;
}

void sub_1409eb250(uint32_t a1)
{
    uint32_t v1, v3, v4, v5, v7;
    bool v2, v6;
    void *v8;
    uint64_t v9;
    uint32_t local_24;

    v1 = atomic_cas32((uint64_t)&g_147649a48, 0, 1);
    v2 = v1 == 0;
    if ((uint32_t)(v2 ? 0 : (uint64_t)v1) == 1) {
        v3 = 8;
        for (;;) {
            local_24 = 0;
            v4 = 0;
            for (;;) {
                if (v4 >= v3) break;
                v4 = v4 + 1;
                local_24 = v4;
            }
            v5 = atomic_cas32((uint64_t)&g_147649a48, 0, 1);
            v6 = v5 == 0;
            v3 = shl32(v3, (uint8_t)(v3 < 1024));
            if ((uint32_t)(v6 ? 0 : (uint64_t)v5) != 1) break;
        }
    }
    v7 = *(uint32_u *)&g_147649a3c;
    if (v7 != 0) {
        v8 = *(ptr_u *)&g_147649a40;
        v9 = 0;
        do {
            sub_1409eb2f0(*(uint64_u *)(v8 + (v9 << 3)), a1);
            v9 = v9 + 1;
        } while (v7 != v9);
    }
    *(uint32_u *)&g_147649a48 = 0;
    return;
}

void sub_1409eb2f0(struct s_1409eb2f0_0 *a1, uint64_t a2)
{
    if (__builtin_expect(!!((uint32_t)a2 == -1 || a1->f0x58_32 == (uint32_t)a2), 0)) {
        sub_1403ac4f0(a1);
        a2 = (uint32_t)a2;
    }
    if (__builtin_expect(!!((uint32_t)a2 == -1 || a1->f0x64_32 == (uint32_t)a2), 0)) {
        a1->f0x64_64 = 0xffffffffffff;
        a1->f0x6c_32 = 0;
    }
    return;
}

void sub_1409eb340(void *a1, int32_t a2, uint32_t a3)
{
    int64_t v1, v6, v9;
    uint64_t v2;
    struct s_1409eb340_32 *v3;
    struct s_1409eb340_33 *v4, *v7;
    int32_t v5, v8;

    if (__builtin_expect(!!(a2 < 1), 1)) {
        return;
    }
    v1 = (uint32_t)a2;
    v2 = 0;
    for (;;) {
        v3 = *(ptr_u *)(a1 + (v2 << 3));
        if (v3 != NULL) break;
        v2 = v2 + 1;
        if ((uint64_t)v1 == v2) {
            return;
        }
    }
    if (__builtin_expect(!!(a3 != -1), 1)) {
        for (;;) {
            v4 = (struct s_1409eb340_33 *)v3->f0x8_64;
            if (v4 != NULL) {
                if (v4->f0x5454_32 == a3) {
                    v4->f0x5454_64 = 0xffffffffffff;
                    v4->f0x545c_32 = 0;
                }
            }
            v3 = (struct s_1409eb340_32 *)v3->f0x10_64;
            if (v3 != NULL) goto continue_b14;
            v5 = v2 + 1;
            if (v5 >= a2) goto continue_b14;
            v6 = (int64_t)v5 + 1;
            for (;;) {
                v3 = *(ptr_u *)(a1 + (v6 << 3) - 8);
                if (((v3 == NULL) & (v6 < v1)) != 0) {
                    v6 = v6 + 1;
                } else {
                    break;
                }
            }
            v2 = v6 - 1;
        continue_b14:
            if (v3 == NULL) {
                return;
            }
        }
    }
    do {
        v7 = (struct s_1409eb340_33 *)v3->f0x8_64;
        if (v7 != NULL) {
            v7->f0x5454_64 = 0xffffffffffff;
            v7->f0x545c_32 = 0;
        }
        v3 = (struct s_1409eb340_32 *)v3->f0x10_64;
        if (v3 != NULL) continue;
        v8 = v2 + 1;
        if (v8 >= a2) continue;
        v9 = (int64_t)v8 + 1;
        for (;;) {
            v3 = *(ptr_u *)(a1 + (v9 << 3) - 8);
            if (((v3 == NULL) & (v9 < v1)) != 0) {
                v9 = v9 + 1;
            } else {
                break;
            }
        }
        v2 = v9 - 1;
    } while (v3 != NULL);
    return;
}
