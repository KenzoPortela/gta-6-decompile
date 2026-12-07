#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141a1a290.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/frontend/frontend_1400fb5b0.h"
#include "americas/src/sub_story/game/animation/animation_140e760a0.h"
#include "americas/src/sub_story/game/audio/audio_14116b8a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141a1a290(void)
{
    uint32_t v1, v2, v4, v9, v10, v12, v17, v20, v22, v32, v39;
    uint64_t v3, v6, v11, v14, v18, v19, v24, v30, v38, v40;
    void *v5, *v13, *v27, *v31, *v34, *v35, *v37, *v41, *v43;
    struct s_141a1a290_33 *v7, *v8;
    struct s_141a1a290_34 *v15, *v16;
    uint16_t v21, v33, v36;
    struct s_141a1a290_36 *v23, *v25;
    int64_t v26, v42;
    struct s_141a1a640_1 *v28;
    struct s_141a1a640_3 *v29;
    uint32_t local_12c;
    uint8_t local_128[16];
    uint8_t local_118[88];
    uint8_t local_b8[88];

    sub_140004b40(&g_1492e1d50);
    v1 = *(uint32_u *)&g_1492e1d80;
    v2 = *(uint32_u *)&g_1492e1d88;
    if (((v2 != 0) & (v1 != 0)) == 1) {
        v3 = 0;
        v4 = v2;
        do {
            v5 = *(ptr_u *)&g_1492e1d78;
            v6 = v3 << 3;
            v7 = *(ptr_u *)(v5 + v6);
            if (v7 == NULL) goto continue_b5;
            do {
                v8 = (struct s_141a1a290_33 *)v7->f0x30_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 56);
                v4 = v4 - 1;
                v7 = v8;
            } while (v7 != NULL);
            v5 = *(ptr_u *)&g_1492e1d78;
        continue_b5:
            *(uint64_u *)(v5 + v6) = 0;
            v3 = v3 + 1;
        } while (v3 < v1 && v4 != 0);
    }
    *(uint32_u *)&g_1492e1d88 = 0;
    v9 = *(uint32_u *)&g_1492e1d98;
    v10 = *(uint32_u *)&g_1492e1da0;
    if (((v10 != 0) & (v9 != 0)) == 1) {
        v11 = 0;
        v12 = v10;
        do {
            v13 = *(ptr_u *)&g_1492e1d90;
            v14 = v11 << 3;
            v15 = *(ptr_u *)(v13 + v14);
            if (v15 == NULL) goto continue_b12;
            do {
                v16 = (struct s_141a1a290_34 *)v15->f0x30_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v15, 56);
                v12 = v12 - 1;
                v15 = v16;
            } while (v15 != NULL);
            v13 = *(ptr_u *)&g_1492e1d90;
        continue_b12:
            *(uint64_u *)(v13 + v14) = 0;
            v11 = v11 + 1;
        } while (v11 < v9 && v12 != 0);
    }
    *(uint32_u *)&g_1492e1da0 = 0;
    v17 = *(uint32_u *)&g_1492e1dac;
    if (v17 == 0) {
        sub_144d9dab0(&g_1492e1d50);
        return;
    }
    if (*(uint16_u *)&g_1492e2810 == 0) {
        sub_144d9dab0(&g_1492e1d50);
        return;
    }
    v18 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v19 = 0;
    v20 = v17;
    do {
        v21 = *(uint16_u *)&g_1492e2810;
        v22 = *(uint32_u *)(*(uint64_u *)&g_1492e1db0 + (v19 << 2));
        local_12c = v22;
        if (v21 == 0) goto continue_b47;
        v23 = *(ptr_u *)&g_1492e2808;
        v24 = v21;
        v25 = v23;
        v26 = v21;
        do {
            v24 = v24 >> 1;
            v27 = (void *)v25 + v24 * 56;
            if (*(uint32_u *)v27 < v22) {
                v24 = ~v24 + v26;
                v25 = v27 + 56;
            }
            v26 = v24;
        } while (v26 > 0);
        if ((uint64_t)v25 == (uint64_t)v23 + (uint64_t)v21 * 56 || v25->f0x0_32 != v22) goto continue_b47;
        v28 = (struct s_141a1a640_1 *)sub_141a1a770(&g_1492e1d78, &local_12c);
        v29 = (struct s_141a1a640_3 *)sub_141a1a770(&g_1492e1d90, &local_12c);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v30 = *(uint64_u *)v18;
        if (__builtin_expect(!!(v30 == 0), 0)) {
            *(v256_u *)&local_b8[56] = v256(0, 0, 0, 0);
            *(v256_u *)&local_b8[32] = v256(0, 0, 0, 0);
            *(v256_u *)local_b8 = v256(0, 0, 0, 0);
        }
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 1)) {
            sub_1455db994();
            v30 = *(uint64_u *)v18;
        }
        if (v30 == 0) {
            *(v256_u *)&local_118[56] = v256(0, 0, 0, 0);
            *(v256_u *)&local_118[32] = v256(0, 0, 0, 0);
            *(v256_u *)local_118 = v256(0, 0, 0, 0);
        }
        v31 = (void *)v25->f0x28_64;
        if (__builtin_expect(!!(v31 != NULL), 1)) {
            *(uint128_t *)local_128 = 0;
            sub_141a1a720(v31, local_128);
            v32 = *(uint32_u *)&local_128[4];
            v33 = *(uint16_u *)&g_1492e2828;
            v34 = *(ptr_u *)&local_128[8];
            if (((v33 == 0) | (v32 == 0)) == 0) {
                v35 = v34 + ((uint64_t)v32 << 2);
                v36 = v33;
                for (;;) {
                    if (v36 != 0) {
                        v37 = *(ptr_u *)&g_1492e2820;
                        v38 = v36;
                        v39 = *(uint32_u *)v34;
                        v40 = v38;
                        v41 = v37;
                        v42 = v38;
                        do {
                            v40 = v40 >> 1;
                            v43 = v41 + v40 * 112;
                            if (*(uint32_u *)v43 < v39) {
                                v40 = ~v40 + v42;
                                v41 = v43 + 112;
                            }
                            v42 = v40;
                        } while (v42 > 0);
                        if ((uint64_t)v41 != (uint64_t)v37 + v38 * 112 && *(uint32_u *)v41 == v39) {
                            sub_141a1a640(v41 + 8, v28, local_b8, v29, local_118);
                        }
                    }
                    v34 = v34 + 4;
                    if (v34 == v35) break;
                    v36 = *(uint16_u *)&g_1492e2828;
                }
                v34 = *(ptr_u *)&local_128[8];
            }
            *(uint32_u *)&local_128[4] = 0;
            if (v34 != NULL) {
                sub_144d9c130(v34);
            }
        }
        v20 = *(uint32_u *)&g_1492e1dac;
    continue_b47:
        v19 = v19 + 1;
    } while (v19 < v20);
    sub_144d9dab0(&g_1492e1d50);
    return;
}

void sub_141a1a640(struct s_141a1a640_0 *a1, struct s_141a1a640_1 *a2, void *a3, struct s_141a1a640_3 *a4, uint64_t a5)
{
    void *v1, *v3, *v6, *v8, *v12, *v15, *v17;
    uint32_t v2, v7, v9, v10, v11, v16, v18, v19;
    uint64_t v4, v5, v13, v14;

    v1 = (void *)a5;
    v2 = a1->f0x34_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x38_64;
        v4 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
        v5 = 0;
        do {
            v6 = v3 + v5;
            v7 = *(uint32_u *)v6;
            v8 = a3 + ((uint64_t)(v7 >> 5) << 2);
            v9 = *(uint32_u *)v8;
            if ((v9 >> (v7 & 0x1f)) & 1) goto continue_141a1a69a;
            if (a2->f0x4_32 >= a2->f0x0_32) break;
            *(uint32_u *)v8 = ((uint32_t)1 << ((uint8_t)v7 & 0x1f)) | v9;
            v10 = a2->f0x4_32;
            a2->f0x4_32 = v10 + 1;
            *(uint32_u *)((void *)a2 + ((uint64_t)v10 << 2) + 8) = *(uint32_u *)v6;
        continue_141a1a69a:
            v5 = v5 + 24;
        } while (v4 != v5);
    }
    v11 = a1->f0x44_32;
    if (v11 == 0) {
        return;
    }
    v12 = (void *)a1->f0x48_64;
    v13 = ((uint64_t)v11 << 3) + ((uint64_t)v11 << 4);
    v14 = 0;
    do {
        v15 = v12 + v14;
        v16 = *(uint32_u *)v15;
        v17 = v1 + ((uint64_t)(v16 >> 5) << 2);
        v18 = *(uint32_u *)v17;
        if ((v18 >> (v16 & 0x1f)) & 1) goto continue_141a1a702;
        if (a4->f0x4_32 >= a4->f0x0_32) break;
        *(uint32_u *)v17 = ((uint32_t)1 << ((uint8_t)v16 & 0x1f)) | v18;
        v19 = a4->f0x4_32;
        a4->f0x4_32 = v19 + 1;
        *(uint32_u *)((void *)a4 + ((uint64_t)v19 << 2) + 8) = *(uint32_u *)v15;
    continue_141a1a702:
        v14 = v14 + 24;
    } while (v13 != v14);
    return;
}

void sub_141a1a720(void *a1, struct s_141a1a720_1 *a2)
{
    uint64_t v1;

    a2->f0x4_32 = 0;
    v1 = a2->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    VCALL(a1, 5)(a1, a2); return;
}

void *sub_141a1a770(struct s_141a1a770_0 *a1, void *a2)
{
    uint32_t v1, v2, v5, v10, v12, v18, v19;
    int32_t v3;
    uint64_t v4, v6, v13, v14, v21;
    void *v7, *v11, *v17;
    struct s_141a1a770_32 *v8, *v9;
    struct s_141a1a770_33 *v15, *v16;
    struct s_141a1a770_34 *v20;
    uint64_t local_48;

    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1;
    } else {
        v3 = (uint32_t)sub_1400f6200(10);
        a1->f0x8_32 = v3;
        a1->f0x0_64 = sub_144f97130(v3 > -1 ? (uint64_t)(uint32_t)v3 << 3 : 0xffffffffffffffff);
        if (v3 != 0) {
            v4 = 0;
            do {
                *(uint64_u *)(a1->f0x0_64 + (v4 << 3)) = 0;
                v4 = v4 + 1;
            } while ((uint32_t)v3 != v4);
        }
        a1->f0x17_8 = 1;
        v2 = v3;
    }
    v5 = *(uint32_u *)a2;
    v6 = v5 % v2;
    v7 = (void *)a1->f0x0_64;
    v8 = *(ptr_u *)(v7 + (v6 << 3));
    v9 = v8;
    while (v9 != NULL) {
        if (v5 == v9->f0x0_32) {
            return (void *)v9 + 4;
        }
        v9 = (struct s_141a1a770_32 *)v9->f0x30_64;
    }
    v10 = a1->f0x10_32 + 1;
    a1->f0x10_32 = v10;
    if (v10 != v2 || a1->f0x17_8 == 0) {
        v11 = v7;
    } else {
        local_48 = (uint64_t)a2;
        v12 = (uint32_t)sub_1400f6200(v2);
        v13 = (uint64_t)v12 << 3;
        v11 = (void *)sub_144f97130((int32_t)v12 > -1 ? v13 : 0xffffffffffffffff);
        memset(v11, 0, v13);
        v14 = 0;
        do {
            v15 = *(ptr_u *)(v7 + (v14 << 3));
            while (v15 != NULL) {
                v16 = (struct s_141a1a770_33 *)v15->f0x30_64;
                v17 = v11 + ((uint64_t)(v15->f0x0_32 % v12) << 3);
                v15->f0x30_64 = *(uint64_u *)v17;
                *(ptr_u *)v17 = v15;
                v15 = v16;
            }
            v14 = v14 + 1;
        } while (v14 != v2);
        a1->f0x8_32 = v12;
        if (v7 == NULL) {
            v18 = v5;
            v19 = v12;
        } else {
            sub_144d9c130(v7);
            v19 = a1->f0x8_32;
            v18 = *(uint32_u *)a2;
        }
        a1->f0x0_64 = (uint64_t)v11;
        v6 = v18 % v19;
        v8 = *(ptr_u *)(v11 + (v6 << 3));
    }
    v20 = (struct s_141a1a770_34 *)sub_144f97130(56);
    if (v20 != NULL) {
        v20->f0x0_32 = *(uint32_u *)a2;
        v20->f0x4_64 = 8;
        v20->f0x30_64 = (uint64_t)v8;
    }
    v21 = v6 << 3;
    *(ptr_u *)(v11 + v21) = v20;
    return (void *)(*(uint64_u *)(a1->f0x0_64 + v21) + 4);
}
