#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14320d060.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/network/network_140280d40.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d0fe0.h"
#include "americas/src/sub_story/game/stats/stats_1403d17b0.h"
#include "americas/src/sub_story/game/stats/stats_1403d17e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643050.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/animation/animation_140e6db00.h"
#include "americas/src/sub_story/game/audio/audio_141157f70.h"
#include "americas/src/sub_story/game/task/ai_1412fa230.h"
#include "americas/src/sub_story/game/network/network_1416e49e0.h"
#include "americas/src/sub_story/game/streaming/streaming_141c2d860.h"
#include "americas/src/sub_story/game/stats/stats_141d77f30.h"
#include "americas/src/sub_story/game/peds/peds_142004280.h"
#include "americas/src/sub_story/game/peds/peds_1431c9590.h"
#include "americas/src/sub_story/game/peds/peds_1431c95a0.h"
#include "americas/src/sub_story/game/peds/peds_1431c95d0.h"
#include "americas/src/sub_story/game/peds/peds_1431c9690.h"
#include "americas/src/sub_story/game/peds/peds_1431cc510.h"
#include "americas/src/sub_story/game/peds/peds_1431ccac0.h"
#include "americas/src/sub_story/game/peds/peds_1431cd1f0.h"
#include "americas/src/sub_story/game/peds/peds_1431cda50.h"
#include "americas/src/sub_story/game/peds/peds_1431d0af0.h"
#include "americas/src/sub_story/game/camera/camera_14320d010.h"
#include "americas/src/sub_story/game/peds/peds_144e70940.h"
#include "americas/src/sub_story/game/peds/peds_144e70f70.h"
#include "americas/src/sub_story/game/audio/audio_144ee6e90.h"
#include "americas/src/sub_story/game/peds/peds_145156720.h"
#include "americas/src/sub_story/game/peds/peds_145156730.h"
#include "americas/src/sub_story/game/peds/peds_145157940.h"
#include "americas/src/sub_story/game/peds/peds_145157970.h"
#include "americas/src/sub_story/game/peds/peds_1451579d0.h"
#include "americas/src/sub_story/game/peds/peds_145157a50.h"
#include "americas/src/sub_story/game/camera/camera_145157fe0.h"
#include "americas/src/sub_story/game/camera/camera_145158140.h"
#include "americas/src/sub_story/game/audio/audio_1452654f0.h"
#include "americas/src/sub_story/game/task/ai_1454faf30.h"
#include "americas/src/sub_story/game/physics/physics_1455baea0.h"

void sub_14320d060(struct s_14320d060_0 *a1, void *a2, int32_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v9, v12, v13, v30, v32, v33, v34;
    uint128_t v2, v4, v5, v8, v14, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v31, v35, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v48, v50, v53;
    void *v3, *v10, *v11;
    uint32_t v6, v7, v27, v29, v36, v37, v49, v52;
    uint8_t v15, v16;
    bool v28;
    int32_t v51;
    uint8_t local_1f8[64];
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;

    v1 = (uint32_t)a3;
    *(uint64_u *)&local_1f8[40] = a4;
    if (a3 <= (int32_t)a4) {
        v2 = *(uint128_t *)(a2 + ((int64_t)a3 << 4));
        v3 = a2 + (v1 << 4);
        v4 = v_fsub32x4(*(uint128_t *)(v3 + 16), v2);
        if (a3 < 2) {
            v5 = v4;
        } else {
            v5 = v_fsub32x4(v2, *(uint128_u *)(v3 - 16));
        }
        local_168 = v5;
        local_178 = v4;
        if ((uint8_t)sub_145157970(&local_178, &local_168) == 0) {
            v6 = 0;
        } else {
            local_198 = v5;
            local_188 = v4;
            v6 = (uint8_t)sub_145157fe0(&local_188, &local_198) ^ 1;
        }
        v7 = a1->f0x4_32;
        v8 = v6;
        a1->f0x4_32 = v7 + 1;
        *(uint128_t *)((void *)a1 + ((uint64_t)v7 << 4) + 16) = v_shuffle32x4(v2, v_shuffle32x4(v8, v8, 0, 0, 0, 0), 0, 1, 2, 7);
    }
    if ((uint32_t)*(uint64_u *)&local_1f8[40] + 1 == (uint32_t)a3) {
        return;
    }
    v9 = a1->f0x4_32;
    v10 = (void *)a1 + 16;
    v11 = a2 + 16;
    *(uint32_u *)&local_1f8[52] = a1->f0x0_32;
    *(ptr_u *)&local_1f8[56] = (void *)a1 + 28;
    v12 = 0;
    v13 = v9;
    for (;;) {
        v14 = *(uint128_t *)(v10 + ((uint64_t)(uint32_t)(v9 - 1) << 4));
        if ((uint32_t)v9 < 2) {
            v15 = 0;
            v16 = 0;
        } else {
            local_1b8 = v_fsub32x4(v14, *(uint128_u *)(v10 + ((uint64_t)(uint32_t)(v9 - 2) << 4)));
            sub_1431c95a0(&local_1a8, &local_1b8);
            v17 = local_1a8;
            v18 = v_fmul32x4(v17, v_fsub32x4(*(uint128_t *)(v11 + ((uint64_t)(uint32_t)v1 << 4)), v14));
            v19 = v_fmul32x4(v17, v17);
            v20 = (uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
            v22 = (uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v23 = rsqrtps(v21);
            v24 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v21) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v21);
            v25 = rcpps(v24);
            v26 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v25, v24, u128(0xbf800000bf800000, 0xbf800000bf800000))), v25, v25), v_shuffle32x4(v22, v22, 0, 0, 0, 0));
            v15 = (v_fcmp_ole32x4(*(uint128_t *)a5, v26) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
            v16 = (v_fcmp_olt32x4(v26, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
        }
        v27 = v12 + 1;
        if ((uint32_t)v1 != *(uint32_u *)&local_1f8[40]) {
            if ((uint32_t)(v12 + v9 + 1) < *(uint32_u *)&local_1f8[52]) {
                if ((v15 | ((uint32_t)v9 == 1) | ((uint32_t)(v12 - 40) < 0xffffffd7) | v16) != 1) {
                    *(uint32_u *)(local_1f8 + ((int64_t)(int32_t)v12 << 2) + 160) = v1;
                    goto continue_b33;
                }
            }
        }
        v28 = v16 == 0;
        if (v28) {
            *(uint32_u *)(local_1f8 + ((int64_t)(int32_t)v12 << 2) + 160) = v1;
        } else {
            v27 = v12;
        }
        if ((int32_t)v27 < 1) {
            v9 = (uint32_t)v13;
        } else {
            v9 = (uint32_t)v13;
            v29 = 0;
            do {
                if ((uint32_t)v9 >= 2) {
                    if ((int32_t)v29 < (int32_t)v27) {
                        v30 = (int32_t)v29;
                        v31 = v_fsub32x4(*(uint128_t *)(v10 + ((uint64_t)(uint32_t)(v9 - 1) << 4)), *(uint128_u *)(v10 + ((uint64_t)(uint32_t)(v9 - 2) << 4)));
                        v32 = v27 - v30;
                        v33 = (uint64_t)local_1f8 + (v30 << 2) + 160;
                        v34 = 0;
                        v35 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
                        v36 = v29;
                        do {
                            v37 = v29 + v34;
                            v38 = v_fsub32x4(*(uint128_t *)(v11 + ((uint64_t)*(uint32_u *)(v33 + (v34 << 2)) << 4)), v14);
                            v39 = v_fmul32x4(v38, v38);
                            v40 = v_fmul32x4(v38, v31);
                            v41 = (uint32_t)v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                            v42 = v_shuffle32x4(v41, v41, 0, 0, 0, 0);
                            v43 = (uint32_t)v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
                            v44 = rsqrtps(v42);
                            v45 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v42) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v44, v44), v42), u128(0x3f0000003f000000, 0x3f0000003f000000)), v44, v44), v42);
                            v46 = rcpps(v45);
                            v47 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v46, v45, u128(0xbf800000bf800000, 0xbf800000bf800000))), v46, v46), v_shuffle32x4(v43, v43, 0, 0, 0, 0));
                            v48 = v_fcmp_ole32x4(v35, v47) & u128(0x8000000080000000, 0x8000000080000000);
                            if (v48 != 0) {
                                v35 = v47;
                            }
                            v36 = v48 != 0 ? v37 : v36;
                            v34 = v34 + 1;
                        } while (v32 != v34);
                        v29 = v36;
                    }
                    if ((int32_t)v29 >= (int32_t)v27) goto continue_b27;
                }
                v49 = v9 + 1;
                v50 = v_shuffle32x4(0, *(uint128_u *)(v11 + ((uint64_t)*(uint32_u *)(local_1f8 + ((int64_t)(int32_t)v29 << 2) + 160) << 4)), 4, 5, 6, 3);
                a1->f0x4_32 = v49;
                *(uint128_t *)(v10 + ((uint64_t)(uint32_t)v9 << 4)) = v50;
                v9 = v49;
                v13 = v49;
            continue_b27:
                v51 = v29 + 1;
                v29 = v51;
            } while ((int32_t)v29 < (int32_t)v27);
        }
        if (v28) {
            v27 = 0;
        } else {
            v52 = v13 + 1;
            *(uint32_u *)(*(uint64_u *)&local_1f8[56] + ((uint64_t)(uint32_t)(v13 - 1) << 4)) = 1;
            v53 = v_shuffle32x4(0, *(uint128_u *)(v11 + ((uint64_t)(uint32_t)v1 << 4)), 4, 5, 6, 3);
            a1->f0x4_32 = v52;
            *(uint128_t *)(v10 + ((uint64_t)(uint32_t)v13 << 4)) = v53;
            v27 = 0;
            v9 = v52;
            v13 = v52;
        }
    continue_b33:
        if ((uint32_t)v1 != *(uint32_u *)&local_1f8[40]) {
            v1 = (uint32_t)(v1 + 1);
            v12 = v27;
        } else {
            break;
        }
    }
    return;
}

void sub_14320d4a0(struct s_14320d4a0_0 *a1, struct s_14320d4a0_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint32_t v1, v5, v6, v8, v9, v11, v14, v30, v32, v39, v40, v52, v55, v57;
    uint128_t v2, v3, v4, v7, v17, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v34, v38, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v53, v56;
    uint64_t v10, v15, v16, v33, v35, v36, v37;
    void *v12, *v13;
    uint8_t v18, v19;
    bool v31;
    int32_t v54;
    uint8_t local_1f8[64];
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;

    v1 = a4 - 1;
    *(uint64_u *)&local_1f8[40] = a3;
    if ((int32_t)a4 >= (int32_t)a3) {
        v2 = *(uint128_t *)((void *)a2 + ((uint64_t)(uint32_t)a4 << 4) + 16);
        v3 = v_fsub32x4(*(uint128_t *)((void *)a2 + ((uint64_t)v1 << 4) + 16), v2);
        if ((int32_t)((uint32_t)a4 - a2->f0x4_32) < 2) {
            v4 = v3;
        } else {
            v4 = v_fsub32x4(v2, *(uint128_u *)((void *)a2 + 16 + ((int64_t)(int32_t)a4 << 4) + 16));
        }
        local_168 = v4;
        local_178 = v3;
        if ((uint8_t)sub_145157970(&local_178, &local_168) == 0) {
            v5 = 0;
        } else {
            local_198 = v3;
            local_188 = v4;
            v5 = (uint8_t)sub_145157fe0(&local_188, &local_198) ^ 1;
        }
        v6 = a1->f0x4_32;
        v7 = v5;
        a1->f0x4_32 = v6 + 1;
        *(uint128_t *)((void *)a1 + ((uint64_t)v6 << 4) + 16) = v_shuffle32x4(v2, v_shuffle32x4(v7, v7, 0, 0, 0, 0), 0, 1, 2, 7);
    }
    v8 = (uint32_t)*(uint64_u *)&local_1f8[40] - 2;
    *(uint32_u *)&local_1f8[52] = v8;
    if (v1 == v8) {
        return;
    }
    v9 = *(uint64_u *)&local_1f8[40];
    v10 = a1->f0x4_32;
    v11 = a1->f0x0_32;
    v12 = (void *)a1 + 16;
    v13 = (void *)a2 + 16;
    *(ptr_u *)&local_1f8[56] = (void *)a1 + 28;
    *(uint32_u *)&local_1f8[48] = v11;
    *(uint64_u *)&local_1f8[40] = v9 - 1;
    v14 = v1;
    v15 = 0;
    v16 = v10;
    do {
        v17 = *(uint128_t *)(v12 + ((uint64_t)(uint32_t)(v10 - 1) << 4));
        if ((uint32_t)v10 < 2) {
            v18 = 0;
            v19 = 0;
        } else {
            local_1b8 = v_fsub32x4(v17, *(uint128_u *)(v12 + ((uint64_t)(uint32_t)(v10 - 2) << 4)));
            sub_1431c95d0(&local_1a8, &local_1b8);
            v20 = local_1a8;
            v21 = v_fmul32x4(v20, v_fsub32x4(*(uint128_t *)(v13 + ((uint64_t)v14 << 4)), v17));
            v22 = v_fmul32x4(v20, v20);
            v23 = (uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
            v25 = (uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            v26 = rsqrtps(v24);
            v27 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v24) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v24);
            v28 = rcpps(v27);
            v29 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v28, v27, u128(0xbf800000bf800000, 0xbf800000bf800000))), v28, v28), v_shuffle32x4(v25, v25, 0, 0, 0, 0));
            v18 = (v_fcmp_ole32x4(*(uint128_t *)a5, v29) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
            v19 = (v_fcmp_olt32x4(v29, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
        }
        v30 = v15 + 1;
        if (((v14 == *(uint32_u *)&local_1f8[40]) | ((uint32_t)(v15 + v10 + 1) >= *(uint32_u *)&local_1f8[48])) == 0) {
            if ((v18 | ((uint32_t)v10 == 1) | ((uint32_t)(v15 - 40) < 0xffffffd7) | v19) != 1) {
                *(uint32_u *)(local_1f8 + ((int64_t)(int32_t)v15 << 2) + 160) = v14;
                goto continue_b32;
            }
        }
        v31 = v19 == 0;
        if (v31) {
            *(uint32_u *)(local_1f8 + ((int64_t)(int32_t)v15 << 2) + 160) = v14;
        } else {
            v30 = v15;
        }
        if ((int32_t)v30 < 1) {
            v10 = (uint32_t)v16;
        } else {
            v10 = (uint32_t)v16;
            v32 = 0;
            do {
                if ((uint32_t)v10 >= 2) {
                    if ((int32_t)v32 < (int32_t)v30) {
                        v33 = (int32_t)v32;
                        v34 = v_fsub32x4(*(uint128_t *)(v12 + ((uint64_t)(uint32_t)(v10 - 1) << 4)), *(uint128_u *)(v12 + ((uint64_t)(uint32_t)(v10 - 2) << 4)));
                        v35 = v30 - v33;
                        v36 = (uint64_t)local_1f8 + (v33 << 2) + 160;
                        v37 = 0;
                        v38 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
                        v39 = v32;
                        do {
                            v40 = v32 + v37;
                            v41 = v_fsub32x4(*(uint128_t *)(v13 + ((uint64_t)*(uint32_u *)(v36 + (v37 << 2)) << 4)), v17);
                            v42 = v_fmul32x4(v41, v41);
                            v43 = v_fmul32x4(v41, v34);
                            v44 = (uint32_t)v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
                            v45 = v_shuffle32x4(v44, v44, 0, 0, 0, 0);
                            v46 = (uint32_t)v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
                            v47 = rsqrtps(v45);
                            v48 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v45) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v47, v47), v45), u128(0x3f0000003f000000, 0x3f0000003f000000)), v47, v47), v45);
                            v49 = rcpps(v48);
                            v50 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v49, v48, u128(0xbf800000bf800000, 0xbf800000bf800000))), v49, v49), v_shuffle32x4(v46, v46, 0, 0, 0, 0));
                            v51 = v_fcmp_ole32x4(v38, v50) & u128(0x8000000080000000, 0x8000000080000000);
                            if (v51 != 0) {
                                v38 = v50;
                            }
                            v39 = v51 != 0 ? v40 : v39;
                            v37 = v37 + 1;
                        } while (v35 != v37);
                        v32 = v39;
                    }
                    if ((int32_t)v32 >= (int32_t)v30) goto continue_b26;
                }
                v52 = v10 + 1;
                v53 = v_shuffle32x4(0, *(uint128_u *)(v13 + ((uint64_t)*(uint32_u *)(local_1f8 + ((int64_t)(int32_t)v32 << 2) + 160) << 4)), 4, 5, 6, 3);
                a1->f0x4_32 = v52;
                *(uint128_t *)(v12 + ((uint64_t)(uint32_t)v10 << 4)) = v53;
                v10 = v52;
                v16 = v52;
            continue_b26:
                v54 = v32 + 1;
                v32 = v54;
            } while ((int32_t)v32 < (int32_t)v30);
        }
        if (v31) {
            v30 = 0;
        } else {
            v55 = v16 + 1;
            *(uint32_u *)(*(uint64_u *)&local_1f8[56] + ((uint64_t)(uint32_t)(v16 - 1) << 4)) = 1;
            v56 = v_shuffle32x4(0, *(uint128_u *)(v13 + ((uint64_t)v14 << 4)), 4, 5, 6, 3);
            a1->f0x4_32 = v55;
            *(uint128_t *)(v12 + ((uint64_t)(uint32_t)v16 << 4)) = v56;
            v30 = 0;
            v10 = v55;
            v16 = v55;
        }
    continue_b32:
        v57 = v14 - 1;
        v14 = v57;
        v15 = v30;
    } while (v14 != *(uint32_u *)&local_1f8[52]);
    return;
}

void sub_14320d900(void *a1, uint16_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    uint64_t v1, v8, v91, v92, v97, v101, v108, v110, v113, v114, v116, v117, v125, v127;
    struct s_14320d900_32 *v2, *v89;
    void *v3, *v4, *v88, *v93, *v100, *v106, *v107, *v109, *v130;
    uint128_t v5, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65,
        v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v82, v83, v84, v85,
        v86, v87, v128;
    uint8_t v6, v7;
    float v9, v35;
    uint32_t v81, v94, v96, v103, v104, v112, v118, v119, v120, v121, v122, v123, v124, v129, v131;
    int32_t v90, v98, v102, v105, v115;
    struct s_14320d900_33 *v95;
    v256_t v99, v126;
    struct s_14320d900_34 *v111;
    uint64_t local_1e8;
    uint32_t local_1e0;
    uint8_t local_1d8[160];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = sub_144ee71a0(a2);
    if ((int32_t)v1 < 0) {
        *(uint128_t *)a1 = 0;
    } else {
        sub_144ee7210();
        v2 = (struct s_14320d900_32 *)sub_144ee7160((uint16_t)v1);
        v3 = (void *)v2 + 32;
        *(uint128_t *)v3 = *(uint128_t *)a3;
        v2->f0x660_32 = 0;
        v2->f0xf64_32 = *(uint32_u *)&g_14abbef40;
        if (v2->f0x10c_32 == 0) {
            v2->f0xf68_32 = 0;
            v4 = (void *)v2 + 64;
            *(uint128_t *)v4 = 0;
            v5 = *(uint128_t *)v4;
        } else {
            v6 = v2->f0xf6f_8;
            v7 = v6;
            v8 = sub_145156720(v6, 1);
            *(ptr_u *)&local_1d8[56] = v3;
            if ((uint8_t)v8 != 0) {
                v9 = as_f32(a7);
                if (v9 > 0.0f) {
                    v10 = *(uint128_t *)v3;
                    *(uint128_t *)&local_1d8[128] = v_shuffle32x4((uint128_t)as_u32(v9), (uint128_t)as_u32(v9), 0, 0, 0, 0);
                    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
                    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
                    v14 = rsqrtps(v13);
                    v15 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v13) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v13);
                    if ((v_fcmp_olt32x4(0, v15) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        v16 = v2->f0x90_32;
                        v17 = (uint128_t)as_u32(v2->f0x90_f32 * 0.63661975f);
                        v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
                        v19 = (v18 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                        v20 = v_ftosi_rtz32x4(v_fadd32x4(v18, v19));
                        v21 = v_sitof32x4(v20);
                        v22 = v_fmuladd32x4(v21, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v21, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v16, v16, 0, 0, 0, 0)));
                        v23 = v_fmul32x4(v22, v22);
                        v24 = v_fmuladd32x4(v_fmul32x4(v23, v22), v_fmuladd32x4(v23, v_fmuladd32x4(v23, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v22);
                        v25 = v_fmuladd32x4(v23, v_fmuladd32x4(v23, v_fmuladd32x4(v23, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v26 = v20 & u128(0x100000001, 0x100000001);
                        v27 = v_select32x4(v_eq32x4(v26, 0), v24, v25);
                        v28 = v_select32x4(v_sub32x4(0, v26), v24, v25);
                        v29 = v_fmul32x4(v_select32x4(v_eq32x4(v20 & u128(0x200000002, 0x200000002), 0), v27, v27 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000);
                        v30 = v_select32x4(v_eq32x4(v_sub32x4(v20, v_eq32x4(v19, v19)) & u128(0x200000002, 0x200000002), 0), v28, v28 ^ u128(0x8000000080000000, 0x8000000080000000));
                        v31 = v_fmul32x4(v_shuffle32x4(v30, v30, 1, 0, 7, 7), 0x3f800000);
                        v32 = v_fadd32x4(v29, v31);
                        v33 = v_shuffle32x4(v_shuffle32x4(v32, v32, 0, 0, 6, 5), v_fsub32x4(v31, v29), 5, 1, -1, 3);
                    } else {
                        v34 = rcpps(v15);
                        v33 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v34, v15, u128(0xbf800000bf800000, 0xbf800000bf800000))), v34, v34), v10);
                    }
                    *(uint128_t *)&local_1d8[112] = v33;
                    v35 = as_f32((uint32_t)v_fmul32x4(0x3e99999a, *(uint128_u *)((void *)v2 + 136)));
                    *(uint64_u *)&local_1d8[96] = 0x3f0000003f000000;
                    *(uint64_u *)&local_1d8[104] = 0x3f0000003f000000;
                    v36 = v_shuffle32x4((uint128_t)as_u32(v35), (uint128_t)as_u32(v35), 0, 0, 0, 0);
                    *(uint128_t *)&local_1d8[80] = v36;
                    v37 = (uint128_t)as_u32(v35 * 0.63661975f);
                    v38 = v_shuffle32x4(v37, v37, 0, 0, 0, 0);
                    v39 = v_ftosi_rtz32x4(v_fadd32x4(v38, (v38 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                    v40 = v_sitof32x4(v39);
                    v41 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v40, v_fmuladd32x4(v40, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v36));
                    v42 = v_fmul32x4(v41, v41);
                    v43 = v_fmuladd32x4(v_fmul32x4(v42, v41), v_fmuladd32x4(v42, v_fmuladd32x4(v42, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v41);
                    v44 = v_fmuladd32x4(v42, v_fmuladd32x4(v42, v_fmuladd32x4(v42, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    *(uint64_u *)&local_1d8[64] = 0x100000001;
                    *(uint64_u *)&local_1d8[72] = 0x100000001;
                    v45 = v39 & u128(0x100000001, 0x100000001);
                    v46 = v_select32x4(v_eq32x4(v45, 0), v43, v44);
                    v47 = v_select32x4(v_sub32x4(0, v45), v43, v44);
                    v48 = *(uint128_t *)a3;
                    v49 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v39, v_eq32x4(v46, v46)) & u128(0x200000002, 0x200000002), 0), v47, v47 ^ u128(0x8000000080000000, 0x8000000080000000)), v48);
                    v50 = v_fmul32x4(v_select32x4(v_eq32x4(v39 & u128(0x200000002, 0x200000002), 0), v46, v46 ^ u128(0x8000000080000000, 0x8000000080000000)), v48);
                    v51 = v_shuffle32x4(v49, v49, 1, 0, 7, 7);
                    v52 = v_fadd32x4(v50, v51);
                    v53 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v51, v50), v52, 0, 4, 1, 5), v_shuffle32x4(v48, v52, 2, 1, 5, 7), 2, 1, 4, 6);
                    v54 = v_shuffle32x4(v_fmul32x4(v53, v53), 0, 0, 1, 2, 7);
                    v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
                    v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
                    v57 = rsqrtps(v56);
                    v58 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v57, v57), v56), u128(0x3f0000003f000000, 0x3f0000003f000000)), v57, v57);
                    local_118 = v_fmul32x4(v53, v58);
                    sub_1403d17e0(local_1d8, &local_118);
                    local_1e0 = *(uint32_u *)&local_1d8[8];
                    local_1e8 = *(uint64_u *)local_1d8;
                    v2->f0x660_32 = 1;
                    v59 = (uint128_t)as_u32(v35 * -0.63661975f);
                    v60 = v_shuffle32x4(v59, v59, 0, 0, 0, 0);
                    v61 = v_ftosi_rtz32x4(v_fadd32x4(v60, (v60 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_1d8[96]));
                    v62 = v_sitof32x4(v61);
                    v63 = v_fmuladd32x4(v62, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v62), u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), *(uint128_u *)&local_1d8[80])));
                    v64 = v_fmul32x4(v63, v63);
                    v65 = v_fmuladd32x4(v64, v_fmuladd32x4(v64, v_fmuladd32x4(v64, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v66 = v_fmuladd32x4(v_fmul32x4(v63, v64), v_fmuladd32x4(v64, v_fmuladd32x4(v64, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v63);
                    v67 = v61 & *(uint128_u *)&local_1d8[64];
                    v68 = v_select32x4(v_eq32x4(v67, 0), v66, v65);
                    v69 = v_select32x4(v_sub32x4(0, v67), v66, v65);
                    *(uint128_t *)((void *)v2 + 288) = v_shuffle32x4(v53, v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v56) & v_fmul32x4(v58, v56), 0, 1, 2, 4);
                    v2->f0x130_64 = local_1e8;
                    v2->f0x138_32 = local_1e0;
                    v2->f0x13c_64 = 0x3f80000000000000;
                    v2->f0x144_8 = 3;
                    v70 = *(uint128_t *)a3;
                    v71 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v61, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v69, v69 ^ u128(0x8000000080000000, 0x8000000080000000)), v70);
                    v72 = v_fmul32x4(v_select32x4(v_eq32x4(v61 & u128(0x200000002, 0x200000002), 0), v68, v68 ^ u128(0x8000000080000000, 0x8000000080000000)), v70);
                    v73 = v_shuffle32x4(v71, v71, 1, 0, 7, 7);
                    v74 = v_fadd32x4(v72, v73);
                    v75 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v73, v72), v74, 0, 4, 1, 5), v_shuffle32x4(v70, v74, 2, 1, 5, 7), 2, 1, 4, 6);
                    v76 = v_shuffle32x4(v_fmul32x4(v75, v75), 0, 0, 1, 2, 7);
                    v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
                    v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
                    v79 = rsqrtps(v78);
                    v80 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v79, v79), v78), u128(0x3f0000003f000000, 0x3f0000003f000000)), v79, v79);
                    local_128 = v_fmul32x4(v80, v75);
                    sub_1403d17e0(local_1d8, &local_128);
                    v81 = *(uint32_u *)&local_1d8[8];
                    local_1e8 = *(uint64_u *)local_1d8;
                    local_1e0 = v81;
                    *(uint128_t *)((void *)v2 + 336) = v_shuffle32x4(v75, v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v78) & v_fmul32x4(v80, v78), 0, 1, 2, 4);
                    v82 = *(uint128_t *)&local_1d8[112];
                    v83 = v_fmul32x4(v82, *(uint128_u *)&local_1d8[128]);
                    v2->f0x160_64 = local_1e8;
                    v2->f0x168_32 = local_1e0;
                    v2->f0x16c_64 = 0x3f80000000000000;
                    v2->f0x174_8 = 3;
                    local_138 = v82;
                    sub_1403d17b0(local_1d8, &local_138);
                    v84 = v_shuffle32x4(v_fmul32x4(v83, v83), 0, 0, 1, 2, 7);
                    v85 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
                    local_1e0 = *(uint32_u *)&local_1d8[8];
                    local_1e8 = *(uint64_u *)local_1d8;
                    v2->f0x660_32 = 3;
                    v86 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
                    v87 = rsqrtps(v86);
                    *(uint128_t *)((void *)v2 + 384) = v_shuffle32x4(v83, v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v86) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v87, v87), v86), u128(0x3f0000003f000000, 0x3f0000003f000000)), v87, v87), v86), 0, 1, 2, 4);
                    v2->f0x190_64 = local_1e8;
                    v2->f0x198_32 = local_1e0;
                    v2->f0x19c_64 = 0x3f80000000000000;
                    v2->f0x1a4_8 = 3;
                    v7 = v2->f0xf6f_8;
                    v3 = *(ptr_u *)&local_1d8[56];
                }
            }
            v88 = (void *)v2 + 288;
            if ((uint8_t)sub_145156720(v7, 8) != 0) {
                sub_1454faf30(v2, v88, a5, a6);
                v7 = v2->f0xf6f_8;
            }
            if ((uint8_t)sub_145156720(v7, 16) == 0) {
                v89 = v2;
            } else {
                *(v256_u *)local_1d8 = v256(0, 0, 0, 0);
                v90 = v2->f0xc10_32;
                if (v90 < 1) {
                    v89 = v2;
                } else {
                    *(ptr_u *)&local_1d8[64] = v2;
                    *(ptr_u *)&local_1d8[96] = a1;
                    *(ptr_u *)&local_1d8[80] = a4;
                    v91 = ((int64_t)v90 << 4) + ((int64_t)v90 << 5);
                    v92 = 0;
                    do {
                        v93 = (void *)v2 + v92;
                        if ((uint8_t)sub_1406433e0(v2->f0xf0_32, *(uint32_u *)(v93 + 2740)) == 0) goto continue_b27;
                        v94 = *(uint32_u *)(v93 + 2704);
                        if ((int32_t)sub_140e6dd70(v94) < 0) goto continue_b27;
                        v95 = (struct s_14320d900_33 *)sub_140e6dd30((uint16_t)v94);
                        if (v95->f0x70_8 != 1 || v95->f0x48_16 == 0) goto continue_b27;
                        v96 = v2->f0x10c_32;
                        if (v96 == 3) {
                            v97 = sub_1431d0330(v2, v95, local_1d8);
                        } else if (v96 == 2) {
                            v97 = sub_1431cf220(v2, v95, local_1d8);
                        } else {
                            if (v96 != 1) goto continue_b27;
                            v97 = sub_1431cecd0(v2, v95, local_1d8);
                        }
                        if ((uint32_t)v97 == 0) goto continue_b27;
                        *(uint32_u *)&local_1d8[8] = 0;
                        *(uint32_u *)&local_1d8[24] = 0;
                        *(uint32_u *)&local_1d8[28] = v94;
                        *(uint8_t *)&local_1d8[36] = v95->f0x71_8 | 0x20;
                        *(uint32_u *)&local_1d8[32] = 0x3f800000;
                        if ((uint8_t)sub_145158140(v88, local_1d8) == 0) goto continue_b27;
                        v98 = v2->f0x660_32;
                        if (v98 != 28) {
                            v2->f0x660_32 = v98 + 1;
                            v99 = *(v256_u *)local_1d8;
                            v100 = v88 + (int64_t)v98 * 48;
                            *(v256_u *)(v100 + 16) = *(v256_u *)&local_1d8[16];
                            *(v256_u *)v100 = v99;
                        }
                    continue_b27:
                        v92 = v92 + 48;
                    } while (v91 != v92);
                    v7 = v2->f0xf6f_8;
                    a4 = *(ptr_u *)&local_1d8[80];
                    a1 = *(ptr_u *)&local_1d8[96];
                    v89 = *(ptr_u *)&local_1d8[64];
                    v3 = *(ptr_u *)&local_1d8[56];
                }
            }
            v101 = sub_145156720(v7, 4);
            v102 = v2->f0x660_32;
            if ((uint8_t)v101 == 0) {
                v103 = v102;
            } else {
                v104 = v102 + 8;
                *(v256_u *)local_1d8 = v256(0, 0, 0, 0);
                v105 = v2->f0xa80_32;
                *(uint32_u *)&local_1d8[112] = v104 < 28 ? v104 : 28;
                *(uint8_t *)&local_1d8[128] = (uint8_t)((int8_t (*)(FD_ANYARGS))sub_1452654f0)(v2->f0xf58_32, 4);
                if (v105 < 1) {
                    v103 = v102;
                } else {
                    *(ptr_u *)&local_1d8[80] = a4;
                    *(ptr_u *)&local_1d8[96] = a1;
                    v106 = (void *)v89 + 1920;
                    *(uint64_u *)&local_1d8[152] = (uint32_t)v102;
                    *(ptr_u *)&local_1d8[64] = v89;
                    v107 = v88 + (int64_t)v102 * 48;
                    v108 = 0;
                    do {
                        v109 = v106 + v108 * 48;
                        if ((uint8_t)sub_1406433e0(v2->f0xf0_32, *(uint32_u *)(v109 + 36)) == 0) goto continue_b70;
                        v110 = sub_144ee71a0((uint16_t)*(uint32_u *)v109);
                        if ((int32_t)v110 < 0) goto continue_b70;
                        v111 = (struct s_14320d900_34 *)sub_144ee7160((uint16_t)v110);
                        if (v111->f0x114_32 == 4) goto continue_b70;
                        v112 = v2->f0x10c_32;
                        if (v112 == 3) {
                            if (*(uint8_t *)&local_1d8[128] != 0) {
                                v113 = sub_1431c9590(v2->f0xf58_32);
                                v114 = sub_140e6ddb0((uint32_t)v113);
                                v115 = v111->f0xc10_32;
                                if (v115 != 0) {
                                    v116 = ((int64_t)v115 << 4) + ((int64_t)v115 << 5);
                                    v117 = 0;
                                    do {
                                        if ((uint32_t)v114 != *(uint32_u *)((void *)v111 + v117 + 2704)) goto continue_14320e3f3;
                                        v118 = v111->f0x10c_32;
                                        if (v118 != 3) {
                                            v119 = v118;
                                            goto L_b52;
                                        }
                                        if ((int32_t)sub_140e6dd70((uint32_t)v113) < 0) goto continue_b70;
                                        sub_1431cda50(v2, v111, sub_140e6dd30((uint16_t)v113), local_1d8);
                                        goto L_14320e491;
                                    continue_14320e3f3:
                                        v117 = v117 + 48;
                                    } while (v116 != v117);
                                }
                            }
                            v120 = v111->f0x10c_32;
                            if (v120 == 3) {
                                sub_141d77f30(v2, v111, local_1d8);
                                goto L_14320e491;
                            }
                            v119 = v120;
                        L_b52:
                            if (v119 == 2) {
                                sub_141c2d860(v2, v111, local_1d8);
                            } else {
                                if (v119 != 1) goto continue_b70;
                                sub_1412fa230(v2, v111, local_1d8);
                            }
                        } else if (v112 == 2) {
                            v121 = v111->f0x10c_32;
                            if (v121 == 3) {
                                sub_1431cd1f0(v2, v111, local_1d8);
                            } else if (v121 == 2) {
                                sub_1431ccac0(v2, v111, local_1d8);
                            } else {
                                if (v121 != 1) goto continue_b70;
                                sub_1431cc510(v2, v111, local_1d8);
                            }
                        } else {
                            if (v112 != 1) goto continue_b70;
                            v122 = v111->f0x10c_32;
                            if (v122 == 3) {
                                sub_142004280(v2, v111, local_1d8);
                            } else if (v122 == 2) {
                                sub_1416e49e0(v2, v111, local_1d8);
                            } else {
                                if (v122 != 1) goto continue_b70;
                                sub_1403d0fe0(v2, v111, local_1d8);
                            }
                        }
                    L_14320e491:
                        *(uint8_t *)&local_1d8[36] = 0;
                        v123 = v111->f0x108_32;
                        if (((uint8_t)sub_144e70f40(v123) & 0x10) == 0) {
                            if (((uint8_t)sub_144e70f70(v123) & 4) == 0 || (v2->f0xf70_8 & 8) != 0) {
                                *(uint8_t *)&local_1d8[36] = 1;
                            }
                        }
                        *(uint32_u *)&local_1d8[8] = 0;
                        *(uint32_u *)&local_1d8[24] = 0;
                        *(uint32_u *)&local_1d8[28] = v123;
                        if ((uint8_t)sub_145158140(v88, local_1d8) == 0) goto continue_b70;
                        v124 = v2->f0x660_32;
                        if (v124 >= *(uint32_u *)&local_1d8[112]) {
                            qsort(v107, (int64_t)(int32_t)(v124 - *(uint32_u *)&local_1d8[152]), 48, sub_1455baea0);
                            v125 = (uint64_t)(v2->f0x660_32 - 1) * 48;
                            if (!(*(float_u *)(v88 + v125 + 12) > *(float_u *)&local_1d8[12])) goto continue_b70;
                        } else {
                            v2->f0x660_32 = v124 + 1;
                            v125 = (uint64_t)v124 * 48;
                        }
                        v126 = *(v256_u *)local_1d8;
                        v127 = v125 + (uint64_t)v88;
                        *(v256_u *)(v127 + 16) = *(v256_u *)&local_1d8[16];
                        *(v256_u *)v127 = v126;
                    continue_b70:
                        v108 = v108 + 1;
                    } while (v108 != (uint64_t)v105);
                    v89 = *(ptr_u *)&local_1d8[64];
                    v3 = *(ptr_u *)&local_1d8[56];
                    v103 = v2->f0x660_32;
                    a4 = *(ptr_u *)&local_1d8[80];
                    a1 = *(ptr_u *)&local_1d8[96];
                }
            }
            v128 = v2->f0x80_32;
            v129 = v2->f0x110_32;
            v130 = (void *)v89 + 64;
            local_f8 = v_shuffle32x4(v128, v128, 0, 0, 0, 0);
            local_108 = *(uint128_t *)v3;
            v131 = (uint32_t)sub_145156730(&local_108, &local_f8, v130, v129, v88, v103);
            v2->f0xf68_32 = v131;
            if (a4 != NULL) {
                *(uint32_u *)a4 = v131;
            }
            v5 = *(uint128_t *)v130;
        }
        *(uint128_t *)a1 = v5;
    }
    return;
}

void sub_14320e6c0(void *a1, uint16_t a2, void *a3, void *a4, uint64_t a5, uint32_t a6, uint64_t a7, uint32_t a8, uint64_t a9, uint32_t a10, uint32_t a11)
{
    uint64_t v1, v8, v90, v95, v96, v101, v105, v112, v114, v117, v118, v120, v121, v129, v131;
    struct s_14320e6c0_32 *v2, *v93;
    void *v3, *v4, *v88, *v97, *v104, *v110, *v111, *v113, *v134;
    uint128_t v5, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65,
        v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v82, v83, v84, v85,
        v86, v87, v132;
    uint8_t v6, v7, v91, v92;
    float v9, v35;
    uint32_t v81, v89, v98, v100, v107, v108, v116, v122, v123, v124, v125, v126, v127, v128, v133, v135;
    int32_t v94, v102, v106, v109, v119;
    struct s_14320e6c0_33 *v99;
    v256_t v103, v130;
    struct s_14320e6c0_34 *v115;
    uint64_t local_1e8;
    uint32_t local_1e0;
    uint8_t local_1d8[160];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = sub_144ee71a0(a2);
    if ((int32_t)v1 < 0) {
        *(uint128_t *)a1 = 0;
    } else {
        sub_144ee7210();
        v2 = (struct s_14320e6c0_32 *)sub_144ee7160((uint16_t)v1);
        v3 = (void *)v2 + 32;
        *(uint128_t *)v3 = *(uint128_t *)a3;
        v2->f0x660_32 = 0;
        v2->f0xf64_32 = *(uint32_u *)&g_14abbef40;
        if (v2->f0x10c_32 == 0) {
            v2->f0xf68_32 = 0;
            v4 = (void *)v2 + 64;
            *(uint128_t *)v4 = 0;
            v5 = *(uint128_t *)v4;
        } else {
            v6 = v2->f0xf6f_8;
            v7 = v6;
            v8 = sub_145156720(v6, 1);
            *(ptr_u *)&local_1d8[56] = v3;
            if ((uint8_t)v8 != 0) {
                v9 = as_f32(a11);
                if (v9 > 0.0f) {
                    v10 = *(uint128_t *)v3;
                    *(uint128_t *)&local_1d8[128] = v_shuffle32x4((uint128_t)as_u32(v9), (uint128_t)as_u32(v9), 0, 0, 0, 0);
                    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
                    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
                    v14 = rsqrtps(v13);
                    v15 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v13) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v13);
                    if ((v_fcmp_olt32x4(0, v15) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        v16 = v2->f0x90_32;
                        v17 = (uint128_t)as_u32(v2->f0x90_f32 * 0.63661975f);
                        v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
                        v19 = (v18 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                        v20 = v_ftosi_rtz32x4(v_fadd32x4(v18, v19));
                        v21 = v_sitof32x4(v20);
                        v22 = v_fmuladd32x4(v21, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v21, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v16, v16, 0, 0, 0, 0)));
                        v23 = v_fmul32x4(v22, v22);
                        v24 = v_fmuladd32x4(v_fmul32x4(v23, v22), v_fmuladd32x4(v23, v_fmuladd32x4(v23, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v22);
                        v25 = v_fmuladd32x4(v23, v_fmuladd32x4(v23, v_fmuladd32x4(v23, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v26 = v20 & u128(0x100000001, 0x100000001);
                        v27 = v_select32x4(v_eq32x4(v26, 0), v24, v25);
                        v28 = v_select32x4(v_sub32x4(0, v26), v24, v25);
                        v29 = v_fmul32x4(v_select32x4(v_eq32x4(v20 & u128(0x200000002, 0x200000002), 0), v27, v27 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000);
                        v30 = v_select32x4(v_eq32x4(v_sub32x4(v20, v_eq32x4(v19, v19)) & u128(0x200000002, 0x200000002), 0), v28, v28 ^ u128(0x8000000080000000, 0x8000000080000000));
                        v31 = v_fmul32x4(v_shuffle32x4(v30, v30, 1, 0, 7, 7), 0x3f800000);
                        v32 = v_fadd32x4(v29, v31);
                        v33 = v_shuffle32x4(v_shuffle32x4(v32, v32, 0, 0, 6, 5), v_fsub32x4(v31, v29), 5, 1, -1, 3);
                    } else {
                        v34 = rcpps(v15);
                        v33 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v34, v15, u128(0xbf800000bf800000, 0xbf800000bf800000))), v34, v34), v10);
                    }
                    *(uint128_t *)&local_1d8[112] = v33;
                    v35 = as_f32((uint32_t)v_fmul32x4(0x3e99999a, *(uint128_u *)((void *)v2 + 136)));
                    *(uint64_u *)&local_1d8[96] = 0x3f0000003f000000;
                    *(uint64_u *)&local_1d8[104] = 0x3f0000003f000000;
                    v36 = v_shuffle32x4((uint128_t)as_u32(v35), (uint128_t)as_u32(v35), 0, 0, 0, 0);
                    *(uint128_t *)&local_1d8[80] = v36;
                    v37 = (uint128_t)as_u32(v35 * 0.63661975f);
                    v38 = v_shuffle32x4(v37, v37, 0, 0, 0, 0);
                    v39 = v_ftosi_rtz32x4(v_fadd32x4(v38, (v38 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                    v40 = v_sitof32x4(v39);
                    v41 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v40, v_fmuladd32x4(v40, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v36));
                    v42 = v_fmul32x4(v41, v41);
                    v43 = v_fmuladd32x4(v_fmul32x4(v42, v41), v_fmuladd32x4(v42, v_fmuladd32x4(v42, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v41);
                    v44 = v_fmuladd32x4(v42, v_fmuladd32x4(v42, v_fmuladd32x4(v42, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    *(uint64_u *)&local_1d8[64] = 0x100000001;
                    *(uint64_u *)&local_1d8[72] = 0x100000001;
                    v45 = v39 & u128(0x100000001, 0x100000001);
                    v46 = v_select32x4(v_eq32x4(v45, 0), v43, v44);
                    v47 = v_select32x4(v_sub32x4(0, v45), v43, v44);
                    v48 = *(uint128_t *)a3;
                    v49 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v39, v_eq32x4(v46, v46)) & u128(0x200000002, 0x200000002), 0), v47, v47 ^ u128(0x8000000080000000, 0x8000000080000000)), v48);
                    v50 = v_fmul32x4(v_select32x4(v_eq32x4(v39 & u128(0x200000002, 0x200000002), 0), v46, v46 ^ u128(0x8000000080000000, 0x8000000080000000)), v48);
                    v51 = v_shuffle32x4(v49, v49, 1, 0, 7, 7);
                    v52 = v_fadd32x4(v50, v51);
                    v53 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v51, v50), v52, 0, 4, 1, 5), v_shuffle32x4(v48, v52, 2, 1, 5, 7), 2, 1, 4, 6);
                    v54 = v_shuffle32x4(v_fmul32x4(v53, v53), 0, 0, 1, 2, 7);
                    v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
                    v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
                    v57 = rsqrtps(v56);
                    v58 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v57, v57), v56), u128(0x3f0000003f000000, 0x3f0000003f000000)), v57, v57);
                    local_118 = v_fmul32x4(v53, v58);
                    sub_1403d17e0(local_1d8, &local_118);
                    local_1e0 = *(uint32_u *)&local_1d8[8];
                    local_1e8 = *(uint64_u *)local_1d8;
                    v2->f0x660_32 = 1;
                    v59 = (uint128_t)as_u32(v35 * -0.63661975f);
                    v60 = v_shuffle32x4(v59, v59, 0, 0, 0, 0);
                    v61 = v_ftosi_rtz32x4(v_fadd32x4(v60, (v60 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_1d8[96]));
                    v62 = v_sitof32x4(v61);
                    v63 = v_fmuladd32x4(v62, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v62), u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), *(uint128_u *)&local_1d8[80])));
                    v64 = v_fmul32x4(v63, v63);
                    v65 = v_fmuladd32x4(v64, v_fmuladd32x4(v64, v_fmuladd32x4(v64, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v66 = v_fmuladd32x4(v_fmul32x4(v63, v64), v_fmuladd32x4(v64, v_fmuladd32x4(v64, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v63);
                    v67 = v61 & *(uint128_u *)&local_1d8[64];
                    v68 = v_select32x4(v_eq32x4(v67, 0), v66, v65);
                    v69 = v_select32x4(v_sub32x4(0, v67), v66, v65);
                    *(uint128_t *)((void *)v2 + 288) = v_shuffle32x4(v53, v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v56) & v_fmul32x4(v58, v56), 0, 1, 2, 4);
                    v2->f0x130_64 = local_1e8;
                    v2->f0x138_32 = local_1e0;
                    v2->f0x13c_64 = 0x3f80000000000000;
                    v2->f0x144_8 = 3;
                    v70 = *(uint128_t *)a3;
                    v71 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v61, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v69, v69 ^ u128(0x8000000080000000, 0x8000000080000000)), v70);
                    v72 = v_fmul32x4(v_select32x4(v_eq32x4(v61 & u128(0x200000002, 0x200000002), 0), v68, v68 ^ u128(0x8000000080000000, 0x8000000080000000)), v70);
                    v73 = v_shuffle32x4(v71, v71, 1, 0, 7, 7);
                    v74 = v_fadd32x4(v72, v73);
                    v75 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v73, v72), v74, 0, 4, 1, 5), v_shuffle32x4(v70, v74, 2, 1, 5, 7), 2, 1, 4, 6);
                    v76 = v_shuffle32x4(v_fmul32x4(v75, v75), 0, 0, 1, 2, 7);
                    v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
                    v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
                    v79 = rsqrtps(v78);
                    v80 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v79, v79), v78), u128(0x3f0000003f000000, 0x3f0000003f000000)), v79, v79);
                    local_128 = v_fmul32x4(v80, v75);
                    sub_1403d17e0(local_1d8, &local_128);
                    v81 = *(uint32_u *)&local_1d8[8];
                    local_1e8 = *(uint64_u *)local_1d8;
                    local_1e0 = v81;
                    *(uint128_t *)((void *)v2 + 336) = v_shuffle32x4(v75, v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v78) & v_fmul32x4(v80, v78), 0, 1, 2, 4);
                    v82 = *(uint128_t *)&local_1d8[112];
                    v83 = v_fmul32x4(v82, *(uint128_u *)&local_1d8[128]);
                    v2->f0x160_64 = local_1e8;
                    v2->f0x168_32 = local_1e0;
                    v2->f0x16c_64 = 0x3f80000000000000;
                    v2->f0x174_8 = 3;
                    local_138 = v82;
                    sub_1403d17e0(local_1d8, &local_138);
                    v84 = v_shuffle32x4(v_fmul32x4(v83, v83), 0, 0, 1, 2, 7);
                    v85 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
                    local_1e0 = *(uint32_u *)&local_1d8[8];
                    local_1e8 = *(uint64_u *)local_1d8;
                    v2->f0x660_32 = 3;
                    v86 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
                    v87 = rsqrtps(v86);
                    *(uint128_t *)((void *)v2 + 384) = v_shuffle32x4(v83, v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v86) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v87, v87), v86), u128(0x3f0000003f000000, 0x3f0000003f000000)), v87, v87), v86), 0, 1, 2, 4);
                    v2->f0x190_64 = local_1e8;
                    v2->f0x198_32 = local_1e0;
                    v2->f0x19c_64 = 0x3f80000000000000;
                    v2->f0x1a4_8 = 3;
                    v7 = v2->f0xf6f_8;
                    v3 = *(ptr_u *)&local_1d8[56];
                }
            }
            v88 = (void *)v2 + 288;
            if ((uint8_t)sub_145156720(v7, 8) != 0) {
                v89 = a10;
                sub_14320f4e0(v2, v88, a6, a5, a8, a7);
                if (v89 == 0) {
                    v7 = v89;
                } else {
                    v90 = a9;
                    if ((v2->f0xf70_8 & 1) != 0) {
                        sub_14320ffe0(v2, v88, v89, v90);
                        v7 = v89;
                    } else {
                        sub_14320f4e0(v2, v88, 0, 0, v89, v90);
                        v7 = v89;
                    }
                }
            }
            v91 = v2->f0xf6f_8;
            v92 = v91;
            if ((uint8_t)sub_145156720(v91, 16) == 0) {
                v93 = v2;
            } else {
                *(v256_u *)local_1d8 = v256(0, 0, 0, 0);
                v94 = v2->f0xc10_32;
                if (v94 < 1) {
                    v93 = v2;
                } else {
                    *(ptr_u *)&local_1d8[64] = v2;
                    *(ptr_u *)&local_1d8[96] = a1;
                    *(ptr_u *)&local_1d8[80] = a4;
                    v95 = ((int64_t)v94 << 4) + ((int64_t)v94 << 5);
                    v96 = 0;
                    do {
                        v97 = (void *)v2 + v96;
                        if ((uint8_t)sub_1406433e0(v2->f0xf0_32, *(uint32_u *)(v97 + 2740)) == 0) goto continue_b30;
                        v98 = *(uint32_u *)(v97 + 2704);
                        if ((int32_t)sub_140e6dd70(v98) < 0) goto continue_b30;
                        v99 = (struct s_14320e6c0_33 *)sub_140e6dd30((uint16_t)v98);
                        if (v99->f0x70_8 != 1 || v99->f0x48_16 == 0) goto continue_b30;
                        v100 = v2->f0x10c_32;
                        if (v100 == 3) {
                            v101 = sub_1431d0330(v2, v99, local_1d8);
                        } else if (v100 == 2) {
                            v101 = sub_1431cf220(v2, v99, local_1d8);
                        } else {
                            if (v100 != 1) goto continue_b30;
                            v101 = sub_1431cecd0(v2, v99, local_1d8);
                        }
                        if ((uint32_t)v101 == 0) goto continue_b30;
                        *(uint32_u *)&local_1d8[8] = 0;
                        *(uint32_u *)&local_1d8[24] = 0;
                        *(uint32_u *)&local_1d8[28] = v98;
                        *(uint8_t *)&local_1d8[36] = v99->f0x71_8 | 0x20;
                        *(uint32_u *)&local_1d8[32] = 0x3f800000;
                        if ((uint8_t)sub_145158140(v88, local_1d8) == 0) goto continue_b30;
                        v102 = v2->f0x660_32;
                        if (v102 != 28) {
                            v2->f0x660_32 = v102 + 1;
                            v103 = *(v256_u *)local_1d8;
                            v104 = v88 + (int64_t)v102 * 48;
                            *(v256_u *)(v104 + 16) = *(v256_u *)&local_1d8[16];
                            *(v256_u *)v104 = v103;
                        }
                    continue_b30:
                        v96 = v96 + 48;
                    } while (v95 != v96);
                    v92 = v2->f0xf6f_8;
                    a4 = *(ptr_u *)&local_1d8[80];
                    a1 = *(ptr_u *)&local_1d8[96];
                    v93 = *(ptr_u *)&local_1d8[64];
                    v3 = *(ptr_u *)&local_1d8[56];
                }
            }
            v105 = sub_145156720(v92, 4);
            v106 = v2->f0x660_32;
            if ((uint8_t)v105 == 0) {
                v107 = v106;
            } else {
                v108 = v106 + 8;
                *(v256_u *)local_1d8 = v256(0, 0, 0, 0);
                v109 = v2->f0xa80_32;
                *(uint32_u *)&local_1d8[112] = v108 < 28 ? v108 : 28;
                *(uint8_t *)&local_1d8[128] = (uint8_t)((int8_t (*)(FD_ANYARGS))sub_1452654f0)(v2->f0xf58_32, 4);
                if (v109 < 1) {
                    v107 = v106;
                } else {
                    *(ptr_u *)&local_1d8[80] = a4;
                    *(ptr_u *)&local_1d8[96] = a1;
                    v110 = (void *)v93 + 1920;
                    *(uint64_u *)&local_1d8[152] = (uint32_t)v106;
                    *(ptr_u *)&local_1d8[64] = v93;
                    v111 = v88 + (int64_t)v106 * 48;
                    v112 = 0;
                    do {
                        v113 = v110 + v112 * 48;
                        if ((uint8_t)sub_1406433e0(v2->f0xf0_32, *(uint32_u *)(v113 + 36)) == 0) goto continue_b73;
                        v114 = sub_144ee71a0((uint16_t)*(uint32_u *)v113);
                        if ((int32_t)v114 < 0) goto continue_b73;
                        v115 = (struct s_14320e6c0_34 *)sub_144ee7160((uint16_t)v114);
                        if (v115->f0x114_32 == 4) goto continue_b73;
                        v116 = v2->f0x10c_32;
                        if (v116 == 3) {
                            if (*(uint8_t *)&local_1d8[128] != 0) {
                                v117 = sub_1431c9590(v2->f0xf58_32);
                                v118 = sub_140e6ddb0((uint32_t)v117);
                                v119 = v115->f0xc10_32;
                                if (v119 != 0) {
                                    v120 = ((int64_t)v119 << 4) + ((int64_t)v119 << 5);
                                    v121 = 0;
                                    do {
                                        if ((uint32_t)v118 != *(uint32_u *)((void *)v115 + v121 + 2704)) goto continue_14320f212;
                                        v122 = v115->f0x10c_32;
                                        if (v122 != 3) {
                                            v123 = v122;
                                            goto L_b55;
                                        }
                                        if ((int32_t)sub_140e6dd70((uint32_t)v117) < 0) goto continue_b73;
                                        sub_1431cda50(v2, v115, sub_140e6dd30((uint16_t)v117), local_1d8);
                                        goto L_14320f2b0;
                                    continue_14320f212:
                                        v121 = v121 + 48;
                                    } while (v120 != v121);
                                }
                            }
                            v124 = v115->f0x10c_32;
                            if (v124 == 3) {
                                sub_141d77f30(v2, v115, local_1d8);
                                goto L_14320f2b0;
                            }
                            v123 = v124;
                        L_b55:
                            if (v123 == 2) {
                                sub_141c2d860(v2, v115, local_1d8);
                            } else {
                                if (v123 != 1) goto continue_b73;
                                sub_1412fa230(v2, v115, local_1d8);
                            }
                        } else if (v116 == 2) {
                            v125 = v115->f0x10c_32;
                            if (v125 == 3) {
                                sub_1431cd1f0(v2, v115, local_1d8);
                            } else if (v125 == 2) {
                                sub_1431ccac0(v2, v115, local_1d8);
                            } else {
                                if (v125 != 1) goto continue_b73;
                                sub_1431cc510(v2, v115, local_1d8);
                            }
                        } else {
                            if (v116 != 1) goto continue_b73;
                            v126 = v115->f0x10c_32;
                            if (v126 == 3) {
                                sub_142004280(v2, v115, local_1d8);
                            } else if (v126 == 2) {
                                sub_1416e49e0(v2, v115, local_1d8);
                            } else {
                                if (v126 != 1) goto continue_b73;
                                sub_1403d0fe0(v2, v115, local_1d8);
                            }
                        }
                    L_14320f2b0:
                        *(uint8_t *)&local_1d8[36] = 0;
                        v127 = v115->f0x108_32;
                        if (((uint8_t)sub_144e70f40(v127) & 0x10) == 0) {
                            if (((uint8_t)sub_144e70f70(v127) & 4) == 0 || (v2->f0xf70_8 & 8) != 0) {
                                *(uint8_t *)&local_1d8[36] = 1;
                            }
                        }
                        *(uint32_u *)&local_1d8[8] = 0;
                        *(uint32_u *)&local_1d8[24] = 0;
                        *(uint32_u *)&local_1d8[28] = v127;
                        if ((uint8_t)sub_145158140(v88, local_1d8) == 0) goto continue_b73;
                        v128 = v2->f0x660_32;
                        if (v128 >= *(uint32_u *)&local_1d8[112]) {
                            qsort(v111, (int64_t)(int32_t)(v128 - *(uint32_u *)&local_1d8[152]), 48, sub_14320d010);
                            v129 = (uint64_t)(v2->f0x660_32 - 1) * 48;
                            if (!(*(float_u *)(v88 + v129 + 12) > *(float_u *)&local_1d8[12])) goto continue_b73;
                        } else {
                            v2->f0x660_32 = v128 + 1;
                            v129 = (uint64_t)v128 * 48;
                        }
                        v130 = *(v256_u *)local_1d8;
                        v131 = v129 + (uint64_t)v88;
                        *(v256_u *)(v131 + 16) = *(v256_u *)&local_1d8[16];
                        *(v256_u *)v131 = v130;
                    continue_b73:
                        v112 = v112 + 1;
                    } while (v112 != (uint64_t)v109);
                    v93 = *(ptr_u *)&local_1d8[64];
                    v3 = *(ptr_u *)&local_1d8[56];
                    v107 = v2->f0x660_32;
                    a4 = *(ptr_u *)&local_1d8[80];
                    a1 = *(ptr_u *)&local_1d8[96];
                }
            }
            v132 = v2->f0x80_32;
            v133 = v2->f0x110_32;
            v134 = (void *)v93 + 64;
            local_f8 = v_shuffle32x4(v132, v132, 0, 0, 0, 0);
            local_108 = *(uint128_t *)v3;
            v135 = (uint32_t)sub_145156730(&local_108, &local_f8, v134, v133, v88, v107);
            v2->f0xf68_32 = v135;
            if (a4 != NULL) {
                *(uint32_u *)a4 = v135;
            }
            v5 = *(uint128_t *)v134;
        }
        *(uint128_t *)a1 = v5;
    }
    return;
}

void sub_14320f4e0(struct s_14320f4e0_0 *a1, void *a2, uint32_t a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    float v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v24,
        v25, v26, v31, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49,
        v50, v52, v63, v64, v66, v70, v81, v82, v83, v88, v91, v92, v93, v94, v95, v96, v97, v98, v99,
        v100, v101, v102, v103, v104, v105, v106, v107, v109, v120, v121, v126;
    uint64_t v21, v22, v27, v30, v59, v60, v61, v69, v71, v75, v77, v78, v79, v85, v87, v115, v116, v117,
        v118, v125, v127, v132;
    int32_t v23, v32, v33, v51, v54, v72, v80, v89, v90, v108, v111, v128;
    void *v28, *v74, *v84, *v131;
    int64_t v29, v57, v58, v113, v114;
    bool v53, v62, v110, v119;
    struct s_14320f4e0_33 *v55;
    uint32_t v56, v65, v67, v68, v76, v112, v122, v123, v124;
    v256_t v73, v130;
    struct s_14320f4e0_35 *v86;
    struct s_14320f4e0_38 *v129;
    uint8_t local_f48[80];
    uint8_t local_ef8[48];
    uint128_t local_ec8;
    uint8_t local_eb8[48];
    uint128_t local_e88;
    uint128_t local_e78;
    uint128_t local_e68;
    uint128_t local_e58;
    uint128_t local_e48;
    uint128_t local_e38;
    uint128_t local_e28;
    uint128_t local_e18;
    uint128_t local_e08;
    uint128_t local_df8;
    uint128_t local_de8;
    uint128_t local_dd8;
    uint128_t local_dc8;
    uint128_t local_db8;
    uint128_t local_da8;
    uint128_t local_d98;
    uint128_t local_d88;
    uint128_t local_d78;
    uint128_t local_d68;
    uint128_t local_d58;
    uint128_t local_d48;
    uint128_t local_d38;
    uint8_t local_cd8[3056];

    v1 = a1->f0x94_f32;
    v2 = a1->f0x94_32;
    v3 = *(uint128_t *)a1;
    *(uint64_u *)&local_f48[48] = a4;
    *(ptr_u *)&local_f48[72] = a2;
    *(ptr_u *)&local_f48[40] = a1;
    *(uint64_u *)&local_eb8[32] = 0x8000000080000000;
    *(uint64_u *)&local_eb8[40] = 0x8000000080000000;
    v4 = (uint128_t)as_u32(v1 * 0.63661975f);
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = (v5 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v7 = v_ftosi_rtz32x4(v_fadd32x4(v5, v6));
    v8 = v_sitof32x4(v7);
    v9 = v_fmuladd32x4(v8, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v8, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v2, v2, 0, 0, 0, 0)));
    v10 = v_fmul32x4(v9, v9);
    v11 = v_fmuladd32x4(v_fmul32x4(v10, v9), v_fmuladd32x4(v10, v_fmuladd32x4(v10, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v9);
    v12 = v7 & u128(0x100000001, 0x100000001);
    v13 = v_fmuladd32x4(v10, v_fmuladd32x4(v10, v_fmuladd32x4(v10, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v14 = v_select32x4(v_eq32x4(v12, 0), v11, v13);
    v15 = v_select32x4(v_sub32x4(0, v12), v11, v13);
    v16 = v_fmul32x4(v_select32x4(v_eq32x4(v7 & u128(0x200000002, 0x200000002), 0), v14, v14 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000);
    v17 = v_select32x4(v_eq32x4(v_sub32x4(v7, v_eq32x4(v6, v6)) & u128(0x200000002, 0x200000002), 0), v15, v15 ^ u128(0x8000000080000000, 0x8000000080000000));
    v18 = v_fmul32x4(v_shuffle32x4(v17, v17, 1, 0, 7, 7), 0x3f800000);
    v19 = v_fadd32x4(v16, v18);
    v20 = v_shuffle32x4(v_shuffle32x4(v19, v19, 0, 0, 6, 5), v_fsub32x4(v18, v16), 5, 1, -1, 3);
    if (a3 != 0) {
        *(uint64_u *)&local_eb8[24] = a3;
        *(uint64_u *)&local_f48[56] = *(uint64_u *)&local_f48[48] + 32;
        v21 = 0;
        do {
            *(uint64_u *)&local_f48[64] = v21;
            v22 = v21 * 656;
            v23 = *(uint32_u *)(*(uint64_u *)&local_f48[48] + v22 + 4);
            if (v23 < 2) goto continue_b36;
            v24 = *(uint32_u *)(*(uint64_u *)&local_f48[40] + 244);
            v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
            v26 = *(uint128_t *)(v22 + *(uint64_u *)&local_f48[48] + 16);
            v27 = (uint64_t)local_cd8;
            v28 = *(ptr_u *)&local_f48[56];
            v29 = (uint32_t)v23;
            v30 = 1;
            v31 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
            v32 = v23;
            v33 = v23 - 1;
            do {
                *(uint128_t *)(v27 - 16) = v26;
                v34 = *(uint128_t *)v28;
                v35 = v_fsub32x4(v34, v26);
                *(uint128_t *)v27 = v35;
                if (as_f32((uint32_t)v25) > -1.0f) {
                    v36 = v_fsub32x4(v26, v3);
                    v37 = v_fmul32x4(v36, v36);
                    v38 = (uint32_t)v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                    v39 = v_shuffle32x4(v38, v38, 0, 0, 0, 0);
                    v40 = rsqrtps(v39);
                    v41 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40), v36);
                    v42 = v_fadd32x4(v41, v35);
                    v43 = v_fmul32x4(v20, v41);
                    v44 = v_fmul32x4(v42, v42);
                    v45 = (uint32_t)v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
                    v46 = (uint32_t)v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
                    v47 = v_shuffle32x4(v46, v46, 0, 0, 0, 0);
                    v48 = rsqrtps(v47);
                    v49 = v_fmul32x4(v_fmul32x4(v20, v42), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v48, v48), v47), u128(0x3f0000003f000000, 0x3f0000003f000000)), v48, v48));
                    v50 = (uint32_t)v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
                    if (((v_fcmp_ole32x4(v25, v_shuffle32x4(v45, v45, 0, 0, 0, 0)) | v_fcmp_ole32x4(v25, v_shuffle32x4(v50, v50, 0, 0, 0, 0))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        *(uint8_t *)(local_f48 + v30 + 543) = 0;
                        v29 = (uint32_t)v23;
                        goto continue_b11;
                    }
                }
                local_da8 = v35;
                local_d98 = v_fsub32x4(v3, v26);
                sub_145157940(local_eb8, &local_d98, &local_da8);
                if ((v_fcmp_ole32x4(u128(0xba83126fba83126f, 0xba83126fba83126f), *(uint128_u *)local_eb8) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    *(uint8_t *)(local_f48 + v30 + 543) = 0;
                    v29 = (uint32_t)v23;
                } else {
                    local_d38 = v3;
                    local_dc8 = v35;
                    local_db8 = v26;
                    v51 = (int32_t)v29 >= (int32_t)v30 ? (uint32_t)v30 : (uint32_t)v29;
                    sub_1451579d0(&local_ec8, &local_db8, &local_dc8, &local_d38, local_eb8);
                    v52 = local_ec8;
                    v53 = (v_fcmp_uge32x4(v52, v31) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
                    if (!v53) {
                        v52 = v31;
                    }
                    v54 = v53 ? v51 : v32;
                    *(uint8_t *)(local_f48 + v30 + 543) = 1;
                    v29 = (uint32_t)v51;
                    v31 = v52;
                    v32 = v54;
                    v33 = v54 == v51 ? (uint32_t)v30 : (uint32_t)v33;
                }
            continue_b11:
                v30 = v30 + 1;
                v26 = v34;
                v27 = v27 + 48;
                v28 = v28 + 16;
            } while ((uint32_t)v23 != v30);
            v55 = *(ptr_u *)&local_f48[72];
            if (v32 > v33) goto continue_b36;
            v56 = v33 + 1;
            v57 = v32;
            do {
                if (*(uint8_t *)(local_f48 + v57 + 543) == 0) {
                    v57 = v57 + 1;
                } else {
                    v58 = v57 + 1;
                    v29 = ((uint64_t)v29 & 0xffffffffffffff00) | 1;
                    v59 = (uint64_t)local_f48 + (v57 - 1) * 48;
                    v60 = v59 + 608;
                    v61 = v59 + 624;
                    *(uint64_u *)(v59 + 640) = 0;
                    v62 = v58 >= (int64_t)(uint64_t)(uint32_t)v23;
                    v63 = *(uint128_t *)(v62 ? v61 : (uint64_t)local_f48 + v57 * 48 + 624);
                    if (!v62) {
                        v64 = *(uint128_t *)v61;
                        local_d48 = v63;
                        local_d58 = v64;
                        if ((uint8_t)sub_145157970(&local_d58, &local_d48) == 0) {
                            v65 = 0;
                            *(uint32_u *)(v59 + 644) = v65;
                        } else {
                            v66 = *(uint128_t *)v61;
                            local_de8 = v63;
                            local_dd8 = v66;
                            if ((uint8_t)sub_145157fe0(&local_dd8, &local_de8) == 0) {
                                v67 = 0;
                            } else {
                                v67 = 3;
                                v29 = 0;
                            }
                            *(uint32_u *)(v59 + 644) = v67;
                        }
                    }
                    v68 = *(uint32_u *)(*(uint64_u *)&local_f48[40] + 268);
                    if (v68 == 3) {
                        v69 = sub_141157f70(*(uint64_u *)&local_f48[40], v60, local_ef8);
                    } else if (v68 == 2) {
                        v69 = sub_141157f70(*(uint64_u *)&local_f48[40], v60, local_ef8);
                    } else {
                        if (v68 != 1) {
                            v57 = v58;
                            continue;
                        }
                        v69 = sub_145157a50(*(uint64_u *)&local_f48[40], v60, local_ef8);
                    }
                    if ((uint32_t)v69 == 0) {
                        v57 = v58;
                        continue;
                    }
                    if ((uint8_t)v29 == 0) {
                        v70 = *(uint128_t *)&local_ef8[16];
                        local_e08 = v63;
                        local_df8 = v70;
                        v71 = sub_145157fe0(&local_df8, &local_e08);
                        if (!v62 && (uint8_t)v71 == 0) {
                            v57 = v58;
                            continue;
                        }
                    }
                    *(uint32_u *)&local_ef8[8] = 0;
                    *(uint32_u *)&local_ef8[24] = 0;
                    *(uint8_t *)&local_ef8[36] = 8;
                    *(uint32_u *)&local_ef8[32] = 0x3f800000;
                    if ((uint8_t)sub_145158140(v55, local_ef8) == 0) {
                        v57 = v58;
                        continue;
                    }
                    v72 = v55->f0x540_32;
                    if (v72 > 27) break;
                    v55->f0x540_32 = v72 + 1;
                    v73 = *(v256_u *)local_ef8;
                    v74 = (void *)v55 + (int64_t)v72 * 48;
                    *(v256_u *)(v74 + 16) = *(v256_u *)&local_ef8[16];
                    *(v256_u *)v74 = v73;
                    v57 = v58;
                }
            } while (v56 != (uint32_t)v57);
        continue_b36:
            v75 = *(uint64_u *)&local_f48[64];
            *(uint64_u *)&local_f48[56] = *(uint64_u *)&local_f48[56] + 656;
            v21 = v75 + 1;
        } while (v21 != *(uint64_u *)&local_eb8[24]);
    }
    v76 = a5;
    if (v76 == 0) {
        return;
    }
    v77 = a6;
    *(uint64_u *)&local_f48[56] = v76;
    *(uint64_u *)&local_f48[48] = v77 + 32;
    v78 = 0;
    do {
        *(uint64_u *)&local_f48[64] = v78;
        v79 = v78 * 656;
        v80 = *(uint32_u *)(a6 + v79 + 4);
        if (v80 < 2) goto continue_b73;
        v81 = *(uint32_u *)(*(uint64_u *)&local_f48[40] + 244);
        v82 = v_shuffle32x4(v81, v81, 0, 0, 0, 0);
        v83 = *(uint128_t *)(v79 + a6 + 16);
        v84 = *(ptr_u *)&local_f48[48];
        v85 = (uint64_t)local_cd8;
        v86 = (struct s_14320f4e0_35 *)(uint64_t)(uint32_t)v80;
        v87 = 1;
        v88 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v89 = v80;
        v90 = v80 - 1;
        do {
            v91 = *(uint128_t *)v84;
            v92 = v_fsub32x4(v83, v91);
            *(uint128_t *)(v85 - 16) = v91;
            *(uint128_t *)v85 = v92;
            if (as_f32((uint32_t)v82) > -1.0f) {
                v93 = v_fsub32x4(v91, v3);
                v94 = v_fmul32x4(v93, v93);
                v95 = (uint32_t)v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
                v96 = v_shuffle32x4(v95, v95, 0, 0, 0, 0);
                v97 = rsqrtps(v96);
                v98 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v97, v97), v96), u128(0x3f0000003f000000, 0x3f0000003f000000)), v97, v97), v93);
                v99 = v_fadd32x4(v98, v92);
                v100 = v_fmul32x4(v20, v98);
                v101 = v_fmul32x4(v99, v99);
                v102 = (uint32_t)v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7));
                v103 = (uint32_t)v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7));
                v104 = v_shuffle32x4(v103, v103, 0, 0, 0, 0);
                v105 = rsqrtps(v104);
                v106 = v_fmul32x4(v_fmul32x4(v20, v99), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v105, v105), v104), u128(0x3f0000003f000000, 0x3f0000003f000000)), v105, v105));
                v107 = (uint32_t)v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7));
                if (((v_fcmp_ole32x4(v82, v_shuffle32x4(v102, v102, 0, 0, 0, 0)) | v_fcmp_ole32x4(v82, v_shuffle32x4(v107, v107, 0, 0, 0, 0))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    *(uint8_t *)(local_f48 + v87 + 543) = 0;
                    v86 = (struct s_14320f4e0_35 *)(uint64_t)(uint32_t)v80;
                    goto continue_b48;
                }
            }
            local_e28 = v92;
            local_e18 = v_fsub32x4(v3, v91);
            sub_145157940(local_eb8, &local_e18, &local_e28);
            if ((v_fcmp_ole32x4(u128(0xba83126fba83126f, 0xba83126fba83126f), *(uint128_u *)local_eb8) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                *(uint8_t *)(local_f48 + v87 + 543) = 0;
                v86 = (struct s_14320f4e0_35 *)(uint64_t)(uint32_t)v80;
            } else {
                local_d68 = v3;
                local_e48 = v92;
                local_e38 = v91;
                v108 = (int32_t)(uint64_t)v86 >= (int32_t)v87 ? (uint32_t)v87 : (uint32_t)(uint64_t)v86;
                sub_1451579d0(&local_ec8, &local_e38, &local_e48, &local_d68, local_eb8);
                v109 = local_ec8;
                v110 = (v_fcmp_uge32x4(v109, v88) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
                v111 = v110 ? v108 : v89;
                if (!v110) {
                    v109 = v88;
                }
                *(uint8_t *)(local_f48 + v87 + 543) = 1;
                v86 = (struct s_14320f4e0_35 *)(uint64_t)(uint32_t)v108;
                v88 = v109;
                v89 = v111;
                v90 = v111 == v108 ? (uint32_t)v87 : (uint32_t)v90;
            }
        continue_b48:
            v87 = v87 + 1;
            v83 = v91;
            v84 = v84 + 16;
            v85 = v85 + 48;
        } while ((uint32_t)v80 != v87);
        if (v89 > v90) goto continue_b73;
        v112 = v90 + 1;
        v113 = v89;
        do {
            if (*(uint8_t *)(local_f48 + v113 + 543) == 0) {
                v113 = v113 + 1;
            } else {
                v114 = v113 + 1;
                v86 = (struct s_14320f4e0_35 *)(((uint64_t)v86 & 0xffffffffffffff00) | 1);
                v115 = (uint64_t)local_f48 + (v113 - 1) * 48;
                v116 = v115 + 608;
                v117 = v115 + 624;
                v118 = v115 + 640;
                *(uint64_u *)v118 = 0;
                v119 = v114 >= (int64_t)(uint64_t)(uint32_t)v80;
                v120 = *(uint128_t *)(v119 ? v117 : (uint64_t)local_f48 + v113 * 48 + 624);
                if (!v119) {
                    v121 = *(uint128_t *)v117;
                    local_d78 = v120;
                    local_d88 = v121;
                    if ((uint8_t)sub_145157970(&local_d88, &local_d78) == 0) {
                        v122 = 0;
                        *(uint32_u *)v118 = v122;
                    } else {
                        local_e68 = *(uint128_t *)v117;
                        local_e58 = v120;
                        if ((uint8_t)sub_145157fe0(&local_e58, &local_e68) == 0) {
                            v123 = 0;
                        } else {
                            v123 = 3;
                            v86 = NULL;
                        }
                        *(uint32_u *)v118 = v123;
                    }
                }
                v124 = *(uint32_u *)(*(uint64_u *)&local_f48[40] + 268);
                if (v124 == 3) {
                    v125 = sub_141157f70(*(uint64_u *)&local_f48[40], v116, local_ef8);
                } else if (v124 == 2) {
                    v125 = sub_141157f70(*(uint64_u *)&local_f48[40], v116, local_ef8);
                } else {
                    if (v124 != 1) {
                        v113 = v114;
                        continue;
                    }
                    v125 = sub_145157a50(*(uint64_u *)&local_f48[40], v116, local_ef8);
                }
                if ((uint32_t)v125 == 0) {
                    v113 = v114;
                    continue;
                }
                if ((uint8_t)(uint64_t)v86 == 0) {
                    v126 = *(uint128_t *)&local_eb8[32] ^ *(uint128_u *)&local_ef8[16];
                    local_e88 = v120;
                    local_e78 = v126;
                    v127 = sub_145157fe0(&local_e78, &local_e88);
                    if (!v119 && (uint8_t)v127 == 0) {
                        v113 = v114;
                        continue;
                    }
                }
                v86 = *(ptr_u *)&local_f48[72];
                *(uint32_u *)&local_ef8[8] = 0;
                *(uint32_u *)&local_ef8[24] = 0;
                *(uint8_t *)&local_ef8[36] = 16;
                *(uint32_u *)&local_ef8[32] = 0x3f800000;
                if ((uint8_t)sub_145158140(v86, local_ef8) == 0) {
                    v113 = v114;
                    continue;
                }
                v128 = v86->f0x540_32;
                if (v128 > 27) break;
                v129 = *(ptr_u *)&local_f48[72];
                v129->f0x540_32 = v128 + 1;
                v130 = *(v256_u *)local_ef8;
                v131 = (void *)v129 + (int64_t)v128 * 48;
                *(v256_u *)(v131 + 16) = *(v256_u *)&local_ef8[16];
                *(v256_u *)v131 = v130;
                v113 = v114;
            }
        } while (v112 != (uint32_t)v113);
    continue_b73:
        v132 = *(uint64_u *)&local_f48[64];
        *(uint64_u *)&local_f48[48] = *(uint64_u *)&local_f48[48] + 656;
        v78 = v132 + 1;
    } while (v78 != *(uint64_u *)&local_f48[56]);
    return;
}

void sub_14320ffe0(struct s_14320ffe0_0 *a1, void *a2, uint32_t a3, uint64_t a4)
{
    float v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v26,
        v27, v30, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50;
    uint64_t v21, v22, v29, v31, v33, v53, v54, v55, v56, v57, v58, v59;
    void *v23, *v25, *v28;
    uint32_t v24, v32, v51, v52;
    uint8_t local_188[156];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = a1->f0x94_f32;
    v2 = a1->f0x94_32;
    v3 = *(uint128_t *)a1;
    *(uint64_u *)&local_188[72] = a4;
    *(ptr_u *)&local_188[80] = a2;
    *(uint64_u *)&local_188[88] = a3;
    *(uint64_u *)&local_188[64] = a4 + 32;
    v4 = (uint128_t)as_u32(v1 * 0.63661975f);
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = (v5 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v7 = v_ftosi_rtz32x4(v_fadd32x4(v5, v6));
    v8 = v_sitof32x4(v7);
    v9 = v_fmuladd32x4(v8, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v8, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v2, v2, 0, 0, 0, 0)));
    v10 = v_fmul32x4(v9, v9);
    v11 = v_fmuladd32x4(v_fmul32x4(v10, v9), v_fmuladd32x4(v10, v_fmuladd32x4(v10, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v9);
    v12 = v7 & u128(0x100000001, 0x100000001);
    v13 = v_fmuladd32x4(v10, v_fmuladd32x4(v10, v_fmuladd32x4(v10, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v14 = v_select32x4(v_eq32x4(v12, 0), v11, v13);
    v15 = v_select32x4(v_sub32x4(0, v12), v11, v13);
    v16 = v_select32x4(v_eq32x4(v_sub32x4(v7, v_eq32x4(v6, v6)) & u128(0x200000002, 0x200000002), 0), v15, v15 ^ u128(0x8000000080000000, 0x8000000080000000));
    v17 = v_fmul32x4(v_select32x4(v_eq32x4(v7 & u128(0x200000002, 0x200000002), 0), v14, v14 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000);
    v18 = v_fmul32x4(v_shuffle32x4(v16, v16, 1, 0, 7, 7), 0x3f800000);
    v19 = v_fadd32x4(v17, v18);
    v20 = v_shuffle32x4(v_shuffle32x4(v19, v19, 0, 0, 6, 5), v_fsub32x4(v18, v17), 5, 1, -1, 3);
    v21 = 0;
    do {
        v22 = v21 * 656;
        v23 = *(ptr_u *)&local_188[72];
        *(uint64_u *)&local_188[96] = v21;
        v24 = *(uint32_u *)(v23 + v22 + 4);
        *(v256_u *)&local_188[124] = v256(0, 0, 0, 0);
        *(v256_u *)&local_188[112] = v256(0, 0, 0, 0);
        if (v24 < 2) goto continue_b15;
        v25 = (void *)(v22 + *(uint64_u *)&local_188[72]);
        v26 = a1->f0xf4_32;
        v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
        v28 = *(ptr_u *)&local_188[64];
        v29 = (uint64_t)v24 - 1;
        *(uint64_u *)&local_188[104] = (uint64_t)v24 - 2;
        v30 = *(uint128_t *)(v25 + 16);
        v31 = 0;
        v32 = v24;
        v33 = 0;
        do {
            v34 = *(uint128_t *)v28;
            v35 = v_fsub32x4(v30, v34);
            if (!(as_f32((uint32_t)v27) > -1.0f) || (v36 = v_fsub32x4(v34, v3), v37 = v_fmul32x4(v36, v36), v38 = (uint32_t)v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7)), v39 = v_shuffle32x4(v38, v38, 0, 0, 0, 0), v40 = rsqrtps(v39), v41 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40), v36), v42 = v_fadd32x4(v41, v35), v43 = v_fmul32x4(v41, v20), v44 = v_fmul32x4(v42, v42), v45 = (uint32_t)v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7)), v46 = (uint32_t)v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7)), v47 = v_shuffle32x4(v46, v46, 0, 0, 0, 0), v48 = rsqrtps(v47), v49 = v_fmul32x4(v_fmul32x4(v42, v20), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v48, v48), v47), u128(0x3f0000003f000000, 0x3f0000003f000000)), v48, v48)), v50 = (uint32_t)v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7)), ((v_fcmp_ole32x4(v27, v_shuffle32x4(v45, v45, 0, 0, 0, 0)) | v_fcmp_ole32x4(v27, v_shuffle32x4(v50, v50, 0, 0, 0, 0))) & u128(0x8000000080000000, 0x8000000080000000)) != 0)) {
                local_e8 = v35;
                local_d8 = v_fsub32x4(v3, v34);
                sub_145157940(&local_c8, &local_d8, &local_e8);
                if ((v_fcmp_ole32x4(u128(0xba83126fba83126f, 0xba83126fba83126f), local_c8) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    v51 = v31 + 1;
                    v52 = v32 >= v51 ? v51 : v32;
                    if ((((uint32_t)v33 == 5) | (*(uint64_u *)&local_188[104] != v31)) != 0) {
                        v32 = v52;
                        goto continue_b11;
                    }
                    v53 = (uint64_t)local_188 + ((int64_t)(int32_t)v33 << 3);
                    *(uint32_u *)(v53 + 112) = v52;
                    *(uint32_u *)(v53 + 116) = v51;
                    v32 = v52;
                    v33 = (uint32_t)v33 + 1;
                    goto continue_b11;
                }
            }
            if ((((uint32_t)v33 == 5) | (v32 == v24)) != 1) {
                v54 = (uint64_t)local_188 + ((int64_t)(int32_t)v33 << 3);
                *(uint32_u *)(v54 + 112) = v32;
                *(uint32_u *)(v54 + 116) = v31;
                v33 = (uint32_t)v33 + 1;
            }
            v32 = v24;
        continue_b11:
            v31 = v31 + 1;
            v30 = v34;
            v28 = v28 + 16;
        } while (v29 != v31);
        v55 = *(uint64_u *)&local_188[80];
        if ((int32_t)v33 < 1) goto continue_b15;
        v56 = (uint32_t)(v33 - 1);
        v57 = 0;
        do {
            v58 = (uint64_t)local_188 + (v57 << 3);
            sub_143210430(a1, v55, v25, *(uint32_u *)(v58 + 112), v57 != 0, *(uint32_u *)(v58 + 116), v56 != v57);
            v57 = v57 + 1;
        } while ((uint32_t)v33 != v57);
    continue_b15:
        v59 = *(uint64_u *)&local_188[96];
        *(uint64_u *)&local_188[64] = *(uint64_u *)&local_188[64] + 656;
        v21 = v59 + 1;
    } while (v21 != *(uint64_u *)&local_188[88]);
    return;
}

void sub_143210430(struct s_143210430_0 *a1, uint64_t a2, struct s_143210430_2 *a3, int32_t a4, uint8_t a5, uint32_t a6, uint8_t a7)
{
    uint128_t xmm7;
    uint128_t xmm6;
    int32_t v1, v3, v4, v29, v50;
    uint32_t v2, v10, v19, v20, v25, v28, v32, v33, v41, v43, v44;
    bool v5, v8, v18;
    uint128_t v6, v7, v13, v39, v40, v45, v46, v47, v48, v49;
    uint64_t v9, v11, v15, v16, v17, v21, v23, v24, v26, v27, v30, v31, v34, v36, v37, v42;
    uint8_t v12, v35;
    void *v14, *v52;
    struct s_143210430_32 *v22;
    uint16_t v38;
    v256_t v51;
    uint8_t local_6c8[64];
    uint8_t local_688[48];
    uint128_t local_658;
    uint128_t local_648;
    uint128_t local_638;
    uint128_t local_628;
    uint128_t local_618;
    uint128_t local_608;
    uint128_t local_5f8;
    uint128_t local_5e8;
    uint128_t local_5d8;
    uint128_t local_5c8;
    uint8_t local_5b8[8];
    uint128_t local_5a8;
    uint8_t local_588[624];
    uint8_t local_318[8];
    uint128_t local_308;

    v1 = a6;
    v2 = v1 - a4;
    if (v1 < a4) {
        return;
    }
    v3 = a3->f0x4_32;
    v4 = v1 + 1;
    v5 = a4 < 2;
    if (!v5) {
        xmm7 = v_shuffle32x4(0, *(uint128_u *)((void *)a3 + ((uint64_t)(uint32_t)a4 << 4) - 16), 4, 5, 6, 3);
    }
    v6 = a1->f0x54_32;
    v7 = a1->f0x50_32;
    v8 = v4 >= v3;
    if (!v8) {
        xmm6 = v_shuffle32x4(0, *(uint128_u *)((void *)a3 + ((uint64_t)(uint32_t)v4 << 4) + 16), 4, 5, 6, 3);
    }
    *(uint64_u *)local_318 = 41;
    *(uint32_u *)local_5b8 = 41;
    *(uint64_u *)&local_6c8[56] = a2;
    if (a4 > 1) {
        local_5a8 = xmm7;
        v9 = 1;
        v10 = 2;
        v11 = v2 + 2;
    } else {
        v9 = 0;
        v10 = 1;
        v11 = v2 + 1;
    }
    v12 = a7;
    v13 = v_fmul32x4(v_fmax_x86_32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_shuffle32x4(v6, v6, 0, 0, 0, 0)), u128(0x40e0000040e00000, 0x40e0000040e00000));
    v14 = (void *)a3 + 16;
    *(uint8_t *)&local_6c8[54] = a5;
    *(uint8_t *)&local_6c8[55] = v12;
    v15 = (uint32_t)(a4 - 1);
    v16 = (uint64_t)local_6c8 + ((uint32_t)v9 << 4) + 288;
    for (;;) {
        v17 = v9 + 1;
        *(uint128_t *)v16 = v_shuffle32x4(0, *(uint128_u *)(v14 + ((uint64_t)(uint32_t)v15 << 4)), 4, 5, 6, 3);
        v18 = v9 > 39;
        if (v18) break;
        if ((int32_t)v15 < v1) {
            v9 = v17;
            v15 = (uint32_t)(v15 + 1);
            v16 = v16 + 16;
        } else {
            break;
        }
    }
    *(uint32_u *)&local_5b8[4] = v17;
    if ((v8 | v18) == 0) {
        *(uint32_u *)&local_5b8[4] = v9 + 2;
        *(uint128_t *)((void *)&local_5a8 + ((uint64_t)(uint32_t)v17 << 4)) = xmm6;
    }
    local_5c8 = v13;
    sub_14320d060(local_318, local_5b8, v10, v11, &local_5c8);
    v19 = *(uint32_u *)local_318;
    v20 = *(uint32_u *)&local_318[4];
    *(uint64_u *)local_5b8 = 41;
    v21 = v20 - 1;
    if (((v20 >= v19) | v5) == 0) {
        v22 = *(ptr_u *)&local_6c8[56];
        v23 = (uint64_t)local_6c8 + ((uint64_t)v20 << 4) + 960;
        if (v20 == 0) {
            *(uint32_u *)&local_318[4] = 1;
            *(uint128_t *)v23 = xmm7;
            v24 = 1;
            v25 = v19;
            v21 = 0;
            v26 = 2;
        } else {
            v27 = v23 - (uint64_t)&local_308 - 16;
            *(uint128_t *)v23 = *(uint128_t *)((void *)&local_308 + (v21 << 4));
            memmove(v23 - v27, &local_308, v27);
            v25 = *(uint32_u *)local_318;
            v28 = *(uint32_u *)&local_318[4] + 1;
            *(uint32_u *)&local_318[4] = v28;
            local_308 = xmm7;
            v24 = v28;
            v21 = v20;
            v26 = 2;
        }
    } else {
        v24 = v20;
        v25 = v19;
        v26 = 1;
        v22 = *(ptr_u *)&local_6c8[56];
    }
    if ((((uint32_t)v24 >= v25) | v8) == 0) {
        *(uint32_u *)&local_318[4] = v24 + 1;
        *(uint128_t *)(local_6c8 + ((uint64_t)(uint32_t)v24 << 4) + 960) = xmm6;
    }
    local_5d8 = v13;
    sub_14320d4a0(local_5b8, local_318, v26, (uint32_t)v21, &local_5d8);
    v29 = *(uint32_u *)&local_5b8[4];
    if (v29 < 2) {
        return;
    }
    *(uint8_t *)&local_6c8[54] = *(uint8_t *)&local_6c8[54] ^ 1;
    *(uint8_t *)&local_6c8[55] = *(uint8_t *)&local_6c8[55] ^ 1;
    v30 = 1;
    v31 = (uint64_t)local_588;
    v32 = 0;
    v33 = 2;
    do {
        v34 = v30 + 1;
        v35 = v34 < (uint64_t)v29;
        v36 = v31 - 4;
        if ((((*(uint8_t *)v36 & 1) == 0) & v35) != 0) goto continue_b45;
        v37 = ((uint64_t)v32 << 4) + (uint64_t)&local_5a8;
        if (((v32 != 0) | *(uint8_t *)&local_6c8[55]) == 0) {
            *(uint32_u *)(v37 + 12) = 1;
        }
        v38 = v33 - v32;
        if ((v35 | *(uint8_t *)&local_6c8[54]) == 0) {
            *(uint32_u *)(v37 + ((uint64_t)(uint32_t)((uint64_t)v38 - 1) << 4) + 12) = 1;
        }
        v39 = a1->f0xdc_32;
        v40 = v_shuffle32x4(v39, v39, 0, 0, 0, 0);
        v41 = a1->f0x10c_32;
        if (v41 == 1) {
            local_5e8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            local_628 = v40;
            v42 = sub_1431d0af0(a1, v37, v38, &local_5e8, &local_628, local_688);
        } else if (v41 == 2) {
            local_5f8 = v40;
            local_608 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            v42 = sub_1431d2a80(a1, v37, v38, &local_608, &local_5f8, local_688);
        } else {
            if (v41 != 3) {
                v32 = v30;
                goto continue_b45;
            }
            local_618 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            local_638 = v40;
            v42 = sub_1431d19c0(a1, v37, v38, &local_618, &local_638, local_688);
        }
        if ((uint32_t)v42 == 0) {
            v32 = v30;
        } else {
            if (v34 >= (uint64_t)v29) {
                v43 = v22->f0x540_32;
            } else {
                v44 = v22->f0x540_32;
                if ((*(uint8_t *)v36 & 1) == 0) {
                    v43 = v44;
                } else {
                    v45 = v_fsub32x4(*(uint128_t *)v31, *(uint128_u *)(v31 - 16));
                    v46 = v_fmul32x4(v45, v45);
                    v47 = (uint32_t)v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
                    v48 = v_shuffle32x4(v47, v47, 0, 0, 0, 0);
                    v49 = rsqrtps(v48);
                    local_648 = *(uint128_t *)&local_688[16];
                    local_658 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v49, v49), v48), u128(0x3f0000003f000000, 0x3f0000003f000000)), v49, v49), v45);
                    if (((uint8_t)sub_145157fe0(&local_648, &local_658) & (v44 != 28)) == 0) {
                        v22 = *(ptr_u *)&local_6c8[56];
                        v32 = v30;
                        goto continue_b45;
                    }
                    v43 = 0;
                }
            }
            if (v43 == 28) {
                v22 = *(ptr_u *)&local_6c8[56];
                v32 = v30;
            } else {
                v22 = *(ptr_u *)&local_6c8[56];
                *(uint32_u *)&local_688[8] = 0;
                *(uint32_u *)&local_688[24] = 0;
                *(uint8_t *)&local_688[36] = 16;
                *(uint32_u *)&local_688[32] = 0x3f800000;
                if ((uint8_t)sub_145158140(v22, local_688) == 0) {
                    v32 = v30;
                } else if ((uint8_t)sub_1431c9690(v22, local_688) == 0) {
                    v32 = v30;
                } else {
                    v50 = v22->f0x540_32;
                    v22->f0x540_32 = v50 + 1;
                    v51 = *(v256_u *)local_688;
                    v52 = (void *)v22 + (int64_t)v50 * 48;
                    *(v256_u *)(v52 + 16) = *(v256_u *)&local_688[16];
                    *(v256_u *)v52 = v51;
                    v32 = v30;
                }
            }
        }
    continue_b45:
        v30 = v34;
        v31 = v31 + 16;
        v33 = v33 + 1;
    } while ((uint64_t)v29 != v30);
    return;
}
