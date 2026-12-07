#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145bd7790.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/physics/physics_1401db7a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad09d0.h"
#include "americas/src/sub_story/game/network/network_14112e060.h"
#include "americas/src/sub_story/game/frontend/frontend_14354c7b0.h"
#include "americas/src/sub_story/game/peds/peds_143552c10.h"
#include "americas/src/sub_story/game/frontend/frontend_1435ddc40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144faf600.h"
#include "americas/src/sub_story/game/renderer/renderer_145232960.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"
#include "americas/src/sub_story/game/streaming/streaming_14550abd0.h"
#include "americas/src/sub_story/game/network/network_1459427c0.h"

void sub_145bd7790(struct s_145bd7790_0 *a1, void *a2)
{
    uint64_t v1, v2, v5;
    void *v3;
    uint32_t v4, v7, v10, v11, v14, v16, v17;
    struct s_145bd7790_32 *v6;
    v256_t v8;
    struct s_145bd7790_33 *v9;
    uint128_t v12;
    struct s_145bd7790_34 *v13;
    struct s_145bd7790_35 *v15;
    uint8_t local_98[84];
    uint8_t local_38[24];

    v1 = sub_145232960(a1, 68);
    *(uint64_u *)local_98 = 0;
    sub_14550abd0(local_98, 100);
    v2 = *(uint64_u *)&g_148d452f8;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    v3 = *(ptr_u *)local_98;
    v4 = *(uint32_u *)&local_98[8];
    *(ptr_u *)&g_148d452f8 = v3;
    *(uint32_u *)&g_148d45300 = v4;
    *(uint8_t *)v3 = *(uint8_t *)v3 | 1;
    *(uint16_u *)&g_148d452e8 = 0;
    v5 = sub_140ad0ad0(1700, 4, 1, 0, 264, 0, 39, 0, 0);
    sub_144faf600(*(uint64_u *)&g_148d452f0);
    *(uint64_u *)&g_148d452f0 = v5;
    sub_1459427c0(&g_148d45558, a2);
    v6 = *(ptr_u *)&g_148d45560;
    *(uint128_t *)local_98 = *(uint128_u *)&g_148d45558;
    if (v6 != NULL) {
        v7 = atomic_add32((uint64_t)&v6->f0x8_32, 1);
    }
    *(uint32_u *)&local_98[80] = a1->f0x40_32;
    v8 = *(v256_u *)a1;
    *(v256_u *)&local_98[48] = *(v256_u *)((void *)a1 + 32);
    *(v256_u *)&local_98[16] = v8;
    sub_145bd79b0(local_98);
    v9 = *(ptr_u *)&local_98[8];
    if (v9 != NULL) {
        v10 = atomic_add32((uint64_t)&v9->f0x8_32, 0xffffffff);
        if (v10 == 1) {
            VCALL(v9, 1)(v9);
            v11 = atomic_add32((uint64_t)&v9->f0xc_32, 0xffffffff);
            if (v11 == 1) {
                VCALL(v9, 2)(v9);
            }
        }
    }
    v12 = *(uint128_u *)&g_148d45558;
    v13 = *(ptr_u *)&g_148d45560;
    *(uint64_u *)local_98 = v1;
    *(uint128_u *)&local_98[8] = v12;
    if (v13 != NULL) {
        v14 = atomic_add32((uint64_t)&v13->f0x8_32, 1);
    }
    sub_145bd7950(local_38, local_98, &local_98[8]);
    v15 = *(ptr_u *)&local_98[16];
    if (v15 != NULL) {
        v16 = atomic_add32((uint64_t)&v15->f0x8_32, 0xffffffff);
        if (v16 == 1) {
            VCALL(v15, 1)(v15);
            v17 = atomic_add32((uint64_t)&v15->f0xc_32, 0xffffffff);
            if (v17 == 1) {
                VCALL(v15, 2)(v15); return;
            }
        }
    }
    return;
}

void sub_145bd7950(struct s_145bd7950_0 *a1, void *a2, void *a3)
{
    uint32_t v1;
    uint64_t v2;

    sub_145bd7b40(a1, a2);
    if (a1->f0x10_8 == 1) {
        v1 = a1->f0xc_32;
        v2 = (uint64_t)(v1 >> 4) * 400 + a1->f0x0_64 + (uint64_t)(v1 & 0xf) * 24;
        *(uint64_u *)(v2 + 16) = *(uint64_u *)a2;
        *(uint128_u *)(v2 + 24) = *(uint128_u *)a3;
        *(uint128_u *)a3 = 0;
    }
    return;
}

void sub_145bd79b0(struct s_145bd79b0_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    void *v3, *v4;
    v256_t v5;

    v1 = *(uint32_u *)&g_148d4550c;
    if (v1 != *(uint32_u *)&g_148d45508) {
        v2 = v1;
    } else {
        sub_145bd7a40(&g_148d45508, (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = *(uint32_u *)&g_148d4550c;
    }
    v3 = *(ptr_u *)&g_148d45510;
    *(uint32_u *)&g_148d4550c = v2 + 1;
    if (v3 != NULL) {
        v4 = v3 + (uint64_t)(uint32_t)v2 * 88;
        *(uint128_u *)v4 = *(uint128_u *)a1;
        *(uint128_u *)a1 = 0;
        *(uint32_u *)(v4 + 80) = a1->f0x50_32;
        v5 = *(v256_u *)((void *)a1 + 16);
        *(v256_u *)(v4 + 48) = *(v256_u *)((void *)a1 + 48);
        *(v256_u *)(v4 + 16) = v5;
    }
    return;
}

void sub_145bd7a40(struct s_145bd7a40_0 *a1, uint32_t a2)
{
    uint64_t v1, v4, v5, v9, v13;
    uint32_t v2, v11, v12;
    void *v3, *v6, *v7;
    v256_t v8;
    struct s_145bd7a40_32 *v10;

    v1 = sub_144d9c140(8, (uint64_t)a2 * 88);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x8_64;
        v4 = (uint64_t)v2 * 88;
        v5 = 0;
        do {
            v6 = (void *)(v1 + v5);
            if (v6 != NULL) {
                v7 = v3 + v5;
                *(uint128_u *)v6 = *(uint128_u *)v7;
                *(uint128_u *)v7 = 0;
                *(uint32_u *)(v6 + 80) = *(uint32_u *)(v7 + 80);
                v8 = *(v256_u *)(v7 + 16);
                *(v256_u *)(v6 + 48) = *(v256_u *)(v7 + 48);
                *(v256_u *)(v6 + 16) = v8;
            }
            v5 = v5 + 88;
        } while (v4 != v5);
        v9 = 0;
        do {
            v10 = *(ptr_u *)(v3 + v9 + 8);
            if (v10 == NULL) goto continue_b12;
            v11 = atomic_add32((uint64_t)&v10->f0x8_32, 0xffffffff);
            if (v11 != 1) goto continue_b12;
            VCALL(v10, 1)(v10);
            v12 = atomic_add32((uint64_t)&v10->f0xc_32, 0xffffffff);
            if (v12 == 1) {
                VCALL(v10, 2)(v10);
            }
        continue_b12:
            v9 = v9 + 88;
        } while (v4 != v9);
    }
    v13 = a1->f0x8_64;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    a1->f0x8_64 = v1;
    a1->f0x0_32 = a2;
    return;
}

void sub_145bd7b40(struct s_145bd7b40_0 *a1, void *a2)
{
    uint32_t v1, v2, v4, v7, v10, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v27,
        v28, v29;
    uint64_t v3, v5, v6;
    void *v8, *v11, *v26;
    uint8_t v9;
    uint128_t v12;

    for (;;) {
        v1 = *(uint32_u *)&g_148d45528;
        if (v1 == 0) {
            v2 = 0;
            goto continue_b2;
        }
        v3 = *(uint64_u *)a2;
        v4 = v1 - 1;
        v5 = ((v3 >> 33) ^ v3) * 0xff51afd7ed558ccd;
        v6 = ((v5 >> 33) ^ v5) * 0xc4ceb9fe1a85ec53;
        v7 = (v6 >> 33) ^ v6;
        v8 = *(ptr_u *)&g_148d45530;
        v9 = (uint8_t)v7 & 0x7f;
        v10 = (v7 >> 7) & v4;
        for (;;) {
            v11 = v8 + (uint64_t)v10 * 400;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v13 != 0) {
                v14 = (uint16_t)v13;
                for (;;) {
                    v15 = ctz32(v14);
                    if (*(uint64_u *)(v11 + (uint64_t)v15 * 24 + 16) == v3) {
                        v16 = v1 << 4;
                        v17 = v15 | (v10 << 4);
                        if (v17 != v16) {
                            v18 = v17;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v8 + (uint64_t)(v18 >> 4) * 400 + (v18 & 0xf)))) {
                                    v19 = v18;
                                    goto L_b20;
                                }
                                v20 = v18 + 1;
                                v18 = v20;
                            } while (v16 != v18);
                            v19 = v16;
                        } else {
                            v19 = v16;
                        }
                    L_b20:
                        a1->f0x8_32 = v16;
                        a1->f0xc_32 = v19;
                        a1->f0x10_8 = 0;
                        a1->f0x0_64 = (uint64_t)v8;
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
        v23 = *(uint32_u *)&g_148d4552c;
        if (v23 == v1 * 1392 / 100) {
            v2 = v23;
            goto continue_b2;
        }
        v24 = ctz32(v22);
        *(uint8_t *)(v11 + v24) = v9;
        *(uint32_u *)&g_148d4552c = *(uint32_u *)&g_148d4552c + 1;
        v25 = (v10 << 4) | v24;
        v26 = *(ptr_u *)&g_148d45530;
        v27 = *(uint32_u *)&g_148d45528 << 4;
        if (v25 == v27) {
            v28 = v25;
        } else {
            v28 = v25;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v26 + (uint64_t)(v28 >> 4) * 400 + (v28 & 0xf)))) break;
                v29 = v28 + 1;
                if (v27 == v29) {
                    v28 = v27;
                    break;
                }
                v28 = v29;
            }
        }
        a1->f0x0_64 = (uint64_t)v26;
        a1->f0x8_32 = v27;
        a1->f0xc_32 = v28;
        a1->f0x10_8 = 1;
        break;
    continue_b2:
        sub_145bd7d10(v2 << 1);
    }
    return;
}

void sub_145bd7d10(uint32_t a1)
{
    void *v1, *v8, *v9, *v11, *v12, *v16, *v20, *v24, *v25;
    uint32_t v2, v3, v14, v18, v22;
    uint64_t v4, v5, v6, v7, v10, v13, v15, v17, v19, v23;
    uint128_t v21;

    v1 = *(ptr_u *)&g_148d45530;
    v2 = *(uint32_u *)&g_148d45528;
    v3 = (uint32_t)sub_145503b80(a1 < 17 ? 16 : a1, 87);
    v4 = (uint64_t)v3 * 400;
    v5 = sub_144d9c140(16, v4);
    *(uint64_u *)&g_148d45530 = v5;
    *(uint32_u *)&g_148d45528 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 400;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (v1 != NULL) {
            sub_144d9c130(v1); return;
        }
        return;
    }
    v7 = (uint64_t)v2 * 400 + (uint64_t)v1;
    v8 = v1;
    for (;;) {
        v9 = v8 + 16;
        v10 = 0;
        do {
            v11 = v8 + v10;
            if (sub_overflow_s8(0, *(uint8_t *)v11)) goto continue_b13;
            v12 = v9 + v10 * 24;
            v13 = *(uint64_u *)v12;
            v14 = *(uint32_u *)&g_148d45528 - 1;
            v15 = ((v13 >> 33) ^ v13) * 0xff51afd7ed558ccd;
            v16 = *(ptr_u *)&g_148d45530;
            v17 = ((v15 >> 33) ^ v15) * 0xc4ceb9fe1a85ec53;
            v18 = (v17 >> 33) ^ v17;
            v19 = (v18 >> 7) & v14;
            for (;;) {
                v20 = v16 + v19 * 400;
                v21 = *(uint128_t *)v20;
                v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
                if (v22 != 0) break;
                v19 = ((uint32_t)v19 + 1) & v14;
            }
            v23 = ctz32(v22);
            *(uint8_t *)(v20 + v23) = (uint8_t)v18 & 0x7f;
            v24 = v20 + v23 * 24;
            *(uint64_u *)(v24 + 16) = *(uint64_u *)v12;
            v25 = v12 + 8;
            *(uint128_u *)(v24 + 24) = *(uint128_u *)v25;
            *(uint128_u *)v25 = 0;
            *(uint8_t *)v11 = 128;
        continue_b13:
            v10 = v10 + 1;
        } while (v10 != 16);
        v8 = v8 + 400;
        if ((uint64_t)v8 == v7) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}
