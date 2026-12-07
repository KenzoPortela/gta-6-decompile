#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145790860.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/task/ai_14045ca60.h"
#include "americas/src/sub_story/game/audio/audio_1411a5670.h"
#include "americas/src/sub_story/game/renderer/renderer_1416168f0.h"
#include "americas/src/sub_story/game/renderer/renderer_143a95950.h"
#include "americas/src/sub_story/game/renderer/renderer_143a95ad0.h"
#include "americas/src/sub_story/game/renderer/renderer_143a95c50.h"
#include "americas/src/sub_story/game/renderer/renderer_143a95dd0.h"
#include "americas/src/sub_story/game/task/ai_143a95f50.h"
#include "americas/src/sub_story/game/audio/audio_143bb9650.h"
#include "americas/src/sub_story/game/task/ai_143bb9670.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145790860(void *a1, struct s_145790860_1 *a2, uint64_t a3)
{
    v256_t v1;
    uint64_t v2;
    uint8_t local_328[56];
    uint8_t local_2e8[16];
    uint8_t local_2d8[168];

    if (a2->f0x8_64 != 0) {
        sub_1457909e0(a1, a2, a3); return;
    }
    *(ptr_u *)&local_2e8[8] = local_2d8;
    *(uint64_u *)local_2e8 = 10;
    *(uint64_u *)&local_2d8[160] = 32;
    v1 = *(v256_u *)((void *)a2 + 24);
    *(v256_u *)local_328 = *(v256_u *)a2;
    *(v256_u *)&local_328[24] = v1;
    sub_145790930(a1, local_2e8, *(uint32_u *)local_328);
    *(ptr_u *)&local_328[8] = local_2e8;
    sub_1457909e0(a1, local_328, a3);
    *(uint64_u *)&local_2d8[160] = 32;
    *(uint32_u *)&local_2e8[4] = 0;
    v2 = *(uint64_u *)&local_2e8[8];
    if ((uint64_t)local_2d8 != v2 && v2 != 0) {
        sub_144d9c130(v2);
    }
    return;
}

void sub_145790930(void *a1, struct s_14045cde0_0 *a2, uint32_t a3)
{
    uint8_t local_68[16];
    uint8_t local_58[64];

    sub_1411a5da0(a1, local_58, local_68);
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)local_58 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        return;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)&local_58[16] & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)&local_58[32] & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)&local_58[48] & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                sub_14045cd90(a2, local_58, local_68, a3);
            }
        }
    }
    return;
}

void sub_1457909e0(void *a1, struct s_1457909e0_1 *a2, uint64_t a3)
{
    struct s_1457909e0_32 *v1;
    uint32_t v2, v4, v7, v9, v12, v15;
    uint64_t v3, v5, v8, v10, v13, v16;
    void *v6;
    uint128_t v11, v14;
    uint8_t local_280[24];
    uint8_t local_268[8];
    uint8_t local_260[288];
    uint8_t local_140[8];
    uint8_t local_138[256];

    v1 = (struct s_1457909e0_32 *)a2->f0x8_64;
    v2 = a2->f0x30_32;
    v3 = sub_1411a6110(v1->f0x4_32, v1->f0x8_64, v2);
    v4 = v1->f0xb4_32;
    v5 = a2->f0x10_64;
    v6 = (void *)v1 + 176;
    if (v5 != 0) {
        if (v3 == 0) {
            if (v4 == 0) {
                *(uint64_u *)local_268 = v5;
                sub_143a95dd0(a1, a2, local_268, a3);
            } else {
                sub_143bb9670(local_140, 0, v6);
                v7 = *(uint32_u *)&local_140[4];
                *(uint64_u *)local_268 = 16;
                if (v7 != 0) {
                    v8 = (uint64_t)v7 << 4;
                    if (v7 >= 17) {
                        *(uint32_u *)local_268 = v7;
                    }
                    memcpy(local_260, local_138, v8);
                    *(uint32_u *)&local_268[4] = v7;
                }
                *(uint64_u *)&local_260[256] = v5;
                sub_143a95c50(a1, a2, local_268, a3);
            }
        } else if (v4 == 0) {
            sub_143bb9650(local_268, v3, v2);
            *(uint64_u *)&local_260[16] = v5;
            sub_143a95ad0(a1, a2, local_268, a3);
        } else {
            sub_143bb9650(local_280, v3, v2);
            sub_143bb9670(local_140, 0, v6);
            v9 = *(uint32_u *)&local_140[4];
            *(uint64_u *)local_268 = 16;
            if (v9 != 0) {
                v10 = (uint64_t)v9 << 4;
                if (v9 >= 17) {
                    *(uint32_u *)local_268 = v9;
                }
                memcpy(local_260, local_138, v10);
                *(uint32_u *)&local_268[4] = v9;
            }
            v11 = *(uint128_u *)local_280;
            *(uint64_u *)&local_260[272] = *(uint64_u *)&local_280[16];
            *(uint128_u *)&local_260[256] = v11;
            *(uint64_u *)&local_260[280] = v5;
            sub_143a95950(a1, a2, local_268, a3);
        }
    } else if (v3 != 0) {
        if (v4 == 0) {
            sub_143bb9650(local_268, v3, v2);
            sub_143a960d0(a1, a2, local_268, a3);
        } else {
            sub_143bb9650(local_280, v3, v2);
            sub_143bb9670(local_140, 0, v6);
            v12 = *(uint32_u *)&local_140[4];
            *(uint64_u *)local_268 = 16;
            if (v12 != 0) {
                v13 = (uint64_t)v12 << 4;
                if (v12 >= 17) {
                    *(uint32_u *)local_268 = v12;
                }
                memcpy(local_260, local_138, v13);
                *(uint32_u *)&local_268[4] = v12;
            }
            v14 = *(uint128_u *)local_280;
            *(uint64_u *)&local_260[272] = *(uint64_u *)&local_280[16];
            *(uint128_u *)&local_260[256] = v14;
            sub_143a95f50(a1, a2, local_268, a3);
        }
    } else if (v4 != 0) {
        sub_143bb9670(local_140, 0, v6);
        v15 = *(uint32_u *)&local_140[4];
        *(uint64_u *)local_268 = 16;
        if (v15 != 0) {
            v16 = (uint64_t)v15 << 4;
            if (v15 >= 17) {
                *(uint32_u *)local_268 = v15;
            }
            memcpy(local_260, local_138, v16);
            *(uint32_u *)&local_268[4] = v15;
        }
        sub_143a96250(a1, a2, local_268, a3);
    } else {
        sub_145790d00(a1, a2, local_268, a3);
    }
    return;
}

void sub_145790d00(uint64_t a1, struct s_145790d00_1 *a2, uint64_t a3, uint64_t a4)
{
    struct s_145790d00_32 *v1;
    uint64_t v2, v6, v8;
    uint32_t v3, v5, v7;
    void *v4;
    uint8_t local_250[8];
    uint8_t local_248[264];
    uint8_t local_140[8];
    uint8_t local_138[256];

    v1 = (struct s_145790d00_32 *)a2->f0x8_64;
    v2 = a2->f0x18_64;
    v3 = v1->f0xb4_32;
    v4 = (void *)v1 + 176;
    if (v2 != 0) {
        if (v3 == 0) {
            *(uint64_u *)local_250 = v2;
            sub_143a96450(a1, a2, a3, local_250, a4);
        } else {
            sub_143bb9670(local_140, 1, v4);
            v5 = *(uint32_u *)&local_140[4];
            *(uint64_u *)local_250 = 16;
            if (v5 != 0) {
                v6 = (uint64_t)v5 << 4;
                if (v5 >= 17) {
                    *(uint32_u *)local_250 = v5;
                }
                memcpy(local_248, local_138, v6);
                *(uint32_u *)&local_250[4] = v5;
            }
            *(uint64_u *)&local_248[256] = v2;
            sub_143a963d0(a1, a2, a3, local_250, a4);
        }
    } else if (v3 != 0) {
        sub_143bb9670(local_140, 1, v4);
        v7 = *(uint32_u *)&local_140[4];
        *(uint64_u *)local_250 = 16;
        if (v7 != 0) {
            v8 = (uint64_t)v7 << 4;
            if (v7 >= 17) {
                *(uint32_u *)local_250 = v7;
            }
            memcpy(local_248, local_138, v8);
            *(uint32_u *)&local_250[4] = v7;
        }
        sub_143a964d0(a1, a2, a3, local_250, a4);
    } else {
        sub_145790e80(a1, a2, a3, local_250, a4);
    }
    return;
}

void sub_145790e80(uint64_t a1, struct s_145790e80_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2;
    uint8_t local_11[1];
    uint64_t local_10;

    v1 = a5;
    v2 = a2->f0x20_64;
    if (v2 != 0) {
        local_10 = v2;
        sub_143a96550(a1, a2->f0x34_8, a2->f0x8_64, a3, a4, &local_10, v1, a2->f0x28_64);
    } else {
        sub_145790f00(a1, a2->f0x34_8, a2->f0x8_64, a3, a4, local_11, v1, a2->f0x28_64);
    }
    return;
}

void sub_145790f00(uint64_t a1, uint8_t a2, struct s_145790f00_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_145790f00_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_145790f00_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_145790fb0(&local_70, a3, a1, a4, __unset(stack_28), __unset(stack_30), v2, v1);
    if (v4 != 0) {
        v5 = v4;
        do {
            if (v2->f0x4_32 == v2->f0x0_32) break;
            sub_1411a6c10(local_80, *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_1416168f0(local_80, a2, &local_70);
            v3 = v3 + 16;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    return;
}

struct s_145790fb0_0 *sub_145790fb0(struct s_145790fb0_0 *a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    v256_t v1;

    v1 = concat256_64(a8, concat192_64(a7, ((uint128_t)a6 << 64) | a5));
    a1->f0x0_64 = 0;
    a1->f0x8_64 = (uint64_t)a2;
    a1->f0x10_64 = a3;
    a1->f0x18_64 = a4;
    *(v256_u *)((void *)a1 + 32) = v1;
    return a1;
}
