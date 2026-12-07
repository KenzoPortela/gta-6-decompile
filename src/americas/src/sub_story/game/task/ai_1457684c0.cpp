#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1457684c0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/physics/physics_140037f30.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/peds/peds_14288d830.h"
#include "americas/src/sub_story/game/task/ai_1428c0fd0.h"
#include "americas/src/sub_story/game/script/script_1428c1270.h"
#include "americas/src/sub_story/game/script/script_1428c14a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"

int8_t class_146540c90::vf1(uint32_t a2, uint64_t a3, void *a4, uint32_t a5, uint64_t a6)
{
    uint64_t r13;
    struct s_1457684c0_32 *v1;
    int32_t v2, v7, v11, v14;
    uint64_t v3, v4, v5, v8, v10, v13, v15;
    uint16_t v6;
    void *v9, *v12;
    uint32_t local_88;
    uint16_t local_7e;
    uint32_t local_7c;
    uint64_t local_78;
    uint8_t local_70[17];
    uint8_t local_58[24];

    v1 = (struct s_1457684c0_32 *)a6;
    local_7c = a2;
    v2 = a5;
    v3 = v1->f0x0_64;
    v4 = v1->f0x8_64;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v5 = ((fn_t)v4)(a2, a3, a4, v2);
    } else {
        local_88 = v2;
        v5 = ((fn_t)v4)(v3, a2);
    }
    v6 = v5;
    if (__builtin_expect(!!((uint16_t)v5 == 0), 0)) {
        return v6 != 0;
    }
    if ((uint32_t)sub_145768900(this->f0x8_32, ((void *)(this->f0x10_64)), a2) != -1) {
        return v6 != 0;
    }
    *(uint128_u *)&local_58[8] = 0;
    sub_1457686a0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 8)), ((struct s_1400155c0_1 *)(local_70)), &local_7c, ((struct s_140037f30_1 *)(local_58)));
    sub_145768650(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 8)), ((struct s_1400155c0_1 *)(local_70)), &local_7c);
    v7 = *(uint32_u *)&local_70[12];
    local_7e = v5;
    v8 = ((v7 & 0xf) << 5) + ((uint64_t)(v7 >> 4) * 528 + *(uint64_u *)local_70);
    *(uint16_u *)(v8 + 28) = v5;
    if (v2 == 0) {
        return local_7e != 0;
    }
    v9 = (void *)(v8 + 32);
    v10 = (r13 & 0xffffffffffff0000) | 1;
    v11 = v2;
    for (;;) {
        v12 = ((char *)(a4)) + (uint64_t)(uint16_t)(v10 - 1) * 24;
        v13 = *(uint64_u *)(((char *)(v12)) + 8);
        local_78 = v13;
        sub_145768710(((struct s_140003fc0_0 *)(v9)), ((struct s_1400155c0_1 *)(local_70)), &local_78);
        if (*(uint8_t *)&local_70[16] == 1) {
            v14 = *(uint32_u *)&local_70[12];
            v15 = ((v14 & 0xf) << 5) + ((uint64_t)(v14 >> 4) * 528 + *(uint64_u *)local_70);
            *(uint64_u *)(v15 + 16) = v13;
            *(uint128_u *)(v15 + 24) = *(uint128_u *)v12;
            *(uint64_u *)(v15 + 40) = *(uint64_u *)(((char *)(v12)) + 16);
        }
        if ((uint16_t)v10 < v11) {
            v10 = (uint32_t)v10 + 1;
            v11 = v11;
        } else {
            break;
        }
    }
    return local_7e != 0;
}

void sub_145768650(struct s_1457689b0_0 *a1, struct s_145768650_1 *a2, void *a3)
{
    uint32_t v1;
    uint64_t v2;

    sub_1457689b0(a1, a2, a3);
    if (__builtin_expect(!!(a2->f0x10_8 == 1), 0)) {
        v1 = a2->f0xc_32;
        v2 = ((v1 & 0xf) << 5) + ((uint64_t)(v1 >> 4) * 528 + a2->f0x0_64);
        *(uint32_u *)(v2 + 16) = *(uint32_u *)a3;
        *(uint128_u *)(v2 + 32) = 0;
    }
    return;
}

void sub_1457686a0(struct s_1457689b0_0 *a1, struct s_1457686a0_1 *a2, void *a3, struct s_1457686a0_3 *a4)
{
    uint32_t v1;
    uint64_t v2;
    void *v3;

    sub_1457689b0(a1, a2, a3);
    if (a2->f0x10_8 != 1) {
        return;
    }
    v1 = a2->f0xc_32;
    v2 = ((v1 & 0xf) << 5) + ((uint64_t)(v1 >> 4) * 528 + a2->f0x0_64);
    v3 = (void *)(v2 + 32);
    *(uint32_u *)(v2 + 16) = *(uint32_u *)a3;
    *(uint32_u *)(v2 + 24) = a4->f0x0_32;
    *(uint16_u *)(v2 + 28) = a4->f0x4_16;
    *(uint128_u *)v3 = 0;
    sub_145768b90(((struct s_140003fc0_0 *)(v3)), ((struct s_1400095e0_32 *)(((char *)((void *)a4)) + 8))); return;
}

void sub_145768710(struct s_145768710_0 *a1, struct s_145768710_1 *a2, void *a3)
{
    uint32_t v1, v2, v4, v8, v10, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v27,
        v28, v29;
    uint64_t v3, v5, v7;
    void *v6, *v11, *v26;
    uint8_t v9;
    uint128_t v12;

    for (;;) {
        v1 = a1->f0x0_32;
        if (__builtin_expect(!!(v1 == 0), 0)) {
            v2 = 0;
        } else {
            v4 = v1 - 1;
            v3 = *(uint64_u *)a3;
            v5 = ((v3 >> 33) ^ v3) * 0xff51afd7ed558ccd;
            v6 = (void *)a1->f0x8_64;
            v7 = ((v5 >> 33) ^ v5) * 0xc4ceb9fe1a85ec53;
            v8 = (v7 >> 33) ^ v7;
            v10 = (v8 >> 7) & v4;
            v9 = (uint8_t)v8 & 0x7f;
            for (;;) {
                v11 = ((char *)(v6)) + (uint64_t)v10 * 528;
                v12 = *(uint128_t *)v11;
                v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (__builtin_expect(!!(v13 != 0), 0)) {
                    v14 = (uint16_t)v13;
                    for (;;) {
                        v15 = ctz32(v14);
                        if (__builtin_expect(!!(*(uint64_u *)(((char *)(v11)) + (v15 << 5) + 16) == v3), 0)) {
                            v16 = v1 << 4;
                            v17 = v15 | (v10 << 4);
                            if (__builtin_expect(!!(v17 != v16), 0)) {
                                v18 = v17;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v6)) + (uint64_t)(v18 >> 4) * 528 + (v18 & 0xf)))) {
                                        v19 = v18;
                                        goto L_b22;
                                    }
                                    v20 = v18 + 1;
                                    v18 = v20;
                                } while (v16 != v18);
                                v19 = v16;
                            } else {
                                v19 = v16;
                            }
                        L_b22:
                            a2->f0x8_32 = v16;
                            a2->f0xc_32 = v19;
                            a2->f0x10_8 = 0;
                            a2->f0x0_64 = (uint64_t)v6;
                            return;
                        }
                        v21 = (v14 - 1) & v14;
                        if (v21 == 0) break;
                        v14 = v21;
                    }
                }
                v22 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
                if (v22 != 0) break;
                v10 = (v10 + 1) & v4;
            }
            v23 = a1->f0x4_32;
            if (__builtin_expect(!!(v23 != v1 * 1392 / 100), 1)) {
                v24 = ctz32(v22);
                *(uint8_t *)(((char *)(v11)) + v24) = v9;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v25 = (v10 << 4) | v24;
                v26 = (void *)a1->f0x8_64;
                v27 = a1->f0x0_32 << 4;
                if (v25 == v27) {
                    v28 = v25;
                } else {
                    v28 = v25;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v26)) + (uint64_t)(v28 >> 4) * 528 + (v28 & 0xf)))) break;
                        v29 = v28 + 1;
                        if (v27 == v29) {
                            v28 = v27;
                            break;
                        }
                        v28 = v29;
                    }
                }
                a2->f0x0_64 = (uint64_t)v26;
                a2->f0x8_32 = v27;
                a2->f0xc_32 = v28;
                a2->f0x10_8 = 1;
                break;
            }
            v2 = v23;
        }
        sub_145768d20(a1, v2 << 1);
    }
    return;
}

int32_t sub_145768900(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v4, v6, v7, v10, v11, v12, v13, v14;
    uint128_t v5, v9;
    void *v8;

    if (a1 == 0) {
        return 0xffffffff;
    }
    v1 = a1 - 1;
    v2 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
    v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v4 = (v3 >> 16) ^ v3;
    v5 = (uint8_t)v4 & 0x7f;
    v6 = v4 >> 7;
    for (;;) {
        v7 = v6 & v1;
        v8 = ((char *)(a2)) + (uint64_t)v7 * 528;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v10 != 0), 0)) {
            v11 = (uint16_t)v10;
            for (;;) {
                v12 = ctz32(v11);
                if (*(uint32_u *)(((char *)(v8)) + (v12 << 5) + 16) == a3) {
                    return v12 | (v7 << 4);
                }
                v13 = (v11 - 1) & v11;
                if (v13 == 0) break;
                v11 = v13;
            }
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
            v14 = 0xffffffff;
            break;
        }
        v6 = v7 + 1;
    }
    return v14;
}

void sub_1457689b0(struct s_1457689b0_0 *a1, struct s_1457689b0_1 *a2, void *a3)
{
    uint32_t v1, v2, v3, v4, v5, v6, v9, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v28, v29, v30;
    void *v7, *v10, *v13, *v27;
    uint8_t v8;
    uint128_t v11;

    for (;;) {
        v1 = a1->f0x0_32;
        if (__builtin_expect(!!(v1 != 0), 1)) {
            v2 = *(uint32_u *)a3;
            v3 = v1 - 1;
            v4 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
            v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
            v6 = (v5 >> 16) ^ v5;
            v7 = (void *)a1->f0x8_64;
            v8 = (uint8_t)v6 & 0x7f;
            v9 = (v6 >> 7) & v3;
            for (;;) {
                v10 = ((char *)(v7)) + (uint64_t)v9 * 528;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = ((char *)(v10)) + 16;
                    v14 = (uint16_t)v12;
                    do {
                        v15 = ctz32(v14);
                        if (*(uint32_u *)(((char *)(v13)) + (v15 << 5)) != v2) goto continue_145768acd;
                        v17 = v15 | (v9 << 4);
                        v16 = v1 << 4;
                        if (v17 == v16) {
                            v18 = v16;
                        } else {
                            v19 = v17;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v7)) + (uint64_t)(v19 >> 4) * 528 + (v19 & 0xf)))) {
                                    v18 = v19;
                                    goto L_b13;
                                }
                                v20 = v19 + 1;
                                v19 = v20;
                            } while (v16 != v19);
                            v18 = v16;
                        }
                    L_b13:
                        a2->f0x8_32 = v16;
                        a2->f0xc_32 = v18;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v7;
                        return;
                    continue_145768acd:
                        v21 = (v14 - 1) & v14;
                        v14 = v21;
                    } while (v14 != 0);
                }
                v22 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
                if (v22 != 0) break;
                v9 = (v9 + 1) & v3;
            }
            v23 = a1->f0x4_32;
            if (v23 == v1 * 1392 / 100) {
                v24 = v23;
                goto continue_b8;
            }
            v25 = ctz32(v22);
            *(uint8_t *)(((char *)(v10)) + v25) = v8;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            v26 = (v9 << 4) | v25;
            v27 = (void *)a1->f0x8_64;
            v28 = a1->f0x0_32 << 4;
            if (v26 == v28) {
                v29 = v26;
            } else {
                v29 = v26;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v27)) + (uint64_t)(v29 >> 4) * 528 + (v29 & 0xf)))) break;
                    v30 = v29 + 1;
                    if (v28 == v30) {
                        v29 = v28;
                        break;
                    }
                    v29 = v30;
                }
            }
            a2->f0x0_64 = (uint64_t)v27;
            a2->f0x8_32 = v28;
            a2->f0xc_32 = v29;
            a2->f0x10_8 = 1;
            break;
        }
        v24 = 0;
    continue_b8:
        sub_145768ec0(a1, v24 << 1);
    }
    return;
}

struct s_145768b90_0 *sub_145768b90(struct s_145768b90_0 *a1, struct s_145768b90_1 *a2)
{
    uint32_t v1, v3, v7, v8, v15, v18, v22, v23;
    uint64_t v2, v4, v6, v11, v14, v16, v17, v19;
    void *v5, *v9, *v10, *v12, *v13, *v20;
    uint128_t v21;

    v1 = a2->f0x4_32;
    if (__builtin_expect(!!(v1 > a1->f0x0_32 * 1392 / 100), 0)) {
        v2 = sub_145503b80(v1, 87);
        sub_1428c14a0(a1, (uint32_t)v2);
        v3 = a1->f0x0_32;
        if (v3 != 0) {
            v4 = (uint64_t)v3 * 528;
            v5 = (void *)a1->f0x8_64;
            v6 = 0;
            do {
                *(uint64_u *)(((char *)(v5)) + v6) = 0x8080808080808080;
                *(uint64_u *)(((char *)(v5)) + v6 + 8) = 0x8080808080808080;
                v6 = v6 + 528;
            } while (v4 != v6);
        }
        v7 = a2->f0x4_32;
    } else {
        v7 = v1;
    }
    if (__builtin_expect(!!(v7 == 0), 1)) {
        v8 = 0;
        a1->f0x4_32 = v8;
        return a1;
    }
    v9 = (void *)a2->f0x8_64;
    do {
        v10 = ((char *)(v9)) + 16;
        v11 = 0;
        do {
            if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v9)) + v11))) goto continue_b14;
            v12 = (void *)a1->f0x8_64;
            v13 = ((char *)(v10)) + (v11 << 5);
            v14 = *(uint64_u *)v13;
            v15 = a1->f0x0_32 - 1;
            v16 = ((v14 >> 33) ^ v14) * 0xff51afd7ed558ccd;
            v17 = ((v16 >> 33) ^ v16) * 0xc4ceb9fe1a85ec53;
            v18 = (v17 >> 33) ^ v17;
            v19 = (v18 >> 7) & v15;
            for (;;) {
                v20 = ((char *)(v12)) + v19 * 528;
                v21 = *(uint128_t *)v20;
                v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
                if (v22 != 0) break;
                v19 = ((uint32_t)v19 + 1) & v15;
            }
            v23 = ctz32(v22);
            *(uint8_t *)(((char *)(v20)) + v23) = (uint8_t)v18 & 0x7f;
            *(v256_u *)(((char *)(v20)) + (v23 << 5) + 16) = *(v256_u *)v13;
            v7 = v7 - 1;
        continue_b14:
            v11 = v11 + 1;
        } while (v11 != 16);
        v9 = ((char *)(v9)) + 528;
    } while (v7 != 0);
    v8 = a2->f0x4_32;
    a1->f0x4_32 = v8;
    return a1;
}

void sub_145768d20(struct s_145768d20_0 *a1, uint32_t a2)
{
    void *v1, *v8, *v9, *v11, *v12, *v13, *v20;
    uint32_t v2, v3, v15, v18, v22, v23;
    uint64_t v4, v5, v6, v7, v10, v14, v16, v17, v19;
    uint128_t v21;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = (uint32_t)sub_145503b80(a2 > 16 ? a2 : 16, 87);
    v4 = (uint64_t)v3 * 528;
    v5 = sub_144d9c140(16, v4);
    a1->f0x8_64 = v5;
    a1->f0x0_32 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v5 + v6))) + 8) = 0x8080808080808080;
            v6 = v6 + 528;
        } while (v4 != v6);
    }
    if (__builtin_expect(!!(v2 == 0), 1)) {
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v1))); return;
        }
        return;
    }
    v7 = (uint64_t)v2 * 528 + (uint64_t)v1;
    v8 = v1;
    for (;;) {
        v9 = ((char *)(v8)) + 16;
        v10 = 0;
        do {
            v11 = ((char *)(v8)) + v10;
            if (sub_overflow_s8(0, *(uint8_t *)v11)) goto continue_b13;
            v12 = (void *)a1->f0x8_64;
            v13 = ((char *)(v9)) + (v10 << 5);
            v14 = *(uint64_u *)v13;
            v15 = a1->f0x0_32 - 1;
            v16 = ((v14 >> 33) ^ v14) * 0xff51afd7ed558ccd;
            v17 = ((v16 >> 33) ^ v16) * 0xc4ceb9fe1a85ec53;
            v18 = (v17 >> 33) ^ v17;
            v19 = (v18 >> 7) & v15;
            for (;;) {
                v20 = ((char *)(v12)) + v19 * 528;
                v21 = *(uint128_t *)v20;
                v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
                if (v22 != 0) break;
                v19 = ((uint32_t)v19 + 1) & v15;
            }
            v23 = ctz32(v22);
            *(uint8_t *)(((char *)(v20)) + v23) = (uint8_t)v18 & 0x7f;
            *(v256_u *)(((char *)(v20)) + (v23 << 5) + 16) = *(v256_u *)v13;
            *(uint8_t *)v11 = 128;
        continue_b13:
            v10 = v10 + 1;
        } while (v10 != 16);
        v8 = ((char *)(v8)) + 528;
        if ((uint64_t)v8 == v7) break;
    }
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1))); return;
    }
    return;
}

void sub_145768ec0(struct s_145768ec0_0 *a1, uint32_t a2)
{
    void *v1, *v8, *v9, *v11, *v12, *v18, *v20, *v24, *v25, *v26;
    int32_t v2, v3, v13, v14, v15, v16, v17, v22, v23;
    uint64_t v4, v5, v6, v7, v10, v19, v27;
    uint128_t v21;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = (uint32_t)sub_145503b80(a2 > 16 ? a2 : 16, 87);
    v4 = (uint64_t)v3 * 528;
    v5 = sub_144d9c140(16, v4);
    a1->f0x8_64 = v5;
    a1->f0x0_32 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v5 + v6))) + 8) = 0x8080808080808080;
            v6 = v6 + 528;
        } while (v4 != v6);
    }
    if (__builtin_expect(!!(v2 == 0), 1)) {
        if (v1 != NULL) {
            sub_144d9c130(((uint64_t)(v1))); return;
        }
        return;
    }
    v7 = (uint64_t)v2 * 528 + (uint64_t)v1;
    v8 = v1;
    for (;;) {
        v9 = ((char *)(v8)) + 16;
        v10 = 0;
        do {
            v11 = ((char *)(v8)) + v10;
            if (sub_overflow_s8(0, *(uint8_t *)v11)) goto continue_b15;
            v12 = ((char *)(v9)) + (v10 << 5);
            v13 = *(uint32_u *)v12;
            v14 = a1->f0x0_32 - 1;
            v15 = ((v13 >> 16) ^ v13) * 0x85ebca6b;
            v16 = ((v15 >> 13) ^ v15) * 0xc2b2ae35;
            v17 = (v16 >> 16) ^ v16;
            v18 = (void *)a1->f0x8_64;
            v19 = (v17 >> 7) & v14;
            for (;;) {
                v20 = ((char *)(v18)) + v19 * 528;
                v21 = *(uint128_t *)v20;
                v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
                if (v22 != 0) break;
                v19 = ((uint32_t)v19 + 1) & v14;
            }
            v23 = ctz32(v22);
            v24 = ((char *)(v12)) + 16;
            *(uint8_t *)(((char *)(v20)) + v23) = (uint8_t)v17 & 0x7f;
            v25 = ((char *)(v20)) + (v23 << 5);
            *(uint32_u *)(((char *)(v25)) + 16) = *(uint32_u *)v12;
            *(uint32_u *)(((char *)(v25)) + 24) = *(uint32_u *)(((char *)(v12)) + 8);
            *(uint16_u *)(((char *)(v25)) + 28) = *(uint16_u *)(((char *)(v12)) + 12);
            sub_1428c1270(((struct s_140003fc0_0 *)(((char *)(v25)) + 32)), ((struct s_140003fc0_0 *)(v24)));
            *(uint8_t *)v11 = 128;
            sub_140248650(((struct s_140003fc0_0 *)(v24)));
            v26 = ((char *)(v12)) + 24;
            v27 = *(uint64_u *)v26;
            if (v27 != 0) {
                sub_144d9c130(v27);
            }
            *(uint64_u *)v26 = 0;
        continue_b15:
            v10 = v10 + 1;
        } while (v10 != 16);
        v8 = ((char *)(v8)) + 528;
        if ((uint64_t)v8 == v7) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1))); return;
    }
    return;
}
