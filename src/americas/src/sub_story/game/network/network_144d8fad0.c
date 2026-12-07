#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144d8fad0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/audio/audio_14013b5a0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/audio/audio_1407efee0.h"

uint64_t sub_144d8fad0(struct s_144d8fad0_0 *a1)
{
    struct s_144d8fad0_32 *v1;
    uint64_t v2;

    v1 = (struct s_144d8fad0_32 *)a1->f0x250_64;
    a1->f0x90_64 = v1->f0x20_64;
    v2 = sub_144d907a0(a1, v1->f0x28_32);
    v1->f0x38_8 = 1;
    return v2;
}

void sub_144d8fb00(struct s_144d8fb00_0 *a1, void *a2, void *a3, uint64_t a4)
{
    uint32_t v1, v4, v23, v24, v25, v30, v31, v32, v33, v36, v38, v40, v41, v42, v47, v48, v49, v50, v51,
        v52;
    struct s_144d8fb00_32 *v2;
    uint64_t v3, v8, v12, v13, v14, v20, v21, v22, v26, v27, v28, v35, v37, v39, v43, v46;
    void *v5, *v7, *v9, *v10, *v11, *v15, *v16, *v29, *v56;
    struct s_144d8fb00_34 *v6;
    int32_t v17;
    uint8_t v18, v54;
    struct s_144d8fb00_33 *v19, *v34, *v53;
    int16_t v44, v45;
    bool v55;

    if ((int32_t)a4 < 1) {
        return;
    }
    v1 = a1->f0x74_32;
    v2 = (struct s_144d8fb00_32 *)a1->f0x250_64;
    v3 = (uint32_t)((uint64_t)v1 * 3 + 3);
    v4 = v1 - 1;
    if (v1 != 0) {
        v5 = (void *)v2->f0x30_64;
        v6 = (struct s_144d8fb00_34 *)a1->f0x90_64;
        v7 = (void *)v2->f0x50_64;
        v8 = a1->f0x188_64;
        v10 = (void *)v6->f0x8_64;
        v9 = (void *)v6->f0x10_64;
        v11 = (void *)v6->f0x0_64;
        v12 = v4 * 3;
        v13 = 0;
        for (;;) {
            v14 = v13 << 3;
            v15 = *(ptr_u *)(a2 + v14);
            v16 = *(ptr_u *)(a3 + v14);
            if (v2->f0x48_8 == 0) {
                v17 = 3;
                v18 = 1;
                v19 = (struct s_144d8fb00_33 *)v2->f0x40_64;
                v20 = 1;
            } else {
                v17 = 0xfffffffd;
                v18 = 0;
                v15 = v15 + v12;
                v16 = v16 + v4;
                v19 = (struct s_144d8fb00_33 *)((v3 << 1) + v2->f0x40_64);
                v20 = 0xffffffffffffffff;
            }
            v21 = v17;
            v2->f0x48_8 = v18;
            v22 = v21 << 1;
            v23 = 0;
            v24 = 0;
            v25 = 0;
            v26 = 0;
            v27 = 0;
            v28 = 0;
            v29 = v15 + 2;
            v30 = 0;
            v31 = 0;
            v32 = 0;
            v33 = v1;
            do {
                v34 = (void *)v19 + v22;
                v35 = *(uint8_t *)(v29 - 2) + (uint64_t)*(int32_u *)(v7 + ((int64_t)((int32_t)(v26 + (uint32_t)(int16_t)v34->f0x0_16 + 8) >> 4) << 2));
                v36 = *(uint8_t *)(v8 + v35);
                v37 = *(uint8_t *)(v29 - 1) + (uint64_t)*(int32_u *)(v7 + ((int64_t)((int32_t)(v27 + (uint32_t)(int16_t)v34->f0x2_16 + 8) >> 4) << 2));
                v38 = *(uint8_t *)(v8 + v37);
                v39 = *(uint8_t *)v29 + (uint64_t)*(int32_u *)(v7 + ((int64_t)((int32_t)(v28 + (uint32_t)(int16_t)v34->f0x4_16 + 8) >> 4) << 2));
                v40 = *(uint8_t *)(v8 + v39);
                v41 = v38 >> 2;
                v42 = v40 >> 3;
                v43 = (v41 << 6) + *(uint64_u *)(v5 + (v36 & 0xfffffff8)) + ((uint64_t)v42 << 1);
                v44 = *(uint16_u *)v43;
                if (__builtin_expect(!!(v44 != 0), 1)) {
                    v45 = v44;
                } else {
                    sub_144d8ff50(a1, v36 >> 3, v41, v42);
                    v45 = *(uint16_u *)v43;
                }
                v46 = v45;
                *(uint8_t *)v16 = v46 - 1;
                v47 = v36 - *(uint8_t *)(v11 + v46 - 1);
                v48 = v38 - *(uint8_t *)(v10 + v46 - 1);
                v49 = v48 * 5 + v23;
                v50 = v40 - *(uint8_t *)(v9 + v46 - 1);
                v51 = v47 * 5 + v24;
                v19->f0x0_16 = v47 * 3 + v31;
                v19->f0x2_16 = v48 * 3 + v30;
                v52 = v50 * 5 + v25;
                v19->f0x4_16 = v50 * 3 + v32;
                v16 = v16 + v20;
                v19 = v34;
                v23 = v48;
                v24 = v47;
                v25 = v50;
                v26 = v47 * 7;
                v27 = v48 * 7;
                v28 = v50 * 7;
                v29 = v29 + v21;
                v30 = v49;
                v31 = v51;
                v32 = v52;
                v33 = v33 - 1;
            } while (v33 != 0);
            v34->f0x0_16 = v51;
            v34->f0x2_16 = v49;
            v34->f0x4_16 = v52;
            v13 = v13 + 1;
            if (v13 == (uint32_t)a4) {
                return;
            }
        }
    }
    v53 = (struct s_144d8fb00_33 *)v2->f0x40_64;
    v54 = v2->f0x48_8;
    for (;;) {
        v55 = v54 == 0;
        v56 = (void *)v53 + ((v55 ? 0 : v3) << 1);
        *(uint32_u *)v56 = 0;
        *(uint16_u *)(v56 + 4) = 0;
        if ((uint32_t)a4 != 1) {
            v54 = v55;
            a4 = (uint32_t)a4 - 1;
        } else {
            break;
        }
    }
    v2->f0x48_8 = v55;
    return;
}

uint64_t sub_144d8fe70(struct s_144d8fe70_0 *a1, void *a2, void *a3, int32_t a4)
{
    int32_t v1, v8, v10;
    void *v2, *v5, *v6;
    uint64_t v3, v4, v7, v11, v14;
    uint8_t v9, v13;
    uint16_t v12;

    v1 = a1->f0x74_32;
    if (((v1 == 0) | (a4 < 1)) != 0) {
        return v1;
    }
    v2 = *(ptr_u *)(a1->f0x250_64 + 48);
    v3 = 0;
    do {
        v4 = v3 << 3;
        v5 = *(ptr_u *)(a3 + v4);
        v6 = *(ptr_u *)(a2 + v4);
        v7 = 0;
        do {
            v8 = *(uint8_t *)(v6 + 1);
            v9 = *(uint8_t *)v6;
            v10 = *(uint8_t *)(v6 + 2);
            v11 = (v8 >> 2 << 6) + *(uint64_u *)(v2 + ((uint32_t)v9 & 0xfffffff8)) + ((uint64_t)(v10 >> 3) << 1);
            v12 = *(uint16_u *)v11;
            if (v12 != 0) {
                v13 = v12;
                v14 = v9;
            } else {
                v14 = sub_144d8ff50(a1, (uint8_t)((uint32_t)v9 >> 3), (uint8_t)(v8 >> 2), (uint8_t)(v10 >> 3));
                v13 = *(uint16_u *)v11;
            }
            *(uint8_t *)(v5 + v7) = v13 - 1;
            v7 = v7 + 1;
            v6 = v6 + 3;
        } while (v1 != (uint32_t)v7);
        v3 = v3 + 1;
    } while (v3 != (uint32_t)a4);
    return v14;
}

uint64_t sub_144d8ff50(struct s_144d8ff50_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    int64_t v1, v3, v4;
    uint64_t v2, v7, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v21;
    uint32_t v5;
    uint128_t v6, v9;
    void *v20;
    uint8_t local_208[64];
    uint8_t local_1c8[128];
    uint8_t local_148[264];

    v1 = ((uint64_t)(a2 & 0xffffffc) << 3) + 4;
    v2 = ((uint64_t)(a2 >> 2) << 5) + *(uint64_u *)(a1->f0x250_64 + 48);
    v3 = ((uint64_t)(a3 & 0x1ffffff8) << 2) + 2;
    v4 = ((uint64_t)(a4 & 0xffffffc) << 3) + 4;
    v5 = (uint32_t)sub_144d90130(a1, v1, v3, v4, local_148);
    v6 = sub_144d902e0(a1, v1, v3, v4, v5, local_148, local_1c8);
    v7 = a3 & 0xfffffff8;
    v8 = a4 & 0xfffffffc;
    v9 = v_eq32x4(v6, v6);
    v10 = v7 << 6;
    v11 = (v7 + 1) << 6;
    v12 = (v7 + 2) << 6;
    v13 = (v7 + 3) << 6;
    v14 = (v7 + 4) << 6;
    v15 = (v7 + 5) << 6;
    v16 = (v7 + 6) << 6;
    v17 = (v7 + 7) << 6;
    v18 = 0;
    do {
        v19 = (uint64_t)local_208 + (v18 << 2);
        v20 = *(ptr_u *)(v2 + v18);
        v21 = v8 << 1;
        *(uint64_u *)(v20 + v10 + v21) = v_sub16x8(v_zext8to16x8((uint64_t)*(uint32_u *)(v19 + 64)), v9);
        *(uint64_u *)(v20 + v11 + v21) = v_sub16x8(v_zext8to16x8((uint64_t)*(uint32_u *)(v19 + 68)), v9);
        *(uint64_u *)(v20 + v12 + v21) = v_sub16x8(v_zext8to16x8((uint64_t)*(uint32_u *)(v19 + 72)), v9);
        *(uint64_u *)(v20 + v13 + v21) = v_sub16x8(v_zext8to16x8((uint64_t)*(uint32_u *)(v19 + 76)), v9);
        *(uint64_u *)(v20 + v14 + v21) = v_sub16x8(v_zext8to16x8((uint64_t)*(uint32_u *)(v19 + 80)), v9);
        *(uint64_u *)(v20 + v15 + v21) = v_sub16x8(v_zext8to16x8((uint64_t)*(uint32_u *)(v19 + 84)), v9);
        *(uint64_u *)(v20 + v16 + v21) = v_sub16x8(v_zext8to16x8((uint64_t)*(uint32_u *)(v19 + 88)), v9);
        *(uint64_u *)(v20 + v17 + v21) = v_sub16x8(v_zext8to16x8((uint64_t)*(uint32_u *)(v19 + 92)), v9);
        v18 = v18 + 8;
    } while (v18 != 32);
    return v11;
}

int32_t sub_144d90130(struct s_144d90130_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    int32_t v1, v4, v5, v9, v13, v32, v33;
    uint32_t v2, v11, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31;
    struct s_144d90130_32 *v3;
    uint64_t v6, v7, v8, v10, v35;
    void *v34;
    uint8_t local_478[48];

    v1 = a1->f0x88_32;
    if (v1 < 1) {
        v2 = 0;
    } else {
        v3 = (struct s_144d90130_32 *)a1->f0x90_64;
        v5 = a4 + 24;
        v4 = a3 + 28;
        *(uint32_u *)&local_478[8] = a2 + 24;
        *(uint32_u *)&local_478[16] = (uint32_t)((a3 << 1) + 28) >> 1;
        *(uint32_u *)&local_478[20] = (uint32_t)((a2 << 1) + 24) >> 1;
        v6 = v3->f0x0_64;
        v7 = v3->f0x8_64;
        v8 = v3->f0x10_64;
        *(uint32_u *)&local_478[12] = (uint32_t)((a4 << 1) + 24) >> 1;
        *(uint64_u *)&local_478[40] = v6;
        *(uint64_u *)&local_478[32] = v7;
        *(uint64_u *)&local_478[24] = v8;
        v9 = 0x7fffffff;
        v10 = 0;
        do {
            v11 = *(uint8_t *)(*(uint64_u *)&local_478[40] + v10);
            v12 = v11 - (uint32_t)a2;
            if ((int32_t)v11 >= (int32_t)a2) {
                v13 = *(uint32_u *)&local_478[8];
                v14 = v11 - v13;
                if ((int32_t)v11 <= v13) {
                    if (*(uint32_u *)&local_478[20] < v11) {
                        v15 = a2;
                    } else {
                        v15 = *(uint32_u *)&local_478[8];
                    }
                    v16 = 0;
                } else {
                    v17 = v14 << 1;
                    v15 = a2;
                    v16 = v17 * v17;
                }
            } else {
                v18 = v12 << 1;
                v15 = *(uint32_u *)&local_478[8];
                v16 = v18 * v18;
            }
            v19 = *(uint8_t *)(*(uint64_u *)&local_478[32] + v10);
            v20 = v19 - (uint32_t)a3;
            if ((int32_t)v19 >= (int32_t)a3) {
                v21 = v19 - v4;
                if ((int32_t)v19 <= v4) {
                    if (*(uint32_u *)&local_478[16] >= v19) {
                        v22 = v4;
                    } else {
                        v22 = a3;
                    }
                } else {
                    v23 = v21 * 3;
                    v16 = v16 + v23 * v23;
                    v22 = a3;
                }
            } else {
                v24 = v20 * 3;
                v16 = v16 + v24 * v24;
                v22 = v4;
            }
            v25 = *(uint8_t *)(*(uint64_u *)&local_478[24] + v10);
            v26 = v25 - (uint32_t)a4;
            if ((int32_t)v25 >= (int32_t)a4) {
                v27 = v25 - v5;
                if ((int32_t)v25 > v5) {
                    v28 = a4;
                    v16 = v16 + v27 * v27;
                    goto continue_b22;
                }
                if (*(uint32_u *)&local_478[12] < v25) {
                    v28 = a4;
                    goto continue_b22;
                }
            } else {
                v16 = v16 + v26 * v26;
            }
            v28 = v5;
        continue_b22:
            v29 = v25 - v28;
            *(uint32_u *)(local_478 + (v10 << 2) + 48) = v16;
            v30 = (v11 - v15) << 1;
            v31 = (v19 - v22) * 3;
            v32 = v29 * v29 + (v31 * v31 + v30 * v30);
            v33 = v32 >= v9 ? v9 : v32;
            v10 = v10 + 1;
            v9 = v33;
        } while ((uint64_t)v1 != v10);
        v34 = (void *)a5;
        v35 = 0;
        v2 = 0;
        do {
            if (*(int32_u *)(local_478 + (v35 << 2) + 48) <= v33) {
                *(uint8_t *)(v34 + (int32_t)v2) = v35;
                v2 = v2 + 1;
            }
            v35 = v35 + 1;
        } while ((uint64_t)v1 != v35);
    }
    return v2;
}

uint128_t sub_144d902e0(void *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    int32_t v1, v27, v29, v31, v33, v35, v37, v39, v41, v43, v45, v47, v49, v51, v53, v55, v57, v59, v61,
        v63, v65, v67, v69, v71, v73, v75, v77, v79, v81, v83, v85, v87;
    void *v2;
    uint64_t v3, v4, v11, v22, v23, v25, v26, v28, v30, v32, v34, v36, v38, v40, v42, v44, v46, v48, v50,
        v52, v54, v56, v58, v60, v62, v64, v66, v68, v70, v72, v74, v76, v78, v80, v82, v84, v86, v88;
    uint8_t v5;
    struct s_144d902e0_33 *v6;
    uint32_t v7, v8, v9, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v24;
    uint8_t local_278[560];

    *(ptr_u *)&local_278[24] = a1;
    v1 = a5;
    *(uint32_u *)&local_278[8] = a4;
    *(uint32_u *)&local_278[4] = a3;
    *(uint32_u *)local_278 = a2;
    *(v256_u *)&local_278[48] = v256(0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff);
    *(v256_u *)&local_278[80] = v256(0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff);
    *(v256_u *)&local_278[112] = v256(0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff);
    *(v256_u *)&local_278[144] = v256(0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff);
    *(v256_u *)&local_278[176] = v256(0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff);
    *(v256_u *)&local_278[208] = v256(0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff);
    *(v256_u *)&local_278[240] = v256(0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff);
    *(v256_u *)&local_278[272] = v256(0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff);
    *(v256_u *)&local_278[304] = v256(0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff);
    *(v256_u *)&local_278[336] = v256(0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff);
    *(v256_u *)&local_278[368] = v256(0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff);
    *(v256_u *)&local_278[400] = v256(0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff);
    *(v256_u *)&local_278[432] = v256(0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff);
    *(v256_u *)&local_278[464] = v256(0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff);
    *(v256_u *)&local_278[496] = v256(0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff);
    *(v256_u *)&local_278[528] = v256(0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff);
    if (v1 < 1) {
        return u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    }
    v2 = (void *)a7;
    *(uint64_u *)&local_278[16] = (uint32_t)v1;
    v3 = 0;
    do {
        v4 = a6;
        *(uint64_u *)&local_278[32] = v3;
        v5 = *(uint8_t *)(v4 + v3);
        v6 = *(ptr_u *)(*(uint64_u *)&local_278[24] + 144);
        v7 = *(uint32_u *)local_278 - *(uint8_t *)(v6->f0x0_64 + v5);
        v8 = *(uint32_u *)&local_278[4] - *(uint8_t *)(v6->f0x8_64 + v5);
        v9 = v7 << 1;
        v10 = v8 * 3;
        v11 = (uint64_t)(v8 << 3) * 9;
        v12 = v11 + 720;
        v13 = v11 + 1008;
        v14 = *(uint32_u *)&local_278[8] - *(uint8_t *)(v6->f0x10_64 + v5);
        v15 = v14 << 4;
        *(uint64_u *)&local_278[40] = (uint32_t)(v11 + 144);
        *(uint32_u *)&local_278[12] = v11 + 432;
        v16 = v15 + 64;
        v17 = v15 + 192;
        v18 = v15 + 320;
        v19 = v11 + 1584;
        v20 = v11 + 1296;
        v22 = v14 * v14 + (v10 * v10 + v9 * v9);
        v21 = v11 + 1872;
        v23 = 0;
        v24 = (v7 << 6) + 256;
        do {
            v25 = (uint64_t)local_278 + (v23 << 2);
            v26 = v25 + 48;
            if ((int32_t)v22 < *(int32_u *)v26) {
                *(uint32_u *)v26 = v22;
                *(uint8_t *)(v2 + v23) = v5;
            }
            v27 = v16 + v22;
            v28 = v25 + 52;
            if (v27 < *(int32_u *)v28) {
                *(uint32_u *)v28 = v27;
                *(uint8_t *)(v2 + v23 + 1) = v5;
            }
            v29 = v27 + v17;
            v30 = v25 + 56;
            if (v29 < *(int32_u *)v30) {
                *(uint32_u *)v30 = v29;
                *(uint8_t *)(v2 + v23 + 2) = v5;
            }
            v31 = v29 + v18;
            v32 = v25 + 60;
            if (v31 < *(int32_u *)v32) {
                *(uint32_u *)v32 = v31;
                *(uint8_t *)(v2 + v23 + 3) = v5;
            }
            v33 = *(uint64_u *)&local_278[40] + v22;
            v34 = v25 + 64;
            if (v33 < *(int32_u *)v34) {
                *(uint32_u *)v34 = v33;
                *(uint8_t *)(v2 + v23 + 4) = v5;
            }
            v35 = v16 + v33;
            v36 = v25 + 68;
            if (v35 < *(int32_u *)v36) {
                *(uint32_u *)v36 = v35;
                *(uint8_t *)(v2 + v23 + 5) = v5;
            }
            v37 = v35 + v17;
            v38 = v25 + 72;
            if (v37 < *(int32_u *)v38) {
                *(uint32_u *)v38 = v37;
                *(uint8_t *)(v2 + v23 + 6) = v5;
            }
            v39 = v37 + v18;
            v40 = v25 + 76;
            if (v39 < *(int32_u *)v40) {
                *(uint32_u *)v40 = v39;
                *(uint8_t *)(v2 + v23 + 7) = v5;
            }
            v41 = v33 + *(uint32_u *)&local_278[12];
            v42 = v25 + 80;
            if (v41 < *(int32_u *)v42) {
                *(uint32_u *)v42 = v41;
                *(uint8_t *)(v2 + v23 + 8) = v5;
            }
            v43 = v16 + v41;
            v44 = v25 + 84;
            if (v43 < *(int32_u *)v44) {
                *(uint32_u *)v44 = v43;
                *(uint8_t *)(v2 + v23 + 9) = v5;
            }
            v45 = v43 + v17;
            v46 = v25 + 88;
            if (v45 < *(int32_u *)v46) {
                *(uint32_u *)v46 = v45;
                *(uint8_t *)(v2 + v23 + 10) = v5;
            }
            v47 = v45 + v18;
            v48 = v25 + 92;
            if (v47 < *(int32_u *)v48) {
                *(uint32_u *)v48 = v47;
                *(uint8_t *)(v2 + v23 + 11) = v5;
            }
            v49 = v41 + v12;
            v50 = v25 + 96;
            if (v49 < *(int32_u *)v50) {
                *(uint32_u *)v50 = v49;
                *(uint8_t *)(v2 + v23 + 12) = v5;
            }
            v51 = v16 + v49;
            v52 = v25 + 100;
            if (v51 < *(int32_u *)v52) {
                *(uint32_u *)v52 = v51;
                *(uint8_t *)(v2 + v23 + 13) = v5;
            }
            v53 = v51 + v17;
            v54 = v25 + 104;
            if (v53 < *(int32_u *)v54) {
                *(uint32_u *)v54 = v53;
                *(uint8_t *)(v2 + v23 + 14) = v5;
            }
            v55 = v53 + v18;
            v56 = v25 + 108;
            if (v55 < *(int32_u *)v56) {
                *(uint32_u *)v56 = v55;
                *(uint8_t *)(v2 + v23 + 15) = v5;
            }
            v57 = v49 + v13;
            v58 = v25 + 112;
            if (v57 < *(int32_u *)v58) {
                *(uint32_u *)v58 = v57;
                *(uint8_t *)(v2 + v23 + 16) = v5;
            }
            v59 = v16 + v57;
            v60 = v25 + 116;
            if (v59 < *(int32_u *)v60) {
                *(uint32_u *)v60 = v59;
                *(uint8_t *)(v2 + v23 + 17) = v5;
            }
            v61 = v59 + v17;
            v62 = v25 + 120;
            if (v61 < *(int32_u *)v62) {
                *(uint32_u *)v62 = v61;
                *(uint8_t *)(v2 + v23 + 18) = v5;
            }
            v63 = v61 + v18;
            v64 = v25 + 124;
            if (v63 < *(int32_u *)v64) {
                *(uint32_u *)v64 = v63;
                *(uint8_t *)(v2 + v23 + 19) = v5;
            }
            v65 = v57 + v20;
            v66 = v25 + 128;
            if (v65 < *(int32_u *)v66) {
                *(uint32_u *)v66 = v65;
                *(uint8_t *)(v2 + v23 + 20) = v5;
            }
            v67 = v16 + v65;
            v68 = v25 + 132;
            if (v67 < *(int32_u *)v68) {
                *(uint32_u *)v68 = v67;
                *(uint8_t *)(v2 + v23 + 21) = v5;
            }
            v69 = v67 + v17;
            v70 = v25 + 136;
            if (v69 < *(int32_u *)v70) {
                *(uint32_u *)v70 = v69;
                *(uint8_t *)(v2 + v23 + 22) = v5;
            }
            v71 = v69 + v18;
            v72 = v25 + 140;
            if (v71 < *(int32_u *)v72) {
                *(uint32_u *)v72 = v71;
                *(uint8_t *)(v2 + v23 + 23) = v5;
            }
            v73 = v65 + v19;
            v74 = v25 + 144;
            if (v73 < *(int32_u *)v74) {
                *(uint32_u *)v74 = v73;
                *(uint8_t *)(v2 + v23 + 24) = v5;
            }
            v75 = v16 + v73;
            v76 = v25 + 148;
            if (v75 < *(int32_u *)v76) {
                *(uint32_u *)v76 = v75;
                *(uint8_t *)(v2 + v23 + 25) = v5;
            }
            v77 = v75 + v17;
            v78 = v25 + 152;
            if (v77 < *(int32_u *)v78) {
                *(uint32_u *)v78 = v77;
                *(uint8_t *)(v2 + v23 + 26) = v5;
            }
            v79 = v77 + v18;
            v80 = v25 + 156;
            if (v79 < *(int32_u *)v80) {
                *(uint32_u *)v80 = v79;
                *(uint8_t *)(v2 + v23 + 27) = v5;
            }
            v81 = v73 + v21;
            v82 = v25 + 160;
            if (v81 < *(int32_u *)v82) {
                *(uint32_u *)v82 = v81;
                *(uint8_t *)(v2 + v23 + 28) = v5;
            }
            v83 = v81 + v16;
            v84 = v25 + 164;
            if (v83 < *(int32_u *)v84) {
                *(uint32_u *)v84 = v83;
                *(uint8_t *)(v2 + v23 + 29) = v5;
            }
            v85 = v83 + v17;
            v86 = v25 + 168;
            if (v85 < *(int32_u *)v86) {
                *(uint32_u *)v86 = v85;
                *(uint8_t *)(v2 + v23 + 30) = v5;
            }
            v87 = v85 + v18;
            v88 = v25 + 172;
            if (v87 < *(int32_u *)v88) {
                *(uint32_u *)v88 = v87;
                *(uint8_t *)(v2 + v23 + 31) = v5;
            }
            v23 = v23 + 32;
            v22 = (uint32_t)v22 + v24;
            v24 = v24 + 512;
        } while ((uint32_t)v23 != 128);
        v3 = *(uint64_u *)&local_278[32] + 1;
    } while (v3 != *(uint64_u *)&local_278[16]);
    return u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
}

uint64_t sub_144d907a0(struct s_144d907a0_0 *a1, int32_t a2)
{
    struct s_144d907a0_32 *v1;
    int32_t v2;
    uint64_t v3;
    void *v4;

    v1 = (struct s_144d907a0_32 *)VCALL(&a1->f0x8_64, 0)(a1, 1, (int64_t)a2 << 5);
    *(uint64_u *)v1 = 0x1f00000000;
    *(uint64_u *)((void *)v1 + 8) = 0x3f00000000;
    v1->f0x10_64 = 0x1f00000000;
    sub_144d90860(*(uint64_u *)(a1->f0x250_64 + 48), v1);
    v2 = (uint32_t)sub_144d90c10(a1, v1, (uint32_t)a2);
    if (v2 >= 1) {
        v3 = 0;
        do {
            sub_144d90da0(a1, v1, (uint32_t)v3);
            v3 = v3 + 1;
            v1 = (void *)v1 + 32;
        } while ((uint32_t)v2 != v3);
    }
    a1->f0x88_32 = v2;
    v4 = (void *)a1->f0x0_64;
    *(uint32_u *)(v4 + 40) = 96;
    *(uint32_u *)(v4 + 44) = v2;
    return VCALL(a1, 1)(a1, 1);
}

void sub_144d90860(void *a1, struct s_144d90860_1 *a2)
{
    int32_t v1, v2, v3, v4, v5, v6, v7, v23, v31, v39, v48;
    uint64_t v8, v10, v11, v13, v14, v15, v16, v18, v21, v22, v24, v26, v27, v28, v29, v30, v32, v34,
        v36, v37, v38, v43, v44, v47, v51, v53, v61, v65, v66, v68, v69;
    uint32_t v9, v17, v25, v33, v40, v41, v42, v46, v49, v50, v55, v56, v57, v58, v59, v60, v62, v63,
        v64;
    void *v12, *v20, *v45, *v54, *v67;
    int64_t v19, v35, v52;
    uint8_t local_58[8];
    uint8_t local_50[8];
    uint8_t local_48[8];

    v1 = a2->f0x10_32;
    v3 = a2->f0x0_32;
    v2 = a2->f0x8_32;
    v4 = a2->f0x4_32;
    v5 = a2->f0xc_32;
    *(uint64_u *)local_50 = v1;
    v6 = a2->f0x14_32;
    if (__builtin_expect(!!(v4 <= v3 || ((v1 > v6) | (v2 > v5)) != 0), 0)) {
        v7 = v3;
    } else {
        v8 = *(uint64_u *)local_50;
        *(uint32_u *)local_58 = v5 + 1;
        *(uint32_u *)local_48 = v4 + 1;
        v9 = v6 - v1 + 1;
        v10 = ((int64_t)v2 << 6) + (v8 << 1);
        v11 = v3;
        do {
            v12 = (void *)(*(uint64_u *)(a1 + (v11 << 3)) + v10);
            v13 = v2;
            do {
                v14 = 0;
                do {
                    if (*(uint16_u *)(v12 + (v14 << 1)) != 0) {
                        a2->f0x0_32 = v11;
                        v7 = v11;
                        goto L_b11;
                    }
                    v14 = v14 + 1;
                } while (v9 != (uint32_t)v14);
                v13 = v13 + 1;
                v12 = v12 + 64;
            } while (*(uint32_u *)local_58 != (uint32_t)v13);
            v11 = v11 + 1;
        } while (*(uint32_u *)local_48 != (uint32_t)v11);
        v7 = v3;
    }
L_b11:
    if (__builtin_expect(!!(v4 <= v7 || ((v1 > v6) | (v2 > v5)) != 0), 0)) {
        v15 = (uint32_t)v4;
    } else {
        v16 = *(uint64_u *)local_50;
        *(uint32_u *)local_58 = v5 + 1;
        *(uint64_u *)local_48 = v7;
        v17 = v6 - v1 + 1;
        v18 = ((int64_t)v2 << 6) + (v16 << 1);
        v19 = v4;
        for (;;) {
            v20 = (void *)(*(uint64_u *)(a1 + (v19 << 3)) + v18);
            v21 = v2;
            do {
                v22 = 0;
                do {
                    if (*(uint16_u *)(v20 + (v22 << 1)) != 0) {
                        a2->f0x4_32 = v19;
                        v15 = (uint32_t)v19;
                        goto L_b22;
                    }
                    v22 = v22 + 1;
                } while (v17 != (uint32_t)v22);
                v21 = v21 + 1;
                v20 = v20 + 64;
            } while (*(uint32_u *)local_58 != (uint32_t)v21);
            if (v19 > *(int64_u *)local_48) {
                v19 = v19 - 1;
            } else {
                break;
            }
        }
        v15 = (uint32_t)v4;
    }
L_b22:
    if (v5 <= v2 || ((v1 > v6) | ((int32_t)v15 < v7)) != 0) {
        v23 = v2;
    } else {
        v24 = *(uint64_u *)local_50;
        *(uint32_u *)local_58 = v15 + 1;
        *(uint32_u *)local_48 = v5 + 1;
        v25 = v6 - v1 + 1;
        v26 = ((int64_t)v2 << 6) + (v24 << 1);
        v27 = v2;
        do {
            v28 = v7;
            do {
                v29 = *(uint64_u *)(a1 + (v28 << 3)) + v26;
                v30 = 0;
                do {
                    if (*(uint16_u *)(v29 + (v30 << 1)) != 0) {
                        a2->f0x8_32 = v27;
                        v23 = v27;
                        goto L_b33;
                    }
                    v30 = v30 + 1;
                } while (v25 != (uint32_t)v30);
                v28 = v28 + 1;
            } while (*(uint32_u *)local_58 != (uint32_t)v28);
            v27 = v27 + 1;
            v26 = v26 + 64;
        } while (*(uint32_u *)local_48 != (uint32_t)v27);
        v23 = v2;
    }
L_b33:
    if (v5 <= v23 || ((v1 > v6) | ((int32_t)v15 < v7)) != 0) {
        v31 = v5;
    } else {
        v32 = *(uint64_u *)local_50;
        *(uint32_u *)local_58 = v15 + 1;
        *(uint64_u *)local_48 = v23;
        v33 = v6 - v1 + 1;
        v34 = ((int64_t)v5 << 6) + (v32 << 1);
        v35 = v5;
        for (;;) {
            v36 = v7;
            do {
                v37 = *(uint64_u *)(a1 + (v36 << 3)) + v34;
                v38 = 0;
                do {
                    if (*(uint16_u *)(v37 + (v38 << 1)) != 0) {
                        a2->f0xc_32 = v35;
                        v31 = v35;
                        goto L_b44;
                    }
                    v38 = v38 + 1;
                } while (v33 != (uint32_t)v38);
                v36 = v36 + 1;
            } while (*(uint32_u *)local_58 != (uint32_t)v36);
            if (v35 > *(int64_u *)local_48) {
                v34 = v34 - 64;
                v35 = v35 - 1;
            } else {
                break;
            }
        }
        v31 = v5;
    }
L_b44:
    if (v6 <= v1 || (int32_t)v15 < v7) {
        v39 = v1;
    } else {
        v40 = v31 - v23;
        if (v31 < v23) {
            v39 = v1;
        } else {
            v41 = v15 + 1;
            v42 = v40 + 1;
            v43 = (int64_t)v23 << 6;
            *(uint32_u *)local_58 = v6 + 1;
            do {
                v44 = v7;
                do {
                    v45 = (void *)(*(uint64_u *)(a1 + (v44 << 3)) + v43 + (*(uint64_u *)local_50 << 1));
                    v46 = v42;
                    do {
                        if (__builtin_expect(!!(*(uint16_u *)v45 != 0), 1)) {
                            v39 = *(uint64_u *)local_50;
                            a2->f0x10_32 = v39;
                            goto L_b56;
                        }
                        v45 = v45 + 64;
                        v46 = v46 - 1;
                    } while (v46 != 0);
                    v44 = v44 + 1;
                } while (v41 != (uint32_t)v44);
                v47 = *(uint64_u *)local_50 + 1;
                *(uint64_u *)local_50 = v47;
            } while (*(uint32_u *)local_58 != (uint32_t)v47);
            v39 = v1;
        }
    }
L_b56:
    if (v6 <= v39 || (int32_t)v15 < v7) {
        v48 = v6;
    } else {
        v49 = v31 - v23;
        if (v31 < v23) {
            v48 = v6;
        } else {
            v50 = v49 + 1;
            v51 = (int64_t)v23 << 6;
            *(uint32_u *)local_50 = v15 + 1;
            *(uint64_u *)local_58 = v39;
            v52 = v6;
            for (;;) {
                v53 = v7;
                do {
                    v54 = (void *)(*(uint64_u *)(a1 + (v53 << 3)) + v51 + (v52 << 1));
                    v55 = v50;
                    do {
                        if (__builtin_expect(!!(*(uint16_u *)v54 != 0), 1)) {
                            a2->f0x14_32 = v52;
                            v48 = v52;
                            goto L_b68;
                        }
                        v54 = v54 + 64;
                        v55 = v55 - 1;
                    } while (v55 != 0);
                    v53 = v53 + 1;
                } while (*(uint32_u *)local_50 != (uint32_t)v53);
                if (v52 > *(int64_u *)local_58) {
                    v52 = v52 - 1;
                } else {
                    break;
                }
            }
            v48 = v6;
        }
    }
L_b68:
    v56 = ((uint32_t)v15 - v7) << 4;
    v58 = v48 - v39;
    v57 = (v31 - v23) * 12;
    v59 = v58 << 3;
    a2->f0x18_32 = v59 * v59 + v56 * v56 + v57 * v57;
    if ((int32_t)v15 < v7 || v31 < v23) {
        v60 = 0;
        a2->f0x1c_32 = v60;
        return;
    }
    v61 = v23;
    v62 = v31 + 1;
    v63 = (uint32_t)v15 + 1;
    v64 = v58 + 1;
    v65 = (v61 << 6) + ((int64_t)v39 << 1);
    v66 = v7;
    v60 = 0;
    do {
        if (v48 < v39) goto continue_b76;
        v67 = (void *)(*(uint64_u *)(a1 + (v66 << 3)) + v65);
        v68 = v61;
        do {
            v69 = 0;
            do {
                v60 = v60 + 1 - (*(uint16_u *)(v67 + (v69 << 1)) == 0);
                v69 = v69 + 1;
            } while (v64 != (uint32_t)v69);
            v68 = v68 + 1;
            v67 = v67 + 64;
        } while (v62 != (uint32_t)v68);
    continue_b76:
        v66 = v66 + 1;
    } while (v63 != (uint32_t)v66);
    a2->f0x1c_32 = v60;
    return;
}

int32_t sub_144d90c10(struct s_144d90c10_0 *a1, void *a2, int32_t a3)
{
    uint64_t v1, v2, v3, v7;
    struct s_144d90c10_32 *v4, *v19;
    struct s_144d90c10_33 *v5;
    uint32_t v6, v8, v9, v10, v11, v14, v16;
    uint32_t v12, v13, v17, v20;
    bool v15;
    void *v18;

    if (a3 < 2) {
        return 1;
    }
    v1 = (uint32_t)a3;
    v2 = 1;
    v3 = 2;
    v4 = a2 + 32;
    do {
        if (v3 <= v1) {
            v5 = (struct s_144d90c10_33 *)sub_144d90f30(a2, (uint32_t)v2);
        } else {
            v5 = (struct s_144d90c10_33 *)sub_144d90f60(a2, (uint32_t)v2);
        }
        if (v5 == NULL) {
            return (uint64_t)(uint32_t)v2;
        }
        v7 = v2 << 5;
        v6 = v5->f0x14_32;
        v4->f0x14_32 = v6;
        v8 = v5->f0xc_32;
        v9 = v5->f0x4_32;
        v10 = v5->f0x8_32;
        v11 = v5->f0x0_32;
        v13 = (v8 - v10) * 12;
        v12 = (v9 - v11) << 4;
        *(uint128_u *)v4 = *(uint128_u *)v5;
        v14 = v5->f0x10_32;
        v4->f0x10_32 = v14;
        v15 = v12 <= v13;
        v16 = (int32_t)((v6 - v14) << 3) > (v15 ? v13 : v12) ? 2 : (uint32_t)v15;
        if (v16 == 2) {
            v17 = v14 + v6;
            v18 = (void *)v5 + 20;
            v19 = a2 + v7 + 16;
        } else {
            if (v16 != 1) {
                v17 = v11 + v9;
                v18 = (void *)v5 + 4;
                v19 = v4;
                goto continue_b12;
            }
            v17 = v10 + v8;
            v18 = (void *)v5 + 12;
            v19 = a2 + v7 + 8;
        }
    continue_b12:
        v20 = v17 / 2;
        *(uint32_u *)v18 = v20;
        v19->f0x0_32 = v20 + 1;
        ((void (*)(FD_ANYARGS))sub_144d90860)(*(uint64_u *)(a1->f0x250_64 + 48), v5, __noarg);
        sub_144d90860(*(uint64_u *)(a1->f0x250_64 + 48), v4);
        v2 = v2 + 1;
        v3 = v3 + 2;
        v4 = (void *)v4 + 32;
    } while (v1 != v2);
    return v1;
}

void sub_144d90da0(struct s_144d90da0_0 *a1, struct s_144d90da0_1 *a2, int32_t a3)
{
    int32_t v1, v2, v3, v4, v5, v6, v7;
    uint32_t v8, v9, v10, v11, v12, v13, v14, v19, v22, v24, v26;
    void *v15, *v21;
    uint64_t v16, v17, v18, v20, v23, v27;
    uint16_t v25;

    v2 = a2->f0x0_32;
    v1 = a2->f0x4_32;
    if (v2 <= v1) {
        v5 = a2->f0x10_32;
        v3 = a2->f0x8_32;
        v4 = a2->f0xc_32;
        v6 = a2->f0x14_32;
        if (((v5 > v6) | (v3 > v4)) != 0) {
            v7 = 0;
            v8 = 0;
            v9 = 0;
            v10 = 0;
        } else {
            v11 = v1 + 1;
            v12 = v4 + 1;
            v13 = ((int64_t)v5 << 3) + 4;
            v14 = v6 - v5 + 1;
            v15 = *(ptr_u *)(a1->f0x250_64 + 48);
            v16 = ((int64_t)v3 << 6) + ((int64_t)v5 << 1);
            v17 = v2;
            v7 = 0;
            v8 = 0;
            v9 = 0;
            v10 = 0;
            do {
                v18 = v17 << 3;
                v19 = v18 + 4;
                v20 = v3;
                v21 = (void *)(*(uint64_u *)(v15 + v18) + v16);
                do {
                    v22 = (v20 << 2) + 2;
                    v23 = 0;
                    v24 = v13;
                    do {
                        v25 = *(uint16_u *)(v21 + (v23 << 1));
                        if (v25 != 0) {
                            v7 = v7 + (uint32_t)v25;
                            v8 = v8 + v19 * v25;
                            v9 = v9 + v22 * v25;
                            v10 = v10 + v25 * v24;
                        }
                        v23 = v23 + 1;
                        v24 = v24 + 8;
                    } while (v14 != (uint32_t)v23);
                    v20 = v20 + 1;
                    v21 = v21 + 64;
                } while (v12 != (uint32_t)v20);
                v17 = v17 + 1;
            } while (v11 != (uint32_t)v17);
        }
    } else {
        v7 = 0;
        v8 = 0;
        v9 = 0;
        v10 = 0;
    }
    v26 = v7 >> 1;
    v27 = a3;
    *(uint8_t *)(*(uint64_u *)a1->f0x90_64 + v27) = (int32_t)(v8 + v26) / v7;
    *(uint8_t *)(*(uint64_u *)(a1->f0x90_64 + 8) + v27) = (int32_t)(v9 + v26) / v7;
    *(uint8_t *)(*(uint64_u *)(a1->f0x90_64 + 16) + v27) = (int32_t)(v26 + v10) / v7;
    return;
}

void *sub_144d90f30(void *a1, uint64_t a2)
{
    uint64_t v1;
    int32_t v2, v3;
    bool v4;

    if ((int32_t)a2 < 1) {
        v1 = 0;
    } else {
        v2 = 0;
        v1 = 0;
        for (;;) {
            v3 = *(uint32_u *)(a1 + 28);
            if (v3 > v2) {
                v4 = *(int32_u *)(a1 + 24) > 0;
                v2 = v4 ? v3 : v2;
                v1 = v4 ? (uint64_t)a1 : v1;
            }
            if ((uint32_t)a2 != 1) {
                a1 = a1 + 32;
                a2 = (uint32_t)a2 - 1;
            } else {
                break;
            }
        }
    }
    return (void *)v1;
}

void *sub_144d90f60(void *a1, uint64_t a2)
{
    uint64_t v1;
    int32_t v2, v3;
    bool v4;

    if ((int32_t)a2 < 1) {
        v1 = 0;
    } else {
        v2 = 0;
        v1 = 0;
        for (;;) {
            v3 = *(uint32_u *)(a1 + 24);
            v4 = v3 > v2;
            v1 = v4 ? (uint64_t)a1 : v1;
            if ((uint32_t)a2 != 1) {
                a1 = a1 + 32;
                v2 = v4 ? v3 : v2;
                a2 = (uint32_t)a2 - 1;
            } else {
                break;
            }
        }
    }
    return (void *)v1;
}
