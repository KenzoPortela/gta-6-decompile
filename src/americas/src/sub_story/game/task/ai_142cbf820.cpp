#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cbf820.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/network/network_1406cd1a0.h"
#include "americas/src/sub_story/game/peds/peds_142cbf7c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143bb5a30.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/task/ai_145042180.h"
#include "americas/src/sub_story/game/task/ai_1450422a0.h"

uint64_t class_1463683e0::vf19(struct s_14055b390_1 *a2)
{
    uint64_t v1, v15, v18, v21, v24, v29, v32, v38, v41;
    uint32_t v2, v4, v5, v7, v11, v12, v13, v16, v19, v20, v25, v26, v27, v30, v33, v34, v35, v36, v37,
        v39, v42;
    struct s_142cbf820_32 *v3;
    void *v6, *v8;
    struct s_143bb5a30_0 *v9;
    struct s_142cbf820_33 *v10;
    struct s_143bb5a30_0 *v14;
    int32_t v17, v31, v40;
    struct s_142cbf820_35 *v22, *v23;
    struct s_142cbf820_36 *v28;
    uint8_t local_68[16];

    v1 = a2->f0x108_64;
    v2 = *(uint32_u *)v1;
    if (v2 == 0x1ffff) {
        return v1;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        return v4;
    }
    if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        return v4;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return v4;
    }
    v7 = this->f0x8_32;
    v8 = ((char *)(v6)) + v4 * v3->f0x8_32;
    v9 = (struct s_143bb5a30_0 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), v7);
    if (v9 != NULL) {
        sub_143bb5a30(v9, 0);
        sub_144f92f10(((struct s_140d885d0_0 *)(local_68)), v9);
        v10 = (struct s_142cbf820_33 *)sub_145042180(((struct s_140d885d0_0 *)(local_68)));
        if (v10 != NULL) {
            v11 = v10->f0xc_32;
            if (v11 != 0) {
                v12 = v11;
                v13 = 0;
                do {
                    v14 = (struct s_143bb5a30_0 *)sub_144f92f40(v12, ((void *)(v10->f0x10_64)), v13);
                    if (v14 != v8 && v14 != NULL && (void *)v14 != v9) {
                        v15 = *(uint64_u *)&g_146df5b88;
                        v16 = this->f0xc_32;
                        v17 = this->f0x10_32 - v16;
                        v18 = (uint64_t)(uint32_t)v15 * 0x5cdcfaa7 + (v15 >> 32);
                        *(uint64_u *)&g_146df5b88 = v18;
                        sub_143bb5a30(v14, f32_to_i32_trunc((float)v17 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v18 & 0x7fff)) + v16);
                        v12 = v10->f0xc_32;
                    }
                    v19 = v13 + 1;
                    v13 = v19;
                } while (v13 < v12);
            }
        }
        sub_1450422a0(((struct s_140d885d0_0 *)(local_68)));
    }
    v1 = ((uint64_t)(sub_144f013e0(*(uint32_u *)(((char *)(v8)) + 156))));
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return v1;
    }
    v20 = *(uint32_u *)(v1 + 1556);
    if (__builtin_expect(!!(v20 == 0), 0)) {
        return v20;
    }
    v21 = (uint64_t)v20 * 1840;
    v22 = (struct s_142cbf820_35 *)(v1 + 1568);
    v23 = v22;
    v24 = v21;
    for (;;) {
        if (v23->f0x40_32 != 0) goto continue_142cbf9c0;
        v25 = v23->f0x84_32;
        if (v25 == 0) break;
        v26 = 0;
        v27 = v25;
        do {
            v28 = (struct s_142cbf820_36 *)sub_142cbfb50(v23, v26);
            if (v28 != NULL && v28->f0x30_8 == 3 && (void *)v28 != v9 && v28 != v8) {
                v29 = *(uint64_u *)&g_146df5b88;
                v30 = this->f0xc_32;
                v31 = this->f0x10_32 - v30;
                v32 = (uint64_t)(uint32_t)v29 * 0x5cdcfaa7 + (v29 >> 32);
                *(uint64_u *)&g_146df5b88 = v32;
                sub_143bb5a30(((struct s_1400016d0_33 *)(v28)), f32_to_i32_trunc((float)v31 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v32 & 0x7fff)) + v30);
                v27 = v23->f0x84_32;
            }
            v33 = v26 + 1;
            v26 = v33;
        } while (v26 < v27);
        v34 = *(uint32_u *)(v1 + 1556);
        if (v34 == 0) {
            return v34;
        }
        v21 = (uint64_t)v34 * 1840;
        break;
    continue_142cbf9c0:
        if (v24 == 1840) break;
        v23 = ((struct s_140b2f780_2 *)(((char *)((void *)v23)) + 1840));
        v24 = v24 - 1840;
    }
    v1 = v1 + v21 + 1568;
    for (;;) {
        if (v22->f0x40_32 == 1) break;
        v22 = ((struct s_140b2f780_2 *)(((char *)((void *)v22)) + 1840));
        if ((uint64_t)v22 == v1) {
            return v1;
        }
    }
    v35 = v22->f0x84_32;
    if (v35 == 0) {
        return v1;
    }
    v36 = 0;
    v37 = v35;
    do {
        v1 = ((uint64_t)(sub_142cbfb50(v22, v36)));
        if (__builtin_expect(!!(v1 != 0 && *(uint8_t *)(v1 + 48) == 3 && v1 != (uint64_t)v9 && v1 != (uint64_t)v8), 0)) {
            v38 = *(uint64_u *)&g_146df5b88;
            v39 = this->f0xc_32;
            v40 = this->f0x10_32 - v39;
            v41 = (uint64_t)(uint32_t)v38 * 0x5cdcfaa7 + (v38 >> 32);
            *(uint64_u *)&g_146df5b88 = v41;
            v1 = sub_143bb5a30(((struct s_1400016d0_33 *)(v1)), f32_to_i32_trunc((float)v40 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v41 & 0x7fff)) + v39);
            v37 = v22->f0x84_32;
        }
        v42 = v36 + 1;
        v36 = v42;
    } while (v36 < v37);
    return v1;
}

void *sub_142cbfb50(struct s_142cbfb50_0 *a1, uint32_t a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_142cbfb50_32 *v3;

    if (a1->f0x84_32 > a2) {
        v1 = *(uint32_u *)(((char *)((void *)a1)) + (uint64_t)a2 * 208 + 312);
        v2 = (uint64_t)v1 & 0x1ffff;
        if (v2 != 0x1ffff) {
            v3 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
            if (v3 != NULL) {
                v4 = v3->f0x30_32;
                v5 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
                return (void *)((((v1 >> 22) ^ ((v5 >> 17) & 0x3ff)) | ((v5 & v4) ^ v4)) == 0 ? v3->f0x8_32 * (uint32_t)v2 + v3->f0x0_64 : 0);
            }
        }
    }
    return NULL;
}
