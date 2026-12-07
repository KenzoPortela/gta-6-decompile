#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141352310.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/audio/audio_141208150.h"
#include "americas/src/sub_story/game/audio/audio_14259fb50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144e7e1b0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"
#include "americas/src/sub_story/game/animation/animation_14550f720.h"
#include "americas/src/sub_story/game/animation/animation_145752af0.h"

void sub_141352310(struct s_141352310_0 *a1, struct s_1413524b0_1 *a2)
{
    void *v1, *v2;
    uint32_t v3, v8;
    uint64_t v4, v5, v6, v7;
    uint32_t local_cc;
    uint8_t local_c8[136];

    if (a1->f0xb8_32 == 0) {
        return;
    }
    sub_141352730(&local_cc, a1->f0xac_32);
    if (a1->f0xb8_32 == 0) {
        sub_141352710(local_cc);
        return;
    }
    v1 = (void *)a2 + 56;
    v2 = (void *)a2 + 72;
    v3 = 0;
    do {
        v4 = v3;
        sub_14550f720(local_c8, "@lookup:%u", v4);
        v5 = sub_144fc21d0(local_c8, 0);
        sub_1413524b0(a1, a2, v3, (uint32_t)v5, v1);
        v6 = a1->f0x50_64;
        if (v6 == 0) goto continue_b5;
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))((fn_t)v6))(v4)   != 0), 0)) {
            sub_14550f720(local_c8, "@lookup64:%u", v4);
            v7 = sub_144fc21d0(local_c8, 0);
            sub_141352790(a1, a2, v3, (uint32_t)v7, v2);
        }
    continue_b5:
        v8 = v3 + 1;
        v3 = v8;
    } while (v3 < a1->f0xb8_32);
    sub_141352710(local_cc);
    return;
}

int32_t sub_141352410(int32_t a1)
{
    int32_t v1;

    if (__builtin_expect(!!(a1 > 50), 0)) {
        if (__builtin_expect(!!(a1 > 195), 0)) {
            if (a1 > 229) {
                if (a1 != 230 && a1 != 321) {
                    return 0;
                }
            } else if (a1 != 196 && a1 != 218) {
                return 0;
            }
        } else if (a1 > 71) {
            if (a1 != 72 && a1 != 73) {
                return 0;
            }
        } else if (a1 != 51 && a1 != 66) {
            return 0;
        }
    } else if (a1 > 13) {
        if (__builtin_expect(!!(a1 > 21), 0)) {
            if (a1 != 22 && a1 != 49) {
                return 0;
            }
        } else if (a1 != 14 && a1 != 21) {
            return 0;
        }
    } else {
        v1 = a1 - 2;
        if (v1 > 7) {
            return 0;
        }
        switch ((uint64_t)v1) {
        case 0: case 1: case 2: case 7:
            break;
        case 3: case 4: case 5: case 6:
            return 0;
        default:
            __unreachable();
        }
    }
    return 1;
}

void sub_1413524b0(struct s_1413524b0_0 *a1, struct s_1413524b0_1 *a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    struct s_1413524b0_32 *v1;
    uint32_t v2, v4, v5, v6, v10, v11, v12, v13, v16, v18, v19, v22, v23, v24, v25, v26, v27, v29, v30,
        v31, v32, v33, v35, v36, v37;
    uint64_t v3, v8, v15, v28, v38;
    bool v7;
    int32_t v9;
    uint8_t v14;
    void *v17, *v20, *v34;
    uint128_t v21;

    v1 = (struct s_1413524b0_32 *)a5;
    v2 = v1->f0x0_32;
    v3 = sub_145752af0(v2, v1->f0x8_64, a3);
    if (__builtin_expect(!!(a4 == 0), 1)) {
        return;
    }
    if ((uint32_t)v3 != -1) {
        return;
    }
    v4 = (uint32_t)sub_144e7e380(a1->f0xd6_8, a4, a2);
    if (v4 == -1) {
        return;
    }
    v5 = *(uint32_u *)(a2->f0x28_64 + ((uint64_t)v4 << 3) + 4);
    v6 = a1->f0xd0_32;
    v7 = ((v6 == 3) | (v6 == 0)) != 0;
    v8 = (v7 ? ((uint64_t)((uint32_t)a1->f0xd4_8 & 1) << 2) + 4 : 0) + ((v7 ? v5 : v5 - 8) + a2->f0x10_64);
    v9 = *(uint32_u *)v8;
    if (v9 < 1) {
        return;
    }
    v10 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
    v11 = ((v10 >> 13) ^ v10) * 0xc2b2ae35;
    v12 = (v11 >> 16) ^ v11;
    v13 = v12 >> 7;
    v14 = (uint8_t)v12 & 0x7f;
    v15 = v2;
    for (;;) {
        if (__builtin_expect(!!((uint32_t)v15 == 0), 0)) {
            v16 = 0;
        } else {
            v18 = v15 - 1;
            v17 = (void *)v1->f0x8_64;
            v19 = v13 & v18;
            for (;;) {
                v20 = v17 + (uint64_t)v19 * 272;
                v21 = *(uint128_t *)v20;
                v22 = movemask8x16(v_eq8x16(v21, v_shuffle8x16((uint128_t)v14, (uint128_t)v14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v22 != 0) {
                    v23 = (uint16_t)v22;
                    for (;;) {
                        v24 = ctz32(v23);
                        if (*(uint32_u *)(v20 + (v24 << 4) + 16) == a3) {
                            v25 = (uint32_t)v15 << 4;
                            v26 = v24 | (v19 << 4);
                            if (v26 == v25) {
                                return;
                            }
                            v27 = v25 - 1;
                            v28 = v26;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v17 + (uint64_t)((uint32_t)v28 >> 4) * 272 + ((uint32_t)v28 & 0xf)))) {
                                    return;
                                }
                                if (v27 != (uint32_t)v28) {
                                    v28 = (uint32_t)(v28 + 1);
                                } else {
                                    break;
                                }
                            }
                            return;
                        }
                        v29 = (v23 - 1) & v23;
                        if (v29 == 0) break;
                        v23 = v29;
                    }
                }
                v30 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
                if (v30 != 0) break;
                v19 = (v19 + 1) & v18;
            }
            v31 = v1->f0x4_32;
            if (__builtin_expect(!!(v31 != (uint32_t)v15 * 1392 / 100), 1)) {
                v32 = ctz32(v30);
                *(uint8_t *)(v20 + v32) = v14;
                v1->f0x4_32 = v1->f0x4_32 + 1;
                v33 = (v19 << 4) | v32;
                v34 = (void *)v1->f0x8_64;
                v35 = v1->f0x0_32 << 4;
                if (v33 == v35) {
                    v36 = v33;
                } else {
                    v36 = v33;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v34 + (uint64_t)(v36 >> 4) * 272 + (v36 & 0xf)))) break;
                        v37 = v36 + 1;
                        if (v35 == v37) {
                            v36 = v35;
                            break;
                        }
                        v36 = v37;
                    }
                }
                v38 = ((v36 & 0xf) << 4) + ((uint64_t)v34 + (uint64_t)(v36 >> 4) * 272);
                *(uint32_u *)(v38 + 16) = a3;
                *(uint64_u *)(v38 + 20) = v8 + 4;
                *(uint32_u *)(v38 + 28) = v9;
                break;
            }
            v16 = v31;
        }
        sub_141352900(v1, v16 << 1);
        v15 = v1->f0x0_32;
    }
    return;
}

uint64_t sub_141352710(int32_t a1)
{
    return sub_144d9dab0(g_14764e4f0 + ((int64_t)a1 << 5));
}

void *sub_141352730(void *a1, int32_t a2)
{
    uint64_t v1;

    v1 = a2;
    sub_140004b40(g_14764e4f0 + (v1 << 5));
    while (*(uint32_u *)(g_14764e630 + (v1 << 2)) != 0) {
        Sleep(1);
    }
    *(uint32_u *)a1 = a2;
    return a1;
}

void sub_141352790(struct s_141352790_0 *a1, struct s_141352790_1 *a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    struct s_141352790_32 *v1;
    uint8_t v2;
    uint32_t v3, v4, v5, v6, v7, v10, v11, v14, v16, v17, v18, v19, v20, v21;
    void *v8, *v12, *v15;
    uint128_t v9, v13;
    bool v22;
    uint64_t v23;
    int32_t v24;
    uint32_t local_5c;
    uint8_t local_58[12];
    uint8_t local_48[24];

    v1 = (struct s_141352790_32 *)a5;
    local_5c = a3;
    v2 = 1;
    v3 = v1->f0x0_32;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v4 = v3 - 1;
        v8 = (void *)v1->f0x8_64;
        v5 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
        v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
        v7 = (v6 >> 16) ^ v6;
        v9 = (uint8_t)v7 & 0x7f;
        v10 = v7 >> 7;
        for (;;) {
            v11 = v10 & v4;
            v12 = v8 + (uint64_t)v11 * 272;
            v13 = *(uint128_t *)v12;
            v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v14 != 0) {
                v15 = v12 + 16;
                v16 = (uint16_t)v14;
                do {
                    v17 = ctz32(v16);
                    if (*(uint32_u *)(v15 + (v17 << 4)) == a3) {
                        v2 = (v17 | (v11 << 4)) == -1;
                        goto break_b1;
                    }
                    v18 = (v16 - 1) & v16;
                    v16 = v18;
                } while (v16 != 0);
            }
            if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
            v10 = v11 + 1;
        }
    }
break_b1:
    if (a4 == 0) {
        return;
    }
    if (v2 != 0) {
        v19 = (uint32_t)sub_144e7e380(a1->f0xd6_8, a4, a2);
        if (__builtin_expect(!!(v19 != -1), 0)) {
            v20 = *(uint32_u *)(a2->f0x28_64 + ((uint64_t)v19 << 3) + 4);
            v21 = a1->f0xd0_32;
            v22 = ((v21 == 3) | (v21 == 0)) != 0;
            v23 = (v22 ? ((uint64_t)((uint32_t)a1->f0xd4_8 & 1) << 2) + 4 : 0) + ((v22 ? v20 : v20 - 8) + a2->f0x10_64);
            v24 = *(uint32_u *)v23;
            if (v24 >= 1) {
                *(uint64_u *)local_58 = v23 + 4;
                *(uint32_u *)&local_58[8] = v24;
                sub_1425a09b0(v1, local_48, &local_5c, local_58);
            }
        }
    }
    return;
}

void sub_141352900(struct s_141352900_0 *a1, uint32_t a2)
{
    void *v1, *v8, *v9, *v11, *v12, *v18, *v20;
    uint32_t v2, v3, v13, v14, v15, v16, v17, v22, v23;
    uint64_t v4, v5, v6, v7, v10, v19;
    uint128_t v21;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = (uint32_t)sub_145503b80(a2 > 16 ? a2 : 16, 87);
    v4 = (uint64_t)v3 * 272;
    v5 = sub_144d9c140(16, v4);
    a1->f0x8_64 = v5;
    a1->f0x0_32 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 272;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            sub_144d9c130(v1); return;
        }
        return;
    }
    v7 = (uint64_t)v2 * 272 + (uint64_t)v1;
    v8 = v1;
    for (;;) {
        v9 = v8 + 16;
        v10 = 0;
        do {
            v11 = v8 + v10;
            if (sub_overflow_s8(0, *(uint8_t *)v11)) goto continue_b13;
            v12 = v9 + (v10 << 4);
            v13 = *(uint32_u *)v12;
            v18 = (void *)a1->f0x8_64;
            v14 = a1->f0x0_32 - 1;
            v15 = ((v13 >> 16) ^ v13) * 0x85ebca6b;
            v16 = ((v15 >> 13) ^ v15) * 0xc2b2ae35;
            v17 = (v16 >> 16) ^ v16;
            v19 = (v17 >> 7) & v14;
            for (;;) {
                v20 = v18 + v19 * 272;
                v21 = *(uint128_t *)v20;
                v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
                if (v22 != 0) break;
                v19 = ((uint32_t)v19 + 1) & v14;
            }
            v23 = ctz32(v22);
            *(uint8_t *)(v20 + v23) = (uint8_t)v17 & 0x7f;
            *(uint128_u *)(v20 + (v23 << 4) + 16) = *(uint128_u *)v12;
            *(uint8_t *)v11 = 128;
        continue_b13:
            v10 = v10 + 1;
        } while (v10 != 16);
        v8 = v8 + 272;
        if ((uint64_t)v8 == v7) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}
