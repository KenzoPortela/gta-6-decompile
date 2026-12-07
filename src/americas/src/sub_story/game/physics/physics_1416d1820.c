#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1416d1820.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/physics/physics_1416d1ab0.h"

void sub_1416d1820(void *a1, struct s_1416d1850_1 *a2, uint32_t a3, uint32_t a4)
{
    sub_1416d1850(a1 + 9264, a2, *(uint64_u *)a1, a3, a4);
    return;
}

void sub_1416d1850(struct s_1416d1850_0 *a1, struct s_1416d1850_1 *a2, uint64_t a3, uint32_t a4, uint32_t a5)
{
    sub_1416d18d0(a2, a3, a4, a5);
    sub_1416d1890(a1, a2);
    a2->f0xc_32 = a1->f0x10_32;
    return;
}

void sub_1416d1890(struct s_1416d1920_0 *a1, struct s_1416d1890_1 *a2)
{
    uint32_t v1, v2;

    v1 = a2->f0x4_32;
    if (v1 != 0) {
        sub_1416d1920(a1, v1);
    }
    v2 = a2->f0x8_32;
    if (v2 == 0) {
        return;
    }
    sub_1416d1920(a1, v2); return;
}

struct s_1416d18d0_0 *sub_1416d18d0(struct s_1416d18d0_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4)
{
    struct s_1416d18d0_32 *v1;
    uint32_t v2;

    v1 = *(ptr_u *)&g_14abb6918;
    a1->f0x0_32 = 0x1ffff;
    v2 = (uint32_t)((a2 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    a1->f0x0_32 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    a1->f0x4_32 = a3;
    a1->f0x8_32 = a4;
    a1->f0xc_32 = 0;
    return a1;
}

void sub_1416d1920(struct s_1416d1920_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v5, v6, v7, v9, v10, v13, v14, v15, v16, v17, v18, v19, v22;
    void *v2, *v11;
    uint128_t v8, v12;
    uint64_t v20, v21, v23;
    uint32_t local_2c;
    uint8_t local_28[17];

    local_2c = a2;
    v1 = a1->f0x0_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = (void *)a1->f0x8_64;
        v3 = v1 << 4;
    } else {
        v4 = v1 - 1;
        v5 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
        v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
        v7 = (v6 >> 16) ^ v6;
        v2 = (void *)a1->f0x8_64;
        v8 = (uint8_t)v7 & 0x7f;
        v9 = v7 >> 7;
        for (;;) {
            v10 = v9 & v4;
            v11 = v2 + (uint64_t)v10 * 144;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (__builtin_expect(!!(v13 != 0), 0)) {
                v14 = (uint16_t)v13;
                for (;;) {
                    v15 = ctz32(v14);
                    if (__builtin_expect(!!(*(uint32_u *)(v11 + ((uint64_t)v15 << 3) + 16) == a2), 0)) {
                        v16 = v15 | (v10 << 4);
                        if (v16 == -1) {
                            v3 = v1 << 4;
                            goto L_b5;
                        }
                        v17 = v1 << 4;
                        if (v16 == v17) {
                            v3 = v16;
                            goto L_b5;
                        }
                        v3 = v16;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v3 >> 4) * 144 + (v3 & 0xf)))) goto L_b5;
                            v18 = v3 + 1;
                            if (v17 == v18) {
                                v3 = v17;
                                goto L_b5;
                            }
                            v3 = v18;
                        }
                    }
                    v19 = (v14 - 1) & v14;
                    if (v19 == 0) break;
                    v14 = v19;
                }
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
            v9 = v10 + 1;
        }
        v3 = v1 << 4;
    }
L_b5:
    v20 = (uint64_t)(v3 >> 4) * 144 + ((uint64_t)(v3 & 0xf) << 3);
    if (__builtin_expect(!!(v20 != (uint64_t)(v1 << 4) * 9), 0)) {
        v21 = (uint64_t)v2 + (v20 + 16) + 4;
        *(uint16_u *)v21 = *(uint16_u *)v21 + 1;
    } else {
        sub_1416d1ab0(a1, local_28, &local_2c);
        if (*(uint8_t *)&local_28[16] == 1) {
            v22 = *(uint32_u *)&local_28[12];
            v23 = (uint64_t)(v22 >> 4) * 144 + *(uint64_u *)local_28 + ((uint64_t)(v22 & 0xf) << 3);
            *(uint32_u *)(v23 + 16) = a2;
            *(uint16_u *)(v23 + 20) = 1;
        }
    }
    return;
}
