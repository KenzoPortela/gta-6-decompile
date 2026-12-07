#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141516800.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006130.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140054d50.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140162ff0.h"
#include "americas/src/sub_story/game/streaming/streaming_1406e27b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7c540.h"
#include "americas/src/sub_story/game/network/network_1452ca210.h"
#include "americas/src/sub_story/game/renderer/renderer_145335670.h"

void sub_141516800(struct s_141516800_0 *a1)
{
    uint64_t v1, v7;
    uint8_t v2;
    struct s_141516800_32 *v3;
    uint32_t v4, v5;
    void *v6;
    struct s_1415168f0_0 *v8;
    uint64_t local_50;
    uint8_t local_48[17];
    uint128_t local_28;

    ((struct class_1462e68f0 *)((struct class_1462e68f0 *)a1))->vf15(((struct s_1402452f0_33 *)(local_48)));
    local_28 = *(uint128_t *)local_48;
    sub_145335670(&local_28, &local_50);
    v1 = sub_141516940(local_50);
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = a1->f0x30_8;
    v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3))));
    v4 = (uint32_t)(((uint64_t)a1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
    v5 = (((uint32_t)v2 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
    sub_141516a70(((struct s_141516a70_0 *)(&g_14a9516b8)), ((struct s_1400155c0_1 *)(local_48)), &local_50);
    v6 = *(ptr_u *)local_48;
    v7 = *(uint32_u *)&local_48[12];
    if (__builtin_expect(!!(*(uint8_t *)&local_48[16] == 1), 0)) {
        *(uint32_u *)(((char *)(v6)) + (v7 << 4) + 8) = 0x1ffff;
    }
    *(uint32_u *)(((char *)(v6)) + (v7 << 4) + 8) = v5;
    v8 = (struct s_1415168f0_0 *)sub_1415169d0(((void *)(v1)));
    if (v8 != NULL) {
        sub_1415168f0(v8); return;
    }
    return;
}

void sub_1415168f0(struct s_1415168f0_0 *a1)
{
    if (__builtin_expect(!!(a1->f0x9c_8 != 0), 0)) {
        return;
    }
    a1->f0x9c_8 = 1;
    sub_141516920(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 8))), a1); return;
}

int32_t sub_141516920(struct s_140054d50_0 *a1, void *a2)
{
    struct s_141516920_32 *v1;
    uint32_t v2;
    uint16_t v3;

    v1 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aaeb0));
    v2 = v1->f0x8_32;
    v3 = ((uint64_t)a2 - v1->f0x0_64) / v2;
    return sub_144e7c6d0(a1, v3, v2);
}

uint64_t sub_141516940(uint64_t a1)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5, v8, v9;
    uint8_t v6, v10;
    void *v7;

    if (a1 == 0) {
        return 0;
    }
    v1 = *(uint32_u *)&g_14a951688;
    if (v1 == 0) {
        return 0;
    }
    v2 = v1 - 1;
    v3 = *(uint64_u *)&g_14a951690;
    v4 = v2 & (uint32_t)a1;
    v5 = *(uint64_u *)(v3 + (v4 << 4));
    if (((v5 == a1) | (v5 == 0)) != 0) {
        v6 = v5 != 0;
    } else {
        v7 = (void *)(v3 + 16);
        do {
            v4 = (uint32_t)(((v4 << 4) + (uint64_t)v7 - v3) >> 4) & v2;
            v8 = v4 << 4;
            v9 = *(uint64_u *)(v3 + v8);
            v10 = v9 != 0;
        } while ((v10 & (v9 != a1)) != 0);
        v6 = v10;
    }
    if (v6 != 0) {
        return *(uint64_u *)(v3 + (v4 << 4) + 8);
    }
    return 0;
}

void *sub_1415169d0(void *a1)
{
    struct s_1415169d0_32 *v1;
    uint32_t v2, v5, v6, v8, v10, v11, v12, v13;
    uint64_t v3;
    void *v4, *v7, *v9;

    v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_1499aaeb0));
    v2 = v1->f0xc_32;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = 0;
    } else {
        v4 = (void *)v1->f0x28_64;
        v5 = v1->f0x30_32;
        v3 = 0;
        for (;;) {
            if ((~*(uint32_u *)(((char *)(v4)) + ((uint64_t)((uint32_t)v3 & 0x1ffff) << 2)) & v5) == 0) break;
            v6 = (uint32_t)v3 + 1;
            if (v2 == v6) {
                return NULL;
            }
            v3 = v6;
        }
    }
    if ((uint32_t)v3 == v2) {
        return NULL;
    }
    v7 = (void *)v1->f0x0_64;
    v8 = v1->f0x8_32;
    for (;;) {
        v9 = ((char *)(v7)) + v8 * (uint32_t)v3;
        if (*(uint64_u *)(((char *)(v9)) + 104) == (uint64_t)a1) break;
        v10 = v3 + 1;
        v11 = v2 > v10 ? v2 : v10;
        v12 = v11 - 1;
        for (;;) {
            if (v12 == (uint32_t)v3) {
                v3 = v11;
                break;
            }
            v13 = (uint32_t)v3 + 1;
            if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(v13 & 0x1ffff) << 2)) & v1->f0x30_32) == 0) {
                v3 = v13;
                break;
            }
            v3 = v13;
        }
        if (__builtin_expect(!!((uint32_t)v3 == v2), 1)) {
            return NULL;
        }
    }
    return v9;
}

void sub_141516a70(struct s_141516a70_0 *a1, struct s_141516a70_1 *a2, void *a3)
{
    uint32_t v1, v3, v8, v10, v11, v12, v13;
    uint64_t v2, v4, v5, v7;
    void *v6;
    uint8_t v9;

    for (;;) {
        v1 = a1->f0x0_32;
        if (v1 == 0) goto continue_b16;
        v2 = *(uint64_u *)a3;
        v3 = v1 - 1;
        v4 = a1->f0x8_64;
        v5 = v3 & (uint32_t)v2;
        v6 = (void *)(v4 + (v5 << 4));
        v7 = *(uint64_u *)v6;
        if (v7 != v2) {
            for (;;) {
                if (v7 == 0) break;
                v5 = (uint32_t)(((uint64_t)v6 - v4 + 16) >> 4) & v3;
                v6 = (void *)(v4 + (v5 << 4));
                v7 = *(uint64_u *)v6;
                if (v7 == v2) goto L_b12;
            }
            if (a1->f0x4_32 == v1 * 75 / 100) goto continue_b16;
            *(uint64_u *)v6 = v2;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            v4 = a1->f0x8_64;
            v8 = a1->f0x0_32;
            v9 = 1;
            v10 = (uint32_t)(((uint64_t)v6 - v4) >> 4);
            if (v8 == v10) {
                v11 = v10;
                v5 = v10;
                break;
            }
            v5 = v10;
            for (;;) {
                if (*(uint64_u *)(v4 + ((uint64_t)(uint32_t)v5 << 4)) != 0) {
                    v11 = v8;
                    goto break_b15;
                }
                v12 = (uint32_t)v5 + 1;
                if (v8 == v12) {
                    v11 = v8;
                    v5 = v11;
                    goto break_b15;
                }
                v5 = v12;
            }
        }
    L_b12:
        if (__builtin_expect(!!(v1 == (uint32_t)v5), 1)) {
            v11 = v1;
            v9 = 0;
            v5 = v11;
            break;
        }
        do {
            if (*(uint64_u *)(v4 + ((uint64_t)(uint32_t)v5 << 4)) != 0) {
                v11 = v1;
                v9 = 0;
                goto break_b15;
            }
            v13 = (uint32_t)v5 + 1;
            v5 = v13;
        } while (v1 != v13);
        v11 = v1;
        v9 = 0;
        v5 = v11;
        break;
    continue_b16:
        sub_141516b80(a1, v1 << 1);
    }
break_b15:
    a2->f0x0_64 = v4;
    a2->f0x8_32 = v11;
    a2->f0xc_32 = v5;
    a2->f0x10_8 = v9;
    return;
}

void sub_141516b80(struct s_141516b80_0 *a1, uint32_t a2)
{
    struct s_141516b80_32 *v1, *v4, *v19, *v21;
    uint32_t v2, v3, v22;
    uint128_t v5, v9, v15, v17;
    uint64_t v6, v11, v18, v20, v23;
    v256_t v7, v8, v10, v13, v14, v16;
    void *v12, *v25;
    struct s_141516b80_33 *v24;

    v1 = (struct s_141516b80_32 *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = a2 > 32 ? a2 : 32;
    v4 = (struct s_141516b80_32 *)sub_144d9c140(8, (uint64_t)v3 << 4);
    a1->f0x8_64 = (uint64_t)v4;
    v5 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
    a1->f0x0_32 = v3;
    v6 = ((uint64_t)v3 + 3) & 0xfffffffffffffffc;
    v7 = zext256_64((uint64_t)v3 - 1);
    v8 = v_shuffle64x4(v7, v7, 0, 0, 0, 0);
    v9 = trunc128_256(v8) ^ u128(0x8000000000000000, 0x8000000000000000);
    v10 = xor256(v8, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v11 = 0;
    v12 = ((char *)((void *)v4)) + 48;
    do {
        v13 = v_shuffle64x4(zext256_64(v11), zext256_64(v11), 0, 0, 0, 0);
        if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v13) ^ u128(0x8000000000000000, 0x8000000000000000), v9) & 1) != 0) {
            *(uint64_u *)(((char *)(v12)) - 48) = 0;
        }
        v14 = or256(v13, v256(0x3, 0x2, 0x1, 0x0));
        v15 = v_sgt64x2(trunc128_256(v14) ^ u128(0x8000000000000000, 0x8000000000000000), v9);
        if (((uint8_t)((v_shuffle32x4(v15, v15, 2, 2, 2, 2) ^ v5) >> 32) & 1) != 0) {
            *(uint64_u *)(((char *)(v12)) - 32) = 0;
        }
        v16 = v_sgt64x4(xor256(v14, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10);
        v17 = extract64_256(v16, 128);
        if (((uint8_t)((v_shuffle64x2(v17, v17, 0, 0) ^ v5) >> 64) & 1) != 0) {
            *(uint64_u *)(((char *)(v12)) - 16) = 0;
        }
        if (((uint8_t)((v_shuffle32x4(extract128_256(v16, 128), extract128_256(v16, 128), 2, 2, 2, 2) ^ v5) >> 96) & 1) != 0) {
            *(uint64_u *)v12 = 0;
        }
        v11 = v11 + 4;
        v12 = ((char *)(v12)) + 64;
    } while (v6 != v11);
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(((uint64_t)(v1))); return;
    }
    v18 = ((uint64_t)v2 << 4) + (uint64_t)v1;
    v19 = v1;
    do {
        v20 = v19->f0x0_64;
        if (v20 == 0) goto continue_b16;
        v21 = (struct s_141516b80_32 *)a1->f0x8_64;
        v22 = a1->f0x0_32 - 1;
        v23 = (uint32_t)v20 & v22;
        v24 = ((struct s_14001b020_1 *)(((char *)((void *)v21)) + (v23 << 4)));
        if (v24->f0x0_64 != 0) {
            v25 = ((char *)((void *)v21)) + 16;
            for (;;) {
                v23 = (uint32_t)(((v23 << 4) + (uint64_t)v25 - (uint64_t)v21) >> 4) & v22;
                v24 = ((struct s_14001b020_1 *)(((char *)((void *)v21)) + (v23 << 4)));
                if (v24->f0x0_64 == 0) break;
            }
        }
        v24->f0x0_64 = v20;
        v24->f0x8_32 = v19->f0x8_32;
        v19->f0x0_64 = 0;
    continue_b16:
        v19 = ((struct s_14001b020_1 *)(((char *)((void *)v19)) + 16));
    } while ((uint64_t)v19 != v18);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(v1))); return;
}
