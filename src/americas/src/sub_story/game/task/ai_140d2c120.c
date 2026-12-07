#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140d2c120.h"
#include "americas/src/sub_story/game/audio/audio_140084d70.h"
#include "americas/src/sub_story/game/audio/audio_140093560.h"
#include "americas/src/sub_story/game/scene/scene_1400feec0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_140632430.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/task/ai_1451c63c0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_140d2c120(void *a1)
{
    sub_140d2c130(a1 + 0x7680); return;
}

void sub_140d2c130(void *a1)
{
    sub_140d2c140(a1 + 0x227c0); return;
}

void sub_140d2c140(struct s_140d2c140_0 *a1)
{
    v256_t v1, v2, v3;
    uint64_t v4, v5, v7, v8, v9, v12;
    int32_t v6;
    struct s_140d2c140_32 *v10;
    struct s_140d2c140_33 *v11;
    struct s_140d2c140_34 *v13;
    uint8_t v14;
    uint8_t local_3068[40];
    uint32_t local_3040;
    uint8_t local_303c[12292];

    __chkstk();
    if (a1->f0x20_8 != 1) {
        return;
    }
    v1 = *(v256_t *)&g_14615d280;
    v2 = *(v256_t *)&g_14615d2a0;
    v3 = *(v256_t *)&g_14615d2c0;
    v4 = 0;
    do {
        v5 = (uint64_t)local_3068 + v4;
        *(v256_u *)(v5 + 108) = v1;
        *(v256_u *)(v5 + 76) = v2;
        *(v256_u *)(v5 + 44) = v3;
        v4 = v4 + 96;
    } while (v4 != 0x3000);
    *(uint32_u *)&local_303c[12288] = 0;
    if ((uint8_t)sub_140d2c290((void *)a1 + 32, &local_3040, local_303c) == 0) {
        return;
    }
    if (local_3040 != 1) {
        a1->f0x4_32 = 0;
        return;
    }
    v6 = *(uint32_u *)&local_303c[12288];
    if (v6 < 1) {
        a1->f0x4_32 = 0;
        return;
    }
    if (a1->f0x4_32 == 0) {
        a1->f0x4_32 = 0;
        return;
    }
    v7 = 0;
    v8 = (uint64_t)local_303c;
    v9 = 1;
    for (;;) {
        v10 = (struct s_140d2c140_32 *)sub_144eae720(a1->f0x8_64 + v7);
        if (v10 != NULL) {
            v11 = (struct s_140d2c140_33 *)v10->f0x0_64;
            if (v11 != NULL && v11->f0x74_16 != 0xffff) {
                v12 = *(uint64_u *)v8;
                v13 = (struct s_140d2c140_34 *)sub_1451c6b80(v11, v10->f0x10_32);
                if (v13 != NULL) {
                    v14 = atomic_xchg8((uint64_t)&v13->f0x206_8, 1);
                    if ((v14 & 1) == 0) {
                        v13->f0x1d0_64 = v12;
                        v13->f0x1d8_32 = 0;
                    }
                }
            }
        }
        if (v9 >= (uint64_t)v6) break;
        if (v9 < a1->f0x4_32) {
            v7 = v7 + 40;
            v8 = v8 + 12;
            v9 = v9 + 1;
        } else {
            break;
        }
    }
    a1->f0x4_32 = 0;
    return;
}

int8_t sub_140d2c290(struct s_140d2c290_0 *a1, void *a2, struct s_140d2c320_1 *a3)
{
    uint32_t v1, v2;
    uint8_t v3;
    uint64_t v4;

    v1 = (uint32_t)sub_140b8fe70(a1->f0x4_32, 10);
    if (v1 != 1) {
        if (v1 != 2) {
            v2 = 0;
            v3 = 0;
            *(uint32_u *)a2 = v2;
            return v3;
        }
        a1->f0x0_8 = 0;
        a1->f0x4_32 = 0;
        v3 = 1;
    } else {
        a1->f0x0_8 = 0;
        *(uint32_u *)a2 = 1;
        v4 = sub_140d2c310(a1->f0x4_32, a3);
        v3 = 1;
        a1->f0x4_32 = 0;
        if ((uint32_t)v4 == 0) {
            return v3;
        }
    }
    v2 = 2;
    *(uint32_u *)a2 = v2;
    return v3;
}

int32_t sub_140d2c310(uint32_t a1, struct s_140d2c320_1 *a2)
{
    return sub_140d2c320(a1, a2);
}

int32_t sub_140d2c320(uint32_t a1, struct s_140d2c320_1 *a2)
{
    uint64_t rax;
    struct s_140d2c320_32 *v1;
    struct s_140d2c320_33 *v2;
    uint8_t v3;
    bool v4;
    uint32_t v5;
    int32_t v6;

    if (a1 == 0) {
        return 19;
    }
    v1 = *(ptr_u *)&g_1491f9070;
    if (v1->f0x28_32 == a1) {
        v2 = (void *)v1 + 32;
    } else if (v1->f0x7118_32 == a1) {
        v2 = (void *)v1 + 0x7110;
    } else if (v1->f0xe208_32 == a1) {
        v2 = (void *)v1 + 0xe200;
    } else {
        if (v1->f0x152f8_32 != a1) {
            return 19;
        }
        v2 = (void *)v1 + 0x152f0;
    }
    v3 = atomic_cas8((uint64_t)&v2->f0xcd_8, 5, 6);
    v4 = v3 == 5;
    if ((uint8_t)((uint8_t)(v4 ? (rax & 0xffffffffffffff00) | 5 : (rax & 0xffffffffffffff00) | v3) - 5) > 1) {
        v5 = 21;
    } else {
        v5 = v2->f0x18_32;
        a2->f0x3000_32 = 0;
        v6 = v2->f0x70e0_32;
        if (v6 != 0) {
            memcpy(a2, (void *)v2 + 0x40e0, ((int64_t)v6 << 2) + ((int64_t)v6 << 3));
            a2->f0x3000_32 = v6;
        }
        v2->f0x8_32 = 0;
        v2->f0xcd_8 = 0;
        v2->f0xce_8 = 0;
        v2->f0xb8_64 = 0x1ffff0001ffff;
    }
    return v5;
}
