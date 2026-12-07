#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14182a220.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vfx/vfx_14040ebd0.h"
#include "americas/src/sub_story/game/scene/scene_141338700.h"
#include "americas/src/sub_story/game/network/network_141a358e0.h"
#include "americas/src/sub_story/game/task/ai_145258940.h"
#include "americas/src/sub_story/game/streaming/streaming_145258af0.h"
#include "americas/src/sub_story/game/streaming/streaming_14556bfe0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_14182a220(uint32_t a1)
{
    struct s_14182a220_32 *v1;
    uint32_t v2, v3;
    void *v4;

    v1 = *(ptr_u *)&g_14a922ec8;
    v2 = a1 >> 8;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) == 0) {
        if (((v3 ^ (a1 << 24)) & 0x7f000000) == 0) {
            v4 = (void *)v1->f0x0_64;
            if (v4 != NULL) {
                return sub_14182a270(v4 + v2 * v1->f0x8_32);
            }
        }
    }
    return 0;
}

int8_t sub_14182a270(struct s_14182a450_0 *a1)
{
    uint128_t v1, v7, v11, v18, v22;
    uint64_t v2, v4, v17, v29;
    uint32_t v3, v6, v8, v9, v12, v14, v15, v16, v19, v20, v23, v25, v26, v27, v28, v30;
    void *v5, *v10, *v13, *v21, *v24;
    uint8_t local_ac[4];
    uint128_t local_a8;
    uint128_t local_98;
    uint64_t local_88;

    v1 = *(uint128_u *)((void *)a1 + 8);
    local_98 = v1;
    ((uint64_t (*)(FD_ANYARGS))sub_145258940)(&local_98, &local_88,   &v2);
    v3 = *(uint32_u *)&g_14a922c08;
    if (v3 == 0) {
        return (v2 & 0xffffffffffffff00) | 1;
    }
    v4 = local_88;
    v5 = *(ptr_u *)&g_14a922c10;
    v6 = v3 - 1;
    v7 = (uint8_t)v4 & 0x7f;
    v8 = (uint32_t)v4 >> 7;
    for (;;) {
        v9 = v8 & v6;
        v10 = v5 + (uint64_t)v9 * 272;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = v10 + 16;
            v14 = (uint16_t)v12;
            do {
                v15 = ctz32(v14);
                if (*(uint64_u *)(v13 + (v15 << 4)) != v4) goto continue_14182a3fd;
                v16 = (v9 << 4) | v15;
                if (v16 == -1) {
                    v2 = v16;
                    return (v2 & 0xffffffffffffff00) | 1;
                }
                v2 = (uint64_t)(v16 >> 4) * 272 + (uint64_t)v5;
                if (*(uint64_u *)(((v15 & 0xf) << 4) + v2 + 24) == 0) {
                    return (v2 & 0xffffffffffffff00) | 1;
                }
                local_a8 = v1;
                sub_145258940(&local_a8, &local_88);
                v17 = local_88;
                v18 = (uint8_t)v17 & 0x7f;
                v19 = (uint32_t)v17 >> 7;
                for (;;) {
                    v20 = v19 & v6;
                    v21 = v5 + (uint64_t)v20 * 272;
                    v22 = *(uint128_t *)v21;
                    v23 = movemask8x16(v_eq8x16(v22, v_shuffle8x16(v18, v18, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (__builtin_expect(!!(v23 != 0), 0)) {
                        v24 = v21 + 16;
                        v25 = (uint16_t)v23;
                        do {
                            v26 = ctz32(v25);
                            if (*(uint64_u *)(v24 + (v26 << 4)) == v17) {
                                v27 = v26 | (v20 << 4);
                                goto break_b12;
                            }
                            v28 = (v25 - 1) & v25;
                            v25 = v28;
                        } while (v25 != 0);
                    }
                    if (__builtin_expect(!!(movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0)) != 0), 1)) {
                        v27 = 0xffffffff;
                        break;
                    }
                    v19 = v20 + 1;
                }
            break_b12:
                sub_14040f6d0(&local_88, *(uint64_u *)(v5 + (uint64_t)(v27 >> 4) * 272 + ((v27 & 0xf) << 4) + 24), 2);
                v29 = sub_14182a450(a1, &local_88, local_ac);
                return v29;
            continue_14182a3fd:
                v30 = (v14 - 1) & v14;
                v14 = v30;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) {
            v2 = v9;
            break;
        }
        v8 = v9 + 1;
    }
    return (v2 & 0xffffffffffffff00) | 1;
}

int8_t sub_14182a450(struct s_14182a450_0 *a1, struct s_141a35900_0 *a2, void *a3)
{
    void *v1, *v8, *v11;
    int32_t v2, v4, v6, v7, v10, v12, v13, v14, v16, v21;
    uint64_t v3, v15, v18;
    uint128_t v5, v9;
    uint8_t v17, v19, v20;
    uint8_t local_58[9];
    uint8_t local_40[4];
    uint32_t local_3c;
    uint128_t local_38;

    local_38 = *(uint128_u *)((void *)a1 + 8);
    ((uint64_t (*)(FD_ANYARGS))sub_145258940)(&local_38, local_58,   &v1);
    v2 = *(uint32_u *)&g_14a922c08;
    if (v2 == 0) {
        return 1 & 1;
    }
    v3 = *(uint64_u *)local_58;
    v1 = *(ptr_u *)&g_14a922c10;
    v4 = v2 - 1;
    v5 = (uint8_t)v3 & 0x7f;
    v6 = (uint32_t)v3 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = v1 + (uint64_t)v7 * 272;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v10 != 0), 0)) {
            v11 = v8 + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint64_u *)(v11 + (v13 << 4)) != v3) goto continue_14182a4e6;
                v14 = (v7 << 4) | v13;
                if (v14 == -1) {
                    return 1 & 1;
                }
                v1 = v1 + (uint64_t)(v14 >> 4) * 272;
                v15 = *(uint64_u *)(v1 + ((v13 & 0xf) << 4) + 24);
                if (v15 == 0) {
                    return 1 & 1;
                }
                sub_14556bfe0(a2, v15, a1, 2);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                }
                local_3c = 2;
                sub_145258af0(local_58, a2, &local_3c);
                v16 = *(uint32_u *)&local_58[4];
                *(uint32_u *)a3 = v16;
                v17 = a1->f0x51_8;
                v18 = ((uint64_t)v16 & 0xffffffffffffff00) | v17;
                v19 = *(uint8_t *)local_58;
                v20 = v19;
                if (v17 == 0) {
                    if ((v19 & 1) != 0) {
                        v18 = sub_141a358e0(a2, local_40);
                        if ((uint8_t)v18 != 0) {
                            if (*(uint32_u *)a3 != 0) {
                                return 0 & 1;
                            }
                            *(uint32_u *)a3 = 5;
                            return 0 & 1;
                        }
                        v20 = __clobbered_rcx;
                    }
                    if (*(uint8_t *)&local_58[8] == 0) {
                        v18 = (v18 & 0xffffffffffffff00) | a1->f0x51_8;
                    } else {
                        a1->f0x51_8 = 1;
                        v18 = (v18 & 0xffffffffffffff00) | 1;
                    }
                    v20 = *(uint8_t *)local_58;
                }
                if (((~(uint8_t)v18 | v20) & 1) != 0) {
                    return ((uint8_t)v18 | v20) & 1;
                }
                if (*(uint8_t *)&local_58[8] != 0) {
                    return 0 & 1;
                }
                a1->f0x51_8 = 0;
                return 0 & 1;
            continue_14182a4e6:
                v21 = (v12 - 1) & v12;
                v12 = v21;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return 1 & 1;
}
