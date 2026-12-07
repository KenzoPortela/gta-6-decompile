#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1457ef490.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/scene/scene_1409536b0.h"
#include "americas/src/sub_story/game/vfx/vfx_141986e60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c2120.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"
#include "americas/src/sub_story/game/network/network_14553a880.h"

void sub_1457ef490(struct s_1457ef490_0 *a1, float a2)
{
    struct s_1457ef490_32 *v1;
    uint8_t v2, v12;
    struct s_1457ef490_33 *v3;
    uint32_t v4, v5, v6, v11, v14, v15;
    void *v7, *v17;
    uint64_t v8, v9, v16, v18;
    struct s_1457ef490_34 *v10;
    struct s_1457ef490_35 *v13;
    uint8_t local_58[17];
    uint32_t local_40;
    uint32_t local_3c;

    if (a1 == NULL) {
        return;
    }
    sub_140004b40(&g_147663cc0);
    v1 = (struct s_1457ef490_32 *)sub_14553a880(a1->f0x9c_32, 0);
    if (v1 == NULL) {
        sub_144d9dab0(&g_147663cc0); return;
    }
    v2 = v1->f0x30_8;
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3));
    v4 = (uint32_t)(((uint64_t)v1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
    v5 = (((uint32_t)v2 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
    local_3c = v5;
    sub_1457ef660(local_58, &local_3c);
    v6 = *(uint32_u *)&local_58[12];
    if (*(uint8_t *)&local_58[16] != 0) {
        v7 = *(ptr_u *)local_58;
        v8 = v6 & 0xf;
        v9 = v6 >> 4;
        *(uint32_u *)(v7 + v9 * 144 + (v8 << 3) + 16) = v5;
    } else {
        v9 = v6 >> 4;
        v7 = *(ptr_u *)local_58;
        v8 = v6 & 0xf;
    }
    *(float_u *)(v7 + v9 * 144 + (v8 << 3) + 20) = a2;
    if ((v1->f0x10c_8 & 0x10) == 0) {
        sub_144d9dab0(&g_147663cc0); return;
    }
    v10 = (struct s_1457ef490_34 *)sub_141986e60(v1->f0xf4_32, v1->f0xf8_64, 0);
    if (v10 == NULL) {
        v11 = 0x1ffff;
    } else {
        v12 = v10->f0x30_8;
        v13 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v12 << 3));
        v14 = (uint32_t)(((uint64_t)v10 - v13->f0x0_64) / v13->f0x8_32) & 0x1ffff;
        v11 = (((uint32_t)v12 & 0x1f) << 17) | v14 | ((*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) << 5) & 0xffc00000);
    }
    local_40 = v11;
    sub_1457ef660(local_58, &local_40);
    v15 = *(uint32_u *)&local_58[12];
    if (*(uint8_t *)&local_58[16] == 0) {
        v16 = v15 >> 4;
        v17 = *(ptr_u *)local_58;
        v18 = v15 & 0xf;
    } else {
        v17 = *(ptr_u *)local_58;
        v18 = v15 & 0xf;
        v16 = v15 >> 4;
        *(uint32_u *)(v17 + v16 * 144 + (v18 << 3) + 16) = v11;
    }
    *(float_u *)(v17 + v16 * 144 + (v18 << 3) + 20) = a2;
    sub_144d9dab0(&g_147663cc0); return;
}

void sub_1457ef660(struct s_1457ef660_0 *a1, void *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v10, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29;
    void *v8, *v11;
    uint8_t v9;
    uint128_t v12;

    for (;;) {
        v1 = *(uint32_u *)&g_147661298;
        if (v1 == 0) {
            v2 = 0;
        } else {
            v3 = *(uint32_u *)a2;
            v4 = v1 - 1;
            v5 = ((v3 >> 16) ^ v3) * 0x85ebca6b;
            v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
            v7 = (v6 >> 16) ^ v6;
            v8 = *(ptr_u *)&g_1476612a0;
            v9 = (uint8_t)v7 & 0x7f;
            v10 = (v7 >> 7) & v4;
            for (;;) {
                v11 = v8 + (uint64_t)v10 * 144;
                v12 = *(uint128_t *)v11;
                v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v13 != 0) {
                    v14 = (uint16_t)v13;
                    do {
                        v15 = ctz32(v14);
                        if (*(uint32_u *)(v11 + ((uint64_t)v15 << 3) + 16) != v3) goto continue_1457ef767;
                        v16 = v1 << 4;
                        v17 = v15 | (v10 << 4);
                        if (v17 == v16) {
                            v18 = v16;
                        } else {
                            v19 = v17;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v8 + (uint64_t)(v19 >> 4) * 144 + (v19 & 0xf)))) {
                                    v18 = v19;
                                    goto L_b13;
                                }
                                v20 = v19 + 1;
                                v19 = v20;
                            } while (v16 != v19);
                            v18 = v16;
                        }
                    L_b13:
                        a1->f0x8_32 = v16;
                        a1->f0xc_32 = v18;
                        a1->f0x10_8 = 0;
                        a1->f0x0_64 = (uint64_t)v8;
                        return;
                    continue_1457ef767:
                        v21 = (v14 - 1) & v14;
                        v14 = v21;
                    } while (v14 != 0);
                }
                v22 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
                if (v22 != 0) break;
                v10 = (v10 + 1) & v4;
            }
            v23 = *(uint32_u *)&g_14766129c;
            if (v23 != v1 * 1392 / 100) {
                v24 = ctz32(v22);
                v25 = v1 << 4;
                *(uint8_t *)(v11 + v24) = v9;
                v26 = (v10 << 4) | v24;
                *(uint32_u *)&g_14766129c = v23 + 1;
                if (v26 == v25) {
                    v27 = v25;
                } else {
                    v28 = v26;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v8 + (uint64_t)(v28 >> 4) * 144 + (v28 & 0xf)))) {
                            v27 = v28;
                            goto L_b21;
                        }
                        v29 = v28 + 1;
                        v28 = v29;
                    } while (v25 != v28);
                    v27 = v25;
                }
            L_b21:
                a1->f0x0_64 = (uint64_t)v8;
                a1->f0x8_32 = v25;
                a1->f0xc_32 = v27;
                a1->f0x10_8 = 1;
                break;
            }
            v2 = v23;
        }
        sub_1457ef830(v2 << 1);
    }
    return;
}

void sub_1457ef830(uint32_t a1)
{
    void *v1, *v9, *v11, *v19;
    uint32_t v2, v3, v7, v13, v14, v15, v16, v17, v18, v21;
    uint64_t v4, v5, v6, v8, v10, v12, v22;
    uint128_t v20;

    v1 = *(ptr_u *)&g_1476612a0;
    v2 = *(uint32_u *)&g_147661298;
    v3 = (uint32_t)sub_145503b80(a1 < 17 ? 16 : a1, 87);
    v4 = ((uint64_t)v3 << 4) + ((uint64_t)v3 << 7);
    v5 = sub_144d9c140(16, v4);
    *(uint64_u *)&g_1476612a0 = v5;
    *(uint32_u *)&g_147661298 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 144;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (v1 != NULL) {
            sub_144d9c130(v1); return;
        }
        return;
    }
    v7 = v3 - 1;
    v8 = (uint64_t)v2 * 144 + (uint64_t)v1;
    v9 = v1;
    for (;;) {
        v10 = 0;
        do {
            v11 = v9 + v10;
            if (sub_overflow_s8(0, *(uint8_t *)v11)) goto continue_b13;
            v12 = (uint64_t)v9 + (v10 << 3) + 16;
            v13 = *(uint32_u *)v12;
            v14 = ((v13 >> 16) ^ v13) * 0x85ebca6b;
            v15 = ((v14 >> 13) ^ v14) * 0xc2b2ae35;
            v16 = (v15 >> 16) ^ v15;
            v17 = v16 >> 7;
            for (;;) {
                v18 = v17 & v7;
                v19 = (void *)(v5 + (uint64_t)v18 * 144);
                v20 = *(uint128_t *)v19;
                v21 = movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0));
                if (v21 != 0) break;
                v17 = v18 + 1;
            }
            v22 = ctz32(v21);
            *(uint8_t *)(v19 + v22) = (uint8_t)v16 & 0x7f;
            *(uint64_u *)(v19 + (v22 << 3) + 16) = *(uint64_u *)v12;
            *(uint8_t *)v11 = 128;
        continue_b13:
            v10 = v10 + 1;
        } while (v10 != 16);
        v9 = v9 + 144;
        if ((uint64_t)v9 == v8) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}
