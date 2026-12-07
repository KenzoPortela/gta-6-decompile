#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141a3f920.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/audio/audio_140075a70.h"
#include "americas/src/sub_story/game/renderer/renderer_14013e470.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/animation/animation_140276630.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/frontend/frontend_140473180.h"
#include "americas/src/sub_story/game/audio/audio_144eb0b10.h"

void sub_141a3f920(void *a1, struct s_141a3f950_1 *a2)
{
    uint8_t v1;
    struct s_141a3f950_0 *v2;

    v1 = *(uint8_t *)(a1 + *(uint8_t *)&g_149fee6b8 + 192);
    if (v1 != 255) {
        v2 = *(ptr_u *)(a1 + ((uint64_t)v1 << 3) + 16);
        if (v2 != NULL) {
            sub_141a3f950(v2, a2); return;
        }
    }
    return;
}

void sub_141a3f950(struct s_141a3f950_0 *a1, struct s_141a3f950_1 *a2)
{
    uint128_t v1, v2, v3, v4, v6, v7, v8, v9, v10, v11, v12, v24, v32, v33, v34, v35, v38, v39, v40, v41,
        v42, v43, v44, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65,
        v66, v67, v68, v69;
    struct s_141a3f950_32 *v5;
    uint32_t v13, v14, v16, v18, v19, v20, v26, v28, v29, v48, v70, v71, v72, v73, v76, v78, v80;
    bool v15, v74, v77, v82, v86;
    void *v17, *v49;
    uint64_t v21, v22, v25, v27, v46, v47, v75;
    struct s_140465670_0 *v23;
    struct s_141a3f950_33 *v30;
    struct s_141a3f950_34 *v31, *v36, *v37, *v45;
    int64_t v79, v81, v83, v84, v85;
    uint32_t local_1a4;
    uint32_t local_1a0;
    uint32_t local_19c;
    uint8_t local_198[48];
    uint128_t local_168;
    uint8_t local_158[80];
    uint128_t local_108;
    uint128_t local_f8;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)((void *)a2 + 16);
    v3 = a2->f0xc_32;
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = (struct s_141a3f950_32 *)a1->f0x8_64;
    *(ptr_u *)&local_158[40] = a2;
    v6 = v1 ^ u128(0x8000000080000000, 0x8000000080000000);
    v7 = v_shuffle32x4(v6, v1, 0, 1, 2, 7);
    v8 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
    v9 = v_shuffle32x4(v7, v7, 2, 0, 5, 7);
    v10 = v9 ^ u128(0x8000000080000000, 0x8000000080000000);
    v11 = v_fmuladd32x4(v_fneg32x4(v9), v_shuffle32x4(v2, v2, 1, 2, 4, 7), v_fmul32x4(v8, v_shuffle32x4(v2, v2, 2, 0, 5, 7)));
    v12 = v_fadd32x4(v11, v11);
    v13 = v5->f0x90_32;
    for (;;) {
        if ((v13 & 0x10000ff) == 0) {
            v14 = atomic_cas32((uint64_t)&v5->f0x90_32, v13, v13 | 0x1000000);
            v15 = v13 == v14;
            if (v13 != v14) {
                v13 = v15 ? (uint64_t)v13 : (uint64_t)v14;
                continue;
            }
            v16 = a1->f0x20_32;
            v17 = (void *)a1->f0x28_64;
            v18 = v16 << 4;
            if (v18 == 0) {
                v19 = 0;
            } else {
                v19 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v17 + (uint64_t)(v19 >> 4) * 656 + (v19 & 0xf)))) break;
                    v20 = v19 + 1;
                    if (v18 == v20) {
                        v19 = v18;
                        break;
                    }
                    v19 = v20;
                }
            }
            v21 = (uint64_t)(v16 & 0xfffffff) * 656;
            *(uint64_u *)&local_198[32] = v21;
            v22 = (uint64_t)(v19 >> 4) * 656 + (v19 & 0xf) * 40;
            if (v22 == v21) {
                v23 = (void *)v5 + 144;
                sub_140465670(v23); return;
            }
            *(uint64_u *)&local_198[32] = *(uint64_u *)&local_198[32] + 16;
            v24 = (uint32_t)v6;
            *(uint128_t *)&local_158[64] = v_fmul32x4(v_fmuladd32x4(v10, v_shuffle32x4(v12, v12, 1, 2, 4, 7), v_fmuladd32x4(v8, v_shuffle32x4(v12, v12, 2, 0, 5, 7), v_fadd32x4(v_fmul32x4(v12, v4), v2))), u128(0xc0000000c0000000, 0xc0000000c0000000));
            *(uint128_t *)&local_158[48] = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
            *(ptr_u *)&local_158[24] = (void *)v5 + 144;
            local_1a4 = v18;
            *(ptr_u *)&local_198[40] = v17;
            v25 = v22 + 16;
            do {
                v26 = *(uint32_u *)(v17 + v25 + 28);
                local_1a0 = v19;
                if (v26 != 0) {
                    v27 = *(uint64_u *)&local_198[40] + v25;
                    *(uint64_u *)&local_158[32] = v27 + 8;
                    v28 = 0;
                    v29 = v26;
                    do {
                        v30 = *(ptr_u *)sub_144eb0b10(*(uint64_u *)&local_158[32], v28);
                        if (v30 == NULL) goto continue_b45;
                        v31 = (struct s_141a3f950_34 *)v30->f0x8_64;
                        if ((uint8_t)sub_1401cfec0(v30->f0x0_64, v31->f0x0_64, v31->f0x30_32, 0x7e58c0a0, 0, local_158) != 0) {
                            v32 = *(uint128_t *)local_158;
                            if (*(uint8_t *)(v27 + 32) != 0) {
                                v33 = v32;
                            } else {
                                v33 = v_fadd32x4(v32, *(uint128_u *)&local_158[64]);
                            }
                            v34 = v_fmuladd32x4(v10, v_shuffle32x4(v32, v32, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v32, v32, 2, 0, 5, 7), v8));
                            v35 = v_fadd32x4(v34, v34);
                            *(uint128_t *)local_158 = v_fmuladd32x4(v10, v_shuffle32x4(v35, v35, 1, 2, 4, 7), v_fmuladd32x4(v8, v_shuffle32x4(v35, v35, 2, 0, 5, 7), v_fmuladd32x4(v4, v35, v33)));
                            local_f8 = *(uint128_t *)local_158;
                            v36 = (struct s_141a3f950_34 *)v30->f0x8_64;
                            sub_14013e470(v30->f0x0_64, v36->f0x0_64, v36->f0x30_32, 0x7e58c0a0, 0, &local_f8);
                        }
                        v37 = (struct s_141a3f950_34 *)v30->f0x8_64;
                        if ((uint8_t)sub_1401cfec0(v30->f0x0_64, v37->f0x0_64, v37->f0x30_32, 0x103ca38a, 0, &local_168) != 0) {
                            v38 = local_168;
                            if (*(uint8_t *)(v27 + 32) != 1) {
                                v39 = v38 ^ u128(0x8000000080000000, 0x8000000080000000);
                                v40 = v_shuffle32x4(v39, v38, 0, 5, 2, 7);
                                v41 = v_shuffle32x4(v39, v38, 4, 1, 2, 7);
                                v42 = v_fmuladd32x4(v_shuffle32x4(v6, v6, 2, 2, 6, 6), v_shuffle32x4(v41, v41, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v6, v6, 1, 1, 5, 5), v_shuffle64x2(v38, v39, 1, 2), v_fmuladd32x4(v_shuffle32x4(v40, v40, 3, 2, 5, 4), *(uint128_u *)&local_158[48], v_fmul32x4(v4, v38))));
                            } else {
                                v43 = v_fmuladd32x4(v10, v_shuffle32x4(v38, v38, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v38, v38, 2, 0, 5, 7), v8));
                                v44 = v_fadd32x4(v43, v43);
                                v42 = v_shuffle32x4(v_fmuladd32x4(v10, v_shuffle32x4(v44, v44, 1, 2, 4, 7), v_fmuladd32x4(v8, v_shuffle32x4(v44, v44, 2, 0, 5, 7), v_fmuladd32x4(v_shuffle32x4(v1, v1, 3, 3, 7, 7), v44, v38))), v38, 0, 1, 2, 7);
                            }
                            local_168 = v42;
                            local_108 = local_168;
                            v45 = (struct s_141a3f950_34 *)v30->f0x8_64;
                            sub_140473180(v30->f0x0_64, v45->f0x0_64, v45->f0x30_32, 0x103ca38a, 0, &local_108);
                        }
                        if (*(uint32_u *)&g_147c34120 != 0) {
                            v46 = 0;
                            v47 = 0;
                            do {
                                v48 = *(uint32_u *)(*(uint64_u *)&g_147c340f0 + v46);
                                if ((uint8_t)sub_1400746e0(*(uint64_u *)(*(uint64_u *)(a1->f0x8_64 + 128) + 64), v48, &local_19c) == 0) goto continue_b43;
                                *(v256_u *)local_198 = *(v256_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x8_64 + 128) + 64) + 24) + 40) + (int64_t)(int32_t)local_19c * 80);
                                sub_140276e60(v30, 0xf791a95f, 0x98e1750c, v48, local_198, 1);
                                v49 = *(ptr_u *)&local_158[40];
                                v50 = *(uint128_t *)v49;
                                v51 = v_shuffle32x4(v50, v50, 1, 2, 4, 7);
                                v52 = v_shuffle32x4(v50, v50, 2, 0, 5, 7) ^ u128(0x8000000080000000, 0x8000000080000000);
                                v53 = v_shuffle32x4(v50, v50, 3, 3, 7, 7);
                                if (*(uint8_t *)(v27 + 32) != 1) {
                                    v54 = *(uint128_t *)&local_198[16];
                                    v55 = *(uint128_t *)local_198;
                                    v56 = v_fmuladd32x4(v52, v_shuffle32x4(v54, v54, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v54, v54, 2, 0, 5, 7), v51));
                                    v57 = v_fadd32x4(v56, v56);
                                    v58 = (uint32_t)v50;
                                    v59 = v55 ^ u128(0x8000000080000000, 0x8000000080000000);
                                    v60 = v_shuffle32x4(v59, v55, 0, 5, 2, 7);
                                    v61 = v_shuffle32x4(v59, v55, 4, 1, 2, 7);
                                    v62 = v_fmuladd32x4(v_shuffle32x4(v50, v50, 2, 2, 6, 6), v_shuffle32x4(v61, v61, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v50, v50, 1, 1, 5, 5), v_shuffle64x2(v55, v59, 1, 2), v_fmuladd32x4(v_shuffle32x4(v58, v58, 0, 0, 0, 0), v_shuffle32x4(v60, v60, 3, 2, 5, 4), v_fmul32x4(v55, v53))));
                                    v63 = v_fmuladd32x4(v52, v_shuffle32x4(v57, v57, 1, 2, 4, 7), v_fmuladd32x4(v51, v_shuffle32x4(v57, v57, 2, 0, 5, 7), v_fmuladd32x4(v53, v57, v_fadd32x4(v54, *(uint128_u *)(v49 + 16)))));
                                } else {
                                    v64 = *(uint128_t *)local_198;
                                    v65 = *(uint128_t *)&local_198[16];
                                    v66 = v_fmuladd32x4(v52, v_shuffle32x4(v64, v64, 1, 2, 4, 7), v_fmul32x4(v51, v_shuffle32x4(v64, v64, 2, 0, 5, 7)));
                                    v67 = v_fadd32x4(v66, v66);
                                    v68 = v_fmuladd32x4(v52, v_shuffle32x4(v65, v65, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v65, v65, 2, 0, 5, 7), v51));
                                    v69 = v_fadd32x4(v68, v68);
                                    v62 = v_shuffle32x4(v_fmuladd32x4(v52, v_shuffle32x4(v67, v67, 1, 2, 4, 7), v_fmuladd32x4(v51, v_shuffle32x4(v67, v67, 2, 0, 5, 7), v_fmuladd32x4(v53, v67, v64))), v64, 0, 1, 2, 7);
                                    v63 = v_fmuladd32x4(v52, v_shuffle32x4(v69, v69, 1, 2, 4, 7), v_fmuladd32x4(v51, v_shuffle32x4(v69, v69, 2, 0, 5, 7), v_fmuladd32x4(v69, v53, v65)));
                                }
                                *(uint128_t *)local_198 = v62;
                                *(uint128_t *)&local_198[16] = v63;
                                sub_140276630(v30, 0xf791a95f, 0x98e1750c, v48, local_198, 1);
                            continue_b43:
                                v47 = v47 + 1;
                                v46 = v46 + 12;
                            } while (v47 < *(uint32_u *)&g_147c34120);
                        }
                        v29 = *(uint32_u *)(v27 + 28);
                    continue_b45:
                        v70 = v28 + 1;
                        v28 = v70;
                    } while (v28 < v29);
                }
                v71 = local_1a4;
                v72 = local_1a0;
                v23 = *(ptr_u *)&local_158[24];
                v17 = *(ptr_u *)&local_198[40];
                if (v72 == v71) {
                    v73 = v71;
                    goto continue_b54;
                }
                v73 = v72 + 1;
                for (;;) {
                    v74 = v73 == v71;
                    if (v73 >= v71) {
                        if (v74) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v17 + (uint64_t)(v73 >> 4) * 656 + (v73 & 0xf)))) goto continue_b54;
                    v73 = v73 + 1;
                }
                v73 = v71;
            continue_b54:
                v25 = (uint64_t)(v73 >> 4) * 656 + (v73 & 0xf) * 40 + 16;
                v19 = v73;
            } while (v25 != *(uint64_u *)&local_198[32]);
            sub_140465670(v23); return;
        }
        v75 = v13;
        v76 = atomic_cas32((uint64_t)&v5->f0x90_32, v13, v13 + 0x10000);
        v77 = v13 == v76;
        if (v13 != v76) {
            v13 = v77 ? v75 : (uint64_t)v76;
            continue;
        }
        v78 = ((uint32_t)v5->f0xa0_64 >> 7) & 0xffffff;
        v79 = v5->f0xa0_64;
        v80 = v78;
        while (v80 != 0) {
            if (v79 < 4294967296) {
                pause();
                v79 = v5->f0xa0_64;
            } else {
                v81 = atomic_cas64((uint64_t)&v5->f0xa0_64, (uint64_t)v79, (uint64_t)(v79 + -4294967296));
                v82 = v79 == v81;
                v83 = v82 ? v79 : v81;
                if (v79 == v83) goto L_b16;
                v79 = v83;
            }
            v80 = v80 - 1;
        }
        v84 = v5->f0xa0_64;
        do {
            *(uint64_u *)local_198 = v84;
            for (; v84 <= 4294967295; v84 = *(uint64_u *)local_198) {
                if ((uint8_t)sub_140006180((void *)v5 + 160, 1, local_198) != 0) goto L_b16;
            }
            v85 = atomic_cas64((uint64_t)&v5->f0xa0_64, (uint64_t)v84, (uint64_t)(v84 + -4294967296));
            v86 = v84 == v85;
            v84 = v86 ? v84 : v85;
        } while (*(uint64_u *)local_198 != (uint64_t)v84);
    L_b16:
        v13 = v75;
    }
}
