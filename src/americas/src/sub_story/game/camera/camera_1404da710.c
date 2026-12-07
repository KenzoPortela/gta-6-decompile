#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1404da710.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/vfx/vfx_14040ebd0.h"
#include "americas/src/sub_story/game/camera/camera_1404dacd0.h"
#include "americas/src/sub_story/game/animation/animation_1410c8f20.h"
#include "americas/src/sub_story/game/renderer/renderer_14111fb20.h"
#include "americas/src/sub_story/game/renderer/renderer_142ad6270.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/physics/physics_144fcb220.h"
#include "americas/src/sub_story/game/task/ai_145258940.h"
#include "americas/src/sub_story/game/network/network_1452d2e40.h"
#include "americas/src/sub_story/game/network/network_1452d2e60.h"
#include "americas/src/sub_story/game/peds/peds_1454bfc10.h"

void sub_1404da710(struct s_1404da810_0 *a1)
{
    sub_1404da720(a1); return;
}

void sub_1404da720(struct s_1404da810_0 *a1)
{
    uint32_t v1, v4, v6, v7, v10, v12, v13, v14, v16;
    uint64_t v2;
    void *v3, *v8, *v11;
    uint128_t v5, v9;
    struct s_1404da860_0 *v15;
    uint64_t local_30;
    uint128_t local_28;

    local_28 = *(uint128_u *)((void *)a1 + 8);
    sub_145258940(&local_28, &local_30);
    v1 = *(uint32_u *)&g_14a922c08;
    if (v1 == 0) {
        sub_1404daac0(a1, 0); return;
    }
    v3 = *(ptr_u *)&g_14a922c10;
    v2 = local_30;
    v4 = v1 - 1;
    v5 = (uint8_t)v2 & 0x7f;
    v6 = (uint32_t)v2 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = v3 + (uint64_t)v7 * 272;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = v8 + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint64_u *)(v11 + (v13 << 4)) != v2) goto continue_1404da7ee;
                v14 = (v7 << 4) | v13;
                if (v14 == -1) {
                    sub_1404daac0(a1, 0); return;
                }
                v15 = *(ptr_u *)(v3 + (uint64_t)(v14 >> 4) * 272 + ((v13 & 0xf) << 4) + 24);
                if (v15 == NULL) {
                    sub_1404daac0(a1, 0); return;
                }
                sub_1404da810(a1, v15);
                sub_1404daac0(a1, 0); return;
            continue_1404da7ee:
                v16 = (v12 - 1) & v12;
                v12 = v16;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    sub_1404daac0(a1, 0); return;
}

void sub_1404da810(struct s_1404da810_0 *a1, struct s_1404da860_0 *a2)
{
    uint128_t local_38;
    uint64_t local_20;

    if ((uint8_t)sub_1404da860(a2) != 0) {
        local_38 = *(uint128_t *)a2;
        sub_1404dacd0(&local_20, &local_38);
        *(uint32_u *)(local_20 + 12) = a1->f0x40_32;
    }
    return;
}

int32_t sub_1404da860(struct s_1404da860_0 *a1)
{
    uint8_t v1, v2;
    uint64_t v3;
    uint64_t local_68;
    uint64_t local_60;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    local_48 = *(uint128_t *)a1;
    sub_145258940(&local_48, &local_60);
    if ((uint8_t)sub_1404daa30(local_60) != 0) {
        return 0;
    }
    local_38 = *(uint128_u *)a1;
    if ((uint8_t)sub_1452d2e60(&local_38) != 0) {
        return 0;
    }
    v1 = a1->f0x20_8;
    v2 = a1->f0x24_32;
    if (__builtin_expect(!!((uint8_t)sub_1404da920(v1, v2) != 0), 0)) {
        v3 = ((uint64_t)&local_60 & 0xffffffffffffff00) | 1;
        if ((v2 & 1) == 0) {
            return v3;
        }
        local_58 = *(uint128_t *)a1;
        sub_145258940(&local_58, &local_68);
        if ((uint8_t)sub_1454bfc10(local_68) != 0) {
            return v3;
        }
    } else {
        v3 = (uint64_t)&local_60;
    }
    if ((uint8_t)sub_1452d2e40(v1) != 0) {
        if (__builtin_expect(!!((uint8_t)sub_1404da930(v1) != 0), 0)) {
            return (v3 & 0xffffffffffffff00) | 1;
        }
    }
    return 0;
}

int8_t sub_1404da920(uint8_t a1, uint8_t a2)
{
    return (a1 == 1) & ((a2 & 4) == 0);
}

int8_t sub_1404da930(uint8_t a1)
{
    uint32_t v1;

    v1 = a1;
    return (*(uint32_u *)(g_147bd6178 + ((uint64_t)(v1 >> 5) << 2)) >> (v1 & 0x1f)) & 1;
}

void sub_1404da950(void *a1, struct s_144fcb220_0 *a2)
{
    uint64_t v1;
    uint32_t v2, v3, v5, v7, v8, v11, v13, v14, v15, v16;
    void *v4, *v9, *v12;
    uint128_t v6, v10;
    uint8_t local_58[64];

    sub_144fcb220(a2, local_58, 64, 0);
    v1 = sub_144fc21d0(local_58, 0);
    v2 = *(uint32_u *)&g_147ed5820;
    if (v2 == 0) {
        v3 = 0;
        *(uint32_u *)a1 = v3;
        return;
    }
    v4 = *(ptr_u *)&g_147ed5828;
    v5 = v2 - 1;
    v6 = (uint8_t)v1 & 0x7f;
    v7 = (uint32_t)v1 >> 7;
    for (;;) {
        v8 = v7 & v5;
        v9 = v4 + (uint64_t)v8 * 400;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = v9 + 16;
            v13 = (uint16_t)v11;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(v12 + (uint64_t)v14 * 24) != (uint32_t)v1) goto continue_1404da9e6;
                v15 = (v8 << 4) | v14;
                if (__builtin_expect(!!(v15 == -1), 0)) {
                    v3 = 0;
                    *(uint32_u *)a1 = v3;
                    return;
                }
                v3 = *(uint32_u *)(v4 + (uint64_t)(v15 >> 4) * 400 + (uint64_t)(v14 & 0xf) * 24 + 36);
                *(uint32_u *)a1 = v3;
                return;
            continue_1404da9e6:
                v16 = (v13 - 1) & v13;
                v13 = v16;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
            v3 = 0;
            break;
        }
        v7 = v8 + 1;
    }
    *(uint32_u *)a1 = v3;
    return;
}

int8_t sub_1404daa30(uint64_t a1)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13;
    void *v2, *v7, *v10;
    uint128_t v4, v8;

    v1 = *(uint32_u *)&g_14a922d08;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14a922d10;
    v3 = v1 - 1;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = (uint32_t)a1 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = v2 + (uint64_t)v6 * 272;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = v7 + 16;
            v11 = (uint16_t)v9;
            for (;;) {
                v12 = ctz32(v11);
                if (*(uint64_u *)(v10 + (v12 << 4)) == a1) {
                    return (v12 | (v6 << 4)) != -1;
                }
                v13 = (v11 - 1) & v11;
                if (v13 == 0) break;
                v11 = v13;
            }
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return 0;
}

void sub_1404daac0(struct s_1404daac0_0 *a1, uint8_t a2)
{
    uint32_t v1, v4, v6, v7, v10, v12, v13, v15, v17, v20;
    uint64_t v2, v14;
    void *v3, *v8, *v11;
    uint128_t v5, v9;
    struct s_1404daac0_32 *v16;
    uint8_t v18, v19;
    uint8_t local_38[8];
    uint32_t local_2c;
    uint128_t local_28;

    local_28 = *(uint128_u *)((void *)a1 + 8);
    sub_145258940(&local_28, local_38);
    v1 = *(uint32_u *)&g_14a922c08;
    if (v1 == 0) {
        return;
    }
    v3 = *(ptr_u *)&g_14a922c10;
    v2 = *(uint64_u *)local_38;
    v4 = v1 - 1;
    v5 = (uint8_t)v2 & 0x7f;
    v6 = (uint32_t)v2 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = v3 + (uint64_t)v7 * 272;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = v8 + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                v14 = v13 << 4;
                if (*(uint64_u *)(v11 + v14) != v2) goto continue_1404dab4f;
                v15 = (v7 << 4) | v13;
                if (v15 == -1) {
                    return;
                }
                v16 = *(ptr_u *)(v3 + (uint64_t)(v15 >> 4) * 272 + ((v13 & 0xf) << 4) + 24);
                if (v16 == NULL) {
                    return;
                }
                v17 = v16->f0xd0_32;
                if (v17 == 0) {
                    return;
                }
                *(uint32_u *)local_38 = 0xd7455258;
                v18 = a1->f0x55_8;
                if (((v18 ^ 1) | a2) == 0) {
                    local_2c = v17;
                    sub_141120480(local_38, &local_2c, 1, 0);
                    v19 = 0;
                } else {
                    if (((a2 ^ 1) | v18) != 0) {
                        return;
                    }
                    local_2c = v17;
                    sub_142ad6270(local_38, &local_2c, (void *)v16 + 212, 10, 1, 0, 0, 0, 0xffffffff, 0xffffffff);
                    v19 = 1;
                }
                a1->f0x55_8 = v19;
                return;
            continue_1404dab4f:
                v20 = (v12 - 1) & v12;
                v12 = v20;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return;
}
