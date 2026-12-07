#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14041dea0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/audio/audio_140114490.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144f1fd30.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_145203960.h"
#include "americas/src/sub_story/game/task/ai_145252a20.h"
#include "americas/src/sub_story/game/physics/physics_14525f2c0.h"

void sub_14041dea0(struct s_14041dea0_0 *a1, uint64_t a2)
{
    uint64_t v1, v16, v20, v28, v33;
    struct s_14041dea0_32 *v2;
    struct s_14041dea0_33 *v3;
    v256_t v4, v5;
    uint8_t v6, v7, v9, v14, v15, v26, v27, v29, v31, v32, v34, v36;
    int32_t v8, v10, v12, v13, v19, v21, v22, v23, v24, v30, v35, v37;
    struct s_14041dea0_34 *v11;
    void *v17, *v25;
    struct s_14041dea0_35 *v18;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a2 & 0xfffffffffffffff0;
    if (v1 != 0) {
        v2 = (struct s_14041dea0_32 *)sub_144da10f0(*(uint32_u *)(v1 + 156));
        if (v2 != NULL) {
            v3 = (struct s_14041dea0_33 *)sub_145203960(v2->f0x650_64, v2->f0x660_64, 207, 1);
            if (v3 != NULL) {
                v4 = *(v256_u *)((void *)v3 + 1248);
                v5 = *(v256_u *)&v3->f0x500_64;
                *(v256_u *)((void *)a1 + 48) = *(v256_u *)&v3->f0x510_32;
                *(v256_u *)((void *)a1 + 32) = v5;
                *(v256_u *)a1 = v4;
                a1->f0x50_32 = (uint32_t)sub_144f1ffd0(v3->f0x2cc_32, v3->f0x480_8);
                v6 = a1->f0x70_8 | 1;
                a1->f0x70_8 = v6;
                v7 = (v6 & 0xfd) | ((((uint32_t)(((int32_t)(v3->f0xd0_32 << 7) >> 25) - 19) & 0xfffffffd) == 0) << 1);
                a1->f0x70_8 = v7;
                v8 = v3->f0xd0_32 & 0x1f40000;
                if (v8 == 0x500000) {
                    v9 = 4;
                } else {
                    v10 = v3->f0x510_32;
                    if (__builtin_expect(!!(v10 != 0x1ffff), 0)) {
                        v11 = *(ptr_u *)&g_14ab7f648;
                        v12 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)(v10 & 0x1ffff) << 2));
                        if ((v10 ^ v12) <= 0x1ffff) {
                            v13 = v11->f0x30_32;
                            if ((v12 & v13) == v13 && v11->f0x0_64 != 0 && (v3->f0x526_8 & 2) != 0) {
                                v9 = 4;
                                goto L_b8;
                            }
                        }
                    } else {
                        v11 = (struct s_14041dea0_34 *)(uint64_t)v8;
                    }
                    if (v3->f0x500_64 != 0 && (v3->f0x527_8 & 0x10) != 0) {
                        v9 = 4;
                    } else if ((v3->f0x526_8 & 1) != 0 && (v3->f0x527_8 & 8) != 0) {
                        v9 = 4;
                    } else {
                        v9 = 0;
                    }
                }
            L_b8:
                v14 = (v7 & 0xfb) | v9;
                v15 = v14;
                a1->f0x70_8 = v14;
                v16 = sub_14041e240(v3->f0x328_32);
                if (v16 == 0) {
                    v17 = (void *)a1 + 96;
                    a1->f0x54_32 = 0x1ffff;
                    *(uint128_t *)v17 = 0;
                } else {
                    v18 = *(ptr_u *)&g_14abb6918;
                    v17 = (void *)a1 + 96;
                    v19 = (uint32_t)((v16 - v18->f0x0_64) / v18->f0x8_32) & 0x1ffff;
                    v20 = (uint64_t)v19 << 2;
                    v21 = *(uint32_u *)(v18->f0x28_64 + v20) & 0xfffe0000;
                    v22 = v21 + v19;
                    a1->f0x54_32 = v22;
                    *(uint128_t *)v17 = 0;
                    if (v22 != 0x1ffff) {
                        v23 = *(uint32_u *)(v18->f0x28_64 + v20);
                        if ((v23 & 0x7fe0000) == v21) {
                            v24 = v18->f0x30_32;
                            if ((v23 & v24) == v24) {
                                v25 = (void *)v18->f0x0_64;
                                if (v25 != NULL) {
                                    local_38 = *(uint128_t *)(v25 + v19 * v18->f0x8_32 + 112);
                                    sub_144dc3790(&local_38, &local_48);
                                    *(uint128_t *)v17 = local_48;
                                    goto L_b14;
                                }
                            }
                        }
                    }
                }
                sub_144fa06a0((void *)v3 + 768, &local_48);
                v15 = a1->f0x70_8;
                *(uint128_t *)v17 = local_48;
            L_b14:
                v26 = (v15 & 0xf7) | ((uint8_t)sub_14041e210(v3->f0x10_64) << 3);
                v27 = v26;
                a1->f0x70_8 = v26;
                v28 = v3->f0x10_64;
                if (v28 == 0) {
                    v29 = 0;
                } else {
                    v30 = *(uint32_u *)(sub_14525f2c0(v3, v28) + 252);
                    v27 = a1->f0x70_8;
                    v29 = (uint8_t)(v30 >> 14) & 0x10;
                }
                v31 = (v27 & 0xef) | v29;
                v32 = v31;
                a1->f0x70_8 = v31;
                v33 = v3->f0x10_64;
                if (v33 == 0) {
                    v34 = 0;
                } else {
                    v35 = *(uint32_u *)(sub_14525f2c0(v3, v33) + 248);
                    v32 = a1->f0x70_8;
                    v34 = (uint8_t)(v35 >> 3) & 0x20;
                }
                v36 = (v32 & 0xdf) | v34;
                a1->f0x70_8 = v36;
                v37 = (int32_t)(v3->f0xd0_32 << 7) >> 25;
                a1->f0x70_8 = (v36 & 0xbf) | (uint8_t)(v37 - 8 < 5 ? (uint32_t)((uint64_t)0x4000400040 >> ((uint8_t)(((uint64_t)v37 << 3) - 64) & 0x3f)) : 0);
                return;
            }
        }
    }
    sub_14041e2c0(a1);
    a1->f0x50_64 = 0x1ffff00000014;
    *(uint128_t *)((void *)a1 + 96) = 0;
    a1->f0x70_8 = a1->f0x70_8 & 0x80;
    return;
}

int8_t sub_14041e210(struct s_14041e210_0 *a1)
{
    struct s_14041e210_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_14041e210_32 *)sub_145252a20(a1->f0x9c_32);
        if (v1 != NULL) {
            if (__builtin_expect(!!((v1->f0x10_8 & 1) != 0), 0)) {
                return 1;
            }
        }
    }
    return 0;
}

void *sub_14041e240(uint32_t a1)
{
    uint32_t v1, v3, v5;
    struct s_14041e240_32 *v2;
    void *v4, *v6, *v7;

    v1 = a1 & 0x1ffff;
    if (v1 == 0x1ffff) {
        return NULL;
    }
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3));
    if (v2 == NULL) {
        return NULL;
    }
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
    if (((v3 >> 17) & 0x3ff) != a1 >> 22) {
        v4 = NULL;
    } else {
        v5 = v2->f0x30_32;
        if ((v3 & v5) != v5) {
            v4 = NULL;
        } else {
            v6 = (void *)v2->f0x0_64;
            if (v6 == NULL) {
                v4 = NULL;
            } else {
                v7 = v6 + v1 * v2->f0x8_32;
                v4 = *(uint8_t *)(v7 + 48) == 3 ? v7 : NULL;
            }
        }
    }
    return v4;
}

void sub_14041e2c0(struct s_14041e2c0_0 *a1)
{
    *(uint128_t *)((void *)a1 + 32) = 0;
    a1->f0x30_32 = 0x1ffff;
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x3c_64 = 0x1ffff41480000;
    a1->f0x44_16 = 0;
    a1->f0x46_8 = a1->f0x46_8 & 0x10;
    a1->f0x47_8 = a1->f0x47_8 & 0xc3;
    return;
}
