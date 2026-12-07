#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144f838b0.h"
#include "americas/src/sub_story/game/network/network_140004850.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_1400f25f0.h"
#include "americas/src/sub_story/game/physics/physics_1400f2970.h"
#include "americas/src/sub_story/game/physics/physics_1400f2a60.h"
#include "americas/src/sub_story/game/renderer/renderer_14019c160.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/peds/peds_1404246d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/audio/audio_144f83d90.h"
#include "americas/src/sub_story/game/audio/audio_144f83f30.h"

void sub_144f838b0(struct s_144f838b0_0 *a1, uint8_t a2)
{
    uint32_t v1, v10, v12, v13;
    void *v2, *v4, *v6, *v7, *v8, *v9, *v11;
    uint64_t v3, v5;
    uint32_t local_44;

    a1->f0xc_32 = 0;
    v1 = a1->f0x448_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)a1->f0x450_64;
        v3 = (uint64_t)v1 * 2448 + (uint64_t)v2;
        v4 = v2 + 40;
        for (;;) {
            v5 = 0;
            v6 = v4;
            do {
                v7 = v2 + v5;
                if (sub_overflow_s8(0, *(uint8_t *)v7)) goto continue_b9;
                *(uint8_t *)v7 = 128;
                *(uint32_u *)(v6 - 12) = 0;
                v8 = v6 - 8;
                v9 = *(ptr_u *)v8;
                if (__builtin_expect(!!(((v9 == NULL) | (v6 == v9)) == 0), 0)) {
                    sub_144d9c130(v9);
                }
                *(uint32_u *)(v6 - 16) = 16;
                *(uint64_u *)v8 = 0;
            continue_b9:
                v5 = v5 + 1;
                v6 = v6 + 152;
            } while (v5 != 16);
            v2 = v2 + 2448;
            v4 = v4 + 2448;
            if ((uint64_t)v2 == v3) break;
        }
    }
    a1->f0x44c_32 = 0;
    sub_144f83a30((void *)a1 + 24);
    sub_144f83d90((void *)a1 + 1112);
    if (*(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 1760) != 1 || a2 == 0) {
        return;
    }
    a1->f0x2cc_32 = 0;
    a1->f0x2dc_32 = 0;
    v10 = a1->f0x41c_32;
    if (__builtin_expect(!!(v10 == 0), 1)) {
        sub_144f83a10(a1);
        return;
    }
    v11 = (void *)a1->f0x420_64;
    v12 = v10;
    for (;;) {
        if (*(uint32_u *)v11 != -1) {
            sub_144e089a0(&local_44);
            v13 = v12 - 1;
            *(uint32_u *)v11 = local_44;
            a1->f0x41c_32 = v13;
            v12 = v13;
        }
        v11 = v11 + 4;
        if (v12 == 0) break;
    }
    sub_144f83a10(a1);
    return;
}

void sub_144f83a10(void *a1)
{
    *(uint8_t *)(a1 + 921) = 0;
    *(uint8_t *)(a1 + 745) = 0;
    *(uint8_t *)(a1 + 793) = 0;
    return;
}

void sub_144f83a30(struct s_144f83a30_0 *a1)
{
    sub_144f83a80(a1);
    sub_1400f25f0((void *)a1 + 240);
    if ((uint8_t)sub_144da4370(*(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 566)) != 0) {
        sub_144f83f30((void *)a1 + 16, 1);
    }
    a1->f0x2a8_8 = 0;
    return;
}

void sub_144f83a80(struct s_144f83a80_0 *a1)
{
    int32_t v1, v4;
    uint64_t v2, v5, v6;
    struct s_144f83b50_0 *v3;
    struct s_144f83b20_0 *v7;

    v1 = a1->f0x4_32 - 1;
    if (v1 < 0) {
        return;
    }
    v2 = (uint32_t)v1;
    do {
        v3 = *(ptr_u *)(a1->f0x8_64 + (v2 << 3));
        sub_144f83bf0(v3);
        sub_144f83b50(v3);
        v2 = v2 - 1;
    } while (v2 != -1);
    v4 = a1->f0x4_32 - 1;
    if (v4 < 0) {
        return;
    }
    v5 = (uint64_t)(uint32_t)v4 << 3;
    v6 = 1;
    for (;;) {
        v7 = *(ptr_u *)(a1->f0x8_64 + v5);
        sub_144f83cb0(v7);
        if ((uint8_t)sub_144f83b20(v7) != 0) {
            sub_1400f2970(a1, a1->f0x8_64 + v5);
        }
        if ((int64_t)((uint32_t)v4 + v6 - 1) > 0) {
            v5 = v5 - 8;
            v6 = v6 - 1;
        } else {
            break;
        }
    }
    return;
}

int8_t sub_144f83b20(struct s_144f83b20_0 *a1)
{
    uint32_t v1, v4;
    uint64_t v2, v3;
    bool v5;

    v1 = a1->f0x5c_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return 1;
    }
    v2 = ((uint64_t)v1 << 4) - 16;
    v3 = 0;
    for (;;) {
        v4 = *(uint32_u *)((void *)a1 + v3 + 100);
        v5 = v4 == 0;
        if (v4 != 0) break;
        if (v2 != v3) {
            v3 = v3 + 16;
        } else {
            break;
        }
    }
    return v5;
}

void sub_144f83b50(struct s_144f83b50_0 *a1)
{
    int32_t v1, v2, v7, v9, v12, v14;
    int32_t v3;
    void *v4, *v5, *v8, *v10, *v11;
    struct s_144f83b50_32 *v6;
    struct s_144f83b50_33 *v13;

    for (;;) {
        v1 = a1->f0x64_32;
        v2 = v1;
        do {
            v3 = v2 - 1;
            if (v3 < 0) {
                return;
            }
            v4 = (void *)a1->f0x68_64;
            v5 = v4 + ((uint64_t)(uint32_t)v3 << 3);
            v6 = *(ptr_u *)v5;
            v2 = v3;
        } while ((int32_t)v6->f0x10_32 > 1);
        v7 = v1 - 1;
        if (v7 != (uint32_t)v3) {
            v8 = v4 + ((uint64_t)v7 << 3);
            *(uint64_u *)v5 = *(uint64_u *)v8;
            *(uint64_u *)v8 = 0;
            v9 = atomic_add32((uint64_t)&v6->f0x10_32, 0xffffffff);
            if (v9 == 1) {
                v10 = (void *)v6->f0x0_64;
                VTCALL(v10, 0)(v6, 1, v10, v4);
            }
        }
        v11 = (void *)a1->f0x68_64;
        v12 = a1->f0x64_32 - 1;
        a1->f0x64_32 = v12;
        v13 = *(ptr_u *)(v11 + ((uint64_t)v12 << 3));
        if (v13 == NULL) continue;
        v14 = atomic_add32((uint64_t)&v13->f0x10_32, 0xffffffff);
        if (v14 == 1) {
            VCALL(v13, 0)(v13, 1);
        }
    }
}

void sub_144f83bf0(struct s_144f83bf0_0 *a1)
{
    void *v1, *v4;
    struct s_1400f2f00_0 *v2;
    uint32_t v3, v8;
    uint64_t v5, v6;
    struct s_144f83bf0_32 *v7;

    v1 = (void *)a1->f0x28_64;
    if (v1 != NULL) {
        *(uint64_u *)(v1 + 16) = 0x3f800000;
        *(uint64_u *)(v1 + 24) = 0;
        *(uint64_u *)(v1 + 32) = 0x3f80000000000000;
        *(uint64_u *)(v1 + 40) = 0;
        *(uint64_u *)(v1 + 48) = 0;
        *(uint64_u *)(v1 + 56) = 0x3f800000;
        *(uint128_t *)(v1 + 64) = 0;
    }
    v2 = (struct s_1400f2f00_0 *)a1->f0x50_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_1400f2f00(v2);
    }
    v3 = a1->f0xe4_32;
    if (v3 == 0) {
        a1->f0xe4_32 = 0;
        return;
    }
    v4 = (void *)a1->f0xe8_64;
    v5 = (uint64_t)v3 << 3;
    v6 = 0;
    do {
        v7 = *(ptr_u *)(v4 + v6);
        if (v7 == NULL) goto continue_b7;
        v8 = atomic_add32((uint64_t)&v7->f0x10_32, 0xffffffff);
        if (__builtin_expect(!!(v8 == 1), 0)) {
            VCALL(v7, 0)(v7, 1);
        }
    continue_b7:
        v6 = v6 + 8;
    } while (v5 != v6);
    a1->f0xe4_32 = 0;
    return;
}

int32_t sub_144f83cb0(struct s_144f83cb0_0 *a1)
{
    uint32_t v1, v4, v13, v15, v18, v20;
    void *v2, *v5, *v6, *v9, *v10, *v14, *v16, *v17;
    uint8_t v3, v21;
    int32_t v7;
    int64_t v8;
    uint64_t v11;
    struct s_144f83cb0_32 *v12;
    struct s_144f83cb0_33 *v19;

    v1 = a1->f0x5c_32;
    if (__builtin_expect(!!(v1 < 2), 1)) {
        return v1;
    }
    v2 = (void *)a1 + 96;
    v3 = 1;
    v4 = v1;
    do {
        v5 = v2 + ((uint32_t)v3 << 4);
        v6 = v5 + 4;
        v7 = *(uint32_u *)v6 - 1;
        if (v7 < 0) goto continue_b7;
        v8 = (uint64_t)(uint32_t)v7 + 1;
        for (;;) {
            v9 = v5 + 8;
            v10 = *(ptr_u *)v9;
            v11 = (uint64_t)v10 + (v8 << 3) - 8;
            v12 = *(ptr_u *)v11;
            if ((int32_t)v12->f0x10_32 >= 2) goto continue_b5;
            v13 = *(uint32_u *)v6;
            if ((uint32_t)v8 != v13) {
                v14 = v10 + ((uint64_t)(v13 - 1) << 3);
                *(uint64_u *)v11 = *(uint64_u *)v14;
                *(uint64_u *)v14 = 0;
                v15 = atomic_add32((uint64_t)&v12->f0x10_32, 0xffffffff);
                if (v15 == 1) {
                    v16 = (void *)v12->f0x0_64;
                    VTCALL(v16, 0)(v12, 1, v16, (void *)v12 + 16);
                }
            }
            v17 = *(ptr_u *)v9;
            v18 = *(uint32_u *)v6 - 1;
            *(uint32_u *)v6 = v18;
            v19 = *(ptr_u *)(v17 + ((uint64_t)v18 << 3));
            if (v19 == NULL) goto continue_b5;
            v20 = atomic_add32((uint64_t)&v19->f0x10_32, 0xffffffff);
            if (v20 == 1) {
                VCALL(v19, 0)(v19, 1);
            }
        continue_b5:
            if (v8 > 1) {
                v8 = v8 - 1;
            } else {
                break;
            }
        }
        v4 = a1->f0x5c_32;
    continue_b7:
        v21 = v3 + 1;
        v3 = v21;
    } while (v4 > v3);
    return v4;
}
