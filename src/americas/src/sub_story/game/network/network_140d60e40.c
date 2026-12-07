#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140d60e40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/network/network_140d61140.h"
#include "americas/src/sub_story/game/peds/peds_144ed0b20.h"

void sub_140d60e40(struct s_140d60e40_0 *a1, struct s_140d60e40_1 *a2)
{
    int16_t v1, v6;
    uint32_t v2;
    uint64_t v3;
    struct s_140d60e40_32 *v4, *v5;
    struct s_140d60f20_0 *v7;
    struct s_140d60f20_1 *v8;
    int64_t v9;

    v1 = a2->f0x2d8_16;
    a1->f0x310_16 = v1;
    a1->f0x312_16 = a2->f0x2d4_16;
    v2 = a1->f0x4_32;
    if (v2 < (uint32_t)v1) {
        v3 = (uint64_t)a1 + (uint64_t)(uint32_t)v1 * 96 + 16;
        v4 = (void *)a1 + (uint64_t)v2 * 96 + 16;
        do {
            v5 = (void *)v4 + 96;
            v4->f0x0_32 = 0x1ffff;
            *(v256_u *)((void *)v4 + 48) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v4 + 16) = v256(0, 0, 0, 0);
            v4->f0x4f_32 = 0;
            v4 = v5;
        } while ((uint64_t)v4 != v3);
        v6 = a1->f0x310_16;
    } else {
        v6 = v1;
    }
    a1->f0x4_32 = v1;
    if (v6 >= 1) {
        v7 = (void *)a1 + 16;
        v8 = (void *)a2 + 784;
        v9 = 0;
        do {
            sub_140d60f20(v7, v8);
            v9 = v9 + 1;
            v7 = (void *)v7 + 96;
            v8 = (void *)v8 + 160;
        } while (v9 < (int16_t)a1->f0x310_16);
    }
    return;
}

void sub_140d60f20(struct s_140d60f20_0 *a1, struct s_140d60f20_1 *a2)
{
    uint32_t v1, v3, v5, v6, v11, v26, v31;
    uint64_t v2, v14, v17, v20;
    struct s_140d60f20_32 *v4;
    void *v7, *v8;
    uint8_t v9, v22, v23, v24, v27, v29;
    struct s_140d60f20_33 *v10;
    struct s_140d60f20_34 *v12, *v15, *v18, *v21;
    uint128_t v13, v16, v19;
    struct s_140d60f20_35 *v25;
    struct s_140d60f20_36 *v28;
    struct s_140d60f20_37 *v30;

    v1 = a2->f0x18_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = 0x1ffff;
    } else {
        v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v4 == NULL) {
            v3 = 0x1ffff;
        } else {
            v5 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            if (((v5 >> 17) & 0x3ff) != v1 >> 22) {
                v3 = 0x1ffff;
            } else {
                v6 = v4->f0x30_32;
                if ((v5 & v6) != v6) {
                    v3 = 0x1ffff;
                } else {
                    v7 = (void *)v4->f0x0_64;
                    if (v7 == NULL) {
                        v3 = 0x1ffff;
                    } else {
                        v8 = v7 + (uint32_t)v2 * v4->f0x8_32;
                        v9 = *(uint8_t *)(v8 + 48);
                        v10 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v9 << 3));
                        v11 = (uint32_t)(((uint64_t)v8 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
                        v3 = (((uint32_t)v9 & 0x1f) << 17) | v11 | ((*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) << 5) & 0xffc00000);
                    }
                }
            }
        }
    }
    a1->f0x0_32 = v3;
    v12 = (struct s_140d60f20_34 *)a2->f0x0_64;
    if (v12 == NULL) {
        v13 = 0;
    } else {
        v14 = sub_144ed0b20(v12->f0xc_32);
        if (v14 == 0) {
            v13 = 0;
        } else {
            v13 = *(uint128_t *)(v14 + 16);
        }
    }
    *(uint128_t *)((void *)a1 + 16) = v13;
    v15 = (struct s_140d60f20_34 *)a2->f0x0_64;
    if (v15 == NULL) {
        v16 = 0;
    } else {
        v17 = sub_144ed0b20(v15->f0xc_32);
        if (v17 == 0) {
            v16 = 0;
        } else {
            v16 = *(uint128_t *)(v17 + 48);
        }
    }
    *(uint128_t *)((void *)a1 + 32) = v16;
    v18 = (struct s_140d60f20_34 *)a2->f0x0_64;
    if (v18 == NULL) {
        v19 = 0;
    } else {
        v20 = sub_144ed0b20(v18->f0xc_32);
        if (v20 == 0) {
            v19 = 0;
        } else {
            v19 = *(uint128_t *)(v20 + 32);
        }
    }
    *(uint128_t *)((void *)a1 + 48) = v19;
    v21 = (struct s_140d60f20_34 *)a2->f0x0_64;
    a1->f0x40_32 = (uint32_t)sub_140d61140(v21);
    a1->f0x44_32 = a2->f0x98_32;
    if (v21 == NULL) {
        a1->f0x4c_32 = 0;
        v22 = (a2->f0x8b_8 >> 6) & 1;
        a1->f0x50_8 = v22;
        a1->f0x51_8 = 0;
        v23 = v22;
        v24 = 0;
    } else {
        v25 = (struct s_140d60f20_35 *)sub_144ed0b20(v21->f0xc_32);
        if (v25 == NULL) {
            v26 = 0;
        } else {
            v26 = v25->f0x1a8_32;
        }
        a1->f0x4c_32 = v26;
        v27 = (a2->f0x8b_8 >> 6) & 1;
        v23 = v27;
        a1->f0x50_8 = v27;
        v28 = (struct s_140d60f20_36 *)sub_144ed0b20(v21->f0xc_32);
        if (v28 == NULL) {
            v29 = 0;
        } else {
            v29 = ((int32_t)v28->f0x208_32 < 3) & (v28->f0x215_8 >> 1);
        }
        a1->f0x51_8 = v29;
        v30 = (struct s_140d60f20_37 *)sub_144ed0b20(v21->f0xc_32);
        if (v30 == NULL) {
            v24 = 0;
        } else {
            v24 = (v30->f0x214_8 >> 6) & 1;
        }
    }
    a1->f0x52_8 = v24;
    if (v23 == 0) {
        v31 = *(uint32_u *)&g_14abbef40 - (uint32_t)f32_to_i64_trunc(a2->f0x90_f32 * 1000.0f);
    } else {
        v31 = 0;
    }
    a1->f0x48_32 = v31;
    return;
}
