#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144f1f060.h"
#include "americas/src/sub_story/game/audio/audio_14000ed20.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/physics/physics_1400c3d00.h"
#include "americas/src/sub_story/game/network/network_14016cf40.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/control/control_1406fccb0.h"
#include "americas/src/sub_story/game/audio/audio_144770b20.h"
#include "americas/src/sub_story/game/renderer/renderer_14494a020.h"
#include "americas/src/sub_story/game/audio/audio_144dc9ca0.h"
#include "americas/src/sub_story/game/audio/audio_144dc9f90.h"
#include "americas/src/sub_story/game/peds/peds_144e28db0.h"
#include "americas/src/sub_story/game/audio/audio_144e622b0.h"
#include "americas/src/sub_story/game/physics/physics_145153cb0.h"

void sub_144f1f060(struct class_146636ac0 *a1)
{
    struct s_144dc9cb0_0 *v1;
    uint64_t v2, v4, v5;
    uint8_t v3, v9, v10;
    uint128_t v6, v7, v8, v11, v12, v13, v14, v15, v16, v17, v18;
    uint8_t local_a9;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    local_68 = 0;
    local_78 = 0;
    local_48 = 0;
    local_58 = 0;
    local_98 = 0;
    local_88 = 0;
    local_a8 = 0;
    local_a9 = 0;
    v1 = *(ptr_u *)(a1->f0x108_64 + 40);
    sub_144f1f350(v1, 0x5853356c, 0, &local_68);
    sub_144f1f350(v1, 0xc90eacc2, 0, &local_78);
    sub_144dc9ca0(v1, 0xeaf2b177, 0, (void *)a1 + 496);
    sub_144e62330(v1, 0x578b165d, 0, &local_a9);
    v2 = sub_144f1f350(v1, 0x5eb72378, 0, &local_48);
    v3 = a1->f0x207_8 & 0xfb;
    a1->f0x206_8 = (a1->f0x206_8 & 0xfb) | ((uint8_t)v2 << 2);
    a1->f0x207_8 = v3 | (local_a9 << 2);
    if (__builtin_expect(!!((uint8_t)sub_144f1f350(v1, 0x3f2d802b, 0, &local_58) != 0), 0)) {
        v4 = sub_144f1f350(v1, 0x54a5d6e8, 0, &local_88);
        v5 = sub_144f1f350(v1, 0xbdfd0119, 0, &local_98);
        if (__builtin_expect(!!((uint8_t)v5 != 0), 0)) {
            v5 = sub_144f1f350(v1, 0x885a1808, 0, &local_a8);
            if ((uint8_t)v4 == 0) goto L_b6;
            v6 = local_58;
            v7 = local_88;
            if ((uint8_t)v5 != 0) {
                v8 = local_a8;
                local_68 = local_98;
                local_78 = v8;
                v9 = 1;
                v10 = 1;
                goto L_b4;
            }
        } else {
            if ((uint8_t)v4 == 0) goto L_144f1f18e;
            v6 = local_58;
            v7 = local_88;
        }
        v9 = 1;
        v10 = 0;
        goto L_b4;
    }
    if (__builtin_expect(!!((uint8_t)sub_144f1f350(v1, 0xbdfd0119, 0, &local_98) != 0), 0)) {
        v5 = sub_144f1f350(v1, 0x885a1808, 0, &local_a8);
    L_b6:
        if ((uint8_t)v5 != 0) {
            v6 = local_98;
            v7 = local_a8;
            local_68 = 0;
            local_78 = 0;
            v9 = 0;
            v10 = 1;
            goto L_b4;
        }
    }
L_144f1f18e:
    v11 = *(uint128_u *)((void *)a1 + 308);
    v12 = a1->f0x130_32;
    v13 = a1->f0x13c_32;
    v14 = *(uint128_t *)((void *)a1 + 320);
    v6 = v_shuffle32x4(v_shuffle32x4(insert128(v12, (uint64_t)v11, 64, 64), v11, 0, 2, 5, 7), v12, 0, 1, 2, 4);
    v7 = v_shuffle32x4(v_shuffle32x4(insert128(v_shuffle32x4(v13, v13, 0, 0, 0, 0), (uint64_t)v14, 64, 64), v14, 0, 2, 5, 7), v11, 0, 1, 2, 6);
    v9 = 0;
    v10 = 0;
L_b4:
    v15 = local_68;
    v16 = v_shuffle32x4(v6, v7, 0, 1, 2, 4);
    *(v256_u *)((void *)a1 + 376) = v_shuffle64x4(concat256_128(v_shuffle32x4(v7, v7, 1, 2, 6, 7), v16), concat256_128(v15, v16), 0, 5, 2, 6);
    v17 = local_78;
    *(uint128_u *)((void *)a1 + 408) = v_shuffle32x4(v_shuffle32x4(v15, v17, 2, 0, 4, 4), v17, 0, 2, 5, 6);
    v18 = local_48;
    a1->f0x1a8_64 = v18;
    a1->f0x1b0_32 = (uint32_t)(v18 >> 64);
    a1->f0x206_8 = (a1->f0x206_8 & 0xf7) | ((v9 | v10) << 3);
    sub_144f1f4b0(a1->f0x100_64, a1->f0x108_64); return;
}

int8_t sub_144f1f350(struct s_144f1f360_0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    return sub_144f1f360(a1, a2, a3, a4);
}

int8_t sub_144f1f360(struct s_144f1f360_0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    uint8_t v1;
    void *v2;
    uint64_t local_48;

    v1 = a1->f0x18_8;
    if ((v1 & 4) == 0) {
        if ((v1 & 8) == 0) {
            return sub_144f1f3f0(a1, a2, a3, a4);
        }
        sub_144770b20(a1->f0x10_64, &local_48, a2, 11);
        v2 = (void *)local_48;
    } else {
        sub_144dc9d50(a1->f0x10_64, &local_48, a2, 11);
        v2 = (void *)local_48;
    }
    if (__builtin_expect(!!(v2 != NULL), 1)) {
        sub_14022bfc0(v2, a4);
        return 1;
    }
    return sub_144f1f3f0(a1, a2, a3, a4);
}

int8_t sub_144f1f3f0(struct s_144f1f3f0_0 *a1, uint32_t a2, uint64_t a3, void *a4)
{
    struct s_144f1f3f0_32 *v1;
    uint32_t v2, v3;
    uint8_t v4, v5;
    uint64_t v6;
    uint128_t local_38;

    if (__builtin_expect(!!((a1->f0x18_8 & 2) == 0), 0)) {
        return 0;
    }
    v1 = (struct s_144f1f3f0_32 *)sub_144dc9f90(a1->f0x0_64);
    v2 = a1->f0x20_32;
    v3 = a1->f0x1c_32;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v4 = v2 != 0;
    } else {
        v4 = 0;
    }
    if (v4 != 0) {
        v5 = (uint32_t)v1->f0x2a_16 >> 15;
    } else {
        v5 = 0;
    }
    if ((uint32_t)a3 != 0) {
        if ((uint32_t)a3 != 1) {
            if ((uint32_t)a3 == 2) goto L_b8;
        } else if (v5 == 0) {
            return 0;
        }
    } else if (v5 == 0) goto L_b8;
    local_38 = insert128((uint128_t)v3, v2, 32, 32);
    v6 = sub_14000ed20(v1, a2, 11, &local_38);
    if (v6 != 0) {
        *(uint128_t *)a4 = *(uint128_u *)(v6 + 16);
        return 1;
    }
L_b8:
    v6 = sub_144e28fc0(v1, a2, 11);
    if (v6 != 0) {
        *(uint128_t *)a4 = *(uint128_u *)(v6 + 16);
        return 1;
    }
    return 0;
}

void sub_144f1f4b0(struct s_144f1f4b0_0 *a1, struct s_144f1f4b0_1 *a2)
{
    struct s_144dc9cb0_0 *v1;
    uint32_t v2, v8, v11;
    void *v3, *v5, *v6, *v10;
    uint64_t v4;
    uint8_t v7, v9;
    uint8_t local_48[16];

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_144dc9cb0_0 *)a2->f0x28_64;
    v2 = a1->f0x0_32;
    v3 = (void *)a1->f0x8_64;
    if (v2 == 0) {
        v4 = 0;
    } else {
        v5 = v3;
        v4 = 0;
        while (*(uint32_u *)v5 == 0) {
            v4 = v4 + 1;
            if (v2 == v4) {
                return;
            }
            v5 = v5 + 20;
        }
    }
    if ((uint32_t)v4 == v2) {
        return;
    }
    for (;;) {
        v6 = v3 + (uint64_t)(uint32_t)v4 * 20;
        v7 = *(uint8_t *)(v6 + 16);
        v8 = *(uint32_u *)(v6 + 4);
        v9 = *(uint8_t *)(v6 + 18);
        v10 = (void *)(((uint32_t)*(uint16_u *)(v6 + 14) << 2) + a1->f0x18_64);
        if (__builtin_expect(!!(v9 == 11), 0)) {
            if ((uint8_t)sub_144dc9ca0(v1, v8, 0, v10) == 0) {
                memset(v10, (__clobbered_rdx & 0xffffffffffffff00) | 255, (uint32_t)v7 << 2);
            }
        } else if (v9 == 13) {
            if (__builtin_expect(!!((uint8_t)sub_145153cb0(v1, v8, 0, local_48) == 0), 0)) {
                memset(v10, (__clobbered_rdx & 0xffffffffffffff00) | 255, (uint32_t)v7 << 2);
            } else {
                *(uint128_u *)v10 = *(uint128_t *)local_48;
            }
        } else if (v9 == 12) {
            if (!((uint8_t)sub_144f1f350(v1, v8, 0, local_48) == 0)) {
                *(uint32_u *)(v10 + 8) = *(uint32_u *)&local_48[8];
                *(uint64_u *)v10 = *(uint64_u *)local_48;
            } else {
                memset(v10, (__clobbered_rdx & 0xffffffffffffff00) | 255, (uint32_t)v7 << 2);
            }
        }
        for (;;) {
            v11 = (uint32_t)v4 + 1;
            if (v11 >= v2) {
                if (v11 == v2) {
                    return;
                }
                v4 = v11;
            } else {
                if (*(uint32_u *)(v3 + (uint64_t)v11 * 20) != 0) break;
                v4 = v11;
            }
        }
        v4 = v11;
    }
}
