#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1409fe7b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140013e80.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140054d50.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/system/system_140327dc0.h"
#include "americas/src/sub_story/game/text/text_1403dd5e0.h"
#include "americas/src/sub_story/game/frontend/frontend_14061bec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b55d80.h"
#include "americas/src/sub_story/game/task/ai_140ed1030.h"
#include "americas/src/sub_story/game/audio/audio_1411656a0.h"
#include "americas/src/sub_story/game/audio/audio_141176160.h"
#include "americas/src/sub_story/game/network/network_141195260.h"
#include "americas/src/sub_story/game/network/network_14205bee0.h"
#include "americas/src/sub_story/game/network/network_14205bf00.h"
#include "americas/src/sub_story/game/network/network_14205bf20.h"
#include "americas/src/sub_story/game/animation/animation_142b7d780.h"
#include "americas/src/sub_story/game/animation/animation_142b7d7a0.h"
#include "americas/src/sub_story/game/peds/peds_1437f4b70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144f7c510.h"
#include "americas/src/sub_story/game/physics/physics_144fdafd0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/audio/audio_1451e6790.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"
#include "americas/src/sub_story/game/scene/scene_145449550.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b4640.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b46b0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int8_t sub_1409fe7b0(struct s_1409fe7b0_0 *a1)
{
    uint64_t v1, v6;
    struct s_1409fe7b0_32 *v2;
    void *v3;
    struct s_1409fe7b0_33 *v4;
    uint8_t v5;
    uint8_t local_278[48];
    uint8_t local_240[16];
    uint8_t local_230[512];

    sub_1409fe9f0(a1, *(uint32_u *)&g_14abbef4c);
    v1 = a1->f0x8_64;
    v2 = (struct s_1409fe7b0_32 *)sub_144f7c720(v1);
    if (v2 == NULL) {
        return (a1->f0x2ac_8 | a1->f0x60_8) & 1;
    }
    if (__builtin_expect(!!((uint8_t)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | v2->f0xf0_8) == 0), 0)) {
        sub_14015f550(a1);
    } else {
        v3 = (void *)(v1 & 0xfffffffffffffff0);
        *(uint128_t *)local_278 = 0;
        *(uint32_u *)&local_278[16] = 0;
        *(uint128_u *)&local_278[24] = 0;
        *(uint64_u *)&local_278[40] = 0;
        sub_1403dd990(local_278, v2, v3, 0);
        *(ptr_u *)&local_240[8] = local_230;
        *(uint64_u *)local_240 = 64;
        sub_145449550(a1, local_240);
        sub_1409fea20(*(uint32_u *)&g_14abbef4c, a1, local_278, local_240);
        v4 = *(ptr_u *)&g_14ab760a0;
        v5 = *(uint8_t *)(v3 + 48);
        if (__builtin_expect(!!(v5 != 2), 0)) {
            if (v5 == 3) {
                sub_141165770(v2, a1, local_278, local_240);
                sub_1409feb10(a1, local_278, local_240);
                sub_140ed10d0(v2, *(uint32_u *)&g_14abbef4c, a1, local_278);
                sub_1409fe9d0(*(uint64_u *)(v4->f0x440_64 + 824), a1);
            }
        } else {
            sub_1409fe9d0(*(uint64_u *)(v4->f0x440_64 + 2096), a1);
            sub_1409fe9d0(*(uint64_u *)(v4->f0x440_64 + 2168), a1);
            sub_1409fe9d0(*(uint64_u *)(v4->f0x440_64 + 2160), a1);
            sub_1409fe9d0(*(uint64_u *)(v4->f0x440_64 + 2144), a1);
            sub_1409fe9d0(*(uint64_u *)(v4->f0x440_64 + 2152), a1);
            sub_1409fe9d0(*(uint64_u *)(v4->f0x440_64 + 2136), a1);
            sub_1409fe9d0(*(uint64_u *)(v4->f0x440_64 + 2104), a1);
        }
        *(uint32_u *)&local_240[4] = 0;
        v6 = *(uint64_u *)&local_240[8];
        if (__builtin_expect(!!((uint64_t)local_230 != v6 && v6 != 0), 0)) {
            sub_144d9c130(v6);
        }
    }
    return (a1->f0x2ac_8 | a1->f0x60_8) & 1;
}

int32_t sub_1409fe9d0(struct s_140054d50_0 *a1, void *a2)
{
    struct s_1409fe9d0_32 *v1;
    uint32_t v2;
    uint16_t v3;

    v1 = *(ptr_u *)&g_1499ab138;
    v2 = v1->f0x8_32;
    v3 = ((uint64_t)a2 - v1->f0x0_64) / v2;
    return sub_145308500(a1, v3, v2);
}

void sub_1409fe9f0(struct s_1409fe9f0_0 *a1, float a2)
{
    uint32_t v1, v2;

    if (a1->f0x60_8 == 1) {
        v1 = a1->f0x5c_32;
        v2 = f32_to_i64_trunc(a2 * 1000.0f);
        a1->f0x5c_32 = v1 < v2 ? 0 : v1 - v2;
        if (v1 <= v2) {
            sub_1437fb710(a1); return;
        }
    }
    return;
}

void sub_1409fea20(uint128_t a1, struct s_141176160_0 *a2, struct s_1409fea20_2 *a3, struct s_1409fea20_3 *a4)
{
    void *v1, *v2, *v4, *v5, *v6, *v7;
    struct s_1409fea20_32 *v3;

    sub_14205bee0(a2);
    sub_1437fd3f0(a2);
    if (a4->f0x4_32 != 0) {
        v1 = (void *)a4->f0x8_64;
        do {
            v2 = *(ptr_u *)v1;
            VCALL(v2, 3)(v2, a1, a3);
            v1 = v1 + 8;
        } while ((uint64_t)v1 != ((uint64_t)a4->f0x4_32 << 3) + a4->f0x8_64);
    }
    sub_141176160(a2, a1);
    v3 = (struct s_1409fea20_32 *)a3->f0x20_64;
    if (v3->f0x14c_32 == 0) {
        a3->f0x28_64 = (uint64_t)&g_149e48850;
        return;
    }
    v4 = (void *)v3->f0x150_64;
    do {
        v5 = v4 + 26;
        if (*(uint8_t *)v5 != 1) goto continue_b11;
        a3->f0x28_64 = (uint64_t)v4;
        if (a4->f0x4_32 != 0) {
            v6 = (void *)a4->f0x8_64;
            do {
                v7 = *(ptr_u *)v6;
                VCALL(v7, 1)(v7, a3);
                v6 = v6 + 8;
            } while ((uint64_t)v6 != ((uint64_t)a4->f0x4_32 << 3) + a4->f0x8_64);
            v3 = (struct s_1409fea20_32 *)a3->f0x20_64;
        }
        *(uint8_t *)v5 = 0;
    continue_b11:
        v4 = v4 + 32;
    } while ((uint64_t)v4 != ((uint64_t)v3->f0x14c_32 << 5) + v3->f0x150_64);
    a3->f0x28_64 = (uint64_t)&g_149e48850;
    return;
}

void sub_1409feb10(struct s_1409feb10_0 *a1, struct s_1409feb10_1 *a2, struct s_1409feb10_2 *a3)
{
    uint64_t v1, v2, v6, v7, v13, v15, v20, v28, v29, v39, v46, v47, v48, v50, v51, v52;
    v256_t v3, v26, v36;
    uint32_t v4, v11, v14, v17, v18, v19, v22, v23, v25, v31, v35, v45, v49;
    void *v5, *v27, *v37, *v40, *v41, *v42, *v44, *v53;
    struct s_1409feb10_33 *v8;
    struct s_1409feb10_34 *v9, *v10;
    struct s_1409feb10_36 *v12;
    struct s_1409feb10_43 *v16;
    struct s_1409feb10_40 *v21;
    struct s_1409feb10_41 *v24;
    struct s_1409feb10_38 *v30;
    struct s_1409feb10_39 *v32;
    uint8_t v33, v38;
    struct s_1409feb10_42 *v34;
    float v43;
    uint8_t local_16b68[48];
    uint8_t local_16b38[72];
    uint8_t local_16af0[16];
    uint8_t local_16ae0[40];
    uint8_t local_16ab8[72];
    uint8_t local_16a70[16];
    uint8_t local_16a60[25];
    uint8_t local_16a38[88];
    uint8_t local_169e0[40];
    uint8_t local_169b8[120];
    uint8_t local_16940[92376];

    __chkstk();
    *(uint32_u *)&local_169e0[32] = 123;
    v1 = 36;
    do {
        v2 = (uint64_t)local_16b68 + v1;
        *(uint16_u *)(v2 + 396) = 0;
        *(uint8_t *)(v2 + 398) = 0;
        *(uint128_u *)(v2 + 400) = 0;
        *(uint64_u *)(v2 + 420) = 6;
        v1 = v1 + 752;
    } while (v1 != 0x16974);
    *(uint32_u *)&local_169e0[36] = 123;
    sub_14205bf00(a1);
    *(uint64_u *)&local_16b68[40] = sub_1451e6790(*(uint32_u *)(a2->f0x18_64 + 156));
    *(ptr_u *)&local_16b68[32] = a1;
    *(uint128_t *)local_16a38 = 0;
    *(uint32_u *)&local_16a38[16] = a1->f0x90_32;
    *(uint32_u *)&local_16a38[20] = a1->f0x94_32;
    v3 = *(v256_u *)((void *)a1 + 168);
    *(v256_u *)&local_16a38[24] = *(v256_u *)((void *)a1 + 152);
    *(v256_u *)&local_16a38[40] = v3;
    *(ptr_u *)&local_16a38[80] = local_169e0;
    *(uint64_u *)&local_16a38[72] = 3;
    v4 = a1->f0xcc_32;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        v5 = (void *)a1->f0xd0_64;
        v6 = (uint64_t)v4 << 3;
        if (v4 > 3) {
            v7 = sub_144d9c140(8, v6);
            if (v7 == 0) {
                v7 = (uint64_t)local_169e0;
            }
            a1 = *(ptr_u *)&local_16b68[32];
            *(uint64_u *)&local_16a38[80] = v7;
            *(uint32_u *)&local_16a38[72] = v4;
        } else {
            v7 = (uint64_t)local_169e0;
        }
        memcpy(v7, v5, v6);
        *(uint32_u *)&local_16a38[76] = v4;
    }
    *(uint8_t *)&local_169e0[24] = a1->f0xf0_8;
    v8 = (struct s_1409feb10_33 *)a2->f0x20_64;
    if (v8->f0x14c_32 != 0) {
        v9 = (struct s_1409feb10_34 *)v8->f0x150_64;
        v10 = v9;
        for (;;) {
            v11 = (uint32_t)(((uint64_t)v9 - (uint64_t)v10) >> 5);
            if (v11 > 122) break;
            v12 = (struct s_1409feb10_36 *)sub_1437fd970(a1->f0x24c_32, a1->f0x250_64, v9->f0x0_64);
            if (v12 == NULL) goto continue_b22;
            v13 = (uint64_t)(v11 & 0x7f) * 752 + (uint64_t)local_169b8;
            sub_1455b4640(v13);
            sub_1455b46b0(v13, v12->f0x4_32, 0);
            *(uint128_t *)local_16b38 = 0;
            *(uint32_u *)&local_16b38[16] = 0x1ffff;
            *(uint32_u *)&local_16b38[28] = 0;
            *(uint64_u *)&local_16b38[20] = 0;
            sub_1450e1440(&local_16b38[32], 0);
            *(uint32_u *)&local_16b38[52] = 0;
            *(uint32_u *)&local_16b38[64] = 0;
            *(uint16_u *)&local_16b38[68] = 0;
            *(uint8_t *)&local_16b38[70] = *(uint8_t *)&local_16b38[70] & 0xfc;
            *(ptr_u *)&local_16af0[8] = local_16ae0;
            *(uint64_u *)local_16af0 = 3;
            v14 = *(uint32_u *)&local_16b38[16];
            v15 = (uint64_t)v14 & 0x1ffff;
            if (__builtin_expect(!!(v15 != 0x1ffff), 0)) {
                v16 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v14 >> 17) & 0x1f) << 3));
                if (v16 != NULL) {
                    v17 = *(uint32_u *)(v16->f0x28_64 + (v15 << 2));
                    if (((v17 >> 17) & 0x3ff) == v14 >> 22 && (v18 = v16->f0x30_32, (v17 & v18) == v18) && v16->f0x0_64 != 0) {
                        *(uint32_u *)&local_16b38[16] = 0x1ffff;
                    }
                }
            }
            v19 = *(uint32_u *)&local_16a38[16];
            v20 = (uint64_t)v19 & 0x1ffff;
            *(uint128_u *)&local_16b38[32] = *(uint128_t *)&g_14abb6900;
            *(uint64_u *)&local_16b38[24] = 0;
            *(uint32_u *)&local_16b38[48] = 0;
            *(uint8_t *)&local_16ae0[24] = 0;
            *(uint64_u *)&local_16b38[63] = 0;
            *(uint64_u *)&local_16b38[56] = 0;
            if (__builtin_expect(!!(v20 != 0x1ffff), 0)) {
                v21 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v19 >> 17) & 0x1f) << 3));
                if (v21 != NULL) {
                    v22 = *(uint32_u *)(v21->f0x28_64 + (v20 << 2));
                    if (((v22 >> 17) & 0x3ff) == v19 >> 22) {
                        v23 = v21->f0x30_32;
                        if ((v22 & v23) == v23 && v21->f0x0_64 != 0) {
                            v24 = (struct s_1409feb10_41 *)v9->f0x8_64;
                            if (v24 == NULL) {
                                v24 = (struct s_1409feb10_41 *)(*(uint64_u *)(v9->f0x0_64 + 16) + 8);
                            }
                            if (v24->f0xc_32 == 2) {
                                sub_144fdafd0(local_16b38, local_16a38);
                                v25 = *(uint32_u *)&local_16a38[76];
                                v26 = *(v256_u *)&local_16a38[24];
                                *(v256_u *)&local_16b38[40] = *(v256_u *)&local_16a38[40];
                                *(v256_u *)&local_16b38[24] = v26;
                                *(uint32_u *)&local_16af0[4] = 0;
                                if (v25 != 0) {
                                    v27 = *(ptr_u *)&local_16a38[80];
                                    v28 = *(uint64_u *)&local_16af0[8];
                                    v29 = (uint64_t)v25 << 3;
                                    if (*(uint32_u *)local_16af0 < v25) {
                                        *(ptr_u *)&local_16ae0[32] = v27;
                                        if (((v28 == 0) | ((uint64_t)local_16ae0 == v28)) == 0) {
                                            sub_144d9c130(v28);
                                        }
                                        *(ptr_u *)&local_16af0[8] = local_16ae0;
                                        *(uint32_u *)local_16af0 = 3;
                                        if (v25 < 4) {
                                            v28 = (uint64_t)local_16ae0;
                                        } else {
                                            v28 = sub_144d9c140(8, v29);
                                            *(uint64_u *)&local_16af0[8] = v28;
                                            if (v28 == 0) {
                                                *(ptr_u *)&local_16af0[8] = local_16ae0;
                                                v28 = (uint64_t)local_16ae0;
                                            }
                                        }
                                        a1 = *(ptr_u *)&local_16b68[32];
                                        v27 = *(ptr_u *)&local_16ae0[32];
                                        *(uint32_u *)local_16af0 = v25;
                                    }
                                    memcpy(v28, v27, v29);
                                    *(uint32_u *)&local_16af0[4] = v25;
                                }
                                *(uint8_t *)&local_16ae0[24] = *(uint8_t *)&local_169e0[24];
                                goto L_b17;
                            }
                        }
                    }
                }
            }
            if (*(uint64_u *)&local_16b68[40] != 0) {
                v30 = (struct s_1409feb10_38 *)sub_140327dc0(*(uint64_u *)(*(uint64_u *)&local_16b68[40] + 16));
                if (v30 != NULL) {
                    v31 = v30->f0x34_32;
                    v32 = (struct s_1409feb10_39 *)v30->f0x8_64;
                    *(uint128_t *)local_16ab8 = 0;
                    *(uint64_u *)&local_16ab8[16] = 0x1ffff;
                    if (v32 != NULL) {
                        v33 = v32->f0x30_8;
                        v34 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v33 << 3));
                        v35 = (uint32_t)(((uint64_t)v32 - v34->f0x0_64) / v34->f0x8_32) & 0x1ffff;
                        *(uint32_u *)&local_16ab8[16] = (((uint32_t)v33 & 0x1f) << 17) | v35 | ((*(uint32_u *)(v34->f0x28_64 + ((uint64_t)v35 << 2)) << 5) & 0xffc00000);
                    }
                    *(uint64_u *)&local_16ab8[40] = v30->f0x28_64;
                    *(uint128_u *)&local_16ab8[24] = *(uint128_u *)((void *)v30 + 24);
                    *(uint128_u *)&local_16ab8[48] = 0;
                    *(uint64_u *)&local_16ab8[62] = 0;
                    *(uint8_t *)&local_16ab8[70] = *(uint8_t *)&local_16ab8[70] & 0xfc;
                    *(ptr_u *)&local_16a70[8] = local_16a60;
                    *(uint64_u *)local_16a70 = 3;
                    *(uint8_t *)&local_16a60[24] = 0;
                    sub_144fdafd0(local_16b38, local_16ab8);
                    v36 = *(v256_u *)&local_16ab8[24];
                    *(v256_u *)&local_16b38[40] = *(v256_u *)&local_16ab8[40];
                    *(v256_u *)&local_16b38[24] = v36;
                    *(uint32_u *)&local_16af0[4] = 0;
                    v37 = *(ptr_u *)&local_16af0[8];
                    if ((void *)local_16ae0 != v37 && v37 != NULL) {
                        sub_144d9c130(v37);
                    }
                    *(ptr_u *)&local_16af0[8] = local_16ae0;
                    *(uint32_u *)local_16af0 = 3;
                    sub_141195260(local_16af0, local_16a70);
                    v38 = *(uint8_t *)&local_16a60[24];
                    *(uint32_u *)&local_16a70[4] = 0;
                    v39 = *(uint64_u *)&local_16a70[8];
                    *(uint8_t *)&local_16ae0[24] = v38;
                    if ((uint64_t)local_16a60 != v39 && v39 != 0) {
                        sub_144d9c130(v39);
                    }
                    sub_142b7d780(local_16b38, v31);
                    a1 = *(ptr_u *)&local_16b68[32];
                }
            }
        L_b17:
            sub_142b7d7a0(v13, v9->f0x10_32, local_16b38);
            a2->f0x28_64 = (uint64_t)v9;
            if (a3->f0x4_32 != 0) {
                v40 = (void *)a3->f0x8_64;
                do {
                    v41 = *(ptr_u *)v40;
                    VCALL(v41, 6)(v41, a2, v13);
                    v40 = v40 + 8;
                } while ((uint64_t)v40 != ((uint64_t)a3->f0x4_32 << 3) + a3->f0x8_64);
            }
            *(uint32_u *)&local_16af0[4] = 0;
            v42 = *(ptr_u *)&local_16af0[8];
            if ((void *)local_16ae0 != v42 && v42 != NULL) {
                sub_144d9c130(v42);
            }
            v8 = (struct s_1409feb10_33 *)a2->f0x20_64;
        continue_b22:
            v10 = (struct s_1409feb10_34 *)v8->f0x150_64;
            v9 = (void *)v9 + 32;
            if ((uint64_t)v9 == ((uint64_t)v8->f0x14c_32 << 5) + (uint64_t)v10) break;
        }
    }
    v43 = a1->f0x74_f32;
    if (v43 > 0.0f) {
        sub_140b55dd0(a1, v43);
        a1->f0x74_32 = 0xbf800000;
    }
    sub_14205bf20(a1);
    sub_1437fd9a0(a1);
    *(uint32_u *)&local_16a38[76] = 0;
    v44 = *(ptr_u *)&local_16a38[80];
    if ((void *)local_169e0 != v44 && v44 != NULL) {
        sub_144d9c130(v44);
    }
    v45 = *(uint32_u *)&local_169e0[36];
    if (v45 == 0) {
        return;
    }
    v47 = (uint64_t)local_169b8;
    v46 = (uint64_t)local_16b68 + (uint64_t)v45 * 752 + 432;
    v48 = (uint64_t)local_16940;
    do {
        v49 = *(uint32_u *)(v47 + 28);
        if (v49 == 0) goto continue_b65;
        v50 = v48;
        v51 = (uint64_t)v49 * 120;
        do {
            *(uint32_u *)(v50 - 12) = 0;
            v52 = v50 - 8;
            v53 = *(ptr_u *)v52;
            if (v50 != (uint64_t)v53 && v53 != NULL) {
                sub_144d9c130(v53);
            }
            *(uint32_u *)(v50 - 16) = 3;
            *(uint64_u *)v52 = 0;
            v50 = v50 + 120;
            v51 = v51 - 120;
        } while (v51 != 0);
    continue_b65:
        *(uint64_u *)(v47 + 24) = 6;
        v47 = v47 + 752;
        v48 = v48 + 752;
    } while (v47 != v46);
    return;
}
