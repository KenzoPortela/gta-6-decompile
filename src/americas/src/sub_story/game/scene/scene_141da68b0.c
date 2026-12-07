#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141da68b0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/task/ai_14014c880.h"
#include "americas/src/sub_story/game/renderer/renderer_1409cd730.h"
#include "americas/src/sub_story/game/peds/FacialFilter.h"
#include "americas/src/sub_story/game/renderer/renderer_140c4eb90.h"
#include "americas/src/sub_story/game/peds/peds_141c349b0.h"
#include "americas/src/sub_story/game/peds/peds_141c34b00.h"
#include "americas/src/sub_story/game/renderer/renderer_1439df950.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141da68b0(struct s_141da68b0_0 *a1)
{
    uint16_t v1, v5, v28;
    uint32_t v2, v9;
    struct s_141da68b0_0 *v3;
    void *v4, *v6, *v8, *v10, *v13, *v15, *v16, *v19, *v22, *v23, *v29;
    uint64_t v7, v11, v12, v17, v18, v20, v21;
    int64_t v14;
    v256_t v24;
    int32_t v25, v27;
    bool v26;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a1->f0x10_16;
    local_50 = (uint64_t)a1;
    if (v1 != 0) {
        v2 = 0;
        v3 = a1;
        do {
            v4 = (void *)v3->f0x8_64;
            v5 = *(uint16_u *)&g_14aaf4100;
            v6 = *(ptr_u *)&g_14aaf40f8;
            v7 = (uint64_t)v2 * 56;
            v8 = v4 + v7;
            v9 = *(uint32_u *)v8;
            if (*(uint8_t *)&g_14aaf40f0 == 0) {
                if (v5 == 0) goto L_b17;
                v10 = v6;
                v11 = 0;
                while (*(uint32_u *)v10 != v9) {
                    v11 = v11 + 1;
                    if (v5 == v11) goto L_b17;
                    v10 = v10 + 56;
                }
            } else {
                if (v5 == 0) goto L_b17;
                v12 = v5;
                v13 = v6;
                v14 = v5;
                do {
                    v12 = v12 >> 1;
                    v15 = v13 + v12 * 56;
                    if (*(uint32_u *)v15 < v9) {
                        v12 = ~v12 + v14;
                        v13 = v15 + 56;
                    }
                    v14 = v12;
                } while (v14 > 0);
                if ((uint64_t)v13 == (uint64_t)v5 * 56 + (uint64_t)v6 || *(uint32_u *)v13 != v9) goto L_b17;
                v11 = mulhi_u64(((uint64_t)v13 - (uint64_t)v6) >> 3, 0x2492492492492493);
            }
            if ((uint32_t)v11 != -1) {
                v16 = v6 + (uint64_t)(uint32_t)v11 * 56 + 8;
                goto continue_b24;
            }
        L_b17:
            *(uint8_t *)&g_14aaf40f0 = 0;
            if (v5 != *(uint16_u *)&g_14aaf4102) {
                v17 = v5;
            } else {
                v18 = (uint64_t)v5 + 16;
                local_48 = v18;
                v19 = (void *)sub_144d9c140(8, v18 * 56);
                v20 = (uint64_t)v5 * 56;
                memcpy(v19, v6, v20);
                v21 = v20 + (uint64_t)v19;
                if (v19 != NULL) {
                    *(uint32_u *)v21 = 0;
                    *(v256_u *)(v21 + 8) = v256(0, 0, 0, 0);
                    *(v256_u *)(v21 + 24) = v256(0, 0, 0, 0);
                }
                *(uint32_u *)(v21 + 56) = 0;
                *(v256_u *)(v21 + 64) = v256(0, 0, 0, 0);
                *(v256_u *)(v21 + 80) = v256(0, 0, 0, 0);
                *(uint32_u *)(v21 + 112) = 0;
                *(v256_u *)(v21 + 120) = v256(0, 0, 0, 0);
                *(v256_u *)(v21 + 136) = v256(0, 0, 0, 0);
                *(uint32_u *)(v21 + 168) = 0;
                *(v256_u *)(v21 + 176) = v256(0, 0, 0, 0);
                *(v256_u *)(v21 + 192) = v256(0, 0, 0, 0);
                *(uint32_u *)(v21 + 224) = 0;
                *(v256_u *)(v21 + 232) = v256(0, 0, 0, 0);
                *(v256_u *)(v21 + 248) = v256(0, 0, 0, 0);
                *(uint32_u *)(v21 + 280) = 0;
                *(v256_u *)(v21 + 288) = v256(0, 0, 0, 0);
                *(v256_u *)(v21 + 304) = v256(0, 0, 0, 0);
                *(uint32_u *)(v21 + 336) = 0;
                *(v256_u *)(v21 + 360) = v256(0, 0, 0, 0);
                *(v256_u *)(v21 + 344) = v256(0, 0, 0, 0);
                *(uint32_u *)(v21 + 392) = 0;
                *(v256_u *)(v21 + 400) = v256(0, 0, 0, 0);
                *(v256_u *)(v21 + 416) = v256(0, 0, 0, 0);
                *(uint32_u *)(v21 + 448) = 0;
                *(v256_u *)(v21 + 456) = v256(0, 0, 0, 0);
                *(v256_u *)(v21 + 472) = v256(0, 0, 0, 0);
                *(uint32_u *)(v21 + 504) = 0;
                *(v256_u *)(v21 + 512) = v256(0, 0, 0, 0);
                *(v256_u *)(v21 + 528) = v256(0, 0, 0, 0);
                *(uint32_u *)(v21 + 560) = 0;
                *(v256_u *)(v21 + 568) = v256(0, 0, 0, 0);
                *(v256_u *)(v21 + 584) = v256(0, 0, 0, 0);
                *(uint32_u *)(v21 + 616) = 0;
                *(v256_u *)(v21 + 624) = v256(0, 0, 0, 0);
                *(v256_u *)(v21 + 640) = v256(0, 0, 0, 0);
                *(uint32_u *)(v21 + 672) = 0;
                *(v256_u *)(v21 + 696) = v256(0, 0, 0, 0);
                *(v256_u *)(v21 + 680) = v256(0, 0, 0, 0);
                *(uint32_u *)(v21 + 728) = 0;
                *(v256_u *)(v21 + 752) = v256(0, 0, 0, 0);
                *(v256_u *)(v21 + 736) = v256(0, 0, 0, 0);
                *(uint32_u *)(v21 + 784) = 0;
                *(v256_u *)(v21 + 808) = v256(0, 0, 0, 0);
                *(v256_u *)(v21 + 792) = v256(0, 0, 0, 0);
                *(uint32_u *)(v21 + 840) = 0;
                *(v256_u *)(v21 + 864) = v256(0, 0, 0, 0);
                *(v256_u *)(v21 + 848) = v256(0, 0, 0, 0);
                if (v6 != NULL) {
                    sub_144d9c130(v6);
                }
                *(uint16_u *)&g_14aaf4102 = v18;
                *(ptr_u *)&g_14aaf40f8 = v19;
                v17 = *(uint16_u *)&g_14aaf4100;
                v6 = v19;
            }
            *(uint16_u *)&g_14aaf4100 = v17 + 1;
            v22 = v6 + (uint64_t)(uint16_t)v17 * 56;
            *(uint32_u *)v22 = *(uint32_u *)v8;
            v4 = (void *)v3->f0x8_64;
            v16 = v22 + 8;
        continue_b24:
            v23 = v4 + v7;
            v24 = *(v256_u *)(v23 + 8);
            v25 = v2 + 1;
            *(v256_u *)(v16 + 16) = *(v256_u *)(v23 + 24);
            *(v256_u *)v16 = v24;
            v26 = v25 >= v3->f0x10_16;
            v27 = v26 ? 0 : v25;
            v3 = v26 ? NULL : v3;
            v2 = v27;
        } while (((v3 != NULL) | (v2 != 0)) != 0);
    }
    a1->f0x10_16 = 0;
    a1->f0x0_8 = 1;
    if (*(uint8_t *)&g_14aaf40f0 == 0) {
        v28 = *(uint16_u *)&g_14aaf4100;
        if (v28 != 0) {
            v29 = *(ptr_u *)&g_14aaf40f8;
            sub_1439e0ae0(v29, v29 + (uint64_t)v28 * 56, v28);
        }
        *(uint8_t *)&g_14aaf40f0 = 1;
    }
    return;
}

void sub_141da6c40(struct s_141da6c40_0 *a1)
{
    uint16_t v1, v6, v27, v43;
    struct s_141da6c40_0 *v2;
    uint32_t v3, v11, v18, v35;
    void *v4, *v7, *v10, *v12, *v17, *v22, *v26, *v30, *v31, *v33, *v34, *v36;
    uint64_t v5, v8, v9, v13, v14, v15, v16, v20, v21, v25, v28, v29, v32, v37, v38, v39;
    struct s_141da6c40_32 *v19;
    struct s_140c4eb90_0 *v23;
    struct s_140c4eb90_1 *v24;
    int32_t v40, v42;
    bool v41;
    struct s_141c34b00_0 *v44;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;

    v1 = a1->f0x10_16;
    local_70 = (uint64_t)a1;
    if (v1 != 0) {
        v2 = a1;
        v3 = 0;
        do {
            v4 = (void *)v2->f0x8_64;
            v5 = v3;
            v6 = *(uint16_u *)&g_14aaf4118;
            v7 = *(ptr_u *)&g_14aaf4110;
            v8 = v5 * 3;
            v9 = v5 * 24;
            v10 = v4 + v9;
            v11 = *(uint32_u *)v10;
            if (*(uint8_t *)&g_14aaf4108 == 0) {
                if (v6 == 0) goto L_b15;
                v12 = v7;
                v13 = 0;
                while (*(uint32_u *)v12 != v11) {
                    v13 = v13 + 1;
                    if (v6 == v13) goto L_b15;
                    v12 = v12 + 24;
                }
            } else {
                if (v6 == 0) goto L_b15;
                v14 = v6;
                v15 = (uint64_t)v7;
                do {
                    v16 = v14 >> 1;
                    v17 = (void *)(v15 + ((v16 + (v14 & 0xfffffffffffffffe)) << 3));
                    v18 = *(uint32_u *)v17;
                    v14 = v18 >= v11 ? v16 : ~v16 + v14;
                    v15 = v18 < v11 ? (uint64_t)v17 + 24 : v15;
                } while ((int64_t)v14 > 0);
                if (v15 == (uint64_t)v7 + (uint64_t)v6 * 24 || *(uint32_u *)v15 != v11) goto L_b15;
                v13 = (v15 - (uint64_t)v7) / 24;
            }
            if ((uint32_t)v13 != -1) {
                v19 = v7 + (uint64_t)(uint32_t)v13 * 24 + 8;
                goto L_b32;
            }
        L_b15:
            *(uint8_t *)&g_14aaf4108 = 0;
            if (v6 != *(uint16_u *)&g_14aaf411a) {
                v20 = v6;
            } else {
                v21 = (uint64_t)v6 << 3;
                local_68 = (uint64_t)v4;
                local_60 = v8;
                v22 = (void *)sub_144d9c140(8, (v21 + 128) * 3);
                if (v6 != 0) {
                    v23 = v22 + 8;
                    v24 = v7 + 8;
                    v25 = v21 + ((uint64_t)v6 << 4);
                    do {
                        if ((uint64_t)v23 != 8) {
                            *(uint32_u *)((void *)v23 - 8) = *(uint32_u *)((void *)v24 - 8);
                            *(uint128_u *)v23 = 0;
                            sub_140c4eb90(v23, v24);
                        }
                        v23 = (void *)v23 + 24;
                        v24 = (void *)v24 + 24;
                        v25 = v25 - 24;
                    } while (v25 != 0);
                }
                v26 = v22 + (uint64_t)v6 * 24;
                if (v22 != NULL) {
                    *(uint32_u *)v26 = 0;
                    *(uint128_u *)(v26 + 8) = 0;
                }
                *(uint32_u *)(v26 + 24) = 0;
                *(uint128_u *)(v26 + 32) = 0;
                *(uint32_u *)(v26 + 48) = 0;
                *(uint128_u *)(v26 + 56) = 0;
                *(uint32_u *)(v26 + 72) = 0;
                *(uint128_u *)(v26 + 80) = 0;
                *(uint32_u *)(v26 + 96) = 0;
                *(uint128_u *)(v26 + 104) = 0;
                *(uint32_u *)(v26 + 120) = 0;
                *(uint128_u *)(v26 + 128) = 0;
                *(uint32_u *)(v26 + 144) = 0;
                *(uint128_u *)(v26 + 152) = 0;
                *(uint32_u *)(v26 + 168) = 0;
                *(uint128_u *)(v26 + 176) = 0;
                *(uint32_u *)(v26 + 192) = 0;
                *(uint128_u *)(v26 + 200) = 0;
                *(uint32_u *)(v26 + 216) = 0;
                *(uint128_u *)(v26 + 224) = 0;
                *(uint32_u *)(v26 + 240) = 0;
                *(uint128_u *)(v26 + 248) = 0;
                *(uint32_u *)(v26 + 264) = 0;
                *(uint128_u *)(v26 + 272) = 0;
                *(uint32_u *)(v26 + 288) = 0;
                *(uint128_u *)(v26 + 296) = 0;
                *(uint32_u *)(v26 + 312) = 0;
                *(uint128_u *)(v26 + 320) = 0;
                *(uint32_u *)(v26 + 336) = 0;
                *(uint128_u *)(v26 + 344) = 0;
                *(uint32_u *)(v26 + 360) = 0;
                *(uint128_u *)(v26 + 368) = 0;
                v27 = *(uint16_u *)&g_14aaf411a;
                if (v27 != 0) {
                    v28 = (uint64_t)((uint32_t)v27 << 3) * 3;
                    v29 = 0;
                    do {
                        v30 = v7 + v29;
                        *(uint32_u *)(v30 + 12) = 0;
                        v31 = v30 + 16;
                        v32 = *(uint64_u *)v31;
                        if (v32 != 0) {
                            sub_144d9c130(v32);
                        }
                        *(uint32_u *)(v30 + 8) = 0;
                        *(uint64_u *)v31 = 0;
                        v29 = v29 + 24;
                    } while (v28 != v29);
                }
                if (v7 != NULL) {
                    sub_144d9c130(v7);
                }
                *(uint16_u *)&g_14aaf411a = v6 + 16;
                *(ptr_u *)&g_14aaf4110 = v22;
                v20 = *(uint16_u *)&g_14aaf4118;
                v7 = v22;
            }
            *(uint16_u *)&g_14aaf4118 = v20 + 1;
            v33 = v7 + (uint64_t)(uint16_t)v20 * 24;
            *(uint32_u *)v33 = *(uint32_u *)v10;
            v4 = (void *)v2->f0x8_64;
            v19 = v33 + 8;
        L_b32:
            v34 = v4 + v9;
            if ((uint64_t)v34 + 8 == (uint64_t)v19) goto continue_b40;
            v19->f0x4_32 = 0;
            v35 = *(uint32_u *)(v34 + 12);
            if (v35 == 0) goto continue_b40;
            v36 = *(ptr_u *)(v34 + 16);
            v37 = (uint64_t)v35 << 2;
            if (v19->f0x0_32 < v35) {
                v38 = v19->f0x8_64;
                if (v38 != 0) {
                    sub_144d9c130(v38);
                }
                v19->f0x8_64 = 0;
                v19->f0x0_32 = 0;
                v39 = sub_144d9c140(4, v37);
                v19->f0x8_64 = v39;
                if (v39 == 0) {
                    __trap("bp");
                }
                v19->f0x0_32 = v35;
            }
            memcpy(v19->f0x8_64, v36, v37);
            v19->f0x4_32 = v35;
        continue_b40:
            v40 = v3 + 1;
            v41 = v40 >= v2->f0x10_16;
            v42 = v41 ? 0 : v40;
            v2 = v41 ? NULL : v2;
            v3 = v42;
        } while (((v2 != NULL) | (v3 != 0)) != 0);
    }
    a1->f0x10_16 = 0;
    a1->f0x0_8 = 1;
    if (*(uint8_t *)&g_14aaf4108 == 0) {
        v43 = *(uint16_u *)&g_14aaf4118;
        if (v43 != 0) {
            v44 = *(ptr_u *)&g_14aaf4110;
            sub_141c34b00(v44, (void *)v44 + (uint64_t)v43 * 24, v43);
        }
        *(uint8_t *)&g_14aaf4108 = 1;
    }
    return;
}

void sub_141da7030(struct s_141da7030_0 *a1)
{
    uint16_t v1, v6, v27, v43;
    struct s_141da7030_0 *v2;
    uint32_t v3, v11, v18, v35;
    void *v4, *v7, *v10, *v12, *v17, *v22, *v26, *v30, *v31, *v33, *v34, *v36;
    uint64_t v5, v8, v9, v13, v14, v15, v16, v20, v21, v25, v28, v29, v32, v37, v38, v39;
    struct s_141da7030_32 *v19;
    struct s_140c4eb90_0 *v23;
    struct s_140c4eb90_1 *v24;
    int32_t v40, v42;
    bool v41;
    struct s_141c34b00_0 *v44;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;

    v1 = a1->f0x10_16;
    local_70 = (uint64_t)a1;
    if (v1 != 0) {
        v2 = a1;
        v3 = 0;
        do {
            v4 = (void *)v2->f0x8_64;
            v5 = v3;
            v6 = *(uint16_u *)&g_14aaf4130;
            v7 = *(ptr_u *)&g_14aaf4128;
            v8 = v5 * 3;
            v9 = v5 * 24;
            v10 = v4 + v9;
            v11 = *(uint32_u *)v10;
            if (*(uint8_t *)&g_14aaf4120 == 0) {
                if (v6 == 0) goto L_b15;
                v12 = v7;
                v13 = 0;
                while (*(uint32_u *)v12 != v11) {
                    v13 = v13 + 1;
                    if (v6 == v13) goto L_b15;
                    v12 = v12 + 24;
                }
            } else {
                if (v6 == 0) goto L_b15;
                v14 = v6;
                v15 = (uint64_t)v7;
                do {
                    v16 = v14 >> 1;
                    v17 = (void *)(v15 + ((v16 + (v14 & 0xfffffffffffffffe)) << 3));
                    v18 = *(uint32_u *)v17;
                    v14 = v18 >= v11 ? v16 : ~v16 + v14;
                    v15 = v18 < v11 ? (uint64_t)v17 + 24 : v15;
                } while ((int64_t)v14 > 0);
                if (v15 == (uint64_t)v7 + (uint64_t)v6 * 24 || *(uint32_u *)v15 != v11) goto L_b15;
                v13 = (v15 - (uint64_t)v7) / 24;
            }
            if ((uint32_t)v13 != -1) {
                v19 = v7 + (uint64_t)(uint32_t)v13 * 24 + 8;
                goto L_b32;
            }
        L_b15:
            *(uint8_t *)&g_14aaf4120 = 0;
            if (v6 != *(uint16_u *)&g_14aaf4132) {
                v20 = v6;
            } else {
                v21 = (uint64_t)v6 << 3;
                local_68 = (uint64_t)v4;
                local_60 = v8;
                v22 = (void *)sub_144d9c140(8, (v21 + 128) * 3);
                if (v6 != 0) {
                    v23 = v22 + 8;
                    v24 = v7 + 8;
                    v25 = v21 + ((uint64_t)v6 << 4);
                    do {
                        if ((uint64_t)v23 != 8) {
                            *(uint32_u *)((void *)v23 - 8) = *(uint32_u *)((void *)v24 - 8);
                            *(uint128_u *)v23 = 0;
                            sub_140c4eb90(v23, v24);
                        }
                        v23 = (void *)v23 + 24;
                        v24 = (void *)v24 + 24;
                        v25 = v25 - 24;
                    } while (v25 != 0);
                }
                v26 = v22 + (uint64_t)v6 * 24;
                if (v22 != NULL) {
                    *(uint32_u *)v26 = 0;
                    *(uint128_u *)(v26 + 8) = 0;
                }
                *(uint32_u *)(v26 + 24) = 0;
                *(uint128_u *)(v26 + 32) = 0;
                *(uint32_u *)(v26 + 48) = 0;
                *(uint128_u *)(v26 + 56) = 0;
                *(uint32_u *)(v26 + 72) = 0;
                *(uint128_u *)(v26 + 80) = 0;
                *(uint32_u *)(v26 + 96) = 0;
                *(uint128_u *)(v26 + 104) = 0;
                *(uint32_u *)(v26 + 120) = 0;
                *(uint128_u *)(v26 + 128) = 0;
                *(uint32_u *)(v26 + 144) = 0;
                *(uint128_u *)(v26 + 152) = 0;
                *(uint32_u *)(v26 + 168) = 0;
                *(uint128_u *)(v26 + 176) = 0;
                *(uint32_u *)(v26 + 192) = 0;
                *(uint128_u *)(v26 + 200) = 0;
                *(uint32_u *)(v26 + 216) = 0;
                *(uint128_u *)(v26 + 224) = 0;
                *(uint32_u *)(v26 + 240) = 0;
                *(uint128_u *)(v26 + 248) = 0;
                *(uint32_u *)(v26 + 264) = 0;
                *(uint128_u *)(v26 + 272) = 0;
                *(uint32_u *)(v26 + 288) = 0;
                *(uint128_u *)(v26 + 296) = 0;
                *(uint32_u *)(v26 + 312) = 0;
                *(uint128_u *)(v26 + 320) = 0;
                *(uint32_u *)(v26 + 336) = 0;
                *(uint128_u *)(v26 + 344) = 0;
                *(uint32_u *)(v26 + 360) = 0;
                *(uint128_u *)(v26 + 368) = 0;
                v27 = *(uint16_u *)&g_14aaf4132;
                if (v27 != 0) {
                    v28 = (uint64_t)((uint32_t)v27 << 3) * 3;
                    v29 = 0;
                    do {
                        v30 = v7 + v29;
                        *(uint32_u *)(v30 + 12) = 0;
                        v31 = v30 + 16;
                        v32 = *(uint64_u *)v31;
                        if (v32 != 0) {
                            sub_144d9c130(v32);
                        }
                        *(uint32_u *)(v30 + 8) = 0;
                        *(uint64_u *)v31 = 0;
                        v29 = v29 + 24;
                    } while (v28 != v29);
                }
                if (v7 != NULL) {
                    sub_144d9c130(v7);
                }
                *(uint16_u *)&g_14aaf4132 = v6 + 16;
                *(ptr_u *)&g_14aaf4128 = v22;
                v20 = *(uint16_u *)&g_14aaf4130;
                v7 = v22;
            }
            *(uint16_u *)&g_14aaf4130 = v20 + 1;
            v33 = v7 + (uint64_t)(uint16_t)v20 * 24;
            *(uint32_u *)v33 = *(uint32_u *)v10;
            v4 = (void *)v2->f0x8_64;
            v19 = v33 + 8;
        L_b32:
            v34 = v4 + v9;
            if ((uint64_t)v34 + 8 == (uint64_t)v19) goto continue_b40;
            v19->f0x4_32 = 0;
            v35 = *(uint32_u *)(v34 + 12);
            if (v35 == 0) goto continue_b40;
            v36 = *(ptr_u *)(v34 + 16);
            v37 = (uint64_t)v35 << 2;
            if (v19->f0x0_32 < v35) {
                v38 = v19->f0x8_64;
                if (v38 != 0) {
                    sub_144d9c130(v38);
                }
                v19->f0x8_64 = 0;
                v19->f0x0_32 = 0;
                v39 = sub_144d9c140(4, v37);
                v19->f0x8_64 = v39;
                if (v39 == 0) {
                    __trap("bp");
                }
                v19->f0x0_32 = v35;
            }
            memcpy(v19->f0x8_64, v36, v37);
            v19->f0x4_32 = v35;
        continue_b40:
            v40 = v3 + 1;
            v41 = v40 >= v2->f0x10_16;
            v42 = v41 ? 0 : v40;
            v2 = v41 ? NULL : v2;
            v3 = v42;
        } while (((v2 != NULL) | (v3 != 0)) != 0);
    }
    a1->f0x10_16 = 0;
    a1->f0x0_8 = 1;
    if (*(uint8_t *)&g_14aaf4120 == 0) {
        v43 = *(uint16_u *)&g_14aaf4130;
        if (v43 != 0) {
            v44 = *(ptr_u *)&g_14aaf4128;
            sub_141c34b00(v44, (void *)v44 + (uint64_t)v43 * 24, v43);
        }
        *(uint8_t *)&g_14aaf4120 = 1;
    }
    return;
}
