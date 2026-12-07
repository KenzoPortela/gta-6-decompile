#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1407af4e0.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/audio/audio_140198950.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/network/network_1450865c0.h"
#include "americas/src/sub_story/game/audio/audio_1453cf6b0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void *sub_1407af4e0(struct s_1407af4e0_0 *a1, struct s_1407afa80_0 *a2, uint8_t a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm7;
    uint128_t xmm6;
    uint64_t v1, v2, v3, v4, v5, v8, v12, v13, v15, v22, v24, v25, v26, v28, v29, v30, v32, v40, v42,
        v45, v49, v51, v52, v53, v55;
    uint32_t v6, v9, v11, v14, v16, v19, v27, v31, v33, v35, v37, v43, v47;
    void *v7, *v20, *v38, *v44, *v46, *v48;
    float v10, v21, v23, v39, v41, v50, v54, v56;
    struct s_1407af4e0_34 *v17;
    int64_t v18, v36;
    struct s_1407af4e0_32 *v34;
    uint8_t local_e8[28];
    uint8_t local_b8[32];
    uint8_t local_94[12];
    uint8_t local_84[28];
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm7;
    local_68 = xmm6;
    if (a2 == NULL) {
        return NULL;
    }
    v1 = (int32_t)a1->f0x840_32;
    v2 = v1 << 4;
    __chkstk();
    v3 = (uint64_t)local_e8 - v2;
    *(uint64_u *)local_e8 = 0;
    *(uint32_u *)&local_e8[8] = 0;
    *(uint64_u *)&local_e8[16] = 0;
    *(uint32_u *)&local_e8[24] = 0;
    sub_1407afa80(a2, local_e8);
    v4 = (uint64_t)(((int64_t)(int32_t)a1->f0x840_32 << 3) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v5 = v3 - v4;
    v6 = *(uint32_u *)&local_e8[8];
    if (__builtin_expect(!!(v6 != 0), 0)) {
        v7 = *(ptr_u *)local_e8;
        *(ptr_u *)&local_b8[16] = a1;
        *(uint64_u *)&local_b8[24] = v1;
        *(uint64_u *)&local_94[4] = v5;
        *(uint64_u *)&local_84[12] = v6;
        *(ptr_u *)&local_84[20] = v7;
        if (a3 == 0) {
            v8 = 0;
            v9 = 0;
            v10 = 0.0f;
            for (;;) {
                sub_144dd3330(*(uint32_u *)(v7 + (v8 << 3)), local_84);
                v11 = *(uint32_u *)local_84;
                v12 = sub_144dd3550(sub_144ddb100(2), v11, 21);
                if (v12 == 0) {
                    v13 = *(uint64_u *)&local_84[12];
                    v7 = *(ptr_u *)&local_84[20];
                } else {
                    v14 = a1->f0x840_32;
                    *(uint64_u *)&local_84[4] = v8;
                    if (v14 == 0) {
                        v8 = *(uint64_u *)&local_84[4];
                        v13 = *(uint64_u *)&local_84[12];
                        v7 = *(ptr_u *)&local_84[20];
                    } else {
                        v15 = 0;
                        v16 = 0;
                        do {
                            v17 = *(ptr_u *)((void *)a1 + (v15 << 3) + 64);
                            if ((*(uint32_u *)(v17->f0x360_64 + 1) & 0xc) == 4) goto continue_b41;
                            if (__builtin_expect(!!((uint8_t)sub_1407af9a0(v17->f0x380_64, v12) != 0), 0)) {
                                *(ptr_u *)(*(uint64_u *)&local_94[4] + ((uint64_t)v16 << 3)) = v17;
                                v16 = v16 + 1;
                            }
                        continue_b41:
                            a1 = *(ptr_u *)&local_b8[16];
                            v15 = v15 + 1;
                        } while (v15 < v14);
                        v8 = *(uint64_u *)&local_84[4];
                        if (v16 == 0) {
                            v13 = *(uint64_u *)&local_84[12];
                            v7 = *(ptr_u *)&local_84[20];
                        } else {
                            v18 = v16;
                            v19 = *(uint64_u *)&local_b8[24];
                            v20 = *(ptr_u *)&local_94[4];
                            v13 = *(uint64_u *)&local_84[12];
                            v7 = *(ptr_u *)&local_84[20];
                            v21 = 1.0f / (float)v18;
                            v22 = 0;
                            do {
                                if (__builtin_expect(!!(v9 == v19), 0)) {
                                    v9 = v19;
                                } else {
                                    v23 = v21 * *(float_u *)(v7 + (v8 << 3) + 4);
                                    v24 = v3 + ((uint64_t)v9 << 4);
                                    *(uint64_u *)v24 = *(uint64_u *)(v20 + (v22 << 3));
                                    *(float_u *)(v24 + 8) = v23;
                                    v9 = v9 + 1;
                                    v10 = v23 + v10;
                                }
                                v22 = v22 + 1;
                            } while ((uint64_t)v18 != v22);
                        }
                    }
                }
                v8 = v8 + 1;
                if (v8 == v13) break;
            }
        } else {
            v25 = 0;
            v9 = 0;
            v10 = 0.0f;
            for (;;) {
                v26 = *(uint32_u *)(v7 + (v25 << 3));
                *(uint64_u *)&local_84[4] = v25;
                sub_144dd3330(v26, local_84);
                v27 = *(uint32_u *)local_84;
                v28 = sub_144dd3550(sub_144ddb100(2), v27, 21);
                if (__builtin_expect(!!(v28 == 0), 0)) {
                    v29 = *(uint64_u *)&local_84[4];
                    v30 = *(uint64_u *)&local_84[12];
                    v7 = *(ptr_u *)&local_84[20];
                } else {
                    v31 = a1->f0x840_32;
                    if (__builtin_expect(!!(v31 == 0), 1)) {
                        v29 = *(uint64_u *)&local_84[4];
                        v30 = *(uint64_u *)&local_84[12];
                        v7 = *(ptr_u *)&local_84[20];
                    } else {
                        v32 = 0;
                        v33 = 0;
                        do {
                            v34 = *(ptr_u *)((void *)a1 + (v32 << 3) + 64);
                            v35 = *(uint32_u *)(v34->f0x360_64 + 1);
                            if ((v35 & 0x30) == 16) goto continue_b26;
                            if ((v35 & 0xc) == 4) goto continue_b26;
                            if ((uint8_t)sub_1407af9a0(v34->f0x380_64, v28) != 0) {
                                *(ptr_u *)(*(uint64_u *)&local_94[4] + ((uint64_t)v33 << 3)) = v34;
                                v33 = v33 + 1;
                            }
                        continue_b26:
                            a1 = *(ptr_u *)&local_b8[16];
                            v32 = v32 + 1;
                        } while (v32 < v31);
                        if (__builtin_expect(!!(v33 == 0), 0)) {
                            v29 = *(uint64_u *)&local_84[4];
                            v30 = *(uint64_u *)&local_84[12];
                            v7 = *(ptr_u *)&local_84[20];
                        } else {
                            v36 = v33;
                            v37 = *(uint64_u *)&local_b8[24];
                            v38 = *(ptr_u *)&local_94[4];
                            v30 = *(uint64_u *)&local_84[12];
                            v7 = *(ptr_u *)&local_84[20];
                            v29 = *(uint64_u *)&local_84[4];
                            v39 = 1.0f / (float)v36;
                            v40 = 0;
                            do {
                                if (v9 == v37) {
                                    v9 = v37;
                                } else {
                                    v41 = v39 * *(float_u *)(v7 + (v29 << 3) + 4);
                                    v42 = v3 + ((uint64_t)v9 << 4);
                                    *(uint64_u *)v42 = *(uint64_u *)(v38 + (v40 << 3));
                                    *(float_u *)(v42 + 8) = v41;
                                    v9 = v9 + 1;
                                    v10 = v41 + v10;
                                }
                                v40 = v40 + 1;
                            } while ((uint64_t)v36 != v40);
                        }
                    }
                }
                v25 = v29 + 1;
                if (v25 == v30) break;
            }
        }
    } else {
        v9 = 0;
        v10 = 0.0f;
    }
    v43 = *(uint32_u *)&local_e8[24];
    if (v43 != 0) {
        v44 = *(ptr_u *)&local_e8[16];
        v45 = 0;
        do {
            v46 = v44 + (v45 << 3);
            sub_144dd3330(*(uint32_u *)v46, local_94);
            v47 = *(uint32_u *)local_94;
            *(uint128_t *)local_b8 = 0;
            if ((uint8_t)sub_144dd3360(sub_144ddb100(2), v47, local_b8) == 0) goto continue_b10;
            if ((uint8_t)sub_1450865c0(local_b8) == 0) goto continue_b10;
            v48 = *(ptr_u *)local_b8;
            if ((uint8_t)sub_144dd33e0(v48, *(uint64_u *)&local_b8[8], 16, 2) == 0 || v48 == NULL) goto continue_b10;
            v49 = sub_1453cf6b0(a1, v48);
            if (__builtin_expect(!!(v49 != 0), 0)) {
                v50 = *(float_u *)(v46 + 4);
                v51 = v3 + ((uint64_t)v9 << 4);
                *(uint64_u *)v51 = v49;
                *(float_u *)(v51 + 8) = v50;
                v9 = v9 + 1;
                v10 = v50 + v10;
            }
        continue_b10:
            v45 = v45 + 1;
        } while (v43 != v45);
    }
    v52 = *(uint64_u *)&g_14ab7ef38;
    v53 = (uint64_t)(uint32_t)v52 * 0x5cdcfaa7 + (v52 >> 32);
    *(uint64_u *)&g_14ab7ef38 = v53;
    if (v9 == 0) {
        return NULL;
    }
    v54 = v10 * 1.1920929e-7f * (float)(int32_t)((uint32_t)v53 & 0x7fffff);
    v55 = v9;
    for (;;) {
        v56 = v54 - *(float_u *)(v3 + 8);
        v54 = v56;
        if (0.0f >= v56) break;
        if (v55 == 1) {
            return NULL;
        }
        v3 = v3 + 16;
        v55 = v55 - 1;
    }
    return *(ptr_u *)v3;
}

int8_t sub_1407af9a0(uint64_t a1, uint64_t a2)
{
    struct s_1407af9a0_32 *v1;

    if (__builtin_expect(!!(a1 == a2), 0)) {
        return 1;
    }
    v1 = *(ptr_u *)&g_14ab5cdf8;
    return sub_1407af9d0(v1->f0xc90_64, v1->f0xc98_32, a2, a1);
}

int8_t sub_1407af9d0(struct s_1407af9d0_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1;
    uint8_t v2;

    if (a2 == 0) {
        return 0 & (uint8_t)(uint64_t)a1;
    }
    a1 = *(ptr_u *)((void *)a1 + ((uint64_t)((uint32_t)a4 % a2) << 3));
    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return 0 & (uint8_t)(uint64_t)a1;
    }
    while (a1->f0x0_64 != a4) {
        a1 = (struct s_1407af9d0_0 *)a1->f0x10_64;
        if (a1 == NULL) {
            return 0 & (uint8_t)(uint64_t)a1;
        }
    }
    v1 = sub_1407afa20(a3, a1->f0x8_64);
    v2 = 1;
    a1 = (struct s_1407af9d0_0 *)(uint64_t)(uint32_t)v1;
    return v2 & (uint8_t)(uint64_t)a1;
}

int32_t sub_1407afa20(uint64_t a1, struct s_1407afa20_1 *a2)
{
    uint32_t v1;
    void *v2, *v5;
    uint64_t v3, v4;

    if (__builtin_expect(!!(a1 == 0 || a2 == NULL), 0)) {
        return 0;
    }
    v1 = a2->f0xc_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)a2->f0x10_64;
    v3 = 0;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(v2 + (v3 << 3));
        v4 = (v4 & 0xffffffffffffff00) | 1;
        if (*(uint64_u *)v5 == a1) {
            return v4;
        }
        if ((uint8_t)sub_1407afa20(a1, v5)   != 0) {
            return v4;
        }
        v3 = v3 + 1;
    } while (v1 != v3);
    return 0;
}

void sub_1407afa80(struct s_1407afa80_0 *a1, struct s_1407afa80_1 *a2)
{
    void *v1;
    uint16_t v2, v4;
    uint64_t v3, v5;

    a2->f0x20_64 = 6;
    v1 = (void *)a1 + 8;
    v2 = a1->f0x6_16;
    v3 = v2 == 0 ? (uint64_t)v1 : (uint64_t)a1 + ((uint64_t)v2 << 3) + 8;
    v4 = *(uint16_u *)v3;
    a2->f0x0_64 = (uint64_t)v1;
    a2->f0x8_32 = v2;
    v5 = (v3 + 5) & 0xfffffffffffffffc;
    a2->f0x10_64 = v5;
    a2->f0x18_32 = v4;
    a2->f0x28_64 = (v4 == 0 ? v3 + 2 : v5 + ((uint64_t)v4 << 3)) - (uint64_t)a1;
    return;
}
