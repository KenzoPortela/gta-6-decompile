#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14355b170.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/system/system_144e33280.h"
#include "americas/src/sub_story/game/peds/peds_144e332b0.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"
#include "americas/src/sub_story/game/audio/audio_144ee1290.h"
#include "americas/src/sub_story/game/renderer/renderer_1450df9f0.h"

void sub_14355b170(struct s_14355b170_0 *a1, struct s_14355b170_1 *a2, uint32_t a3, uint32_t a4, uint8_t a5)
{
    uint64_t r13;
    uint8_t v1, v23;
    struct s_144e332b0_1 *v2;
    uint64_t v3, v20, v21, v22, v25, v27, v32, v55, v56, v57, v58;
    void *v4, *v5, *v10, *v12, *v15, *v18, *v29, *v31, *v54;
    uint32_t v6, v7, v19, v28, v30;
    struct s_14355b170_32 *v8;
    uint128_t v9, v24, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48,
        v49, v50, v51, v52, v53;
    v256_t v11, v13, v14, v16;
    struct s_14355b170_33 *v17;
    uint16_t v26;
    uint8_t local_2e8[44];
    uint8_t local_2bc[36];
    uint8_t local_298[544];

    if (a2->f0x30_8 != 4) {
        return;
    }
    v1 = a5;
    v2 = (void *)a1 + 64;
    *(ptr_u *)&local_2bc[4] = (void *)a1 + 608;
    *(v256_u *)&local_298[64] = v256(0xffffffff00000000, 0x0, 0xffffffff00000000, 0x0);
    *(v256_u *)&local_298[96] = v256(0xffffffff00000000, 0x0, 0xffffffff00000000, 0x0);
    *(v256_u *)&local_298[128] = v256(0xffffffff00000000, 0x0, 0xffffffff00000000, 0x0);
    *(v256_u *)&local_298[160] = v256(0xffffffff00000000, 0x0, 0xffffffff00000000, 0x0);
    *(v256_u *)&local_298[192] = v256(0xffffffff00000000, 0x0, 0xffffffff00000000, 0x0);
    *(v256_u *)&local_298[224] = v256(0xffffffff00000000, 0x0, 0xffffffff00000000, 0x0);
    *(v256_u *)&local_298[256] = v256(0xffffffff00000000, 0x0, 0xffffffff00000000, 0x0);
    *(v256_u *)&local_298[288] = v256(0xffffffff00000000, 0x0, 0xffffffff00000000, 0x0);
    *(v256_u *)&local_298[320] = v256(0xffffffff00000000, 0x0, 0xffffffff00000000, 0x0);
    *(v256_u *)&local_298[352] = v256(0xffffffff00000000, 0x0, 0xffffffff00000000, 0x0);
    *(v256_u *)&local_298[384] = v256(0xffffffff00000000, 0x0, 0xffffffff00000000, 0x0);
    *(v256_u *)&local_298[416] = v256(0xffffffff00000000, 0x0, 0xffffffff00000000, 0x0);
    *(v256_u *)&local_298[448] = v256(0xffffffff00000000, 0x0, 0xffffffff00000000, 0x0);
    *(v256_u *)&local_298[480] = v256(0xffffffff00000000, 0x0, 0xffffffff00000000, 0x0);
    *(v256_u *)&local_298[512] = v256(0xffffffff00000000, 0x0, 0xffffffff00000000, 0x0);
    v3 = 620;
    do {
        v4 = (void *)a1 + v3;
        v5 = v4 - 556;
        *(uint128_t *)(local_2e8 + v3 - 476) = *(uint128_t *)v5;
        *(uint64_u *)(v4 - 12) = 0;
        *(uint64_u *)(v4 - 4) = 0xffffffff00000000;
        *(uint64_u *)v5 = 0;
        *(uint64_u *)(v4 - 548) = 0xffffffff00000000;
        v3 = v3 + 16;
    } while (v3 != 1100);
    if (v1 == 0) {
        v6 = a1->f0x440_32;
        v7 = (r13 & 0xffffffffffffff00) | (uint8_t)(v6 == (uint32_t)sub_144ee1290() - 1);
    } else {
        v7 = 0;
    }
    v8 = (struct s_14355b170_32 *)((uint64_t (*)(FD_ANYARGS))class_1462e6510__vf21)((struct class_1462e6510 *)a2, 0, 0);
    if (v8 == NULL) {
        return;
    }
    sub_144e33280(v8, v2, a3, 0, 0);
    a1->f0x440_32 = a4;
    if (((*(uint64_u *)&local_298[64] != 0) & (uint8_t)v7) != 1 || *(uint32_u *)&local_298[72] != a1->f0x48_32) {
        v9 = *(uint128_t *)v2;
    } else {
        v9 = *(uint128_t *)&local_298[64];
    }
    *(uint128_t *)*(uint64_u *)&local_2bc[4] = v9;
    if ((uint8_t)v7 == 0) {
        v10 = (void *)a2 + 64;
        v11 = *(v256_u *)v10;
        v12 = (void *)a2 + 96;
        *(v256_u *)((void *)a1 + 32) = *(v256_u *)v12;
        *(v256_u *)a1 = v11;
        v13 = *(v256_u *)v10;
        *(v256_u *)((void *)a1 + 576) = *(v256_u *)v12;
        *(v256_u *)((void *)a1 + 544) = v13;
    } else {
        v14 = *(v256_u *)a1;
        v15 = (void *)a1 + 32;
        *(v256_u *)((void *)a1 + 576) = *(v256_u *)v15;
        *(v256_u *)((void *)a1 + 544) = v14;
        v16 = *(v256_u *)((void *)a2 + 96);
        *(v256_u *)a1 = *(v256_u *)((void *)a2 + 64);
        *(v256_u *)v15 = v16;
    }
    v17 = (struct s_14355b170_33 *)sub_1450dfa40(a2->f0x9c_32);
    v18 = *(ptr_u *)&local_2bc[4];
    if (v17 == NULL) {
        return;
    }
    v19 = v17->f0x14_32;
    if (v19 < 2) {
        return;
    }
    *(ptr_u *)&local_2bc[28] = v2;
    *(uint32_u *)&local_2e8[40] = v7;
    *(ptr_u *)&local_2bc[20] = v17;
    v20 = v19 < 29 ? v19 : 29;
    *(uint64_u *)&local_2bc[12] = v20;
    v21 = 1;
    do {
        v22 = v21 * 112;
        v23 = *(uint8_t *)(v17->f0x18_64 + v22 + 22);
        if ((int32_t)v8->f0x14_32 <= v23) {
            v24 = *(uint128_t *)v2;
        } else {
            if (v23 != 255) {
                v25 = (uint64_t)v8 + ((uint64_t)v23 << 3) + 24;
                v26 = *(uint16_u *)(*(uint64_u *)v25 + 108);
                if (v26 != 0) {
                    *(uint32_u *)local_2bc = 0xffffffff;
                    v27 = sub_144e33370(v26, local_2bc);
                    v28 = *(uint32_u *)local_2bc;
                    v29 = (void *)v2 + (v21 << 4);
                    *(uint64_u *)v29 = v27;
                    *(uint32_u *)(v29 + 8) = v26;
                    *(uint32_u *)(v29 + 12) = v28;
                    v30 = *(uint16_u *)(v17->f0x18_64 + v22 + 20);
                    v31 = (void *)(*(uint64_u *)(*(uint64_u *)v25 + 48) + 48);
                    v32 = 0;
                    do {
                        sub_144ec0a70(v8, v30, local_298);
                        v33 = *(uint128_t *)local_298;
                        v34 = *(uint32_u *)(v31 - 48);
                        v35 = *(uint128_t *)&local_298[16];
                        v36 = *(uint32_u *)(v31 - 44);
                        v37 = *(uint128_t *)&local_298[32];
                        v38 = *(uint32_u *)(v31 - 40);
                        v39 = *(uint32_u *)(v31 - 24);
                        v40 = *(uint32_u *)(v31 - 8);
                        v41 = *(uint32_u *)(v31 + 8);
                        v42 = *(uint32_u *)(v31 - 32);
                        v43 = v_fmuladd32x4(v37, v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_fmuladd32x4(v35, v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fmul32x4(v33, v_shuffle32x4(v34, v34, 0, 0, 0, 0))));
                        v44 = *(uint32_u *)(v31 - 28);
                        v45 = *(uint32_u *)(v31 - 16);
                        v46 = v_fmuladd32x4(v37, v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_fmuladd32x4(v35, v_shuffle32x4(v44, v44, 0, 0, 0, 0), v_fmul32x4(v33, v_shuffle32x4(v42, v42, 0, 0, 0, 0))));
                        v47 = *(uint32_u *)(v31 - 12);
                        v48 = *(uint32_u *)v31;
                        v49 = v_fmuladd32x4(v37, v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_fmuladd32x4(v35, v_shuffle32x4(v47, v47, 0, 0, 0, 0), v_fmul32x4(v33, v_shuffle32x4(v45, v45, 0, 0, 0, 0))));
                        v50 = *(uint32_u *)(v31 + 4);
                        v51 = v_fmuladd32x4(v37, v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_fmuladd32x4(v35, v_shuffle32x4(v50, v50, 0, 0, 0, 0), v_fmuladd32x4(v33, v_shuffle32x4(v48, v48, 0, 0, 0, 0), *(uint128_u *)&local_298[48])));
                        v52 = v_shuffle32x4(v43, v49, 0, 4, 1, 5);
                        v53 = v_shuffle32x4(v46, v51, 0, 4, 1, 5);
                        v54 = (void *)(v27 + v32);
                        *(uint128_t *)v54 = v_shuffle32x4(v52, v53, 0, 4, 1, 5);
                        *(uint128_t *)(v54 + 16) = v_shuffle32x4(v52, v53, 2, 6, 3, 7);
                        *(uint128_t *)(v54 + 32) = v_shuffle32x4(v_shuffle32x4(v43, v49, 2, 6, 3, 7), v_shuffle32x4(v46, v51, 2, 6, 3, 7), 0, 4, 1, 5);
                        v32 = v32 + 48;
                        v30 = v30 + 1;
                        v31 = v31 + 64;
                    } while ((uint32_t)v26 * 48 != (uint32_t)v32);
                    v7 = *(uint32_u *)&local_2e8[40];
                    v2 = *(ptr_u *)&local_2bc[28];
                    v18 = *(ptr_u *)&local_2bc[4];
                    v20 = *(uint64_u *)&local_2bc[12];
                    v17 = *(ptr_u *)&local_2bc[20];
                    goto L_b26;
                }
            }
            v24 = *(uint128_t *)v2;
            v7 = *(uint32_u *)&local_2e8[40];
        }
        *(uint128_t *)((void *)v2 + (v21 << 4)) = v24;
    L_b26:
        if ((uint8_t)v7 != 0) {
            v55 = v21 << 4;
            v56 = (uint64_t)local_2e8 + v55;
            v57 = v56 + 144;
            if (*(uint64_u *)v57 != 0 && *(uint32_u *)(v56 + 152) == *(uint32_u *)((void *)v2 + v55 + 8)) goto continue_b30;
        }
        v57 = (v21 << 4) + (uint64_t)v2;
    continue_b30:
        v58 = v21 + 1;
        *(uint128_t *)(v18 + (v21 << 4)) = *(uint128_t *)v57;
        v21 = v58;
    } while (v21 != v20);
    return;
}
