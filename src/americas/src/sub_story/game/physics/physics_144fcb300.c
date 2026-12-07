#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144fcb300.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/task/ai_14005b600.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/audio/audio_1400792d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b44f0.h"
#include "americas/src/sub_story/game/network/network_14011bd30.h"
#include "americas/src/sub_story/game/network/network_14011be10.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/scene/scene_14094f5e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144a68fc0.h"
#include "americas/src/sub_story/game/network/network_144d9d700.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/physics/physics_144fcba90.h"
#include "americas/src/sub_story/game/physics/physics_144fcbac0.h"

void sub_144fcb300(void)
{
    struct s_144fcb300_32 *v1;
    uint32_t v2, v5, v6, v27, v44, v58, v59, v67, v83, v84, v85, v86, v87;
    uint64_t v3, v7, v13, v25, v32, v36, v43, v50, v53, v55, v68, v72, v74, v80;
    void *v4, *v8, *v9, *v33, *v46, *v49, *v56, *v63, *v69;
    int16_t v10, v11, v34, v35, v47, v48, v70, v71;
    uint8_t v12, v81;
    struct s_144fcb300_34 *v14;
    uint128_t v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v28, v29, v30, v31, v38, v39, v40, v41,
        v42, v57, v60, v61, v62, v64, v65, v66, v76, v77, v78, v79;
    struct s_144fcb300_37 *v26;
    struct s_144fcbac0_0 *v37;
    struct s_144fcb300_38 *v45;
    struct s_144fcb300_39 *v51;
    struct s_144fcb300_40 *v52;
    struct s_144fcb300_41 *v54;
    struct s_144fcbac0_0 *v73;
    int32_t v75;
    v256_t v82;
    uint8_t local_200[8];
    uint8_t local_1f8[16];
    uint128_t local_1e8;
    uint8_t local_1d8[16];
    uint8_t local_1c8[16];
    uint64_t local_1b8;
    uint64_t local_1b0;
    uint8_t local_1a8[96];
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[64];

    sub_140004b40(&g_147f56698);
    v1 = *(ptr_u *)&g_14a04ec10;
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = (void *)v1->f0x28_64;
        v5 = v1->f0x30_32;
        v3 = 0;
        for (;;) {
            if ((~*(uint32_u *)(v4 + ((uint64_t)((uint32_t)v3 & 0x1ffff) << 2)) & v5) == 0) break;
            v6 = (uint32_t)v3 + 1;
            if (v2 == v6) {
                sub_144d9dab0(&g_147f56698); return;
            }
            v3 = v6;
        }
    }
    if ((uint32_t)v3 == v2) {
        sub_144d9dab0(&g_147f56698); return;
    }
    do {
        v7 = v1->f0x8_32 * (uint32_t)v3;
        v8 = (void *)(v1->f0x0_64 + v7);
        if (*(uint32_u *)(v8 + 3224) != 0 || ((uint8_t)*(uint32_u *)(v8 + 3232) & 4) != 0) {
            v9 = v8 + 3204;
            if (!(0.01f > *(float_u *)v9)) {
                v10 = *(uint16_u *)(v8 + 2890);
                v11 = *(uint16_u *)(v8 + 2888);
                if (v11 == -1) {
                    v12 = 0;
                } else {
                    v12 = v10 != -1;
                }
                if (v12 != 0) {
                    if (v10 >= 0) {
                        v13 = ((uint64_t)(uint32_t)v11 << 6) + *(uint64_u *)&g_148d7a9f8;
                        v14 = *(ptr_u *)(*(uint64_u *)v13 + 56);
                        if ((int32_t)sub_144fcbac0(v14) > v10) {
                            v15 = *(uint128_t *)*(uint64_u *)(v8 + 3120);
                            v16 = v_shuffle32x4(v15, 0, 0, 1, 6, 3);
                            v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
                            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                            v20 = rsqrtps(v19);
                            v21 = v_fcmp_olt32x4(0, v19) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v16);
                            v22 = v_fadd32x4(v_shuffle32x4(v21, (uint128_t)*(uint32_u *)(v8 + 3188), -1, -1, 4, -1), *(uint128_u *)*(uint64_u *)(v8 + 3112));
                            v23 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v21, v21, 2, 0, 5, 7)), 0x3f80000000000000, v_fmul32x4(0x3f800000, v_shuffle32x4(v21, v21, 1, 2, 4, 7)));
                            v24 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v23, v23, 2, 0, 5, 7)), v_shuffle32x4(v15, v15, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v23, v23, 1, 2, 4, 7), v_shuffle32x4(v15, v15, 2, 0, 5, 7)));
                            v25 = sub_144d9d700(*(uint64_u *)(v14->f0x110_64 + 144), (uint32_t)v10);
                            *(uint128_t *)v25 = v_shuffle32x4(v23, v22, 0, 1, 2, 4);
                            *(uint128_t *)(v25 + 16) = v_shuffle32x4(v15, v22, 0, 1, 2, 5);
                            *(uint128_t *)(v25 + 32) = v_shuffle32x4(v24, v22, 0, 1, 2, 6);
                            sub_144fcba90(*(uint64_u *)(*(uint64_u *)v13 + 56));
                            v26 = *(ptr_u *)(v8 + 3104);
                            if (v26 != NULL) {
                                sub_14011bd30(v8, local_128, 0);
                                v27 = v26->f0x4_32;
                                if (v27 != 0) {
                                    v28 = *(uint128_t *)local_128;
                                    v29 = *(uint128_t *)&local_128[16];
                                    v30 = *(uint128_t *)&local_128[32];
                                    v31 = *(uint128_t *)&local_128[48];
                                    *(uint64_u *)local_200 = (uint64_t)v27 * 224;
                                    *(uint128_t *)local_1d8 = v30;
                                    local_1e8 = v31;
                                    v32 = 0;
                                    for (;;) {
                                        v33 = (void *)v26 + v32;
                                        v34 = *(uint16_u *)(v33 + 200);
                                        if (v34 != -1) {
                                            v35 = *(uint16_u *)(v33 + 202);
                                            if (v35 != -1 && v35 >= 0) {
                                                v36 = ((uint64_t)(uint32_t)v34 << 6) + *(uint64_u *)&g_148d7a9f8;
                                                v37 = *(ptr_u *)(*(uint64_u *)v36 + 56);
                                                *(ptr_u *)local_1f8 = v37;
                                                if ((int32_t)sub_144fcbac0(v37) > v35) {
                                                    v38 = *(uint32_u *)(v33 + 208);
                                                    v39 = *(uint32_u *)(v33 + 212);
                                                    v40 = v_fmuladd32x4(v28, v_shuffle32x4(v38, v38, 0, 0, 0, 0), local_1e8);
                                                    *(uint128_t *)local_1c8 = v29;
                                                    v41 = *(uint32_u *)(v33 + 216);
                                                    v42 = v_fmuladd32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), *(uint128_u *)local_1d8, v_fmuladd32x4(v29, v_shuffle32x4(v39, v39, 0, 0, 0, 0), v40));
                                                    v43 = sub_144d9d700(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_1f8 + 272) + 144), (uint32_t)v35);
                                                    v29 = *(uint128_t *)local_1c8;
                                                    *(uint128_t *)v43 = v_shuffle32x4(v23, v42, 0, 1, 2, 4);
                                                    *(uint128_t *)(v43 + 16) = v_shuffle32x4(v15, v42, 0, 1, 2, 5);
                                                    *(uint128_t *)(v43 + 32) = v_shuffle32x4(v24, v42, 0, 1, 2, 6);
                                                    sub_144fcba90(*(uint64_u *)(*(uint64_u *)v36 + 56));
                                                }
                                            }
                                        }
                                        v32 = v32 + 224;
                                        if (*(uint64_u *)local_200 == v32) break;
                                    }
                                }
                                v44 = v26->f0x554_32;
                                if (v44 != 0) {
                                    *(ptr_u *)local_1d8 = (void *)v26 + (uint64_t)v44 * 1600 + 1376;
                                    v45 = (void *)v26 + 1376;
                                    v46 = (void *)v26 + 1776;
                                    for (;;) {
                                        v47 = v45->f0xb8_16;
                                        if (v47 != -1) {
                                            v48 = v45->f0xba_16;
                                            if (v48 != -1) {
                                                v49 = *(ptr_u *)&g_148d7a9f8;
                                                *(ptr_u *)local_1c8 = v45;
                                                v50 = (uint64_t)(uint32_t)v47 << 6;
                                                v51 = *(ptr_u *)(v49 + v50);
                                                *(ptr_u *)local_200 = v49;
                                                v52 = (struct s_144fcb300_40 *)v51->f0x38_64;
                                                v53 = sub_144fcbac0(v52);
                                                v45 = *(ptr_u *)local_1c8;
                                                if ((int32_t)v53 > v48) {
                                                    v54 = (struct s_144fcb300_41 *)v52->f0x110_64;
                                                    *(uint64_u *)local_200 = *(uint64_u *)local_200 + v50;
                                                    v55 = sub_144d9d700(v54->f0x90_64, (uint32_t)v48);
                                                    v56 = (void *)(v55 + 16);
                                                    v57 = *(uint128_t *)v56;
                                                    v58 = v45->f0x614_32;
                                                    local_138 = *(uint128_t *)((void *)v45 + 1568);
                                                    v59 = *(uint32_u *)v9;
                                                    local_148 = v57;
                                                    sub_14011be10(local_1a8, local_128, v59, &local_138, v58, &local_148);
                                                    v60 = *(uint128_t *)local_1a8;
                                                    v61 = *(uint32_u *)&local_1a8[56];
                                                    *(uint128_t *)local_1f8 = *(uint128_t *)&local_1a8[48];
                                                    v62 = *(uint32_u *)&local_1a8[48];
                                                    local_1e8 = v60;
                                                    v63 = *(ptr_u *)local_200;
                                                    v64 = *(uint32_u *)&local_1a8[52];
                                                    *(uint128_t *)v55 = v_shuffle32x4(v60, v_shuffle32x4(v62, v62, 0, 0, 0, 0), 0, 1, 2, 7);
                                                    v65 = *(uint128_t *)&local_1a8[16];
                                                    *(uint128_t *)v56 = v_shuffle32x4(v65, v_shuffle32x4(v64, v64, 0, 0, 0, 0), 0, 1, 2, 7);
                                                    v66 = *(uint128_t *)&local_1a8[32];
                                                    *(uint128_t *)(v55 + 32) = v_shuffle32x4(v66, v_shuffle32x4(v61, v61, 0, 0, 0, 0), 0, 1, 2, 7);
                                                    sub_144fcba90(*(uint64_u *)(*(uint64_u *)v63 + 56));
                                                    v67 = v45->f0xc4_32;
                                                    if (v67 != 0) {
                                                        local_1b0 = (uint64_t)v67 * 224;
                                                        *(uint128_t *)&local_1a8[80] = v65;
                                                        *(uint128_t *)&local_1a8[64] = v66;
                                                        v68 = 0;
                                                        for (;;) {
                                                            v69 = v46 + v68;
                                                            v70 = *(uint16_u *)(v69 - 8);
                                                            if (v70 != -1) {
                                                                v71 = *(uint16_u *)(v69 - 6);
                                                                if (v71 != -1 && v71 >= 0) {
                                                                    v72 = ((uint64_t)(uint32_t)v70 << 6) + *(uint64_u *)&g_148d7a9f8;
                                                                    *(uint32_u *)local_200 = v71;
                                                                    v73 = *(ptr_u *)(*(uint64_u *)v72 + 56);
                                                                    local_1b8 = (uint64_t)v73;
                                                                    v74 = sub_144fcbac0(v73);
                                                                    v75 = *(uint32_u *)local_200;
                                                                    if ((int32_t)v74 > v75) {
                                                                        v76 = *(uint32_u *)v69;
                                                                        v77 = *(uint32_u *)(v69 + 4);
                                                                        v78 = *(uint32_u *)(v69 + 8);
                                                                        v79 = v_fmuladd32x4(v_shuffle32x4(v78, v78, 0, 0, 0, 0), *(uint128_u *)&local_1a8[64], v_fmuladd32x4(v_shuffle32x4(v77, v77, 0, 0, 0, 0), *(uint128_u *)&local_1a8[80], v_fmuladd32x4(v_shuffle32x4(v76, v76, 0, 0, 0, 0), local_1e8, *(uint128_t *)local_1f8)));
                                                                        v80 = sub_144d9d700(*(uint64_u *)(*(uint64_u *)(local_1b8 + 272) + 144), (uint32_t)v75);
                                                                        v81 = *(uint32_u *)local_200;
                                                                        *(uint128_t *)v80 = v_shuffle32x4(v23, v79, 0, 1, 2, 4);
                                                                        *(uint128_t *)(v80 + 16) = v_shuffle32x4(v15, v79, 0, 1, 2, 5);
                                                                        *(uint128_t *)(v80 + 32) = v_shuffle32x4(v24, v79, 0, 1, 2, 6);
                                                                        ((void (*)(FD_ANYARGS))sub_144fcba90)(*(uint64_u *)(*(uint64_u *)v72 + 56), v81);
                                                                    }
                                                                }
                                                            }
                                                            v68 = v68 + 224;
                                                            if (local_1b0 == v68) break;
                                                        }
                                                    }
                                                }
                                                v82 = *(v256_u *)local_1a8;
                                                *(v256_u *)&local_128[32] = *(v256_u *)&local_1a8[32];
                                                *(v256_u *)local_128 = v82;
                                            }
                                        }
                                        v45 = (void *)v45 + 1600;
                                        v46 = v46 + 1600;
                                        if ((uint64_t)v45 == *(uint64_u *)local_1d8) break;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        v83 = v1->f0xc_32;
        v84 = v3 + 1;
        v85 = v83 > v84 ? v83 : v84;
        v86 = v85 - 1;
        for (;;) {
            if (v86 == (uint32_t)v3) {
                v3 = v85;
                break;
            }
            v87 = (uint32_t)v3 + 1;
            if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(v87 & 0x1ffff) << 2)) & v1->f0x30_32) == 0) {
                v3 = v87;
                break;
            }
            v3 = v87;
        }
    } while ((uint32_t)v3 != v2);
    sub_144d9dab0(&g_147f56698); return;
}
