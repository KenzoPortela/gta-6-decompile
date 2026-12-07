#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140fd5a10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/physics/physics_140053840.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140447fe0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9cf50.h"
#include "americas/src/sub_story/game/task/ai_140d86370.h"
#include "americas/src/sub_story/game/renderer/renderer_141761e50.h"
#include "americas/src/sub_story/game/audio/audio_141a9b620.h"
#include "americas/src/sub_story/game/renderer/renderer_143a056b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144e7de50.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14552f250.h"
#include "americas/src/sub_story/game/streaming/streaming_145728360.h"

void sub_140fd5a10(struct s_140fd5c10_0 *a1, struct s_140fd5c10_1 *a2, struct s_140fd5c10_2 *a3)
{
    sub_140fd5c10(a1, a2, a3); return;
}

void sub_140fd5a20(struct s_140fd5a20_0 *a1, void *a2, uint64_t a3, void *a4, uint32_t a5, uint64_t a6, uint32_t a7, uint32_t a8)
{
    uint32_t v1, v2, v3, v11, v12, v13;
    uint64_t v4, v6;
    uint8_t v5;
    uint128_t v7, v8, v9;
    struct s_140fd5a20_32 *v10;
    void *v14, *v15;

    v1 = a5;
    v2 = a8;
    v3 = a7;
    if (v3 == 0) {
        *(uint8_t *)&g_149e51f5c = 0;
        return;
    }
    if (*(uint32_u *)&g_149e518e0 < v3) {
        sub_145728360(v3);
    }
    if (a1 != NULL) {
        if (a1->f0x20_64 != 0) {
            v4 = sub_144e7de50(a1, 0xffffffff);
            if (v4 != 0) {
                v5 = a1->f0x30_8;
                v6 = a1->f0x20_64;
                v7 = *(uint128_t *)(a2 + 48);
                v8 = *(uint128_t *)a4;
                v9 = *(uint128_t *)(a4 + 16);
                v10 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v5 << 3));
                v11 = *(uint32_u *)&g_149e518e4;
                v12 = (uint32_t)(((uint64_t)a1 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
                v13 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v12 << 2));
                v14 = *(ptr_u *)&g_149e518e8;
                *(uint32_u *)&g_149e518e4 = v11 + 1;
                if (v14 != NULL) {
                    v15 = v14 + (uint64_t)v11 * 96;
                    *(uint64_u *)v15 = v4;
                    *(uint64_u *)(v15 + 8) = v6;
                    *(uint32_u *)(v15 + 16) = ((v13 << 5) & 0xffc00000) | ((((uint32_t)v5 & 0x1f) << 17) | v12);
                    *(uint128_t *)(v15 + 32) = v7;
                    *(uint128_t *)(v15 + 48) = v8;
                    *(uint128_t *)(v15 + 64) = v9;
                    *(uint32_u *)(v15 + 80) = v1;
                }
            }
        }
    }
    if (v2 + 1 != v3) {
        return;
    }
    *(uint8_t *)&g_149e51f5c = 0;
    return;
}

void sub_140fd5b60(struct s_140fd5b60_0 *a1, uint64_t a2, void *a3, void *a4, uint32_t a5)
{
    uint32_t v1;
    uint128_t v2, v4, v5;
    uint64_t v3;

    v1 = a5;
    if (*(uint32_u *)&g_146d8274c == 1) {
        sub_145302dc0(&g_149e71fc0, a1);
        if (a1 == NULL) {
            v2 = 0;
        } else {
            v3 = *(uint64_u *)(a1->f0x110_64 + 144) + ((uint64_t)v1 << 6);
            v4 = *(uint32_u *)(v3 + 28);
            v2 = v_shuffle32x4(v_shuffle32x4(*(uint128_t *)v3, *(uint128_u *)(v3 + 32), 3, 0, 7, 4), v_shuffle32x4(v4, v4, 0, 0, 0, 0), 0, 5, 2, 7);
        }
        *(uint128_t *)&g_149e71fd0 = v2;
        *(uint128_t *)&g_149e71fe0 = *(uint128_t *)a3;
        *(uint128_t *)&g_149e71ff0 = *(uint128_t *)a4;
        v5 = *(uint128_t *)(a4 + 16);
        *(uint32_u *)&g_146d8274c = 2;
        *(uint128_t *)&g_149e72000 = v5;
    }
    return;
}

void sub_140fd5c10(struct s_140fd5c10_0 *a1, struct s_140fd5c10_1 *a2, struct s_140fd5c10_2 *a3)
{
    uint16_t v1, v13, v20;
    void *v2, *v19, *v28;
    uint64_t v3, v12, v16, v18, v21, v23, v29, v35, v37, v38;
    uint128_t v4, v5, v6;
    uint32_t v7, v11, v22, v24, v26, v27, v32, v39, v40, v41, v42;
    float v8;
    uint8_t v9, v30;
    struct s_140fd5c10_32 *v10;
    struct s_140fd5c10_33 *v14, *v15, *v17;
    struct s_140fd5c10_34 *v25;
    struct s_140fd5c10_35 *v31;
    struct s_140fd5c10_36 *v33, *v34, *v36;
    int32_t v43;
    uint8_t local_d0[9];
    uint8_t local_c0[16];
    uint8_t local_b0[112];

    if (((a2 == NULL) | (a1 == NULL)) != 0) {
        return;
    }
    v1 = a2->f0x8_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a2->f0x0_64;
    v3 = 0;
    for (;;) {
        if (*(uint32_u *)(v2 + (v3 << 2)) != 0) break;
        v3 = v3 + 1;
        if (v1 == v3) {
            return;
        }
    }
    sub_14552f250(local_c0);
    *(uint64_u *)&local_c0[8] = a3->f0x30_64;
    v4 = *(uint128_t *)((void *)a3 + 16);
    v5 = *(uint128_t *)((void *)a3 + 32);
    v6 = v_shuffle32x4(*(uint128_t *)a3, v4, 0, 1, 2, 4);
    v7 = a3->f0xc_32;
    *(v256_u *)&local_b0[16] = v_shuffle64x4(concat256_128(v_shuffle32x4(v4, v4, 1, 2, 6, 7), v6), concat256_128(v5, v6), 0, 5, 2, 6);
    *(uint32_u *)&local_b0[48] = (uint32_t)(v5 >> 64);
    *(uint32_u *)&local_b0[56] = v7;
    *(uint32_u *)&local_b0[60] = v7;
    *(uint64_u *)&local_b0[84] = a3->f0x40_64;
    v8 = a3->f0x48_f32;
    *(uint32_u *)&local_b0[92] = ~(uint128_t)(uint32_t)-(int32_t)(v8 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v8)), 0, 32);
    *(uint32_u *)&local_b0[108] = 170;
    v9 = a1->f0x30_8;
    v10 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v9 << 3));
    v11 = (uint32_t)(((uint64_t)a1 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_b0[52] = (((uint32_t)v9 & 0x1f) << 17) | v11 | ((*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) << 5) & 0xffc00000);
    if ((void *)local_b0 != a2) {
        v12 = *(uint64_u *)local_b0;
        if (v12 != 0) {
            sub_144d9c130(v12);
            v2 = (void *)a2->f0x0_64;
            v13 = a2->f0x8_16;
        } else {
            v13 = v1;
        }
        *(ptr_u *)local_b0 = v2;
        *(uint16_u *)&local_b0[10] = a2->f0xa_16;
        *(uint16_u *)&local_b0[8] = v13;
        a2->f0x0_64 = 0;
        a2->f0x8_32 = 0;
    }
    sub_141a9b770(local_d0, &g_14ab4e8d0, 1);
    v14 = *(ptr_u *)&g_14ab4e8f8;
    if (v14 != NULL) {
        v15 = NULL;
        do {
            v16 = v14->f0x20_64;
            if (v16 < (uint64_t)a1 || (v16 <= (uint64_t)a1 && (int32_t)v14->f0x28_32 <= -2)) {
                v14 = (struct s_140fd5c10_33 *)(v14->f0x8_64 & 0xfffffffffffffffe);
            } else {
                v15 = v14;
                v14 = (struct s_140fd5c10_33 *)v14->f0x10_64;
            }
        } while (v14 != NULL);
        if (v15 == NULL) {
            v17 = NULL;
        } else {
            v18 = v15->f0x20_64;
            if (v18 > (uint64_t)a1) {
                v17 = NULL;
            } else {
                v17 = (struct s_140fd5c10_33 *)(v18 < (uint64_t)a1 ? (uint64_t)v15 : ((int32_t)v15->f0x28_32 < 0 ? (uint64_t)v15 : 0));
            }
        }
    } else {
        v17 = NULL;
    }
    if (*(uint8_t *)&local_d0[8] == 1) {
        sub_1402c59f0(*(uint64_u *)local_d0);
    }
    if (v17 == NULL) {
        sub_1417637e0(local_c0);
    } else if ((uint8_t)sub_143a056b0(v17, local_c0) == 0) {
        sub_1417637e0(local_c0);
    }
    if (a1->f0x128_16 == 0) {
        v19 = *(ptr_u *)local_b0;
    } else {
        v20 = *(uint16_u *)&local_b0[8];
        v19 = *(ptr_u *)local_b0;
        if (v20 != 0) {
            v21 = 0;
            for (;;) {
                v22 = *(uint32_u *)(v19 + (v21 << 2));
                if (v22 != 0) break;
                v21 = v21 + 1;
                if (v20 == v21) {
                    sub_144d9c130(v19);
                    return;
                }
            }
            v23 = ((uint32_t)(uint16_t)v21 << 5) | ctz32(v22);
            do {
                if ((uint32_t)v23 < a1->f0x128_16) {
                    v24 = *(uint32_u *)(a1->f0x120_64 + ((uint64_t)(uint32_t)v23 << 2));
                    if (v24 != 0x1ffff) {
                        v25 = *(ptr_u *)&g_14abbe2e8;
                        v26 = v24 & 0x1ffff;
                        v27 = *(uint32_u *)(v25->f0x28_64 + ((uint64_t)v26 << 2));
                        if ((~v27 & v25->f0x30_32) == 0 && (v27 & 0x7fe0000) == (v24 & 0xfffe0000)) {
                            v28 = (void *)v25->f0x0_64;
                            if (v28 != NULL) {
                                v29 = (uint64_t)v28 + v26 * v25->f0x8_32;
                                if (*(uint64_u *)(v29 + 40) != 0) {
                                    v30 = *(uint8_t *)(v29 + 48);
                                    v31 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v30 << 3));
                                    v32 = (uint32_t)((v29 - v31->f0x0_64) / v31->f0x8_32) & 0x1ffff;
                                    *(uint32_u *)&local_b0[52] = (((uint32_t)v30 & 0x1f) << 17) | v32 | ((*(uint32_u *)(v31->f0x28_64 + ((uint64_t)v32 << 2)) << 5) & 0xffc00000);
                                    *(uint32_u *)&local_b0[104] = 0xffffffff;
                                    sub_141a9b770(local_d0, &g_14ab4e8d0, 1);
                                    v33 = *(ptr_u *)&g_14ab4e8f8;
                                    if (v33 != NULL) {
                                        v34 = NULL;
                                        do {
                                            v35 = v33->f0x20_64;
                                            if (v35 < v29 || (v35 <= v29 && (int32_t)v33->f0x28_32 <= -2)) {
                                                v33 = (struct s_140fd5c10_36 *)(v33->f0x8_64 & 0xfffffffffffffffe);
                                            } else {
                                                v34 = v33;
                                                v33 = (struct s_140fd5c10_36 *)v33->f0x10_64;
                                            }
                                        } while (v33 != NULL);
                                        if (v34 == NULL) {
                                            v36 = NULL;
                                        } else {
                                            v37 = v34->f0x20_64;
                                            if (v37 <= v29) {
                                                v36 = (struct s_140fd5c10_36 *)(v37 < v29 ? (uint64_t)v34 : ((int32_t)v34->f0x28_32 < 0 ? (uint64_t)v34 : 0));
                                            } else {
                                                v36 = NULL;
                                            }
                                        }
                                    } else {
                                        v36 = NULL;
                                    }
                                    if (*(uint8_t *)&local_d0[8] == 1) {
                                        sub_1402c59f0(*(uint64_u *)local_d0);
                                    }
                                    if (v36 == NULL) {
                                        sub_1417637e0(local_c0);
                                    } else if ((uint8_t)sub_143a056b0(v36, local_c0) == 0) {
                                        sub_1417637e0(local_c0);
                                    }
                                }
                            }
                        }
                    }
                }
                v19 = *(ptr_u *)local_b0;
                v38 = (uint32_t)((int32_t)((int32_t)v23 > -1 ? (uint32_t)v23 : (uint32_t)(v23 + 31)) >> 5);
                v39 = (uint32_t)shl64(0xffffffffffffffff, (uint8_t)(((uint8_t)v23 & 0x1f) + 1)) & *(uint32_u *)(v19 + (v38 << 2));
                if (v39 != 0) {
                    v40 = v39;
                } else {
                    v41 = (uint32_t)*(uint16_u *)&local_b0[8] - 1;
                    do {
                        if (v41 == (uint32_t)v38) {
                            sub_144d9c130(v19);
                            return;
                        }
                        v38 = (uint32_t)v38 + 1;
                        v42 = *(uint32_u *)(v19 + (v38 << 2));
                    } while (v42 == 0);
                    v40 = v42;
                }
                v43 = ((uint32_t)v38 << 5) | ctz32(v40);
                if (v43 >= *(uint16_u *)&local_b0[10]) {
                    sub_144d9c130(v19);
                    return;
                }
                v23 = (uint32_t)v43;
            } while (v43 != -1);
            sub_144d9c130(v19);
            return;
        }
    }
    if (v19 != NULL) {
        sub_144d9c130(v19);
    }
    return;
}
