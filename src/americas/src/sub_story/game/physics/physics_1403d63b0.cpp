#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1403d63b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/renderer/renderer_140057810.h"
#include "americas/src/sub_story/game/audio/audio_140073760.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/task/ai_1403d6380.h"
#include "americas/src/sub_story/game/physics/physics_142676030.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/audio/audio_145290580.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void *sub_1403d63b0(uint64_t a1, void *a2)
{
    void *v1;

    v1 = (void *)sub_144e8f430(((char *)(a2)) + 16, *(uint32_u *)&g_14999acfc);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        return v1;
    }
    return sub_1403d65c0(a2);
}

void *sub_1403d63e0(void *a1)
{
    struct s_1403d63e0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    if (sub_144e8f430(((char *)(a1)) + 16, *(uint32_u *)&g_1499f775c) == 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499f77f8));
        v2 = v1->f0x20_64;
        for (;;) {
            if ((uint32_t)v2 == 0xfffffe) break;
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
            v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
            v6 = v2 == v5;
            if (v2 == v5) {
                v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
                v8 = v1->f0x28_64 + v3;
                *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
                v9 = (void *)v1->f0x0_64;
                if (v9 == NULL) break;
                v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, v10);
                }
                ((struct class_14659d5d0 *)((struct class_14659d5d0 *)v10))->ctor();
                sub_145290d80(sub_144e3bfa0(a1), v10);
                return v10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
    return NULL;
}

void *sub_1403d64a0(void *a1)
{
    struct s_1403d64a0_33 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10, *v11;

    if (__builtin_expect(!!(sub_144e8f430(((char *)(a1)) + 16, *(uint32_u *)&g_14999e7ac) == 0), 1)) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999e798));
        v2 = v1->f0x20_64;
        for (;;) {
            if ((uint32_t)v2 == 0xfffffe) break;
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
            v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
            v6 = v2 == v5;
            if (__builtin_expect(!!(v2 == v5), 0)) {
                v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
                v8 = v1->f0x28_64 + v3;
                *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
                v9 = (void *)v1->f0x0_64;
                if (v9 == NULL) break;
                v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, v10);
                }
                v11 = ((char *)(v10)) + 16;
                *(v256_u *)v10 = v256(0, 0, 0, 0);
                *(v256_u *)v11 = v256(0, 0, 0, 0);
                *(ptr_u *)v10 = (void *)&g_14659d9e0;
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                    sub_1455db994();
                }
                *(uint64_u *)(((char *)(v10)) + 32) = 0;
                *(uint128_t *)v11 = 0;
                sub_145290d80(sub_144e3bfa0(a1), v10);
                return v10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
    return NULL;
}

void *sub_1403d65c0(void *a1)
{
    struct s_1403d65c0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    if (sub_144e8f430(((char *)(a1)) + 16, *(uint32_u *)&g_14999acfc) == 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999ace8));
        v2 = v1->f0x20_64;
        for (;;) {
            if ((uint32_t)v2 == 0xfffffe) break;
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
            v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
            v6 = v2 == v5;
            if (v2 == v5) {
                v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
                v8 = v1->f0x28_64 + v3;
                *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
                v9 = (void *)v1->f0x0_64;
                if (v9 == NULL) break;
                v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, v10);
                }
                *(ptr_u *)v10 = (void *)&g_14659d7e0;
                *(uint64_u *)(((char *)(v10)) + 8) = 0;
                sub_145290d80(sub_144e3bfa0(a1), v10);
                return v10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
    return NULL;
}

void sub_1403d6690(uint64_t a1)
{
    uint32_t v1, v3, v4, v7, v8, v11, v13, v14, v15, v17, v19, v20, v23, v25, v26, v27, v28, v29, v30,
        v34, v35, v38, v43, v44, v46, v47;
    void *v2, *v9, *v12, *v18, *v21, *v24, *v32, *v36;
    uint128_t v5, v6, v10, v22, v33, v42;
    struct s_1403d6690_32 *v16;
    uint64_t v31, v37, v39, v40, v41, v45;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1477ae418)));
    v1 = *(uint32_u *)&g_1477ae438;
    if (v1 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1477ae418))); return;
    }
    v2 = *(ptr_u *)&g_1477ae440;
    v3 = v1 - 1;
    v4 = (uint32_t)a1 >> 7;
    v5 = (uint8_t)a1 & 0x7f;
    v6 = v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v7 = v4;
    for (;;) {
        v8 = v7 & v3;
        v9 = ((char *)(v2)) + (uint64_t)v8 * 272;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v6));
        if (v11 != 0) {
            v12 = ((char *)(v9)) + 16;
            v13 = (uint16_t)v11;
            do {
                v14 = ctz32(v13);
                if (*(uint64_u *)(((char *)(v12)) + (v14 << 4)) != a1) goto continue_1403d671a;
                v15 = (v8 << 4) | v14;
                if (v15 == -1) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1477ae418))); return;
                }
                v16 = ((struct s_140057810_32 *)(*(ptr_u *)(((char *)(v2)) + (uint64_t)(v15 >> 4) * 272 + ((v14 & 0xf) << 4) + 24)));
                if (v16->f0xc_32 != *(uint32_u *)&g_1477ae2f0) {
                    sub_1426785e0(((void *)(v16->f0x0_64)));
                }
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v16, 16);
                v17 = *(uint32_u *)&g_1477ae438;
                if (v17 == 0) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1477ae418))); return;
                }
                v18 = *(ptr_u *)&g_1477ae440;
                v19 = v17 - 1;
                for (;;) {
                    v20 = v4 & v19;
                    v21 = ((char *)(v18)) + (uint64_t)v20 * 272;
                    v22 = *(uint128_t *)v21;
                    v23 = movemask8x16(v_eq8x16(v22, v6));
                    if (v23 != 0) {
                        v24 = ((char *)(v21)) + 16;
                        v25 = (uint16_t)v23;
                        do {
                            v26 = ctz32(v25);
                            if (*(uint64_u *)(((char *)(v24)) + (v26 << 4)) != a1) goto continue_1403d67d1;
                            v27 = (v20 << 4) | v26;
                            if (v27 == -1) {
                                sub_144d9dab0(((struct s_140004b40_0 *)(&g_1477ae418))); return;
                            }
                            v28 = v27 >> 4;
                            v29 = v28;
                            v30 = v26 & 0xf;
                            for (;;) {
                                v31 = v28;
                                v32 = ((char *)(v18)) + v31 * 272;
                                v33 = *(uint128_t *)v32;
                                v34 = movemask8x16(v_select8x16(v33, v_neg8x16(v33), v33) & v_ne8x16(v33, 0));
                                v35 = v34 == 0 ? 16 : ctz32(v34);
                                if (__builtin_expect(!!(v28 != v29), 0)) {
                                    if (v35 == 0) break;
                                    v36 = ((char *)(v32)) + 16;
                                    v37 = 0;
                                    while ((v38 = (*(uint32_u *)v36 >> 7) & v19, v29 - v38 + (v29 < v38 ? v17 : 0) > (v28 < v38 ? v17 : 0) + (v28 - v38))) {
                                        v37 = v37 + 1;
                                        if (v35 == v37) {
                                            v39 = v35;
                                            goto L_b32;
                                        }
                                        v36 = ((char *)(v36)) + 16;
                                    }
                                    v40 = v30;
                                    v41 = (uint64_t)v29 * 272 + (uint64_t)v18;
                                    *(uint8_t *)(v40 + v41) = *(uint8_t *)(((char *)(v32)) + v37);
                                    *(uint128_u *)((v40 << 4) + v41 + 16) = *(uint128_u *)v36;
                                    v42 = *(uint128_t *)v32;
                                    v43 = movemask8x16(v_select8x16(v42, v_neg8x16(v42), v42) & v_ne8x16(v42, 0));
                                    v39 = v43 == 0 ? 16 : ctz32(v43);
                                } else {
                                    v39 = v35;
                                    v37 = v30;
                                }
                                v44 = v39 - 1;
                                if (v44 != (uint32_t)v37) {
                                    v45 = (uint32_t)v37;
                                    *(uint8_t *)(((char *)(v32)) + v45) = *(uint8_t *)(((char *)(v32)) + v44);
                                    *(uint128_u *)(((char *)(v32)) + (v45 << 4) + 16) = *(uint128_u *)(((char *)(v32)) + ((uint64_t)v44 << 4) + 16);
                                    v29 = v31;
                                    v30 = v44;
                                } else {
                                    v29 = v31;
                                    v30 = v37;
                                }
                            L_b32:
                                if ((uint32_t)v39 != 16) break;
                                v28 = (v28 + 1) & v19;
                            }
                            *(uint8_t *)(((char *)(v18)) + (uint64_t)v29 * 272 + v30) = 128;
                            *(uint32_u *)&g_1477ae43c = *(uint32_u *)&g_1477ae43c - 1;
                            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1477ae418))); return;
                        continue_1403d67d1:
                            v46 = (v25 - 1) & v25;
                            v25 = v46;
                        } while (v25 != 0);
                    }
                    if (movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0)) != 0) {
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1477ae418))); return;
                    }
                    v4 = v20 + 1;
                }
            continue_1403d671a:
                v47 = (v13 - 1) & v13;
                v13 = v47;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1477ae418))); return;
}

struct class_14659d5d0 *class_14659d5d0::ctor()
{
    uint32_t v1;
    void *v2, *v5, *v6;
    uint64_t v3, v4, v7;

    this->vt = ((struct class_14659d5d0_vtbl *)((void *)&g_14659d5d0));
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 32) = v256(0, 0, 0, 0);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x44_32 = 0;
    }
    this->f0x8_64 = 0;
    v1 = this->f0x24_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)this->f0x28_64;
        v3 = (uint64_t)v1 << 4;
        v4 = 0;
        for (;;) {
            v5 = ((char *)(v2)) + v4;
            *(uint32_u *)(((char *)(v5)) + 4) = 0;
            v6 = ((char *)(v5)) + 8;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint32_u *)v5 = 0;
            *(uint64_u *)v6 = 0;
            v4 = v4 + 16;
            if (v3 == v4) break;
        }
    }
    this->f0x24_32 = 0;
    this->f0x40_32 = 0;
    this->f0x48_64 = 0;
    return this;
}
