#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145405380.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/task/ai_1404be3f0.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145405380(struct s_145405380_0 *a1, uint32_t a2, void *a3, uint64_t a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1, v2;
    int32_t v3, v6, v9, v15, v18, v22, v25, v28;
    uint64_t v4, v5, v7, v11, v13, v14, v16, v21, v23, v27;
    void *v8, *v10, *v12, *v17, *v19, *v20, *v24, *v26, *v29;

    v1 = a6;
    v2 = a5;
    v3 = a1->f0x4_32;
    if ((v2 == 0 ? a2 : 0) >= v3) {
        return;
    }
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v4 = 96;
        v5 = 0;
        v6 = v3;
        do {
            v7 = a1->f0x8_64 + v4;
            if (*(uint64_u *)(v7 + 144) == 0 || *(uint32_u *)(v7 + 252) != 0) goto continue_b10;
            v8 = (void *)(v7 + 4);
            v9 = *(uint32_u *)v8;
            if (v9 == *(uint32_u *)v7) goto continue_b10;
            if (v1 != 0) {
                v10 = *(ptr_u *)(v7 + 8);
                v11 = sub_145405f60(v9, v10, a3);
                a4 = (uint32_t)a4;
                if ((uint8_t)v11 != 0) goto continue_b10;
            } else {
                v10 = *(ptr_u *)(v7 + 8);
            }
            *(uint32_u *)v8 = v9 + 1;
            v12 = v10 + ((uint64_t)v9 << 4);
            *(ptr_u *)v12 = a3;
            *(uint8_t *)(v12 + 8) = a4;
            v6 = a1->f0x4_32;
        continue_b10:
            v5 = v5 + 1;
            v4 = v4 + 360;
        } while (v5 < v6);
    } else {
        v13 = a2;
        if (v1 == 0) {
            v14 = v13 * 360 + 104;
            v15 = v3;
            for (;;) {
                v16 = a1->f0x8_64 + v14;
                v17 = (void *)(v16 - 4);
                v18 = *(uint32_u *)v17;
                if (v18 != *(uint32_u *)(v16 - 8)) {
                    v19 = *(ptr_u *)v16;
                    *(uint32_u *)v17 = v18 + 1;
                    v20 = v19 + ((uint64_t)v18 << 4);
                    *(ptr_u *)v20 = a3;
                    *(uint8_t *)(v20 + 8) = a4;
                    v15 = a1->f0x4_32;
                }
                v13 = v13 + 1;
                if (v13 >= v15) {
                    return;
                }
                v14 = v14 + 360;
            }
        }
        v21 = v13 * 360 + 104;
        v22 = v3;
        do {
            v23 = a1->f0x8_64 + v21;
            v24 = (void *)(v23 - 4);
            v25 = *(uint32_u *)v24;
            if (v25 == *(uint32_u *)(v23 - 8)) {
                a4 = (uint32_t)a4;
            } else {
                v26 = *(ptr_u *)v23;
                v27 = sub_145405f60(v25, v26, a3);
                v28 = a4;
                if ((uint8_t)v27 != 0) {
                    a4 = v28;
                } else {
                    *(uint32_u *)v24 = v25 + 1;
                    v29 = v26 + ((uint64_t)v25 << 4);
                    *(ptr_u *)v29 = a3;
                    *(uint8_t *)(v29 + 8) = a4;
                    a4 = v28;
                    v22 = a1->f0x4_32;
                }
            }
            v13 = v13 + 1;
            v21 = v21 + 360;
        } while (v13 < v22);
    }
    return;
}

uint64_t sub_145405540(void *a1, struct s_145405540_1 *a2, struct s_140893b00_2 *a3, uint64_t a4, uint32_t a5, uint8_t a6)
{
    uint32_t v1, v6, v19, v20, v21, v31, v32, v43, v47, v48, v64;
    uint64_t v2, v3, v8, v10, v11, v12, v14, v15, v17, v18, v24, v25, v27, v28, v30, v34, v35, v37, v40,
        v41, v45, v50, v51, v53, v55, v57, v59, v61, v62, v65, v68;
    struct s_145405540_32 *v4, *v5, *v7, *v13, *v22, *v26, *v29;
    struct s_145405e00_0 *v9;
    void *v16, *v33, *v36, *v42, *v44, *v46, *v49, *v52, *v56, *v66, *v67;
    struct s_140893fc0_0 *v23;
    struct s_144dd3550_0 *v38;
    uint8_t v39, v54, v58, v60, v63;
    uint64_t local_210;
    uint64_t local_208;
    uint64_t local_200;
    uint8_t local_1f4[12];
    uint8_t local_1e8[16];
    uint8_t local_1d8[21];
    uint8_t local_1c0[16];
    uint8_t local_1b0[96];
    uint8_t local_150[246];

    v1 = a2->f0x4_32;
    if (__builtin_expect(!!(a6 != 0), 0)) {
        if (__builtin_expect(!!(v1 == 0), 0)) {
            if (__builtin_expect(!!(a2->f0x0_32 > 1023), 0)) {
                v2 = 0;
                v3 = 0xffffffff;
                v4 = NULL;
            } else {
                v5 = (struct s_145405540_32 *)sub_144d9c140(8, 0x5a000);
                v6 = a2->f0x4_32;
                if (v6 != 0) {
                    v7 = (struct s_145405540_32 *)a2->f0x8_64;
                    local_200 = v6;
                    local_210 = (uint64_t)v5;
                    local_208 = (uint64_t)v7;
                    v8 = (uint64_t)v6 * 360;
                    do {
                        if (v5 != NULL) {
                            sub_140893fc0(v5, v7);
                        }
                        v5 = (void *)v5 + 360;
                        v7 = (void *)v7 + 360;
                        v8 = v8 - 360;
                    } while (v8 != 0);
                    v5 = (struct s_145405540_32 *)local_210;
                    v9 = (struct s_145405e00_0 *)local_208;
                    v10 = local_200 * 360;
                    do {
                        sub_145405e00(v9);
                        v9 = (void *)v9 + 360;
                        v10 = v10 - 360;
                    } while (v10 != 0);
                }
                v11 = a2->f0x8_64;
                if (v11 != 0) {
                    sub_144d9c130(v11);
                }
                a2->f0x8_64 = (uint64_t)v5;
                a2->f0x0_32 = 1024;
                v2 = a2->f0x4_32;
                v3 = 0xffffffff;
                v4 = NULL;
            }
        } else {
            v4 = (struct s_145405540_32 *)a2->f0x8_64;
            v12 = 0;
            while (v4->f0xf0_64 != 0) {
                v12 = v12 + 1;
                if (__builtin_expect(!!(v1 == v12), 1)) {
                    v2 = v1;
                    v3 = 0xffffffff;
                    v4 = NULL;
                    goto L_b33;
                }
                v4 = (void *)v4 + 360;
            }
            v2 = v1;
            v3 = (uint32_t)v12;
        }
    L_b33:
        if ((uint32_t)v2 != a2->f0x0_32) {
            v13 = (struct s_145405540_32 *)a2->f0x8_64;
            a2->f0x4_32 = v2 + 1;
            v3 = (uint32_t)v2;
            v4 = (void *)v13 + v3 * 360;
            if (v13 != NULL) {
                v4->f0x8_64 = (uint64_t)v4 + 16;
                *(uint64_u *)v4 = 2;
                *(ptr_u *)((void *)v4 + 104) = (void *)v4 + 112;
                *(uint64_u *)((void *)v4 + 96) = 6;
                *(v256_u *)((void *)v4 + 208) = v256(0, 0, 0, 0);
                *(v256_u *)&v4->f0xf0_64 = v256(0, 0, 0, 0);
                *(uint64_u *)((void *)v4 + 272) = 0;
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                    sub_1455db994();
                }
                v14 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
                v15 = *(uint64_u *)v14;
                if (v15 == 0) {
                    *(uint32_u *)((void *)v4 + 280) = 0;
                }
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                    sub_1455db994();
                    v15 = *(uint64_u *)v14;
                }
                if (v15 == 0) {
                    *(uint32_u *)((void *)v4 + 284) = 0;
                }
                *(uint64_u *)((void *)v4 + 288) = 0xffffffff0001ffff;
                *(uint64_u *)((void *)v4 + 296) = 0x1ffffffffffff;
                *(uint64_u *)((void *)v4 + 304) = 0xffffffff00000000;
                *(uint64_u *)((void *)v4 + 328) = 0x3f80000000000000;
                *(uint32_u *)((void *)v4 + 352) = 0;
                *(uint128_u *)((void *)v4 + 336) = 0;
                *(uint8_t *)((void *)v4 + 356) = 6;
                v16 = (void *)v4 + 357;
                *(uint8_t *)v16 = (*(uint8_t *)v16 & 0xe0) | 8;
                *(uint128_u *)((void *)v4 + 312) = 0;
                goto L_b13;
            }
        }
    } else {
        *(ptr_u *)&local_1c0[8] = local_1b0;
        *(uint64_u *)local_1c0 = 2;
        *(ptr_u *)&local_1b0[88] = local_150;
        *(uint64_u *)&local_1b0[80] = 6;
        *(v256_u *)&local_150[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_150[128] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_150[160] = 0;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        v17 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        v18 = *(uint64_u *)v17;
        if (v18 == 0) {
            *(uint32_u *)&local_150[168] = 0;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v18 = *(uint64_u *)v17;
        }
        if (v18 == 0) {
            *(uint32_u *)&local_150[172] = 0;
        }
        *(uint64_u *)&local_150[176] = 0xffffffff0001ffff;
        *(uint64_u *)&local_150[184] = 0x1ffffffffffff;
        *(uint64_u *)&local_150[192] = 0xffffffff00000000;
        *(uint64_u *)&local_150[216] = 0x3f80000000000000;
        *(uint32_u *)&local_150[240] = 0;
        *(uint128_u *)&local_150[224] = 0;
        *(uint8_t *)&local_150[244] = 6;
        *(uint8_t *)&local_150[245] = (*(uint8_t *)&local_150[245] & 0xe0) | 8;
        *(uint128_u *)&local_150[200] = 0;
        v19 = a2->f0x4_32;
        if (v19 == a2->f0x0_32) {
            v20 = v19 + 64;
            local_208 = sub_144d9c140(8, (uint64_t)v20 * 360);
            v21 = a2->f0x4_32;
            if (__builtin_expect(!!(v21 != 0), 0)) {
                *(uint64_u *)&local_1f4[4] = v21;
                v22 = (struct s_145405540_32 *)a2->f0x8_64;
                v23 = (struct s_140893fc0_0 *)local_208;
                local_200 = (uint64_t)v22;
                v24 = (uint64_t)v21 * 360;
                do {
                    local_210 = v24;
                    if (v23 != NULL) {
                        sub_140893fc0(v23, v22);
                    }
                    v25 = local_210;
                    v24 = v25 - 360;
                    v23 = (void *)v23 + 360;
                    v22 = (void *)v22 + 360;
                } while (v25 != 360);
                v26 = (struct s_145405540_32 *)local_200;
                v27 = *(uint64_u *)&local_1f4[4] * 360;
                do {
                    sub_145405e00(v26);
                    v26 = (void *)v26 + 360;
                    v27 = v27 - 360;
                } while (v27 != 0);
            }
            v28 = a2->f0x8_64;
            if (__builtin_expect(!!(v28 != 0), 0)) {
                sub_144d9c130(v28);
            }
            v29 = (struct s_145405540_32 *)local_208;
            a2->f0x8_64 = (uint64_t)v29;
            a2->f0x0_32 = v20;
            v30 = a2->f0x4_32;
        } else {
            v30 = v19;
            v29 = (struct s_145405540_32 *)a2->f0x8_64;
        }
        a2->f0x4_32 = v30 + 1;
        if (v29 != NULL) {
            sub_140893fc0((void *)v29 + (uint64_t)(uint32_t)v30 * 360, local_1c0);
        }
        sub_145405e00(local_1c0);
        v3 = v1;
        v4 = (struct s_145405540_32 *)((uint64_t)(a2->f0x4_32 - 1) * 360 + a2->f0x8_64);
    }
    if (v4 == NULL) {
        return 0;
    }
    v2 = (uint32_t)v3;
L_b13:
    v31 = a5;
    sub_140893b00(v4, a1, a3, a4, v31);
    *(uint64_u *)local_1c0 = 0;
    *(uint32_u *)&local_1c0[8] = 0;
    *(uint64_u *)local_1b0 = 0;
    *(uint32_u *)&local_1b0[8] = 0;
    *(uint64_u *)&local_1b0[16] = 0;
    *(uint32_u *)&local_1b0[24] = 0;
    *(uint64_u *)&local_1b0[32] = 0;
    *(uint32_u *)&local_1b0[40] = 0;
    *(uint64_u *)&local_1b0[48] = 0;
    *(uint32_u *)&local_1b0[56] = 0;
    *(uint128_u *)&local_1b0[64] = 0;
    sub_140893b60(a3, local_1c0);
    v32 = *(uint32_u *)&local_1b0[8];
    if (__builtin_expect(!!(v32 != 0), 0)) {
        v33 = *(ptr_u *)local_1b0;
        v34 = (uint64_t)(uint32_t)v2 * 360;
        v35 = v32;
        for (;;) {
            v36 = v33 + 12;
            if ((uint32_t)sub_144e66270(*(uint32_u *)v36) != 0) {
                v37 = *(uint32_u *)v36;
                v38 = (struct s_144dd3550_0 *)sub_144ddb100(0);
                v39 = a6;
                sub_144dd3330(v37, local_1e8);
                v40 = sub_144dd3550(v38, *(uint32_u *)local_1e8, 44);
                if (v40 != 0) {
                    v41 = sub_145405540(a1, a2, v40, v33, v31, v39);
                    v4 = (struct s_145405540_32 *)(a2->f0x8_64 + v34);
                    if (v41 != 0) {
                        v42 = (void *)v4 + 212;
                        v43 = *(uint32_u *)v42;
                        if (v43 <= 3) {
                            local_210 = v34;
                            v44 = (void *)v4 + 208;
                            if (__builtin_expect(!!(v43 != *(uint32_u *)v44), 0)) {
                                v45 = v43;
                                v46 = *(ptr_u *)((void *)v4 + 216);
                            } else {
                                v47 = (v43 < 2 ? 1 : v43 >> 1) + v43;
                                v46 = (void *)sub_144d9c140(8, v47 << 3);
                                v48 = *(uint32_u *)v42;
                                if (v48 != 0) {
                                    memcpy(v46, *(uint64_u *)((void *)v4 + 216), (uint64_t)v48 << 3);
                                }
                                v49 = (void *)v4 + 216;
                                v50 = *(uint64_u *)v49;
                                if (v50 != 0) {
                                    sub_144d9c130(v50);
                                }
                                *(ptr_u *)v49 = v46;
                                *(uint32_u *)v44 = v47;
                                v45 = *(uint32_u *)v42;
                            }
                            *(uint32_u *)v42 = v45 + 1;
                            *(uint64_u *)(v46 + ((uint64_t)(uint32_t)v45 << 3)) = v41;
                            v34 = local_210;
                        }
                    }
                }
            }
            v33 = v33 + 20;
            v51 = v35 - 1;
            if (v35 == 1) break;
            v35 = v51;
        }
    }
    if (__builtin_expect(!!(*(uint32_u *)&local_1b0[24] != 0), 0)) {
        v52 = *(ptr_u *)&local_1b0[16];
        v53 = 0;
        do {
            v54 = *(uint8_t *)(v52 + v53);
            v53 = v53 + 1;
            v55 = (uint64_t)v4 + ((uint64_t)((uint32_t)v54 >> 5) << 2) + 280;
            *(uint32_u *)v55 = *(uint32_u *)v55 | ((uint32_t)1 << (v54 & 0x1f));
        } while (v53 < *(uint32_u *)&local_1b0[24]);
    }
    if (*(uint32_u *)&local_1b0[40] != 0) {
        v56 = *(ptr_u *)&local_1b0[32];
        v57 = 0;
        for (;;) {
            v58 = *(uint8_t *)(v56 + v57);
            v57 = v57 + 1;
            v59 = (uint64_t)v4 + ((uint64_t)((uint32_t)v58 >> 5) << 2) + 284;
            *(uint32_u *)v59 = *(uint32_u *)v59 | ((uint32_t)1 << (v58 & 0x1f));
            if (v57 >= *(uint32_u *)&local_1b0[40]) break;
        }
    }
    v60 = *(uint8_t *)(v4->f0xf0_64 + 193);
    if (v4->f0x0_32 < v60) {
        sub_140894670(v4, v60);
    }
    if (v60 == 0) {
        return (uint64_t)v4;
    }
    v61 = 0;
    for (;;) {
        v62 = v4->f0xf0_64 + (v61 << 3);
        v63 = *(uint8_t *)(v62 + 200);
        sub_144dd3330(*(uint32_u *)(v62 + 196), local_1f4);
        sub_140893d90(local_1e8, *(uint32_u *)local_1f4, v63, 0);
        v64 = v4->f0x4_32;
        if (v64 == v4->f0x0_32) {
            sub_140894670(v4, (v64 > 1 ? v64 >> 1 : 1) + v64);
            v65 = v4->f0x4_32;
        } else {
            v65 = v64;
        }
        v66 = (void *)v4->f0x8_64;
        v4->f0x4_32 = v65 + 1;
        if (v66 != NULL) {
            v67 = v66 + (uint64_t)(uint32_t)v65 * 40;
            *(ptr_u *)(v67 + 8) = v67 + 16;
            *(uint64_u *)v67 = 1;
            sub_140893c40(v67, local_1e8);
            *(uint8_t *)(v67 + 36) = *(uint8_t *)&local_1d8[20];
            *(uint32_u *)(v67 + 32) = *(uint32_u *)&local_1d8[16];
        }
        *(uint32_u *)&local_1e8[4] = 0;
        v68 = *(uint64_u *)&local_1e8[8];
        if (((v68 == 0) | ((uint64_t)local_1d8 == v68)) == 0) {
            sub_144d9c130(v68);
        }
        v61 = v61 + 1;
        if (v60 == v61) {
            return (uint64_t)v4;
        }
    }
}

void sub_145405e00(struct s_145405e00_0 *a1)
{
    uint64_t v1, v6;
    void *v2, *v3, *v5, *v7, *v8;
    uint32_t v4;

    if (__builtin_expect(!!(a1->f0xf8_64 != 0), 0)) {
        sub_1408925f0((void *)a1 + 248);
        a1->f0xf8_64 = 0;
    }
    a1->f0xd4_32 = 0;
    v1 = a1->f0xd8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0xd0_32 = 0;
    a1->f0xd8_64 = 0;
    a1->f0x64_32 = 0;
    v2 = (void *)a1->f0x68_64;
    if (__builtin_expect(!!((uint64_t)a1 + 112 != (uint64_t)v2 && v2 != NULL), 1)) {
        sub_144d9c130(v2);
    }
    a1->f0x60_32 = 6;
    a1->f0x68_64 = 0;
    v3 = (void *)a1->f0x8_64;
    v4 = a1->f0x4_32;
    if (v4 != 0) {
        v5 = v3 + 16;
        v6 = ((uint64_t)v4 << 3) + ((uint64_t)v4 << 5);
        do {
            *(uint32_u *)(v5 - 12) = 0;
            v7 = v5 - 8;
            v8 = *(ptr_u *)v7;
            if (((v8 == NULL) | (v5 == v8)) == 0) {
                sub_144d9c130(v8);
            }
            *(uint32_u *)(v5 - 16) = 1;
            *(uint64_u *)v7 = 0;
            v5 = v5 + 40;
            v6 = v6 - 40;
        } while (v6 != 0);
        v3 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (__builtin_expect(!!(((v3 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v3)) == 0), 0)) {
        sub_144d9c130(v3);
    }
    a1->f0x0_32 = 2;
    a1->f0x8_64 = 0;
    return;
}

int8_t sub_145405f60(uint32_t a1, void *a2, uint64_t a3)
{
    uint64_t v1;
    void *v2, *v3;

    v1 = (uint64_t)a1 << 4;
    v2 = a2 + v1;
    if (__builtin_expect(!!(a1 == 0), 1)) {
        v3 = a2;
        return !((((uint64_t)v3 - (uint64_t)a2) >> 35) & 1) & (v3 != v2);
    }
    v3 = a2;
    do {
        if (*(uint64_u *)v3 == a3) {
            return !((((uint64_t)v3 - (uint64_t)a2) >> 35) & 1) & (v3 != v2);
        }
        v3 = v3 + 16;
        v1 = v1 - 16;
    } while (v1 != 0);
    v3 = v2;
    return !((((uint64_t)v3 - (uint64_t)a2) >> 35) & 1) & (v3 != v2);
}
