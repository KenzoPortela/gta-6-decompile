#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14092ecb0.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/streaming/streaming_1401cdb30.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/audio/audio_14032c3a0.h"
#include "americas/src/sub_story/game/stats/stats_1404e19c0.h"
#include "americas/src/sub_story/game/system/system_14428ba90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144db6760.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/audio/audio_144e54970.h"
#include "americas/src/sub_story/game/task/ai_144f014e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_144fcb040.h"
#include "americas/src/sub_story/game/streaming/streaming_14541edb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14541eed0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14541eee0.h"

void sub_14092ecb0(struct s_14092ecb0_0 *a1, struct s_14092ecb0_1 *a2)
{
    void *v1, *v2, *v4;
    v256_t v3;
    struct s_14092ecb0_32 *v5;
    int32_t v6;
    struct s_14092ecb0_35 *v7;
    struct s_14092ecb0_33 *v8;
    uint32_t v9, v12;
    uint64_t v10;
    struct s_14092ecb0_34 *v11;

    v1 = (void *)a2->f0x20_64;
    *(uint128_t *)((void *)a1 + 32) = *(uint128_t *)v1;
    *(uint128_t *)((void *)a1 + 48) = *(uint128_t *)(v1 + 16);
    v2 = (void *)a2->f0x18_64;
    v3 = *(v256_u *)v2;
    *(v256_u *)((void *)a1 + 128) = *(v256_u *)(v2 + 16);
    v4 = (void *)a1 + 112;
    *(v256_u *)v4 = v3;
    v5 = (struct s_14092ecb0_32 *)a2->f0x10_64;
    v6 = v5->f0x4_32;
    if (v6 == 0) {
        v7 = (struct s_14092ecb0_35 *)a2->f0x8_64;
        if (__builtin_expect(!!(v7->f0x0_64 == 0 || v7->f0x8_32 == -1), 1)) {
            return;
        }
        sub_14092f100(a1->f0xb0_64, v7); return;
    }
    v8 = (struct s_14092ecb0_33 *)v5->f0x8_64;
    v9 = 0;
    v10 = (int64_t)v6 * 112;
    do {
        v11 = (struct s_14092ecb0_34 *)v8->f0x50_64;
        if ((uint8_t)sub_144db68e0(v11->f0x20_32, v11->f0x24_32) == 0) goto continue_b5;
        if (v9 < a1->f0xa4_32) {
            v12 = v9 + 1;
            sub_14541edb0((uint64_t)v9 * 96 + a1->f0xa8_64, v8, v4);
            v9 = v12;
        }
    continue_b5:
        v8 = (void *)v8 + 112;
        v10 = v10 - 112;
    } while (v10 != 0);
    v7 = (struct s_14092ecb0_35 *)a2->f0x8_64;
    if (v7->f0x0_64 == 0 || v7->f0x8_32 == -1) {
        return;
    }
    sub_14092f100(a1->f0xb0_64, v7); return;
}

int8_t sub_14092ed90(struct s_14092ed90_0 *a1, struct s_14092ed90_1 *a2, void *a3, uint8_t a4)
{
    int32_t v1, v8;
    struct s_14092ed90_32 *v2, *v9;
    uint64_t v3, v4, v10, v12, v17, v20;
    void *v5, *v7, *v22;
    struct s_14092ed90_33 *v6;
    struct s_14092ed90_34 *v11;
    struct s_14092ed90_35 *v13;
    uint32_t v14, v40;
    int16_t v15;
    struct s_14092ed90_36 *v16;
    uint16_t v18, v19, v21, v37;
    struct s_14092ed90_37 *v23;
    uint128_t v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v38, v39, v41, v42, v43,
        v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62,
        v63;
    uint8_t local_b8[64];

    if (__builtin_expect(!!(a4 == 0), 1)) {
        v1 = a1->f0xcc_32;
        if (v1 == 0) {
            return 0;
        }
        v2 = (struct s_14092ed90_32 *)a1->f0xd0_64;
        v3 = (int64_t)v1 * 112;
        v4 = 0;
        for (;;) {
            v5 = (void *)v2 + v4;
            v6 = *(ptr_u *)(v5 + 80);
            if ((uint8_t)sub_144db68e0(v6->f0x20_32, v6->f0x24_32) != 0 && (*(uint8_t *)(v5 + 107) & 1) != 0) break;
            v4 = v4 + 112;
            if (v3 == v4) {
                return 0;
            }
        }
    }
    *(uint64_u *)a3 = 0x7f7fffff7f7fffff;
    *(uint64_u *)(a3 + 8) = 0x7f7fffff7f7fffff;
    v7 = a3 + 16;
    *(uint64_u *)v7 = 0xff7fffffff7fffff;
    *(uint64_u *)(v7 + 8) = 0xff7fffffff7fffff;
    v8 = a1->f0xcc_32;
    if (v8 != 0) {
        v9 = (struct s_14092ed90_32 *)a1->f0xd0_64;
        v10 = (int64_t)v8 * 112;
        do {
            v11 = (struct s_14092ed90_34 *)v9->f0x50_64;
            if ((uint8_t)sub_144db68e0(v11->f0x20_32, v11->f0x24_32) != 0) {
                v9->f0x6b_8 = v9->f0x6b_8 & 0xfe;
                v12 = sub_144f01ca0(v9);
                *(uint128_t *)a3 = v_fmin_x86_32x4(*(uint128_t *)v12, *(uint128_u *)a3);
                *(uint128_t *)v7 = v_fmax_x86_32x4(*(uint128_t *)(v12 + 16), *(uint128_u *)v7);
            }
            v9 = (void *)v9 + 112;
            v10 = v10 - 112;
        } while (v10 != 0);
    }
    v13 = (struct s_14092ed90_35 *)a1->f0x110_64;
    if (__builtin_expect(!!(v13 != NULL), 0)) {
        v14 = a1->f0x1fc_32;
        if (v14 != -1) {
            v15 = (uint16_t)sub_144e25cf0(v13, v14);
            if (v15 != -1) {
                v16 = *(ptr_u *)(a1->f0x110_64 + 424);
                v17 = v16->f0x20_64 + (int64_t)v15 * 112;
                v18 = *(uint16_u *)(v17 + 28);
                v19 = *(uint16_u *)(v17 + 26);
                if (v18 > v19) {
                    v20 = (uint64_t)((uint32_t)v19 << 4) * 5;
                    v21 = v18 - (uint32_t)v19;
                    for (;;) {
                        v22 = (void *)(v16->f0x28_64 + v20);
                        v23 = *(ptr_u *)(v22 + 48);
                        if (v23->f0x10_8 == 4) {
                            sub_144fcb040(v22, local_b8, v16);
                            v24 = v23->f0x30_32;
                            v25 = *(uint128_t *)local_b8;
                            v26 = *(uint128_t *)&local_b8[48];
                            v27 = v23->f0x34_32;
                            v28 = *(uint128_t *)&local_b8[16];
                            v29 = v23->f0x38_32;
                            v30 = *(uint128_t *)&local_b8[32];
                            v31 = v23->f0x20_32;
                            v32 = v23->f0x28_32;
                            v33 = v_fmuladd32x4(v30, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmuladd32x4(v28, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmuladd32x4(v25, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v26)));
                            v34 = v23->f0x24_32;
                            v35 = v_fmuladd32x4(v30, v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fmuladd32x4(v28, v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmuladd32x4(v25, v_shuffle32x4(v31, v31, 0, 0, 0, 0), v26)));
                            v36 = v_fmax_x86_32x4(v35, v_fmax_x86_32x4(v33, *(uint128_u *)v7));
                            *(uint128_t *)a3 = v_fmin_x86_32x4(v35, v_fmin_x86_32x4(v33, *(uint128_u *)a3));
                            *(uint128_t *)v7 = v36;
                        }
                        v20 = v20 + 80;
                        v37 = v21 - 1;
                        if (v21 == 1) break;
                        v21 = v37;
                    }
                }
            }
        }
    }
    v38 = *(uint128_t *)a3;
    v39 = *(uint128_t *)v7;
    v40 = movemask32x4(v_fcmp_ole32x4(v38, v39));
    if (__builtin_expect(!!((~(uint8_t)v40 & 7) != 0), 0)) {
        return 0;
    }
    v41 = *(uint128_t *)a2;
    v42 = a2->f0xc_32;
    v43 = v_shuffle32x4(v42, v42, 0, 0, 0, 0);
    v44 = v_fadd32x4(v41, v41);
    v45 = v_shuffle32x4(v41, v41, 1, 2, 4, 7);
    v46 = v_shuffle32x4(v41, v41, 2, 0, 5, 7);
    v47 = v_shuffle32x4(v44, v44, 1, 2, 4, 7);
    v48 = v_shuffle32x4(v44, v44, 2, 0, 5, 7);
    v49 = v_fmuladd32x4(v46, v44, v_fmul32x4(v47, v43));
    v50 = v_fmuladd32x4(v_fneg32x4(v43), v48, v_fmul32x4(v45, v44));
    v51 = v_fmuladd32x4(v_fneg32x4(v48), v46, v_fneg32x4(v_fmuladd32x4(v45, v47, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v52 = a2->f0x20_32;
    v53 = v_fmul32x4(v_shuffle32x4(v50, v_shuffle32x4(v51, v49, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v52, v52, 0, 0, 0, 0));
    v54 = a2->f0x24_32;
    v55 = v_fmul32x4(v_shuffle32x4(v49, v_shuffle32x4(v50, v51, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v54, v54, 0, 0, 0, 0));
    v56 = a2->f0x28_32;
    v57 = v_fmul32x4(v_shuffle32x4(v51, v_shuffle32x4(v49, v50, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v56, v56, 0, 0, 0, 0));
    v58 = v_fmul32x4(v_fadd32x4(v38, v39), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v59 = v_fmul32x4(v_fsub32x4(v39, v38), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v60 = (uint32_t)v58;
    v61 = v_fmuladd32x4(v57, v_shuffle32x4(v58, v58, 2, 2, 6, 6), v_fmuladd32x4(v55, v_shuffle32x4(v58, v58, 1, 1, 5, 5), v_fmuladd32x4(v53, v_shuffle32x4(v60, v60, 0, 0, 0, 0), *(uint128_u *)((void *)a2 + 16))));
    v62 = (uint32_t)v59;
    v63 = v_fmuladd32x4(v57 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v59, v59, 2, 2, 6, 6), v_fmuladd32x4(v55 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v59, v59, 1, 1, 5, 5), v_fmul32x4(v53 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v62, v62, 0, 0, 0, 0))));
    *(uint128_t *)a3 = v_fsub32x4(v61, v63);
    *(uint128_t *)v7 = v_fadd32x4(v63, v61);
    return 1;
}

void sub_14092f100(struct s_14092f100_0 *a1, struct s_14092f100_1 *a2)
{
    struct s_14092f100_32 *v1, *v2, *v3;
    uint32_t v4, v5, v6;
    void *v7, *v8, *v16;
    uint16_t v9;
    struct s_14092f100_33 *v10;
    uint64_t v11, v14;
    uint16_t v12, v13, v15;
    struct s_14092f100_34 *v17;
    uint128_t v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30;
    uint8_t local_98[64];

    v1 = (struct s_14092f100_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = v1->f0x10_32 == a1->f0x8_32 ? v1 : NULL;
    }
    v3 = (struct s_14092f100_32 *)a2->f0x0_64;
    if (v2 == v3) {
        v4 = a1->f0x10_32;
        if (v4 == a2->f0x8_32) {
            if (a1->f0x60_32 == a2->f0xc_32) {
                v5 = v4;
                goto L_b9;
            }
        }
    }
    a1->f0x0_64 = (uint64_t)v3;
    a1->f0x8_32 = 0;
    if (v3 != NULL) {
        a1->f0x8_32 = v3->f0x10_32;
    }
    v6 = a2->f0x8_32;
    a1->f0x10_32 = v6;
    a1->f0x60_32 = a2->f0xc_32;
    a1->f0x64_32 = a2->f0x10_32;
    v1 = v3;
    v5 = v6;
L_b9:
    v7 = (void *)a1 + 64;
    *(uint64_u *)v7 = 0x7f7fffff7f7fffff;
    *(uint64_u *)(v7 + 8) = 0x7f7fffff7f7fffff;
    v8 = (void *)a1 + 80;
    *(uint64_u *)v8 = 0xff7fffffff7fffff;
    *(uint64_u *)(v8 + 8) = 0xff7fffffff7fffff;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x10_32 != a1->f0x8_32) {
        return;
    }
    v9 = (uint16_t)sub_144e25cf0(v1, v5);
    if (v9 == -1) {
        return;
    }
    v10 = (struct s_14092f100_33 *)v1->f0x1a8_64;
    v11 = v10->f0x20_64 + (int64_t)v9 * 112;
    v12 = *(uint16_u *)(v11 + 28);
    v13 = *(uint16_u *)(v11 + 26);
    if (v12 <= v13) {
        return;
    }
    v14 = (uint64_t)((uint32_t)v13 << 4) * 5;
    v15 = v12 - (uint32_t)v13;
    do {
        v16 = (void *)(v10->f0x28_64 + v14);
        v17 = *(ptr_u *)(v16 + 48);
        if (v17->f0x10_8 == 4) {
            sub_144fcb040(v16, local_98, v10);
            v18 = v17->f0x30_32;
            v19 = *(uint128_t *)local_98;
            v20 = *(uint128_t *)&local_98[48];
            v21 = v17->f0x34_32;
            v22 = *(uint128_t *)&local_98[16];
            v23 = v17->f0x38_32;
            v24 = *(uint128_t *)&local_98[32];
            v25 = v17->f0x28_32;
            v26 = v17->f0x20_32;
            v27 = v_fmuladd32x4(v24, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fmuladd32x4(v22, v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fmuladd32x4(v19, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v20)));
            v28 = v17->f0x24_32;
            v29 = v_fmuladd32x4(v24, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmuladd32x4(v22, v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmuladd32x4(v19, v_shuffle32x4(v26, v26, 0, 0, 0, 0), v20)));
            v30 = v_fmax_x86_32x4(v29, v_fmax_x86_32x4(v27, *(uint128_u *)v8));
            *(uint128_t *)v7 = v_fmin_x86_32x4(v29, v_fmin_x86_32x4(v27, *(uint128_u *)v7));
            *(uint128_t *)v8 = v30;
        }
        v14 = v14 + 80;
        v15 = v15 - 1;
    } while (v15 != 0);
    return;
}

void sub_14092f2c0(struct s_14092f2c0_0 *a1)
{
    uint32_t v1, v2, v30, v31, v32, v33, v34, v35, v36, v38, v40, v41, v43, v44, v45, v46, v49, v50;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28;
    uint64_t v29, v39, v42, v48;
    bool v37;
    void *v47;
    uint8_t local_108[20];
    uint8_t local_f0[40];
    uint8_t local_c8[32];
    uint8_t local_a8[48];

    v1 = a1->f0x200_32;
    if (v1 != 0) {
        v2 = atomic_add32((uint64_t)&g_149a9be64, 1);
        *(uint32_u *)(g_149a9b0a4 + ((uint64_t)v2 << 2)) = v1;
        a1->f0x200_32 = 0;
    }
    *(uint64_u *)local_c8 = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_c8[8] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_c8[16] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_c8[24] = 0xff7fffffff7fffff;
    v3 = *(uint128_t *)((void *)a1 + 48);
    v4 = *(uint128_t *)((void *)a1 + 64);
    v5 = *(uint128_t *)((void *)a1 + 80);
    v6 = *(uint128_t *)&a1->f0x20_32;
    v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v8 = v_shuffle32x4(v4, v_shuffle32x4(v6, v3, 0, 5, 2, 3), 4, 5, 2, 3);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 6), v_shuffle32x4(v8, v8, 1, 2, 4, 5));
    v10 = v_fadd32x4(v9, v_shuffle32x4(v8, v8, 0, 1, 6, 4));
    v11 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v8, v9), v10, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v12 = rsqrtps(v11);
    v13 = v_shuffle32x4(v_shuffle32x4(v3, v4, 4, 5, 2, 3), v6, 2, 0, 5, 4);
    v14 = v_shuffle32x4(v_shuffle32x4(v6, v3, 4, 5, 2, 3), v4, 0, 5, 2, 3);
    v15 = v_shuffle32x4(v14, v14, 1, 2, 4, 4);
    v16 = v_fadd32x4(v13, v15);
    v17 = v_fsub32x4(v13, v15);
    v18 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v19 = a1->f0x48_32;
    v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
    v21 = v_shuffle32x4(v16, v17, 4, 1, 2, 3);
    v22 = v_shuffle32x4(v16, v17, 0, 5, 2, 3);
    v23 = (uint32_t)v18;
    v24 = a1->f0x20_32;
    v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
    v26 = a1->f0x34_32;
    v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
    v28 = (uint32_t)v_fcmp_olt32x4(0, v10);
    *(uint128_t *)local_a8 = v_select32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v18, v18, 3, 3, 7, 7), v_shuffle32x4(v17, v11, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v27, v20) & v_fcmp_olt32x4(v25, v20), v_fmul32x4(v_shuffle32x4(v18, v18, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v16, v17, 1, 0, 6, 6), v11, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v25, v27), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v22, v22, 1, 2), v11, 0, 5, 2, 3), v_shuffle32x4(v18, v18, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v21, v21, 0, 2, 5, 4), v11, 4, 1, 2, 3)))));
    *(uint128_t *)&local_a8[16] = v_fmuladd32x4(v_shuffle64x2(v7, v7, 1, 3), 0x4200000042000000, v5);
    *(uint128_t *)&local_a8[32] = v_fadd32x4(v_shuffle32x4(v3, v_shuffle32x4(v4, v3, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
    if ((uint8_t)sub_14092ed90(a1, local_a8, local_c8, 1) == 0) {
        a1->f0x204_8 = a1->f0x204_8 & 0x5f;
        return;
    }
    *(uint64_u *)local_108 = 0;
    *(uint64_u *)&local_108[8] = 0xffffffff;
    *(uint32_u *)&local_108[16] = 0;
    v29 = a1->f0x110_64;
    if (__builtin_expect(!!(v29 != 0), 0)) {
        v30 = a1->f0x1fc_32;
        if (v30 != -1) {
            *(uint64_u *)local_108 = v29;
            *(uint32_u *)&local_108[8] = v30;
            *(uint32_u *)&local_108[12] = 2;
        }
    }
    *(uint64_u *)local_f0 = a1->f0xf8_64;
    *(ptr_u *)&local_f0[8] = local_108;
    *(ptr_u *)&local_f0[16] = (void *)a1 + 200;
    *(ptr_u *)&local_f0[24] = local_a8;
    *(ptr_u *)&local_f0[32] = local_c8;
    for (;;) {
        if (*(uint32_u *)&g_149a63224 == *(uint32_u *)&g_149a63228) break;
        v31 = *(uint32_u *)&g_149a63220;
        v32 = v31 - 1;
        do {
            v33 = *(uint32_u *)&g_149a63224;
            v34 = v33 + 1;
            v35 = *(uint32_u *)(*(uint64_u *)&g_149a63230 + ((uint64_t)(v33 & v32) << 2));
            if (v35 != v34) continue;
            v36 = atomic_cas32((uint64_t)&g_149a63224, v33, v34);
            v37 = v33 == v36;
            v38 = v37 ? (uint64_t)v33 : (uint64_t)v36;
            if (v33 != v36) continue;
            v39 = (uint64_t)(v38 & v32) << 2;
            v40 = *(uint32_u *)(*(uint64_u *)&g_149a63238 + v39);
            *(uint32_u *)(*(uint64_u *)&g_149a63230 + v39) = v33 + v31;
            v41 = (uint16_t)v40;
            v42 = (uint16_t)v40;
            v43 = (v40 >> 16) + 1;
            v44 = ((uint16_t)v43 != 0 ? v43 << 16 : 0x10000) | v41;
            *(uint32_u *)(g_149a63248 + (v42 << 2)) = v44;
            if (__builtin_expect(!!(v44 == 0), 0)) {
                v45 = 0;
                a1->f0x204_8 = a1->f0x204_8 & 0x5f;
                a1->f0x200_32 = v45;
                return;
            }
            sub_14092f6d0((void *)&g_149a640a0 + v42 * 208, local_f0, (uint16_t)v40);
            v46 = atomic_add32((uint64_t)&g_149a9b0a0, 1);
            v47 = *(ptr_u *)&local_f0[32];
            v48 = (uint64_t)v46 * 48;
            *(uint128_t *)(g_149a90ba0 + v48) = *(uint128_t *)v47;
            *(uint128_t *)(g_149a90bb0 + v48) = *(uint128_t *)(v47 + 16);
            *(uint32_u *)(g_149a90bc0 + v48) = v41;
            v49 = v44;
            a1->f0x200_32 = v49;
            a1->f0x204_8 = a1->f0x204_8 & 0x5f;
            return;
        } while (v34 <= v35);
    }
    *(uint32_u *)g_149a63248 = 0;
    v50 = 0;
    a1->f0x200_32 = v50;
    a1->f0x204_8 = a1->f0x204_8 & 0x5f;
    return;
}

void sub_14092f6d0(struct s_14092f6d0_0 *a1, struct s_14092f6d0_1 *a2, uint32_t a3)
{
    void *v1, *v2, *v4, *v22, *v27, *v28, *v33, *v34, *v36, *v39, *v40, *v41, *v42;
    v256_t v3, v29, v30;
    struct s_14092f6d0_32 *v5;
    int32_t v6;
    struct s_14092f6d0_33 *v7;
    uint64_t v8, v11, v16, v24, v25, v26, v31, v32, v35;
    struct s_14092f6d0_34 *v9;
    uint32_t v10, v13, v14, v19, v20, v21, v23;
    struct s_14092f6d0_35 *v12, *v15, *v17, *v18;
    struct s_14092f6d0_36 *v37;
    struct s_14092fe30_0 *v38;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;

    a1->f0xc8_32 = a3;
    v1 = (void *)a2->f0x20_64;
    *(uint128_t *)((void *)a1 + 32) = *(uint128_t *)v1;
    *(uint128_t *)((void *)a1 + 48) = *(uint128_t *)(v1 + 16);
    v2 = (void *)a2->f0x18_64;
    v3 = *(v256_u *)v2;
    *(v256_u *)((void *)a1 + 128) = *(v256_u *)(v2 + 16);
    v4 = (void *)a1 + 112;
    *(v256_u *)v4 = v3;
    v5 = (struct s_14092f6d0_32 *)a2->f0x10_64;
    v6 = v5->f0x4_32;
    if (v6 != 0) {
        v7 = (struct s_14092f6d0_33 *)v5->f0x8_64;
        v8 = (int64_t)v6 * 112 + (uint64_t)v7;
        do {
            v9 = (struct s_14092f6d0_34 *)v7->f0x50_64;
            if ((uint8_t)sub_144db68e0(v9->f0x20_32, v9->f0x24_32) == 0) goto continue_b21;
            v10 = a1->f0xa4_32;
            if (v10 != a1->f0xa0_32) {
                v11 = v10;
                v12 = (struct s_14092f6d0_35 *)a1->f0xa8_64;
            } else {
                v13 = (v10 < 2 ? 1 : v10 >> 1) + v10;
                v12 = (struct s_14092f6d0_35 *)sub_144d9c140(16, ((uint64_t)v13 << 5) + ((uint64_t)v13 << 6));
                v14 = a1->f0xa4_32;
                v15 = (struct s_14092f6d0_35 *)a1->f0xa8_64;
                if (v14 != 0) {
                    local_88 = (uint64_t)v4;
                    local_90 = v8;
                    local_80 = (uint64_t)a2;
                    v16 = (uint64_t)v14 * 96 + (uint64_t)v15;
                    v17 = v12;
                    v18 = v15;
                    do {
                        if (v17 == NULL) goto continue_b10;
                        *(uint128_u *)v17 = 0;
                        v19 = v18->f0x4_32;
                        v20 = v18->f0x0_32;
                        if (__builtin_expect(!!(((v20 != 0) | (v19 == 0)) != 1), 0)) {
                            local_98 = (uint64_t)v15;
                            sub_14428c380(v17, v19);
                            v21 = v18->f0x4_32;
                            v22 = (void *)v17->f0x8_64;
                            if (v21 == 0) {
                                v23 = 0;
                            } else {
                                v24 = (uint64_t)v21 * 176;
                                v25 = v18->f0x8_64 + 160;
                                v26 = 0;
                                do {
                                    v27 = v22 + v26;
                                    if (v27 != NULL) {
                                        v28 = (void *)(v25 + v26);
                                        v29 = *(v256_u *)(v28 - 160);
                                        v30 = *(v256_u *)(v28 - 128);
                                        *(v256_u *)(v27 + 64) = *(v256_u *)(v28 - 96);
                                        *(v256_u *)(v27 + 32) = v30;
                                        *(v256_u *)v27 = v29;
                                        *(uint128_t *)(v27 + 96) = *(uint128_t *)(v28 - 64);
                                        *(uint128_t *)(v27 + 112) = *(uint128_t *)(v28 - 48);
                                        *(uint128_t *)(v27 + 128) = *(uint128_t *)(v28 - 32);
                                        *(uint128_t *)(v27 + 144) = *(uint128_t *)(v28 - 16);
                                        *(uint128_t *)(v27 + 160) = *(uint128_t *)v28;
                                    }
                                    v26 = v26 + 176;
                                } while (v24 != v26);
                                v23 = v18->f0x4_32;
                                v22 = (void *)v17->f0x8_64;
                            }
                            v18->f0x0_32 = 0;
                            v17->f0x0_32 = v18->f0x0_32;
                            v17->f0x4_32 = v23;
                            v18->f0x4_32 = 0;
                            if (v22 != NULL) {
                                ((void (*)(FD_ANYARGS))sub_144d9c130)(v22, 0);
                            }
                        } else {
                            v17->f0x0_32 = v20;
                            v17->f0x4_32 = v19;
                            v18->f0x4_32 = 0;
                        }
                        v17->f0x8_64 = 0;
                        v17->f0x8_64 = v18->f0x8_64;
                        v18->f0x8_64 = 0;
                        v18->f0x0_32 = 0;
                        *(uint128_t *)((void *)v17 + 16) = *(uint128_t *)((void *)v18 + 16);
                        *(uint128_t *)((void *)v17 + 32) = *(uint128_t *)((void *)v18 + 32);
                        *(uint128_t *)((void *)v17 + 48) = *(uint128_t *)((void *)v18 + 48);
                        *(uint128_t *)((void *)v17 + 64) = *(uint128_t *)((void *)v18 + 64);
                        v17->f0x50_64 = v18->f0x50_64;
                    continue_b10:
                        v18 = (void *)v18 + 96;
                        v17 = (void *)v17 + 96;
                    } while ((uint64_t)v18 != v16);
                    v31 = ((uint64_t)v14 << 5) + ((uint64_t)v14 << 6);
                    v32 = 0;
                    do {
                        v33 = (void *)v15 + v32;
                        *(uint32_u *)(v33 + 4) = 0;
                        v34 = v33 + 8;
                        v35 = *(uint64_u *)v34;
                        if (v35 != 0) {
                            sub_144d9c130(v35);
                        }
                        *(uint32_u *)v33 = 0;
                        *(uint64_u *)v34 = 0;
                        v32 = v32 + 96;
                    } while (v31 != v32);
                    v15 = (struct s_14092f6d0_35 *)a1->f0xa8_64;
                }
                if (v15 != NULL) {
                    sub_144d9c130(v15);
                }
                a1->f0xa8_64 = (uint64_t)v12;
                a1->f0xa0_32 = v13;
                v11 = a1->f0xa4_32;
            }
            a1->f0xa4_32 = v11 + 1;
            v36 = (void *)v12 + (uint64_t)(uint32_t)v11 * 96;
            if (v12 != NULL) {
                *(uint128_u *)v36 = 0;
                *(uint64_u *)(v36 + 16) = 0x7f7fffff7f7fffff;
                *(uint64_u *)(v36 + 24) = 0x7f7fffff7f7fffff;
                *(uint64_u *)(v36 + 32) = 0xff7fffffff7fffff;
                *(uint64_u *)(v36 + 40) = 0xff7fffffff7fffff;
                *(uint64_u *)(v36 + 48) = 0x7f7fffff7f7fffff;
                *(uint64_u *)(v36 + 56) = 0x7f7fffff7f7fffff;
                *(uint64_u *)(v36 + 64) = 0xff7fffffff7fffff;
                *(uint64_u *)(v36 + 72) = 0xff7fffffff7fffff;
            }
            sub_14092fb40(v36, v7, v4);
        continue_b21:
            v7 = (void *)v7 + 112;
        } while ((uint64_t)v7 != v8);
    }
    v37 = (struct s_14092f6d0_36 *)a2->f0x8_64;
    if (v37->f0x0_64 != 0 && v37->f0x8_32 != -1) {
        v38 = (struct s_14092fe30_0 *)sub_144f97130(112);
        v39 = (void *)v38 + 64;
        *(v256_u *)v39 = v256(0, 0, 0, 0);
        v40 = (void *)v38 + 32;
        *(v256_u *)v40 = v256(0, 0, 0, 0);
        v41 = (void *)v38 + 80;
        *(v256_u *)v41 = v256(0, 0, 0, 0);
        *(v256_u *)v38 = v256(0, 0, 0, 0);
        *(uint64_u *)v40 = 0x7f7fffff7f7fffff;
        *(uint64_u *)(v40 + 8) = 0x7f7fffff7f7fffff;
        *(uint64_u *)((void *)v38 + 48) = 0xff7fffffff7fffff;
        *(uint64_u *)((void *)v38 + 56) = 0xff7fffffff7fffff;
        *(uint64_u *)v39 = 0x7f7fffff7f7fffff;
        *(uint64_u *)(v39 + 8) = 0x7f7fffff7f7fffff;
        *(uint64_u *)v41 = 0xff7fffffff7fffff;
        *(uint64_u *)(v41 + 8) = 0xff7fffffff7fffff;
        a1->f0xb0_64 = (uint64_t)v38;
        sub_14092fe30(v38, v37);
    }
    v42 = (void *)a2->f0x0_64;
    if (v42 != NULL) {
        a1->f0xb8_64 = (uint64_t)v42;
        a1->f0xc0_64 = 0;
        a1->f0xc0_64 = *(uint64_u *)v42;
    }
    return;
}

void sub_14092fb40(struct s_14092fb40_0 *a1, struct s_14092fb40_1 *a2, struct s_14092fc90_3 *a3)
{
    struct s_14092fb40_32 *v1;
    uint64_t v2, v4, v5, v6, v8;
    uint32_t v3, v9, v10, v11, v12, v14, v15;
    void *v7;
    uint8_t v13;

    v1 = (struct s_14092fb40_32 *)a2->f0x50_64;
    a1->f0x54_32 = (uint32_t)sub_144e552d0(v1->f0x19_8);
    a1->f0x50_32 = v1->f0x20_32;
    v2 = sub_144f01ca0(a2);
    *(uint128_t *)((void *)a1 + 48) = *(uint128_t *)v2;
    *(uint128_t *)((void *)a1 + 64) = *(uint128_t *)(v2 + 16);
    v3 = (uint32_t)sub_14092fde0(a2->f0x5c_32, a2->f0x60_64);
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v4 = 0;
    } else {
        v5 = (uint64_t)v3 * 176;
        v4 = sub_144d9c140(16, v5);
        v6 = 0;
        do {
            v7 = (void *)(v4 + v6);
            if (v7 != NULL) {
                *(uint64_u *)(v7 + 96) = 0x7f7fffff7f7fffff;
                *(uint64_u *)(v7 + 104) = 0x7f7fffff7f7fffff;
                *(uint64_u *)(v7 + 112) = 0xff7fffffff7fffff;
                *(uint64_u *)(v7 + 120) = 0xff7fffffff7fffff;
                *(uint64_u *)(v7 + 128) = 0x7f7fffff7f7fffff;
                *(uint64_u *)(v7 + 136) = 0x7f7fffff7f7fffff;
                *(uint64_u *)(v7 + 144) = 0xff7fffffff7fffff;
                *(uint64_u *)(v7 + 152) = 0xff7fffffff7fffff;
            }
            v6 = v6 + 176;
        } while (v5 != v6);
    }
    a1->f0x4_32 = 0;
    v8 = a1->f0x8_64;
    if (__builtin_expect(!!(v8 != 0), 0)) {
        sub_144d9c130(v8);
    }
    a1->f0x0_32 = v3;
    a1->f0x4_32 = v3;
    a1->f0x8_64 = v4;
    v9 = a2->f0x5c_32;
    if (v9 == 0) {
        return;
    }
    v10 = 0;
    v11 = 0;
    v12 = v9;
    do {
        v13 = *(uint8_t *)(sub_144db6910(a2->f0x60_64, v10) + 12);
        if (v13 < 0) goto continue_b11;
        if ((v13 & 0x3e) <= 13) {
            v14 = v11 + 1;
            sub_14092fc90((uint64_t)v11 * 176 + a1->f0x8_64, a2, v10, a3);
            v12 = a2->f0x5c_32;
            v11 = v14;
        }
    continue_b11:
        v15 = v10 + 1;
        v10 = v15;
    } while (v10 < v12);
    return;
}

void sub_14092fc90(void *a1, struct s_14092fc90_1 *a2, uint32_t a3, struct s_14092fc90_3 *a4)
{
    void *v1;
    uint64_t v2, v20;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;
    uint128_t local_58;

    v1 = (void *)a4 + 32;
    local_58 = *(uint128_t *)v1;
    sub_14541eee0(a2->f0x60_64, a3, a1 + 160, &local_58);
    v2 = sub_144db6900(a2->f0x60_64, a3);
    v3 = *(uint128_t *)v2;
    v4 = *(uint128_t *)(v2 + 16);
    *(uint128_t *)(a1 + 32) = v4;
    *(uint128_t *)(a1 + 48) = v3;
    v5 = v_fmul32x4(v3, *(uint128_u *)v1);
    v6 = *(uint128_t *)a4;
    v7 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
    v8 = v_fneg32x4(v_shuffle32x4(v6, v6, 2, 0, 5, 7));
    v9 = v_fmuladd32x4(v8, v_shuffle32x4(v5, v5, 1, 2, 4, 7), v_fmul32x4(v7, v_shuffle32x4(v5, v5, 2, 0, 5, 7)));
    v10 = v_fadd32x4(v9, v9);
    v11 = a4->f0x4_32;
    v12 = a4->f0xc_32;
    v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
    v14 = a4->f0x8_32;
    v15 = a4->f0x0_32;
    v16 = v_fadd32x4(v_fmuladd32x4(v13, v10, v_fadd32x4(v5, *(uint128_u *)((void *)a4 + 16))), v_fmuladd32x4(v8, v_shuffle32x4(v10, v10, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v10, v10, 2, 0, 5, 7), v7)));
    v17 = v4 ^ u128(0x8000000080000000, 0x8000000080000000);
    v18 = v_shuffle32x4(v17, v4, 0, 5, 2, 7);
    v19 = v_shuffle32x4(v17, v4, 4, 1, 2, 7);
    *(uint128_t *)a1 = v_fmuladd32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_shuffle32x4(v19, v19, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_shuffle64x2(v4, v17, 1, 2), v_fmuladd32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_shuffle32x4(v18, v18, 3, 2, 5, 4), v_fmul32x4(v13, v4))));
    *(uint128_t *)(a1 + 16) = v16;
    v20 = sub_14541eed0(a2->f0x60_64, a3);
    *(uint128_t *)(a1 + 128) = *(uint128_t *)v20;
    *(uint128_t *)(a1 + 144) = *(uint128_t *)(v20 + 16);
    return;
}

int32_t sub_14092fde0(uint32_t a1, void *a2)
{
    uint64_t v1, v2;
    uint32_t v3;
    int8_t v4;

    if (a1 != 0) {
        v1 = (uint64_t)a1 * 208;
        v2 = 0;
        v3 = 0;
        for (;;) {
            v4 = *(uint8_t *)(a2 + v2 + 140);
            v3 = v3 + (((v4 & 0x3e) < 14) & (v4 > -1));
            v2 = v2 + 208;
            if (v1 == v2) {
                return v3;
            }
        }
    }
    return 0;
}

void sub_14092fe30(struct s_14092fe30_0 *a1, struct s_14092fe30_1 *a2)
{
    struct s_14092fe30_32 *v1;
    bool v2;
    uint32_t v3, v4, v5;
    void *v6, *v7, *v15;
    uint16_t v8;
    struct s_14092fe30_33 *v9;
    uint64_t v10, v13;
    uint16_t v11, v12, v14;
    struct s_14092fe30_34 *v16;
    uint128_t v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29;
    uint8_t local_98[64];

    v1 = (struct s_14092fe30_32 *)a2->f0x0_64;
    a1->f0x0_64 = (uint64_t)v1;
    a1->f0x8_32 = 0;
    v2 = v1 == NULL;
    if (v2) {
        v3 = 0;
    } else {
        v4 = v1->f0x10_32;
        a1->f0x8_32 = v4;
        v3 = v4;
    }
    v5 = a2->f0x8_32;
    a1->f0x10_32 = v5;
    a1->f0x60_32 = a2->f0xc_32;
    a1->f0x64_32 = a2->f0x10_32;
    v6 = (void *)a1 + 64;
    *(uint64_u *)v6 = 0x7f7fffff7f7fffff;
    *(uint64_u *)(v6 + 8) = 0x7f7fffff7f7fffff;
    v7 = (void *)a1 + 80;
    *(uint64_u *)v7 = 0xff7fffffff7fffff;
    *(uint64_u *)(v7 + 8) = 0xff7fffffff7fffff;
    if (v2 || v1->f0x10_32 != v3) {
        return;
    }
    v8 = (uint16_t)sub_144e25cf0(v1, v5);
    if (v8 == -1) {
        return;
    }
    v9 = (struct s_14092fe30_33 *)v1->f0x1a8_64;
    v10 = v9->f0x20_64 + (int64_t)v8 * 112;
    v11 = *(uint16_u *)(v10 + 28);
    v12 = *(uint16_u *)(v10 + 26);
    if (v11 <= v12) {
        return;
    }
    v13 = (uint64_t)((uint32_t)v12 << 4) * 5;
    v14 = v11 - (uint32_t)v12;
    do {
        v15 = (void *)(v9->f0x28_64 + v13);
        v16 = *(ptr_u *)(v15 + 48);
        if (v16->f0x10_8 == 4) {
            sub_144fcb040(v15, local_98, v9);
            v17 = v16->f0x30_32;
            v18 = *(uint128_t *)local_98;
            v19 = *(uint128_t *)&local_98[48];
            v20 = v16->f0x34_32;
            v21 = *(uint128_t *)&local_98[16];
            v22 = v16->f0x38_32;
            v23 = *(uint128_t *)&local_98[32];
            v24 = v16->f0x28_32;
            v25 = v16->f0x20_32;
            v26 = v_fmuladd32x4(v23, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmuladd32x4(v21, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmuladd32x4(v18, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v19)));
            v27 = v16->f0x24_32;
            v28 = v_fmuladd32x4(v23, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmuladd32x4(v21, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmuladd32x4(v18, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v19)));
            v29 = v_fmax_x86_32x4(v28, v_fmax_x86_32x4(v26, *(uint128_u *)v7));
            *(uint128_t *)v6 = v_fmin_x86_32x4(v28, v_fmin_x86_32x4(v26, *(uint128_u *)v6));
            *(uint128_t *)v7 = v29;
        }
        v13 = v13 + 80;
        v14 = v14 - 1;
    } while (v14 != 0);
    return;
}
