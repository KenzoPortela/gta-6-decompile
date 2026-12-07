#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143bc0460.h"
#include "americas/src/sub_story/game/stats/stats_14034efb0.h"
#include "americas/src/sub_story/game/task/ai_14045ca60.h"
#include "americas/src/sub_story/game/audio/audio_14102c860.h"
#include "americas/src/sub_story/game/audio/audio_1411a5670.h"
#include "americas/src/sub_story/game/task/ai_14341c010.h"
#include "americas/src/sub_story/game/task/ai_143bb9ce0.h"

void sub_143bc0460(uint64_t a1, struct s_143bc0460_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2;
    uint8_t local_11[1];
    uint64_t local_10;

    v1 = a5;
    v2 = a2->f0x20_64;
    if (v2 == 0) {
        sub_143bc0ea0(a1, a2->f0x34_8, a2->f0x8_64, a3, a4, local_11, v1, a2->f0x28_64);
    } else {
        local_10 = v2;
        sub_143bc0de0(a1, a2->f0x34_8, a2->f0x8_64, a3, a4, &local_10, v1, a2->f0x28_64);
    }
    return;
}

void sub_143bc04e0(uint64_t a1, struct s_143bc04e0_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2;
    uint8_t local_11[1];
    uint64_t local_10;

    v1 = a5;
    v2 = a2->f0x20_64;
    if (v2 == 0) {
        sub_143bc0c20(a1, a2->f0x34_8, a2->f0x8_64, a3, a4, local_11, v1, a2->f0x28_64);
    } else {
        local_10 = v2;
        sub_143bc0b60(a1, a2->f0x34_8, a2->f0x8_64, a3, a4, &local_10, v1, a2->f0x28_64);
    }
    return;
}

void sub_143bc0560(uint64_t a1, struct s_143bc0560_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2;
    uint8_t local_11[1];
    uint64_t local_10;

    v1 = a5;
    v2 = a2->f0x20_64;
    if (v2 == 0) {
        sub_143bc09a0(a1, a2->f0x34_8, a2->f0x8_64, a3, a4, local_11, v1, a2->f0x28_64);
    } else {
        local_10 = v2;
        sub_143bc08e0(a1, a2->f0x34_8, a2->f0x8_64, a3, a4, &local_10, v1, a2->f0x28_64);
    }
    return;
}

void sub_143bc05e0(uint64_t a1, struct s_143bc05e0_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2;
    uint8_t local_11[1];
    uint64_t local_10;

    v1 = a5;
    v2 = a2->f0x20_64;
    if (v2 == 0) {
        sub_143bc0720(a1, a2->f0x34_8, a2->f0x8_64, a3, a4, local_11, v1, a2->f0x28_64);
    } else {
        local_10 = v2;
        sub_143bc0660(a1, a2->f0x34_8, a2->f0x8_64, a3, a4, &local_10, v1, a2->f0x28_64);
    }
    return;
}

void sub_143bc0660(uint64_t a1, uint8_t a2, struct s_143bc0660_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143bc0660_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143bc0660_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(&local_70, a3, a1, a4, __unset(stack_28), __unset(stack_30), v2, v1);
    sub_1411a6530(v2);
    if (v4 != 0) {
        v5 = v4;
        while (v2->f0xa928_32 != v2->f0xa92c_32) {
            sub_1411a6c10(local_80, *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_143bc0860(local_80, a2, &local_70);
            if (v5 == 1) break;
            v3 = v3 + 16;
            v5 = v5 - 1;
        }
    }
    sub_1411a64f0(v2);
    return;
}

void sub_143bc0720(uint64_t a1, uint8_t a2, struct s_143bc0720_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143bc0720_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143bc0720_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(&local_70, a3, a1, a4, __unset(stack_28), __unset(stack_30), v2, v1);
    sub_1411a6530(v2);
    if (v4 != 0) {
        v5 = v4;
        while (v2->f0xa928_32 != v2->f0xa92c_32) {
            sub_1411a6c10(local_80, *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_143bc07e0(local_80, a2, &local_70);
            if (v5 == 1) break;
            v3 = v3 + 16;
            v5 = v5 - 1;
        }
    }
    sub_1411a64f0(v2);
    return;
}

uint64_t sub_143bc07e0(struct s_143bc07e0_0 *a1, uint8_t a2, struct s_143bc07e0_2 *a3)
{
    if (a1->f0x0_64 == 0) {
        return sub_143bba550(a1, a3);
    }
    sub_14341c3d0(a3->f0x18_64, a1->f0x8_32);
    if ((uint8_t)sub_14102c8d0(a3->f0x30_64, a1->f0x8_32, a1->f0x0_64, a3->f0x38_64) != 0) {
        if ((a2 & 1) == 0) {
            sub_143bbdec0(a1, a3);
        }
        sub_143bba660(a1, a3);
    }
    sub_14102c8c0(a3->f0x30_64);
    return ((uint64_t (*)(FD_ANYARGS))sub_14341c3e0)(a3->f0x18_64);
}

uint64_t sub_143bc0860(struct s_143bc0860_0 *a1, uint8_t a2, struct s_143bc0860_2 *a3)
{
    if (a1->f0x0_64 == 0) {
        return sub_143bba550(a1, a3);
    }
    sub_14341c3d0(a3->f0x18_64, a1->f0x8_32);
    if ((uint8_t)sub_14102c8d0(a3->f0x30_64, a1->f0x8_32, a1->f0x0_64, a3->f0x38_64) != 0) {
        if ((a2 & 1) == 0) {
            sub_143bbdec0(a1, a3);
        }
        sub_143bbb450(a1, a3);
    }
    sub_14102c8c0(a3->f0x30_64);
    return ((uint64_t (*)(FD_ANYARGS))sub_14341c3e0)(a3->f0x18_64);
}

void sub_143bc08e0(uint64_t a1, uint8_t a2, struct s_143bc08e0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143bc08e0_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143bc08e0_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(&local_70, a3, a1, a4, __unset(stack_28), __unset(stack_30), v2, v1);
    sub_1411a6530(v2);
    if (v4 != 0) {
        v5 = v4;
        while (v2->f0xa928_32 != v2->f0xa92c_32) {
            sub_1411a6c10(local_80, *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_143bc0ae0(local_80, a2, &local_70);
            if (v5 == 1) break;
            v3 = v3 + 16;
            v5 = v5 - 1;
        }
    }
    sub_1411a64f0(v2);
    return;
}

void sub_143bc09a0(uint64_t a1, uint8_t a2, struct s_143bc09a0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143bc09a0_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143bc09a0_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(&local_70, a3, a1, a4, __unset(stack_28), __unset(stack_30), v2, v1);
    sub_1411a6530(v2);
    if (v4 != 0) {
        v5 = v4;
        while (v2->f0xa928_32 != v2->f0xa92c_32) {
            sub_1411a6c10(local_80, *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_143bc0a60(local_80, a2, &local_70);
            if (v5 == 1) break;
            v3 = v3 + 16;
            v5 = v5 - 1;
        }
    }
    sub_1411a64f0(v2);
    return;
}

uint64_t sub_143bc0a60(struct s_143bc0a60_0 *a1, uint8_t a2, struct s_143bc0a60_2 *a3)
{
    if (a1->f0x0_64 == 0) {
        return sub_143bba550(a1, a3);
    }
    sub_14341c3d0(a3->f0x18_64, a1->f0x8_32);
    if ((uint8_t)sub_14102c8d0(a3->f0x30_64, a1->f0x8_32, a1->f0x0_64, a3->f0x38_64) != 0) {
        if ((a2 & 1) == 0) {
            sub_143bbdec0(a1, a3);
        }
        sub_143bbb8f0(a1, a3);
    }
    sub_14102c8c0(a3->f0x30_64);
    return ((uint64_t (*)(FD_ANYARGS))sub_14341c3e0)(a3->f0x18_64);
}

uint64_t sub_143bc0ae0(struct s_143bc0ae0_0 *a1, uint8_t a2, struct s_143bc0ae0_2 *a3)
{
    if (a1->f0x0_64 == 0) {
        return sub_143bba550(a1, a3);
    }
    sub_14341c3d0(a3->f0x18_64, a1->f0x8_32);
    if ((uint8_t)sub_14102c8d0(a3->f0x30_64, a1->f0x8_32, a1->f0x0_64, a3->f0x38_64) != 0) {
        if ((a2 & 1) == 0) {
            sub_143bbdec0(a1, a3);
        }
        sub_143bbc0d0(a1, a3);
    }
    sub_14102c8c0(a3->f0x30_64);
    return ((uint64_t (*)(FD_ANYARGS))sub_14341c3e0)(a3->f0x18_64);
}

void sub_143bc0b60(uint64_t a1, uint8_t a2, struct s_143bc0b60_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143bc0b60_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143bc0b60_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(&local_70, a3, a1, a4, __unset(stack_28), __unset(stack_30), v2, v1);
    sub_1411a6530(v2);
    if (v4 != 0) {
        v5 = v4;
        while (v2->f0xa928_32 != v2->f0xa92c_32) {
            sub_1411a6c10(local_80, *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_143bc0d60(local_80, a2, &local_70);
            if (v5 == 1) break;
            v3 = v3 + 16;
            v5 = v5 - 1;
        }
    }
    sub_1411a64f0(v2);
    return;
}

void sub_143bc0c20(uint64_t a1, uint8_t a2, struct s_143bc0c20_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143bc0c20_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143bc0c20_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(&local_70, a3, a1, a4, __unset(stack_28), __unset(stack_30), v2, v1);
    sub_1411a6530(v2);
    if (v4 != 0) {
        v5 = v4;
        while (v2->f0xa928_32 != v2->f0xa92c_32) {
            sub_1411a6c10(local_80, *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_143bc0ce0(local_80, a2, &local_70);
            if (v5 == 1) break;
            v3 = v3 + 16;
            v5 = v5 - 1;
        }
    }
    sub_1411a64f0(v2);
    return;
}

uint64_t sub_143bc0ce0(struct s_143bc0ce0_0 *a1, uint8_t a2, struct s_143bc0ce0_2 *a3)
{
    if (a1->f0x0_64 == 0) {
        return sub_143bba550(a1, a3);
    }
    sub_14341c3d0(a3->f0x18_64, a1->f0x8_32);
    if ((uint8_t)sub_14102c8d0(a3->f0x30_64, a1->f0x8_32, a1->f0x0_64, a3->f0x38_64) != 0) {
        if ((a2 & 1) == 0) {
            sub_143bbdec0(a1, a3);
        }
        sub_143bbc580(a1, a3);
    }
    sub_14102c8c0(a3->f0x30_64);
    return ((uint64_t (*)(FD_ANYARGS))sub_14341c3e0)(a3->f0x18_64);
}

uint64_t sub_143bc0d60(struct s_143bc0d60_0 *a1, uint8_t a2, struct s_143bc0d60_2 *a3)
{
    if (a1->f0x0_64 == 0) {
        return sub_143bba550(a1, a3);
    }
    sub_14341c3d0(a3->f0x18_64, a1->f0x8_32);
    if ((uint8_t)sub_14102c8d0(a3->f0x30_64, a1->f0x8_32, a1->f0x0_64, a3->f0x38_64) != 0) {
        if ((a2 & 1) == 0) {
            sub_143bbdec0(a1, a3);
        }
        sub_143bbcba0(a1, a3);
    }
    sub_14102c8c0(a3->f0x30_64);
    return ((uint64_t (*)(FD_ANYARGS))sub_14341c3e0)(a3->f0x18_64);
}

void sub_143bc0de0(uint64_t a1, uint8_t a2, struct s_143bc0de0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143bc0de0_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143bc0de0_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(&local_70, a3, a1, a4, __unset(stack_28), __unset(stack_30), v2, v1);
    sub_1411a6530(v2);
    if (v4 != 0) {
        v5 = v4;
        while (v2->f0xa928_32 != v2->f0xa92c_32) {
            sub_1411a6c10(local_80, *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_143bc0fe0(local_80, a2, &local_70);
            if (v5 == 1) break;
            v3 = v3 + 16;
            v5 = v5 - 1;
        }
    }
    sub_1411a64f0(v2);
    return;
}

void sub_143bc0ea0(uint64_t a1, uint8_t a2, struct s_143bc0ea0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143bc0ea0_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143bc0ea0_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(&local_70, a3, a1, a4, __unset(stack_28), __unset(stack_30), v2, v1);
    sub_1411a6530(v2);
    if (v4 != 0) {
        v5 = v4;
        while (v2->f0xa928_32 != v2->f0xa92c_32) {
            sub_1411a6c10(local_80, *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_143bc0f60(local_80, a2, &local_70);
            if (v5 == 1) break;
            v3 = v3 + 16;
            v5 = v5 - 1;
        }
    }
    sub_1411a64f0(v2);
    return;
}

uint64_t sub_143bc0f60(struct s_143bc0f60_0 *a1, uint8_t a2, struct s_143bc0f60_2 *a3)
{
    if (a1->f0x0_64 == 0) {
        return sub_143bba550(a1, a3);
    }
    sub_14341c3d0(a3->f0x18_64, a1->f0x8_32);
    if ((uint8_t)sub_14102c8d0(a3->f0x30_64, a1->f0x8_32, a1->f0x0_64, a3->f0x38_64) != 0) {
        if ((a2 & 1) == 0) {
            sub_143bbdec0(a1, a3);
        }
        sub_143bbd050(a1, a3);
    }
    sub_14102c8c0(a3->f0x30_64);
    return ((uint64_t (*)(FD_ANYARGS))sub_14341c3e0)(a3->f0x18_64);
}

uint64_t sub_143bc0fe0(struct s_143bc0fe0_0 *a1, uint8_t a2, struct s_143bc0fe0_2 *a3)
{
    if (a1->f0x0_64 == 0) {
        return sub_143bba550(a1, a3);
    }
    sub_14341c3d0(a3->f0x18_64, a1->f0x8_32);
    if ((uint8_t)sub_14102c8d0(a3->f0x30_64, a1->f0x8_32, a1->f0x0_64, a3->f0x38_64) != 0) {
        if ((a2 & 1) == 0) {
            sub_143bbdec0(a1, a3);
        }
        sub_143bbd800(a1, a3);
    }
    sub_14102c8c0(a3->f0x30_64);
    return ((uint64_t (*)(FD_ANYARGS))sub_14341c3e0)(a3->f0x18_64);
}
