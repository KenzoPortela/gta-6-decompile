#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142f74af0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/renderer/renderer_1403cb700.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/control/control_140613120.h"
#include "americas/src/sub_story/game/audio/audio_1409379e0.h"
#include "americas/src/sub_story/game/peds/peds_141d8ba50.h"
#include "americas/src/sub_story/game/streaming/streaming_142eee1d0.h"

void *sub_142f74af0(uint32_t a1)
{
    struct s_142f74af0_32 *v1;
    uint16_t v2;
    void *v3, *v7;
    uint64_t v4, v5, v6;
    uint32_t v8;

    v1 = *(ptr_u *)&g_1492dfb90;
    if (v1 == NULL) {
        return NULL;
    }
    v2 = v1->f0x18_16;
    if (v2 == 0) {
        return NULL;
    }
    v3 = (void *)v1->f0x10_64;
    v4 = v2;
    v5 = (uint64_t)v3;
    do {
        v6 = v4 >> 1;
        v7 = (void *)(v5 + (v6 << 6));
        v8 = *(uint32_u *)v7;
        v4 = v8 >= a1 ? v6 : ~v6 + v4;
        v5 = v8 < a1 ? (uint64_t)v7 + 64 : v5;
    } while ((int64_t)v4 > 0);
    if (v5 != (uint64_t)v3 + ((uint32_t)v2 << 6) && *(uint32_u *)v5 == a1) {
        return (void *)(v5 + 8);
    }
    return NULL;
}

void *sub_142f74b60(uint32_t a1)
{
    struct s_142f74b60_32 *v1;
    uint64_t v2;
    uint32_t v3, v4, v6, v8, v9, v12, v14, v15, v17;
    void *v5, *v10, *v13;
    uint128_t v7, v11;
    bool v16;

    v1 = *(ptr_u *)&g_1492dfb90;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0x20_32;
        if (v3 == 0) {
            v4 = 0xffffffff;
            v5 = (void *)v1->f0x28_64;
        } else {
            v5 = (void *)v1->f0x28_64;
            v6 = v3 - 1;
            v7 = (uint8_t)a1 & 0x7f;
            v8 = a1 >> 7;
            for (;;) {
                v9 = v8 & v6;
                v10 = v5 + (uint64_t)v9 * 1552;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = v10 + 16;
                    v14 = (uint16_t)v12;
                    do {
                        v15 = ctz32(v14);
                        if (*(uint32_u *)(v13 + v15 * 96) == a1) {
                            v4 = v15 | (v9 << 4);
                            v16 = v4 == -1;
                            return (void *)(v16 ? 0 : (v16 ? 0 : (v4 & 0xf) * 96 + ((uint64_t)(v4 >> 4) * 1552 + (uint64_t)v5) + 16) + 16);
                        }
                        v17 = (v14 - 1) & v14;
                        v14 = v17;
                    } while (v14 != 0);
                }
                if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) {
                    v4 = 0xffffffff;
                    break;
                }
                v8 = v9 + 1;
            }
        }
        v16 = v4 == -1;
        v2 = v16 ? 0 : (v16 ? 0 : (v4 & 0xf) * 96 + ((uint64_t)(v4 >> 4) * 1552 + (uint64_t)v5) + 16) + 16;
    }
    return (void *)v2;
}

void *sub_142f74c50(uint32_t a1)
{
    struct s_142f74c50_32 *v1;
    uint16_t v2;
    void *v3, *v7;
    uint64_t v4, v5, v6;
    uint32_t v8;

    v1 = *(ptr_u *)&g_1492dfb90;
    if (v1 == NULL) {
        return NULL;
    }
    v2 = v1->f0x58_16;
    if (v2 == 0) {
        return NULL;
    }
    v3 = (void *)v1->f0x50_64;
    v4 = v2;
    v5 = (uint64_t)v3;
    do {
        v6 = v4 >> 1;
        v7 = (void *)(v5 + ((v6 + (v4 & 0xfffffffffffffffe)) << 3));
        v8 = *(uint32_u *)v7;
        v4 = v8 >= a1 ? v6 : ~v6 + v4;
        v5 = v8 < a1 ? (uint64_t)v7 + 24 : v5;
    } while ((int64_t)v4 > 0);
    if (v5 != (uint64_t)v3 + (uint64_t)v2 * 24 && *(uint32_u *)v5 == a1) {
        return (void *)(v5 + 8);
    }
    return NULL;
}

void *sub_142f74cc0(uint32_t a1)
{
    struct s_142f74cc0_32 *v1;
    uint16_t v2;
    void *v3, *v7;
    uint64_t v4, v5, v6;
    uint32_t v8;

    v1 = *(ptr_u *)&g_1492dfb90;
    if (v1 == NULL) {
        return NULL;
    }
    v2 = v1->f0x70_16;
    if (v2 == 0) {
        return NULL;
    }
    v3 = (void *)v1->f0x68_64;
    v4 = v2;
    v5 = (uint64_t)v3;
    do {
        v6 = v4 >> 1;
        v7 = (void *)(v5 + ((v6 + (v4 & 0xfffffffffffffffe)) << 3));
        v8 = *(uint32_u *)v7;
        v4 = v8 >= a1 ? v6 : ~v6 + v4;
        v5 = v8 < a1 ? (uint64_t)v7 + 24 : v5;
    } while ((int64_t)v4 > 0);
    if (v5 != (uint64_t)v3 + (uint64_t)v2 * 24 && *(uint32_u *)v5 == a1) {
        return (void *)(v5 + 8);
    }
    return NULL;
}

void *sub_142f74d30(uint32_t a1)
{
    struct s_142f74d30_32 *v1;
    uint16_t v2;
    void *v3, *v7;
    uint64_t v4, v5, v6;
    uint32_t v8;

    v1 = *(ptr_u *)&g_1492dfb90;
    if (v1 == NULL) {
        return NULL;
    }
    v2 = v1->f0x40_16;
    if (v2 == 0) {
        return NULL;
    }
    v3 = (void *)v1->f0x38_64;
    v4 = v2;
    v5 = (uint64_t)v3;
    do {
        v6 = v4 >> 1;
        v7 = (void *)(v5 + ((v6 + (v4 & 0xfffffffffffffffe)) << 3));
        v8 = *(uint32_u *)v7;
        v4 = v8 >= a1 ? v6 : ~v6 + v4;
        v5 = v8 < a1 ? (uint64_t)v7 + 24 : v5;
    } while ((int64_t)v4 > 0);
    if (v5 != (uint64_t)v3 + (uint64_t)v2 * 24 && *(uint32_u *)v5 == a1) {
        return (void *)(v5 + 8);
    }
    return NULL;
}

int32_t sub_142f74da0(void *a1, uint32_t a2)
{
    uint32_t v1, v2, v5, v8, v9, v11, v16;
    void *v3, *v4, *v7;
    uint64_t v6;
    struct s_142f74da0_33 *v10;
    struct s_142f74da0_34 *v12;
    int64_t v13, v15;
    int32_t v14;

    v1 = *(uint32_u *)&g_1492dfbd4;
    v2 = *(uint32_u *)&g_1492dfbe0;
    if (v2 >= v1) {
        return 0xffffffff;
    }
    v3 = *(ptr_u *)&g_1492dfbd8;
    v4 = *(ptr_u *)(*(uint64_u *)&g_1492dfb90 + 128);
    v5 = v2;
    v6 = *(uint32_u *)&g_1492dfbe4;
    do {
        v7 = v4 + (uint64_t)*(uint32_u *)(v3 + ((uint64_t)v5 << 3)) * 56;
        if ((uint32_t)v6 < *(uint32_u *)(v7 + 36)) {
            v8 = v6 + 1;
            *(uint32_u *)&g_1492dfbe4 = v8;
            v9 = *(uint32_u *)(*(uint64_u *)(v7 + 40) + ((uint64_t)(uint32_t)v6 << 2));
            v10 = (struct s_142f74da0_33 *)sub_142f74b60(v9);
            if (v10 == NULL) {
                v11 = v8;
                goto continue_b9;
            }
            v12 = (struct s_142f74da0_34 *)sub_142f74af0(v10->f0x4_32);
            v13 = (int32_t)v12->f0x2c_32;
            v14 = v12->f0x30_32;
            v15 = v14 + v13;
            if ((uint32_t)(v15 - 1) > a2) {
                return 0xffffffff;
            }
            if (v14 >= 1) {
                do {
                    if (*(uint32_u *)(a1 + (v13 << 3)) == v9) {
                        v11 = v8;
                        goto continue_b9;
                    }
                    v13 = v13 + 1;
                } while (v13 < v15);
            }
            return v9;
        }
        v16 = v5 + 1;
        *(uint32_u *)&g_1492dfbe0 = v16;
        *(uint32_u *)&g_1492dfbe4 = 0;
        v11 = 0;
        v5 = v16;
    continue_b9:
        v6 = v11;
    } while (v5 < v1);
    return 0xffffffff;
}
