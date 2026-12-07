#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142d445b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14020a340.h"
#include "americas/src/sub_story/game/renderer/renderer_140c4eb90.h"
#include "americas/src/sub_story/game/scene/scene_141670470.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1418b48c0.h"
#include "americas/src/sub_story/game/peds/peds_141a7be30.h"
#include "americas/src/sub_story/game/network/network_141a98260.h"
#include "americas/src/sub_story/game/audio/audio_141b76d40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_145892090.h"
#include "americas/src/sub_story/game/animation/animation_145baa4c0.h"

void sub_142d445b0(struct s_142d445b0_0 *a1, struct s_142d445b0_1 *a2)
{
    uint128_t xmm7;
    uint128_t xmm1;
    v256_t v1, v4, v25, v28, v40;
    struct s_142d445b0_32 *v2;
    int32_t v3, v5, v9, v17, v19, v31, v33, v53, v59;
    uint64_t v6, v7, v8, v11, v12, v21, v36, v37, v41, v44, v46, v48, v50, v52, v54, v55, v56, v57, v58,
        v60, v61, v62, v63, v64;
    void *v10, *v13, *v14, *v15, *v16, *v18, *v20, *v22, *v23, *v24, *v26, *v27, *v29, *v30, *v32, *v34,
        *v35, *v38, *v39, *v42, *v43, *v45, *v47, *v49, *v51;
    uint64_t local_298;
    uint64_t local_290;
    uint8_t local_288[268];
    uint8_t local_178[268];

    *(uint32_u *)local_178 = 0x79301c77;
    *(uint128_u *)&local_178[8] = 0;
    *(uint128_u *)&local_178[24] = v_eq32x4(xmm1, xmm1);
    v1 = *(v256_t *)&g_146167900;
    *(uint32_u *)&local_178[40] = 0xffffffff;
    *(uint64_u *)&local_178[44] = 0xbf80000000000000;
    *(uint128_u *)&local_178[52] = 0;
    *(uint32_u *)&local_178[68] = 0;
    *(uint64_u *)&local_178[72] = 0x79301c77bf800000;
    *(v256_u *)&local_178[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_178[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_178[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_178[160] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_178[192] = 0x79301c77;
    *(v256_u *)&local_178[196] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_178[228] = 0;
    *(v256_u *)&local_178[232] = v1;
    *(uint32_u *)&local_178[264] = 0;
    sub_142d44d80(local_178, a2);
    sub_141a98260(a1, local_178);
    v2 = (struct s_142d445b0_32 *)a2->f0xf0_64;
    if (v2 != NULL) {
        if (v2->f0x8_32 != 0) {
            local_298 = (uint64_t)a2;
            v3 = 0;
            do {
                v4 = *(v256_t *)&g_146167900;
                *(uint32_u *)local_288 = 0x79301c77;
                *(uint128_u *)&local_288[8] = 0;
                *(uint128_u *)&local_288[24] = v_eq32x4(xmm7, xmm7);
                *(uint32_u *)&local_288[40] = 0xffffffff;
                *(uint64_u *)&local_288[44] = 0xbf80000000000000;
                *(uint32_u *)&local_288[68] = 0;
                *(uint128_u *)&local_288[52] = 0;
                *(uint64_u *)&local_288[72] = 0x79301c77bf800000;
                *(v256_u *)&local_288[160] = v256(0, 0, 0, 0);
                *(v256_u *)&local_288[144] = v256(0, 0, 0, 0);
                *(v256_u *)&local_288[112] = v256(0, 0, 0, 0);
                *(v256_u *)&local_288[80] = v256(0, 0, 0, 0);
                *(uint32_u *)&local_288[192] = 0x79301c77;
                *(uint32_u *)&local_288[228] = 0;
                *(v256_u *)&local_288[196] = v256(0, 0, 0, 0);
                *(v256_u *)&local_288[232] = v4;
                *(uint32_u *)&local_288[264] = 0;
                sub_142d452d0(local_288, a1, (void *)v2 + v2->f0x10_32 * v3 + 40);
                v5 = a1->f0x114_32;
                if (__builtin_expect(!!(v5 != a1->f0x110_32), 0)) {
                    v6 = v5;
                    v7 = a1->f0x118_64;
                } else {
                    v8 = (v5 < 2 ? 1 : v5 >> 1) + v5;
                    local_290 = v8;
                    v7 = sub_144d9c140(16, v8 * 272);
                    v9 = a1->f0x114_32;
                    v10 = (void *)a1->f0x118_64;
                    if (__builtin_expect(!!(v9 != 0), 1)) {
                        v11 = (uint64_t)v9 * 272;
                        v12 = 0;
                        do {
                            v13 = (void *)(v7 + v12);
                            if (v13 == NULL) goto continue_b14;
                            v14 = v10 + v12;
                            *(uint32_u *)v13 = *(uint32_u *)v14;
                            v15 = v13 + 8;
                            *(uint128_u *)v15 = 0;
                            v16 = v14 + 8;
                            v17 = *(uint32_u *)v16;
                            v18 = v14 + 12;
                            v19 = *(uint32_u *)v18;
                            if (__builtin_expect(!!(v19 == 0 || v17 != 0), 0)) {
                                *(uint32_u *)v15 = v17;
                                *(uint32_u *)(v13 + 12) = v19;
                                *(uint32_u *)v18 = 0;
                            } else {
                                sub_145892090(v15, v19);
                                v20 = v13 + 16;
                                memcpy(*(uint64_u *)v20, *(uint64_u *)(v14 + 16), (uint64_t)*(uint32_u *)v18 << 3);
                                v21 = *(uint64_u *)v20;
                                *(uint64_u *)v15 = *(uint64_u *)v16;
                                *(uint64_u *)v16 = 0;
                                if (v21 != 0) {
                                    sub_144d9c130(v21);
                                }
                            }
                            v22 = v13 + 16;
                            *(uint64_u *)v22 = 0;
                            v23 = v13 + 80;
                            v24 = v14 + 16;
                            *(uint64_u *)v22 = *(uint64_u *)v24;
                            *(uint64_u *)v24 = 0;
                            *(uint32_u *)v16 = 0;
                            v25 = *(v256_u *)(v14 + 24);
                            *(v256_u *)(v13 + 48) = *(v256_u *)(v14 + 48);
                            *(v256_u *)(v13 + 24) = v25;
                            *(uint128_u *)v23 = 0;
                            sub_140c4eb90(v23, v14 + 80);
                            v26 = v13 + 96;
                            *(uint128_u *)v26 = 0;
                            sub_140c4eb90(v26, v14 + 96);
                            v27 = v13 + 112;
                            *(uint128_u *)v27 = 0;
                            sub_140c4eb90(v27, v14 + 112);
                            *(uint64_u *)(v13 + 192) = *(uint64_u *)(v14 + 192);
                            v28 = *(v256_u *)(v14 + 128);
                            *(v256_u *)(v13 + 160) = *(v256_u *)(v14 + 160);
                            *(v256_u *)(v13 + 128) = v28;
                            v29 = v13 + 200;
                            *(uint128_u *)v29 = 0;
                            v30 = v14 + 200;
                            v31 = *(uint32_u *)v30;
                            v32 = v14 + 204;
                            v33 = *(uint32_u *)v32;
                            if (__builtin_expect(!!(v33 == 0 || v31 != 0), 0)) {
                                *(uint32_u *)v29 = v31;
                                *(uint32_u *)(v13 + 204) = v33;
                                *(uint32_u *)v32 = 0;
                            } else {
                                v34 = (void *)sub_144d9c140(4, ((uint64_t)v33 << 2) + ((uint64_t)v33 << 3));
                                v35 = v13 + 208;
                                *(ptr_u *)v35 = v34;
                                if (v34 == NULL) {
                                    __trap("bp");
                                }
                                *(uint32_u *)v29 = v33;
                                v36 = *(uint32_u *)v32;
                                memcpy(v34, *(uint64_u *)(v14 + 208), (v36 << 2) + (v36 << 3));
                                v37 = *(uint64_u *)v35;
                                *(uint64_u *)v29 = *(uint64_u *)v30;
                                *(uint64_u *)v30 = 0;
                                if (v37 != 0) {
                                    sub_144d9c130(v37);
                                }
                            }
                            v38 = v13 + 208;
                            *(uint64_u *)v38 = 0;
                            v39 = v14 + 208;
                            *(uint64_u *)v38 = *(uint64_u *)v39;
                            *(uint64_u *)v39 = 0;
                            *(uint32_u *)v30 = 0;
                            v40 = *(v256_u *)(v14 + 216);
                            *(v256_u *)(v13 + 236) = *(v256_u *)(v14 + 236);
                            *(v256_u *)(v13 + 216) = v40;
                        continue_b14:
                            v12 = v12 + 272;
                        } while (v11 != v12);
                        v41 = 0;
                        do {
                            v42 = v10 + v41;
                            *(uint32_u *)(v42 + 204) = 0;
                            v43 = v42 + 208;
                            v44 = *(uint64_u *)v43;
                            if (v44 != 0) {
                                sub_144d9c130(v44);
                            }
                            *(uint32_u *)(v42 + 200) = 0;
                            *(uint64_u *)v43 = 0;
                            *(uint32_u *)(v42 + 116) = 0;
                            v45 = v42 + 120;
                            v46 = *(uint64_u *)v45;
                            if (v46 != 0) {
                                sub_144d9c130(v46);
                            }
                            *(uint32_u *)(v42 + 112) = 0;
                            *(uint64_u *)v45 = 0;
                            *(uint32_u *)(v42 + 100) = 0;
                            v47 = v42 + 104;
                            v48 = *(uint64_u *)v47;
                            if (v48 != 0) {
                                sub_144d9c130(v48);
                            }
                            *(uint32_u *)(v42 + 96) = 0;
                            *(uint64_u *)v47 = 0;
                            *(uint32_u *)(v42 + 84) = 0;
                            v49 = v42 + 88;
                            v50 = *(uint64_u *)v49;
                            if (v50 != 0) {
                                sub_144d9c130(v50);
                            }
                            *(uint32_u *)(v42 + 80) = 0;
                            *(uint64_u *)v49 = 0;
                            *(uint32_u *)(v42 + 12) = 0;
                            v51 = v42 + 16;
                            v52 = *(uint64_u *)v51;
                            if (v52 != 0) {
                                sub_144d9c130(v52);
                            }
                            *(uint32_u *)(v42 + 8) = 0;
                            *(uint64_u *)v51 = 0;
                            v41 = v41 + 272;
                        } while (v11 != v41);
                        v10 = (void *)a1->f0x118_64;
                        a2 = (struct s_142d445b0_1 *)local_298;
                    }
                    if (v10 != NULL) {
                        sub_144d9c130(v10);
                    }
                    v53 = local_290;
                    a1->f0x118_64 = v7;
                    a1->f0x110_32 = v53;
                    v6 = a1->f0x114_32;
                }
                a1->f0x114_32 = v6 + 1;
                if (v7 != 0) {
                    sub_145baa4c0(v7 + (uint64_t)(uint32_t)v6 * 272, local_288);
                }
                *(uint32_u *)&local_288[204] = 0;
                v54 = *(uint64_u *)&local_288[208];
                if (v54 != 0) {
                    sub_144d9c130(v54);
                }
                *(uint32_u *)&local_288[200] = 0;
                *(uint64_u *)&local_288[208] = 0;
                *(uint32_u *)&local_288[116] = 0;
                v55 = *(uint64_u *)&local_288[120];
                if (v55 != 0) {
                    sub_144d9c130(v55);
                }
                *(uint32_u *)&local_288[112] = 0;
                *(uint64_u *)&local_288[120] = 0;
                *(uint32_u *)&local_288[100] = 0;
                v56 = *(uint64_u *)&local_288[104];
                if (v56 != 0) {
                    sub_144d9c130(v56);
                }
                *(uint32_u *)&local_288[96] = 0;
                *(uint64_u *)&local_288[104] = 0;
                *(uint32_u *)&local_288[84] = 0;
                v57 = *(uint64_u *)&local_288[88];
                if (v57 != 0) {
                    sub_144d9c130(v57);
                }
                *(uint32_u *)&local_288[80] = 0;
                *(uint64_u *)&local_288[88] = 0;
                *(uint32_u *)&local_288[12] = 0;
                v58 = *(uint64_u *)&local_288[16];
                if (v58 != 0) {
                    sub_144d9c130(v58);
                }
                v2 = (struct s_142d445b0_32 *)a2->f0xf0_64;
                v59 = v3 + 1;
                v3 = v59;
            } while (v3 < v2->f0x8_32);
        }
    }
    *(uint32_u *)&local_178[204] = 0;
    v60 = *(uint64_u *)&local_178[208];
    if (v60 != 0) {
        sub_144d9c130(v60);
    }
    *(uint32_u *)&local_178[200] = 0;
    *(uint64_u *)&local_178[208] = 0;
    *(uint32_u *)&local_178[116] = 0;
    v61 = *(uint64_u *)&local_178[120];
    if (v61 != 0) {
        sub_144d9c130(v61);
    }
    *(uint32_u *)&local_178[112] = 0;
    *(uint64_u *)&local_178[120] = 0;
    *(uint32_u *)&local_178[100] = 0;
    v62 = *(uint64_u *)&local_178[104];
    if (v62 != 0) {
        sub_144d9c130(v62);
    }
    *(uint32_u *)&local_178[96] = 0;
    *(uint64_u *)&local_178[104] = 0;
    *(uint32_u *)&local_178[84] = 0;
    v63 = *(uint64_u *)&local_178[88];
    if (v63 != 0) {
        sub_144d9c130(v63);
    }
    *(uint32_u *)&local_178[80] = 0;
    *(uint64_u *)&local_178[88] = 0;
    *(uint32_u *)&local_178[12] = 0;
    v64 = *(uint64_u *)&local_178[16];
    if (v64 != 0) {
        sub_144d9c130(v64);
    }
    return;
}

void sub_142d44d80(struct s_142d44d80_0 *a1, struct s_142d44d80_1 *a2)
{
    struct s_142d44d80_32 *v1;
    uint32_t v2, v5, v8, v9, v11, v13, v14, v15, v18, v19, v21, v23, v24, v25, v28, v29, v31, v33, v34,
        v35, v38, v39, v41, v46, v48, v49, v50, v51, v54, v55, v57;
    uint64_t v3, v4, v6, v10, v16, v20, v26, v30, v36, v40, v52, v56;
    void *v7, *v17, *v27, *v37, *v47, *v53, *v58;
    struct s_142d44d80_33 *v12;
    struct s_142d44d80_34 *v22;
    struct s_142d44d80_35 *v32;
    uint128_t v42, v43;
    v256_t v44;
    struct s_142d44d80_36 *v45;
    uint64_t local_60;

    a1->f0x0_32 = a2->f0x0_32;
    v1 = (struct s_142d44d80_32 *)a2->f0x8_64;
    if (v1 != NULL) {
        if (v1->f0x8_32 != 0) {
            v2 = 0;
            do {
                v3 = *(uint64_u *)((void *)v1 + v1->f0x10_32 * v2 + 40);
                if (v3 == 0) goto continue_b11;
                local_60 = v3;
                v4 = sub_141a7be30(&local_60);
                if (v4 == 0) goto continue_b11;
                v5 = a1->f0xc_32;
                if (v5 != a1->f0x8_32) {
                    v6 = v5;
                    v7 = (void *)a1->f0x10_64;
                } else {
                    v8 = (v5 < 2 ? 1 : v5 >> 1) + v5;
                    v7 = (void *)sub_144d9c140(8, (uint64_t)v8 << 3);
                    v9 = a1->f0xc_32;
                    if (__builtin_expect(!!(v9 != 0), 0)) {
                        memcpy(v7, a1->f0x10_64, (uint64_t)v9 << 3);
                    }
                    v10 = a1->f0x10_64;
                    if (v10 != 0) {
                        sub_144d9c130(v10);
                    }
                    a1->f0x10_64 = (uint64_t)v7;
                    a1->f0x8_32 = v8;
                    v6 = a1->f0xc_32;
                }
                a1->f0xc_32 = v6 + 1;
                *(uint64_u *)(v7 + ((uint64_t)(uint32_t)v6 << 3)) = v4;
            continue_b11:
                v1 = (struct s_142d44d80_32 *)a2->f0x8_64;
                v11 = v2 + 1;
                v2 = v11;
            } while (v2 < v1->f0x8_32);
        }
    }
    *(uint128_u *)((void *)a1 + 24) = *(uint128_t *)((void *)a2 + 16);
    a1->f0x28_64 = a2->f0x20_64;
    a1->f0x30_32 = a2->f0x28_32;
    a1->f0x34_64 = a2->f0x2c_64;
    *(uint128_u *)((void *)a1 + 60) = *(uint128_u *)((void *)a2 + 52);
    a1->f0x4c_32 = a2->f0x44_32;
    v12 = (struct s_142d44d80_33 *)a2->f0x48_64;
    if (v12 != NULL) {
        if (v12->f0x8_32 != 0) {
            v13 = 0;
            do {
                v14 = *(uint32_u *)((void *)v12 + v12->f0x10_32 * v13 + 40);
                v15 = a1->f0x54_32;
                if (v15 != a1->f0x50_32) {
                    v16 = v15;
                    v17 = (void *)a1->f0x58_64;
                } else {
                    v18 = (v15 < 2 ? 1 : v15 >> 1) + v15;
                    v17 = (void *)sub_144d9c140(4, (uint64_t)v18 << 2);
                    v19 = a1->f0x54_32;
                    if (__builtin_expect(!!(v19 != 0), 0)) {
                        memcpy(v17, a1->f0x58_64, (uint64_t)v19 << 2);
                    }
                    v20 = a1->f0x58_64;
                    if (__builtin_expect(!!(v20 != 0), 0)) {
                        sub_144d9c130(v20);
                    }
                    a1->f0x58_64 = (uint64_t)v17;
                    a1->f0x50_32 = v18;
                    v16 = a1->f0x54_32;
                }
                v21 = v13 + 1;
                a1->f0x54_32 = v16 + 1;
                *(uint32_u *)(v17 + ((uint64_t)(uint32_t)v16 << 2)) = v14;
                v12 = (struct s_142d44d80_33 *)a2->f0x48_64;
                v13 = v21;
            } while (v13 < v12->f0x8_32);
        }
    }
    v22 = (struct s_142d44d80_34 *)a2->f0x50_64;
    if (v22 != NULL) {
        if (v22->f0x8_32 != 0) {
            v23 = 0;
            do {
                v24 = *(uint32_u *)((void *)v22 + v22->f0x10_32 * v23 + 40);
                v25 = a1->f0x64_32;
                if (v25 != a1->f0x60_32) {
                    v26 = v25;
                    v27 = (void *)a1->f0x68_64;
                } else {
                    v28 = (v25 < 2 ? 1 : v25 >> 1) + v25;
                    v27 = (void *)sub_144d9c140(4, (uint64_t)v28 << 2);
                    v29 = a1->f0x64_32;
                    if (__builtin_expect(!!(v29 != 0), 0)) {
                        memcpy(v27, a1->f0x68_64, (uint64_t)v29 << 2);
                    }
                    v30 = a1->f0x68_64;
                    if (__builtin_expect(!!(v30 != 0), 0)) {
                        sub_144d9c130(v30);
                    }
                    a1->f0x68_64 = (uint64_t)v27;
                    a1->f0x60_32 = v28;
                    v26 = a1->f0x64_32;
                }
                v31 = v23 + 1;
                a1->f0x64_32 = v26 + 1;
                *(uint32_u *)(v27 + ((uint64_t)(uint32_t)v26 << 2)) = v24;
                v22 = (struct s_142d44d80_34 *)a2->f0x50_64;
                v23 = v31;
            } while (v23 < v22->f0x8_32);
        }
    }
    v32 = (struct s_142d44d80_35 *)a2->f0x58_64;
    if (v32 != NULL) {
        if (v32->f0x8_32 != 0) {
            v33 = 0;
            do {
                v34 = *(uint32_u *)((void *)v32 + v32->f0x10_32 * v33 + 40);
                v35 = a1->f0x74_32;
                if (v35 != a1->f0x70_32) {
                    v36 = v35;
                    v37 = (void *)a1->f0x78_64;
                } else {
                    v38 = (v35 < 2 ? 1 : v35 >> 1) + v35;
                    v37 = (void *)sub_144d9c140(4, (uint64_t)v38 << 2);
                    v39 = a1->f0x74_32;
                    if (__builtin_expect(!!(v39 != 0), 0)) {
                        memcpy(v37, a1->f0x78_64, (uint64_t)v39 << 2);
                    }
                    v40 = a1->f0x78_64;
                    if (__builtin_expect(!!(v40 != 0), 0)) {
                        sub_144d9c130(v40);
                    }
                    a1->f0x78_64 = (uint64_t)v37;
                    a1->f0x70_32 = v38;
                    v36 = a1->f0x74_32;
                }
                v41 = v33 + 1;
                a1->f0x74_32 = v36 + 1;
                *(uint32_u *)(v37 + ((uint64_t)(uint32_t)v36 << 2)) = v34;
                v32 = (struct s_142d44d80_35 *)a2->f0x58_64;
                v33 = v41;
            } while (v33 < v32->f0x8_32);
        }
    }
    v42 = *(uint128_u *)((void *)a2 + 116);
    v43 = v_shuffle32x4(v42, v42, 0, 0, 1, 1);
    v44 = zext256_32(a2->f0xb4_32);
    *(v256_u *)((void *)a1 + 128) = v_shuffle32x8(v_shuffle32x8(concat256_128(v43, v43), *(v256_u *)((void *)a2 + 96), 8, 9, 10, 11, 12, 5, 6, 15), v_shuffle32x8(v44, v44, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 6, 15);
    *(uint128_t *)((void *)a1 + 160) = *(uint128_t *)((void *)a2 + 192);
    *(uint128_t *)((void *)a1 + 176) = v_shuffle64x2(*(uint128_t *)((void *)a2 + 208), *(uint128_u *)((void *)a2 + 124), 0, 2);
    a1->f0xc0_32 = a2->f0x84_32;
    a1->f0xc4_32 = a2->f0x88_32;
    a1->f0xe0_32 = a2->f0xa0_32;
    a1->f0xe4_32 = a2->f0xa4_32;
    a1->f0xe8_32 = a2->f0xa8_32;
    a1->f0xec_32 = a2->f0xac_32;
    a1->f0xf0_32 = a2->f0xb0_32;
    a1->f0xf4_64 = a2->f0xd8_64;
    a1->f0xfc_32 = a2->f0xe0_32;
    v45 = (struct s_142d44d80_36 *)a2->f0x90_64;
    if (v45 != NULL) {
        if (v45->f0x8_32 != 0) {
            v46 = 0;
            do {
                v47 = (void *)v45 + v45->f0x10_32 * v46;
                v48 = *(uint32_u *)(v47 + 44);
                v49 = *(uint32_u *)(v47 + 48);
                v50 = *(uint32_u *)(v47 + 40);
                v51 = a1->f0xcc_32;
                if (v51 != a1->f0xc8_32) {
                    v52 = v51;
                    v53 = (void *)a1->f0xd0_64;
                } else {
                    v54 = (v51 < 2 ? 1 : v51 >> 1) + v51;
                    v53 = (void *)sub_144d9c140(4, ((uint64_t)v54 << 2) + ((uint64_t)v54 << 3));
                    v55 = a1->f0xcc_32;
                    if (v55 != 0) {
                        memcpy(v53, a1->f0xd0_64, ((uint64_t)v55 << 2) + ((uint64_t)v55 << 3));
                    }
                    v56 = a1->f0xd0_64;
                    if (v56 != 0) {
                        sub_144d9c130(v56);
                    }
                    a1->f0xd0_64 = (uint64_t)v53;
                    a1->f0xc8_32 = v54;
                    v52 = a1->f0xcc_32;
                }
                v57 = v46 + 1;
                a1->f0xcc_32 = v52 + 1;
                v58 = v53 + (uint64_t)(uint32_t)v52 * 12;
                *(uint32_u *)v58 = v50;
                *(uint32_u *)(v58 + 4) = v48;
                *(uint32_u *)(v58 + 8) = v49;
                v45 = (struct s_142d44d80_36 *)a2->f0x90_64;
                v46 = v57;
            } while (v46 < v45->f0x8_32);
        }
    }
    a1->f0xd8_64 = a2->f0x98_64;
    a1->f0x100_64 = a2->f0xe4_64;
    a1->f0x108_32 = a2->f0xec_32;
    return;
}

void sub_142d452d0(struct s_142d452d0_0 *a1, struct s_142d452d0_1 *a2, struct s_142d452d0_2 *a3)
{
    uint32_t v1, v3, v6, v9, v10, v12, v13, v18, v22, v23, v25, v26, v27, v28, v29, v30, v31, v32, v33,
        v34, v35, v36, v38, v39, v40, v41, v47, v48, v50, v51, v52, v55, v56, v58, v59, v63, v64, v68,
        v69, v72, v73, v74, v77, v78, v80, v81, v85, v86, v90, v91, v94, v95, v96, v99, v100, v102, v103,
        v107, v108, v112, v113, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126,
        v127, v128, v129, v130, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143,
        v145, v146, v147, v148, v149, v150, v151, v152, v153, v154, v155, v156, v157, v158, v160, v162,
        v163, v164, v165, v168, v169, v171, v174, v178, v179, v187, v188, v191, v192, v193, v194, v195,
        v196, v197, v198, v199, v200;
    struct s_142d452d0_32 *v2;
    uint64_t v4, v5, v7, v11, v16, v19, v20, v21, v24, v53, v57, v65, v66, v67, v70, v75, v79, v87, v88,
        v89, v92, v97, v101, v109, v110, v111, v114, v166, v170, v180, v181, v186, v189;
    void *v8, *v14, *v15, *v17, *v54, *v60, *v61, *v62, *v76, *v82, *v83, *v84, *v98, *v104, *v105, *v106,
        *v131, *v161, *v167, *v172, *v176, *v177, *v182, *v190;
    float v37, v42, v46, v144, v183, v184;
    uint128_t v43, v45;
    uint8_t v44;
    struct s_142d452d0_33 *v49;
    struct s_142d452d0_34 *v71;
    struct s_142d452d0_35 *v93;
    struct s_142d452d0_36 *v159;
    struct s_142d452d0_37 *v173;
    struct s_142d452d0_38 *v175;
    bool v185;
    uint64_t local_68;
    uint64_t local_60;

    v1 = a3->f0x0_32;
    local_68 = (uint64_t)a2;
    a1->f0x0_32 = v1;
    v2 = (struct s_142d452d0_32 *)a3->f0x8_64;
    if (v2 != NULL) {
        if (v2->f0x8_32 != 0) {
            v3 = 0;
            do {
                v4 = *(uint64_u *)((void *)v2 + v2->f0x10_32 * v3 + 40);
                if (v4 == 0) goto continue_b11;
                local_60 = v4;
                v5 = sub_141a7be30(&local_60);
                if (v5 == 0) goto continue_b11;
                v6 = a1->f0xc_32;
                if (__builtin_expect(!!(v6 != a1->f0x8_32), 0)) {
                    v7 = v6;
                    v8 = (void *)a1->f0x10_64;
                } else {
                    v9 = (v6 < 2 ? 1 : v6 >> 1) + v6;
                    v8 = (void *)sub_144d9c140(8, (uint64_t)v9 << 3);
                    v10 = a1->f0xc_32;
                    if (__builtin_expect(!!(v10 != 0), 0)) {
                        memcpy(v8, a1->f0x10_64, (uint64_t)v10 << 3);
                        a2 = (struct s_142d452d0_1 *)local_68;
                    }
                    v11 = a1->f0x10_64;
                    if (v11 != 0) {
                        sub_144d9c130(v11);
                        a2 = (struct s_142d452d0_1 *)local_68;
                    }
                    a1->f0x10_64 = (uint64_t)v8;
                    a1->f0x8_32 = v9;
                    v7 = a1->f0xc_32;
                }
                a1->f0xc_32 = v7 + 1;
                *(uint64_u *)(v8 + ((uint64_t)(uint32_t)v7 << 3)) = v5;
            continue_b11:
                v2 = (struct s_142d452d0_32 *)a3->f0x8_64;
                v12 = v3 + 1;
                v3 = v12;
            } while (v3 < v2->f0x8_32);
        }
    }
    v13 = a2->f0xc_32;
    if (v13 != 0) {
        v14 = (void *)a2->f0x10_64;
        v15 = v14 + ((uint64_t)v13 << 3);
        do {
            v16 = *(uint64_u *)v14;
            v17 = (void *)a1->f0x10_64;
            v18 = a1->f0xc_32;
            if (v18 != 0) {
                v19 = (uint64_t)v18 << 3;
                v20 = 0;
                do {
                    if (v16 == *(uint64_u *)(v17 + v20)) goto continue_b26;
                    v20 = v20 + 8;
                } while (v19 != v20);
            }
            if (v18 != a1->f0x8_32) {
                v21 = v18;
            } else {
                v22 = (v18 < 2 ? 1 : v18 >> 1) + v18;
                v17 = (void *)sub_144d9c140(8, (uint64_t)v22 << 3);
                v23 = a1->f0xc_32;
                if (__builtin_expect(!!(v23 != 0), 0)) {
                    memcpy(v17, a1->f0x10_64, (uint64_t)v23 << 3);
                    a2 = (struct s_142d452d0_1 *)local_68;
                }
                v24 = a1->f0x10_64;
                if (__builtin_expect(!!(v24 != 0), 0)) {
                    sub_144d9c130(v24);
                    a2 = (struct s_142d452d0_1 *)local_68;
                }
                a1->f0x10_64 = (uint64_t)v17;
                a1->f0x8_32 = v22;
                v21 = a1->f0xc_32;
            }
            a1->f0xc_32 = (uint32_t)v21 + 1;
            *(uint64_u *)(v17 + (v21 << 3)) = v16;
        continue_b26:
            v14 = v14 + 8;
        } while (v14 != v15);
    }
    v25 = a3->f0x10_32;
    if (v25 != -1) {
        v26 = v25;
    } else {
        v26 = a2->f0x18_32;
    }
    a1->f0x18_32 = v26;
    v27 = a3->f0x14_32;
    if (v27 != -1) {
        v28 = v27;
    } else {
        v28 = a2->f0x1c_32;
    }
    a1->f0x1c_32 = v28;
    v29 = a3->f0x18_32;
    if (v29 != -1) {
        v30 = v29;
    } else {
        v30 = a2->f0x20_32;
    }
    a1->f0x20_32 = v30;
    v31 = a3->f0x1c_32;
    if (v31 != -1) {
        v32 = v31;
    } else {
        v32 = a2->f0x24_32;
    }
    a1->f0x24_32 = v32;
    v33 = a3->f0x20_32;
    if (v33 != -1) {
        v34 = v33;
    } else {
        v34 = a2->f0x28_32;
    }
    a1->f0x28_32 = v34;
    v35 = a3->f0x24_32;
    if (v35 != 0) {
        v36 = v35;
    } else {
        v36 = a2->f0x2c_32;
    }
    a1->f0x2c_32 = v36;
    v37 = a3->f0x28_f32;
    a1->f0x30_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v37 == -1.0f), (uint128_t)a2->f0x30_32, (uint128_t)as_u32(v37));
    v38 = a3->f0x2c_32;
    if (v38 != 0) {
        v39 = v38;
    } else {
        v39 = a2->f0x34_32;
    }
    a1->f0x34_32 = v39;
    v40 = a3->f0x30_32;
    if (v40 != 0) {
        v41 = v40;
    } else {
        v41 = a2->f0x38_32;
    }
    a1->f0x38_32 = v41;
    v42 = a3->f0x3c_f32;
    v43 = a3->f0x34_64;
    v44 = (uint8_t)((uint32_t)v_fcmp_oeq32x4(v43, 0) & (uint32_t)v_fcmp_une32x4(v_shuffle32x4(v43, v43, 1, 1, 3, 3), 0)) & (f32_lessgreater(v42, 0.0f) | f32_unordered(v42, 0.0f));
    v45 = v_select32x4(v_shl32x4(v_shuffle8x16((uint128_t)v44, (uint128_t)v44, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31), (uint128_t)a2->f0x3c_64, v43);
    if (v44 != 0) {
        v42 = a2->f0x44_f32;
    }
    a1->f0x3c_64 = v45;
    v46 = a3->f0x40_f32;
    a1->f0x44_f32 = v42;
    a1->f0x48_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v46 == -1.0f), (uint128_t)a2->f0x48_32, (uint128_t)as_u32(v46));
    v47 = a3->f0x44_32;
    if (v47 == 0 || v47 == 0x79301c77) {
        v48 = a2->f0x4c_32;
    } else {
        v48 = v47;
    }
    a1->f0x4c_32 = v48;
    v49 = (struct s_142d452d0_33 *)a3->f0x48_64;
    if (v49 != NULL && v49->f0x8_32 != 0) {
        v50 = 0;
        do {
            v51 = *(uint32_u *)((void *)v49 + v49->f0x10_32 * v50 + 40);
            v52 = a1->f0x54_32;
            if (v52 != a1->f0x50_32) {
                v53 = v52;
                v54 = (void *)a1->f0x58_64;
            } else {
                v55 = (v52 < 2 ? 1 : v52 >> 1) + v52;
                v54 = (void *)sub_144d9c140(4, (uint64_t)v55 << 2);
                v56 = a1->f0x54_32;
                if (__builtin_expect(!!(v56 != 0), 0)) {
                    memcpy(v54, a1->f0x58_64, (uint64_t)v56 << 2);
                }
                v57 = a1->f0x58_64;
                if (__builtin_expect(!!(v57 != 0), 0)) {
                    sub_144d9c130(v57);
                }
                a1->f0x58_64 = (uint64_t)v54;
                a1->f0x50_32 = v55;
                v53 = a1->f0x54_32;
            }
            v58 = v50 + 1;
            a1->f0x54_32 = v53 + 1;
            *(uint32_u *)(v54 + ((uint64_t)(uint32_t)v53 << 2)) = v51;
            v49 = (struct s_142d452d0_33 *)a3->f0x48_64;
            v50 = v58;
        } while (v50 < v49->f0x8_32);
    }
    v59 = a2->f0x54_32;
    if (v59 != 0) {
        v60 = (void *)a2->f0x58_64;
        v61 = v60 + ((uint64_t)v59 << 2);
        do {
            v62 = (void *)a1->f0x58_64;
            v63 = a1->f0x54_32;
            if (v63 != 0) {
                v64 = *(uint32_u *)v60;
                v65 = (uint64_t)v63 << 2;
                v66 = 0;
                do {
                    if (v64 == *(uint32_u *)(v62 + v66)) goto continue_b74;
                    v66 = v66 + 4;
                } while (v65 != v66);
            }
            if (v63 != a1->f0x50_32) {
                v67 = v63;
            } else {
                v68 = (v63 < 2 ? 1 : v63 >> 1) + v63;
                v62 = (void *)sub_144d9c140(4, (uint64_t)v68 << 2);
                v69 = a1->f0x54_32;
                if (__builtin_expect(!!(v69 != 0), 0)) {
                    memcpy(v62, a1->f0x58_64, (uint64_t)v69 << 2);
                }
                v70 = a1->f0x58_64;
                if (__builtin_expect(!!(v70 != 0), 0)) {
                    sub_144d9c130(v70);
                }
                a1->f0x58_64 = (uint64_t)v62;
                a1->f0x50_32 = v68;
                v67 = a1->f0x54_32;
            }
            a1->f0x54_32 = (uint32_t)v67 + 1;
            *(uint32_u *)(v62 + (v67 << 2)) = *(uint32_u *)v60;
        continue_b74:
            v60 = v60 + 4;
        } while (v60 != v61);
    }
    v71 = (struct s_142d452d0_34 *)a3->f0x50_64;
    if (v71 != NULL && v71->f0x8_32 != 0) {
        v72 = 0;
        do {
            v73 = *(uint32_u *)((void *)v71 + v71->f0x10_32 * v72 + 40);
            v74 = a1->f0x64_32;
            if (v74 != a1->f0x60_32) {
                v75 = v74;
                v76 = (void *)a1->f0x68_64;
            } else {
                v77 = (v74 < 2 ? 1 : v74 >> 1) + v74;
                v76 = (void *)sub_144d9c140(4, (uint64_t)v77 << 2);
                v78 = a1->f0x64_32;
                if (__builtin_expect(!!(v78 != 0), 0)) {
                    memcpy(v76, a1->f0x68_64, (uint64_t)v78 << 2);
                }
                v79 = a1->f0x68_64;
                if (__builtin_expect(!!(v79 != 0), 0)) {
                    sub_144d9c130(v79);
                }
                a1->f0x68_64 = (uint64_t)v76;
                a1->f0x60_32 = v77;
                v75 = a1->f0x64_32;
            }
            v80 = v72 + 1;
            a1->f0x64_32 = v75 + 1;
            *(uint32_u *)(v76 + ((uint64_t)(uint32_t)v75 << 2)) = v73;
            v71 = (struct s_142d452d0_34 *)a3->f0x50_64;
            v72 = v80;
        } while (v72 < v71->f0x8_32);
    }
    v81 = a2->f0x64_32;
    if (v81 != 0) {
        v82 = (void *)a2->f0x68_64;
        v83 = v82 + ((uint64_t)v81 << 2);
        do {
            v84 = (void *)a1->f0x68_64;
            v85 = a1->f0x64_32;
            if (v85 != 0) {
                v86 = *(uint32_u *)v82;
                v87 = (uint64_t)v85 << 2;
                v88 = 0;
                do {
                    if (v86 == *(uint32_u *)(v84 + v88)) goto continue_b101;
                    v88 = v88 + 4;
                } while (v87 != v88);
            }
            if (v85 != a1->f0x60_32) {
                v89 = v85;
            } else {
                v90 = (v85 < 2 ? 1 : v85 >> 1) + v85;
                v84 = (void *)sub_144d9c140(4, (uint64_t)v90 << 2);
                v91 = a1->f0x64_32;
                if (__builtin_expect(!!(v91 != 0), 0)) {
                    memcpy(v84, a1->f0x68_64, (uint64_t)v91 << 2);
                }
                v92 = a1->f0x68_64;
                if (__builtin_expect(!!(v92 != 0), 0)) {
                    sub_144d9c130(v92);
                }
                a1->f0x68_64 = (uint64_t)v84;
                a1->f0x60_32 = v90;
                v89 = a1->f0x64_32;
            }
            a1->f0x64_32 = (uint32_t)v89 + 1;
            *(uint32_u *)(v84 + (v89 << 2)) = *(uint32_u *)v82;
        continue_b101:
            v82 = v82 + 4;
        } while (v82 != v83);
    }
    v93 = (struct s_142d452d0_35 *)a3->f0x58_64;
    if (v93 != NULL && v93->f0x8_32 != 0) {
        v94 = 0;
        do {
            v95 = *(uint32_u *)((void *)v93 + v93->f0x10_32 * v94 + 40);
            v96 = a1->f0x74_32;
            if (v96 != a1->f0x70_32) {
                v97 = v96;
                v98 = (void *)a1->f0x78_64;
            } else {
                v99 = (v96 < 2 ? 1 : v96 >> 1) + v96;
                v98 = (void *)sub_144d9c140(4, (uint64_t)v99 << 2);
                v100 = a1->f0x74_32;
                if (__builtin_expect(!!(v100 != 0), 0)) {
                    memcpy(v98, a1->f0x78_64, (uint64_t)v100 << 2);
                }
                v101 = a1->f0x78_64;
                if (__builtin_expect(!!(v101 != 0), 0)) {
                    sub_144d9c130(v101);
                }
                a1->f0x78_64 = (uint64_t)v98;
                a1->f0x70_32 = v99;
                v97 = a1->f0x74_32;
            }
            v102 = v94 + 1;
            a1->f0x74_32 = v97 + 1;
            *(uint32_u *)(v98 + ((uint64_t)(uint32_t)v97 << 2)) = v95;
            v93 = (struct s_142d452d0_35 *)a3->f0x58_64;
            v94 = v102;
        } while (v94 < v93->f0x8_32);
    }
    v103 = a2->f0x74_32;
    if (v103 != 0) {
        v104 = (void *)a2->f0x78_64;
        v105 = v104 + ((uint64_t)v103 << 2);
        do {
            v106 = (void *)a1->f0x78_64;
            v107 = a1->f0x74_32;
            if (v107 != 0) {
                v108 = *(uint32_u *)v104;
                v109 = (uint64_t)v107 << 2;
                v110 = 0;
                do {
                    if (v108 == *(uint32_u *)(v106 + v110)) goto continue_b128;
                    v110 = v110 + 4;
                } while (v109 != v110);
            }
            if (v107 != a1->f0x70_32) {
                v111 = v107;
            } else {
                v112 = (v107 < 2 ? 1 : v107 >> 1) + v107;
                v106 = (void *)sub_144d9c140(4, (uint64_t)v112 << 2);
                v113 = a1->f0x74_32;
                if (__builtin_expect(!!(v113 != 0), 0)) {
                    memcpy(v106, a1->f0x78_64, (uint64_t)v113 << 2);
                }
                v114 = a1->f0x78_64;
                if (__builtin_expect(!!(v114 != 0), 0)) {
                    sub_144d9c130(v114);
                }
                a1->f0x78_64 = (uint64_t)v106;
                a1->f0x70_32 = v112;
                v111 = a1->f0x74_32;
            }
            a1->f0x74_32 = (uint32_t)v111 + 1;
            *(uint32_u *)(v106 + (v111 << 2)) = *(uint32_u *)v104;
        continue_b128:
            v104 = v104 + 4;
        } while (v104 != v105);
    }
    v115 = a3->f0x60_32;
    if (v115 != 0) {
        v116 = v115;
    } else {
        v116 = a2->f0x80_32;
    }
    a1->f0x80_32 = v116;
    v117 = a3->f0x64_32;
    if (v117 != 0) {
        v118 = v117;
    } else {
        v118 = a2->f0x84_32;
    }
    a1->f0x84_32 = v118;
    v119 = a3->f0x68_32;
    if (v119 != 0) {
        v120 = v119;
    } else {
        v120 = a2->f0x88_32;
    }
    a1->f0x88_32 = v120;
    v121 = a3->f0x6c_32;
    if (v121 != 0) {
        v122 = v121;
    } else {
        v122 = a2->f0x8c_32;
    }
    a1->f0x8c_32 = v122;
    v123 = a3->f0x70_32;
    if (v123 != 0) {
        v124 = v123;
    } else {
        v124 = a2->f0x90_32;
    }
    a1->f0x90_32 = v124;
    v125 = a3->f0x74_32;
    if (v125 != 0) {
        v126 = v125;
    } else {
        v126 = a2->f0x94_32;
    }
    a1->f0x94_32 = v126;
    v127 = a3->f0x78_32;
    if (v127 != 0) {
        v128 = v127;
    } else {
        v128 = a2->f0x98_32;
    }
    a1->f0x98_32 = v128;
    v129 = a3->f0xb4_32;
    if (v129 != 0) {
        v130 = v129;
    } else {
        v130 = a2->f0x9c_32;
    }
    a1->f0x9c_32 = v130;
    v131 = (void *)a3 + 192;
    *(uint128_t *)((void *)a1 + 160) = *(uint128_t *)((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v131)) & 7) != 0 ? (uint64_t)v131 : (uint64_t)a2 + 160);
    v132 = a3->f0xd0_32;
    if (v132 != 0) {
        v133 = v132;
    } else {
        v133 = a2->f0xb0_32;
    }
    a1->f0xb0_32 = v133;
    v134 = a3->f0xd4_32;
    if (v134 != 0) {
        v135 = v134;
    } else {
        v135 = a2->f0xb4_32;
    }
    a1->f0xb4_32 = v135;
    v136 = a3->f0x7c_32;
    if (v136 != 0) {
        v137 = v136;
    } else {
        v137 = a2->f0xb8_32;
    }
    a1->f0xb8_32 = v137;
    v138 = a3->f0x80_32;
    if (v138 != 0) {
        v139 = v138;
    } else {
        v139 = a2->f0xbc_32;
    }
    a1->f0xbc_32 = v139;
    v140 = a3->f0x84_32;
    if (v140 == 0 || v140 == 0x79301c77) {
        v141 = a2->f0xc0_32;
    } else {
        v141 = v140;
    }
    a1->f0xc0_32 = v141;
    v142 = a3->f0x88_32;
    if (v142 != 0) {
        v143 = v142;
    } else {
        v143 = a2->f0xc4_32;
    }
    a1->f0xc4_32 = v143;
    v144 = a3->f0xa0_f32;
    a1->f0xe0_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v144 == 0.0f), (uint128_t)a2->f0xe0_32, (uint128_t)as_u32(v144));
    v145 = a3->f0xa4_32;
    if (v145 != 0) {
        v146 = v145;
    } else {
        v146 = a2->f0xe4_32;
    }
    a1->f0xe4_32 = v146;
    v147 = a3->f0xa8_32;
    if (v147 == 0x79301c77 || v147 == 0) {
        v148 = a2->f0xe8_32;
    } else {
        v148 = v147;
    }
    a1->f0xe8_32 = v148;
    v149 = a3->f0xac_32;
    if (v149 == 0x79301c77 || v149 == 0) {
        v150 = a2->f0xec_32;
    } else {
        v150 = v149;
    }
    a1->f0xec_32 = v150;
    v151 = a3->f0xb0_32;
    if (v151 == 0x79301c77 || v151 == 0) {
        v152 = a2->f0xf0_32;
    } else {
        v152 = v151;
    }
    a1->f0xf0_32 = v152;
    v153 = a3->f0xd8_32;
    if (v153 != 0) {
        v154 = v153;
    } else {
        v154 = a2->f0xf4_32;
    }
    a1->f0xf4_32 = v154;
    v155 = a3->f0xdc_32;
    if (v155 != 0) {
        v156 = v155;
    } else {
        v156 = a2->f0xf8_32;
    }
    a1->f0xf8_32 = v156;
    v157 = a3->f0xe0_32;
    if (v157 == 0x79301c77 || v157 == 0) {
        v158 = a2->f0xfc_32;
    } else {
        v158 = v157;
    }
    a1->f0xfc_32 = v158;
    v159 = (struct s_142d452d0_36 *)a3->f0x90_64;
    if (v159 != NULL && v159->f0x8_32 != 0) {
        v160 = 0;
        do {
            v161 = (void *)v159 + v159->f0x10_32 * v160;
            v162 = *(uint32_u *)(v161 + 44);
            v163 = *(uint32_u *)(v161 + 48);
            v164 = *(uint32_u *)(v161 + 40);
            v165 = a1->f0xcc_32;
            if (v165 != a1->f0xc8_32) {
                v166 = v165;
                v167 = (void *)a1->f0xd0_64;
            } else {
                v168 = (v165 < 2 ? 1 : v165 >> 1) + v165;
                v167 = (void *)sub_144d9c140(4, ((uint64_t)v168 << 2) + ((uint64_t)v168 << 3));
                v169 = a1->f0xcc_32;
                if (v169 != 0) {
                    memcpy(v167, a1->f0xd0_64, ((uint64_t)v169 << 2) + ((uint64_t)v169 << 3));
                }
                v170 = a1->f0xd0_64;
                if (v170 != 0) {
                    sub_144d9c130(v170);
                }
                a1->f0xd0_64 = (uint64_t)v167;
                a1->f0xc8_32 = v168;
                v166 = a1->f0xcc_32;
            }
            v171 = v160 + 1;
            a1->f0xcc_32 = v166 + 1;
            v172 = v167 + (uint64_t)(uint32_t)v166 * 12;
            *(uint32_u *)v172 = v164;
            *(uint32_u *)(v172 + 4) = v162;
            *(uint32_u *)(v172 + 8) = v163;
            v159 = (struct s_142d452d0_36 *)a3->f0x90_64;
            v160 = v171;
        } while (v160 < v159->f0x8_32);
    }
    v173 = (struct s_142d452d0_37 *)local_68;
    v174 = v173->f0xcc_32;
    if (__builtin_expect(!!(v174 != 0), 0)) {
        v175 = (struct s_142d452d0_38 *)v173->f0xd0_64;
        v176 = (void *)v175 + (uint64_t)v174 * 12;
        do {
            v177 = (void *)a1->f0xd0_64;
            v178 = a1->f0xcc_32;
            if (v178 != 0) {
                v179 = v175->f0x0_32;
                v180 = ((uint64_t)v178 << 2) + ((uint64_t)v178 << 3);
                v181 = 0;
                do {
                    v182 = v177 + v181;
                    if (v179 != *(uint32_u *)v182) goto continue_b198;
                    v183 = v175->f0x4_f32;
                    v184 = *(float_u *)(v182 + 4);
                    v185 = f32_unordered(v183, v184);
                    if (!f32_lessgreater(v183, v184) && !v185) {
                        if (v175->f0x8_32 == *(uint32_u *)(v182 + 8)) goto continue_b206;
                    }
                continue_b198:
                    v181 = v181 + 12;
                } while (v180 != v181);
            }
            if (__builtin_expect(!!(v178 != a1->f0xc8_32), 0)) {
                v186 = v178;
            } else {
                v187 = (v178 < 2 ? 1 : v178 >> 1) + v178;
                v177 = (void *)sub_144d9c140(4, ((uint64_t)v187 << 2) + ((uint64_t)v187 << 3));
                v188 = a1->f0xcc_32;
                if (v188 != 0) {
                    memcpy(v177, a1->f0xd0_64, ((uint64_t)v188 << 2) + ((uint64_t)v188 << 3));
                }
                v189 = a1->f0xd0_64;
                if (v189 != 0) {
                    sub_144d9c130(v189);
                }
                a1->f0xd0_64 = (uint64_t)v177;
                a1->f0xc8_32 = v187;
                v186 = a1->f0xcc_32;
            }
            a1->f0xcc_32 = (uint32_t)v186 + 1;
            v190 = v177 + v186 * 12;
            *(uint32_u *)(v190 + 8) = v175->f0x8_32;
            *(uint64_u *)v190 = v175->f0x0_64;
        continue_b206:
            v175 = (void *)v175 + 12;
        } while (v175 != v176);
    }
    v191 = a3->f0x98_32;
    if (__builtin_expect(!!(v191 != 0), 1)) {
        v192 = v191;
    } else {
        v192 = v173->f0xd8_32;
    }
    a1->f0xd8_32 = v192;
    v193 = a3->f0x9c_32;
    if (__builtin_expect(!!(v193 != 0), 1)) {
        v194 = v193;
    } else {
        v194 = v173->f0xdc_32;
    }
    a1->f0xdc_32 = v194;
    v195 = a3->f0xe4_32;
    if (__builtin_expect(!!(v195 != 0), 1)) {
        v196 = v195;
    } else {
        v196 = v173->f0x100_32;
    }
    a1->f0x100_32 = v196;
    v197 = a3->f0xe8_32;
    if (__builtin_expect(!!(v197 != 0), 1)) {
        v198 = v197;
    } else {
        v198 = v173->f0x104_32;
    }
    a1->f0x104_32 = v198;
    v199 = a3->f0xec_32;
    if (__builtin_expect(!!(v199 != 0), 1)) {
        v200 = v199;
    } else {
        v200 = v173->f0x108_32;
    }
    a1->f0x108_32 = v200;
    return;
}
