#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14112e060.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/renderer/renderer_140035d60.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/frontend/frontend_1435ddc40.h"
#include "americas/src/sub_story/game/network/network_1459427c0.h"

void sub_14112e060(void)
{
    uint32_t v1, v2, v4, v6, v7, v8, v11, v13, v14, v16, v17, v22, v23, v25, v26, v31, v37, v38, v45,
        v46, v47, v48, v49, v57, v59, v61;
    bool v3, v58, v63, v67;
    void *v5, *v15, *v20, *v35, *v40, *v41;
    uint64_t v9, v18, v19, v24, v27, v28, v29, v30, v32, v33, v34, v39, v42, v43, v50, v51, v52, v53,
        v54, v55, v56;
    struct s_14112e060_32 *v10;
    struct s_14112e060_33 *v12;
    uint128_t v21, v36;
    struct s_14112e060_34 *v44;
    int64_t v60, v62, v64, v65, v66;
    uint32_t local_5c;
    uint8_t local_58[24];

    v1 = *(uint32_u *)&g_148d45538;
    for (;;) {
    continue_b1:
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_148d45538, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_148d45528;
            v5 = *(ptr_u *)&g_148d45530;
            v6 = v4 << 4;
            if (v6 == 0) {
                v7 = 0;
            } else {
                v7 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v7 >> 4) * 400 + (v7 & 0xf)))) break;
                    v8 = v7 + 1;
                    if (v6 == v8) {
                        v7 = v6;
                        break;
                    }
                    v7 = v8;
                }
            }
            v9 = (uint64_t)(v7 >> 4) * 400 + (v7 & 0xf) * 24;
            if (v9 != (uint64_t)(v4 & 0xfffffff) * 400) {
                v10 = v5 + (v9 + 16);
                v11 = v6;
                do {
                    v12 = (struct s_14112e060_33 *)v10->f0x10_64;
                    if (v12 != NULL) {
                        if (v12->f0x8_32 == 1) {
                            if ((uint8_t)sub_1435de4e0((uint32_t)sub_1435dde00(*(uint32_u *)v10->f0x8_64)) == 0) {
                                if (v7 != v11) {
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v7 >> 4) * 400 + (v7 & 0xf)))) break;
                                        v13 = v7 + 1;
                                        if (v11 == v13) {
                                            v7 = v11;
                                            break;
                                        }
                                        v7 = v13;
                                    }
                                }
                                v14 = v7 >> 4;
                                v15 = *(ptr_u *)&g_148d45530;
                                v16 = v14;
                                v17 = v7 & 0xf;
                                for (;;) {
                                    v18 = v14;
                                    v19 = v18 * 400;
                                    v20 = v15 + v19;
                                    v21 = *(uint128_t *)v20;
                                    v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
                                    v23 = v22 == 0 ? 16 : ctz32(v22);
                                    if (v14 != v16) {
                                        if (v23 == 0) {
                                            v24 = v22;
                                            break;
                                        }
                                        local_5c = v17;
                                        *(ptr_u *)&local_58[8] = v15;
                                        *(ptr_u *)&local_58[16] = v20;
                                        v25 = *(uint32_u *)&g_148d45528;
                                        v26 = v25 - 1;
                                        v24 = (uint64_t)v20 + 16;
                                        v27 = 0;
                                        while ((v28 = *(uint64_u *)v24, v29 = ((v28 >> 33) ^ v28) * 0xff51afd7ed558ccd, v30 = ((v29 >> 33) ^ v29) * 0xc4ceb9fe1a85ec53, v31 = (((uint32_t)(v30 >> 33) ^ (uint32_t)v30) >> 7) & v26, v16 - v31 + (v16 < v31 ? v25 : 0) > (v14 < v31 ? v25 : 0) + (v14 - v31))) {
                                            v27 = v27 + 1;
                                            v24 = v24 + 24;
                                            if (v23 == v27) {
                                                v32 = v23;
                                                v15 = *(ptr_u *)&local_58[8];
                                                v17 = local_5c;
                                                goto L_b51;
                                            }
                                        }
                                        v33 = local_5c;
                                        v34 = *(uint64_u *)&local_58[8] + (uint64_t)v16 * 400;
                                        *(uint8_t *)(v33 + v34) = *(uint8_t *)(*(uint64_u *)&local_58[16] + v27);
                                        v35 = (void *)(v34 + v33 * 24);
                                        *(uint64_u *)(v35 + 16) = *(uint64_u *)v24;
                                        sub_1459427c0(v35 + 24, v24 + 8);
                                        v15 = *(ptr_u *)&g_148d45530;
                                        v20 = v15 + v19;
                                        v36 = *(uint128_t *)v20;
                                        v37 = movemask8x16(v_select8x16(v36, v_neg8x16(v36), v36) & v_ne8x16(v36, 0));
                                        v32 = v37 == 0 ? 16 : ctz32(v37);
                                        v24 = __clobbered_rdx;
                                    } else {
                                        v32 = v23;
                                        v27 = v17;
                                        v24 = v22;
                                    }
                                    v38 = v32 - 1;
                                    if (v38 != (uint32_t)v27) {
                                        v39 = (uint32_t)v27;
                                        *(uint8_t *)(v20 + v39) = *(uint8_t *)(v20 + v38);
                                        v40 = v20 + (uint64_t)v38 * 24;
                                        v41 = v20 + v39 * 24;
                                        *(uint64_u *)(v41 + 16) = *(uint64_u *)(v40 + 16);
                                        sub_1459427c0(v41 + 24, v40 + 24);
                                        v15 = *(ptr_u *)&g_148d45530;
                                        v16 = v18;
                                        v17 = v38;
                                        v24 = __clobbered_rdx;
                                    } else {
                                        v16 = v18;
                                        v17 = v27;
                                    }
                                L_b51:
                                    if ((uint32_t)v32 != 16) break;
                                    v14 = (v14 + 1) & (*(uint32_u *)&g_148d45528 - 1);
                                }
                                v42 = v17;
                                v43 = (uint64_t)v16 * 400 + (uint64_t)v15;
                                *(uint8_t *)(v42 + v43) = 128;
                                v44 = *(ptr_u *)(v43 + v42 * 24 + 32);
                                if (v44 != NULL) {
                                    v45 = atomic_add32((uint64_t)&v44->f0x8_32, 0xffffffff);
                                    if (v45 == 1) {
                                        VCALL(v44, 1)(v44, v24, v15);
                                        v46 = atomic_add32((uint64_t)&v44->f0xc_32, 0xffffffff);
                                        if (v46 == 1) {
                                            VCALL(v44, 2)(v44);
                                        }
                                    }
                                }
                                *(uint32_u *)&g_148d4552c = *(uint32_u *)&g_148d4552c - 1;
                                v5 = *(ptr_u *)&g_148d45530;
                                v47 = *(uint32_u *)&g_148d45528 << 4;
                                if (v7 == v47) {
                                    v11 = v7;
                                    goto continue_b35;
                                }
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v7 >> 4) * 400 + (v7 & 0xf)))) {
                                        v11 = v47;
                                        goto continue_b35;
                                    }
                                    v48 = v7 + 1;
                                    if (v47 == v48) {
                                        v11 = v47;
                                        v7 = v11;
                                        goto continue_b35;
                                    }
                                    v7 = v48;
                                }
                            }
                        }
                    }
                    if (v7 != v11) {
                        for (;;) {
                            v49 = v7 + 1;
                            if (v49 >= v11) {
                                if (v49 == v11) break;
                                v7 = v49;
                            } else {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v49 >> 4) * 400 + (v49 & 0xf)))) {
                                    v7 = v49;
                                    goto continue_b35;
                                }
                                v7 = v49;
                            }
                        }
                        v7 = v11;
                    } else {
                        v11 = v7;
                    }
                continue_b35:
                    v50 = (uint64_t)(v7 >> 4) * 400 + (uint64_t)v5 + (uint64_t)(v7 & 0xf) * 24;
                    v10 = (struct s_14112e060_32 *)(v50 + 16);
                } while (v50 != (uint64_t)(*(uint32_u *)&g_148d45528 & 0xfffffff) * 400 + *(uint64_u *)&g_148d45530);
            }
            v51 = (*(uint32_u *)&g_14a9437ac & 1) << 8;
            *(uint64_u *)(g_148d45308 + v51) = 0;
            *(uint64_u *)(g_148d45310 + v51) = 0;
            *(uint64_u *)(g_148d45318 + v51) = 0;
            *(uint64_u *)(g_148d45320 + v51) = 0;
            *(uint64_u *)(g_148d45328 + v51) = 0;
            *(uint64_u *)(g_148d45330 + v51) = 0;
            *(uint64_u *)(g_148d45338 + v51) = 0;
            *(uint64_u *)(g_148d45340 + v51) = 0;
            *(uint64_u *)(g_148d45348 + v51) = 0;
            *(uint64_u *)(g_148d45350 + v51) = 0;
            *(uint64_u *)(g_148d45358 + v51) = 0;
            *(uint64_u *)(g_148d45360 + v51) = 0;
            *(uint64_u *)(g_148d45368 + v51) = 0;
            *(uint64_u *)(g_148d45370 + v51) = 0;
            *(uint64_u *)(g_148d45378 + v51) = 0;
            *(uint64_u *)(g_148d45380 + v51) = 0;
            *(uint64_u *)(g_148d45388 + v51) = 0;
            *(uint64_u *)(g_148d45390 + v51) = 0;
            *(uint64_u *)(g_148d45398 + v51) = 0;
            *(uint64_u *)(g_148d453a0 + v51) = 0;
            *(uint64_u *)(g_148d453a8 + v51) = 0;
            *(uint64_u *)(g_148d453b0 + v51) = 0;
            *(uint64_u *)(g_148d453b8 + v51) = 0;
            *(uint64_u *)(g_148d453c0 + v51) = 0;
            *(uint64_u *)(g_148d453c8 + v51) = 0;
            *(uint64_u *)(g_148d453d0 + v51) = 0;
            *(uint64_u *)(g_148d453d8 + v51) = 0;
            *(uint64_u *)(g_148d453e0 + v51) = 0;
            *(uint64_u *)(g_148d453e8 + v51) = 0;
            *(uint64_u *)(g_148d453f0 + v51) = 0;
            v52 = v51 + (uint64_t)g_148d453f8;
            v53 = atomic_xchg64(v52, 0);
            v54 = v51 + (uint64_t)g_148d45400;
            v55 = atomic_xchg64(v54, 0);
            ((void * (*)(FD_ANYARGS))sub_140465670)(&g_148d45538, v55, v53); return;
        }
        v56 = v1;
        v57 = atomic_cas32((uint64_t)&g_148d45538, v1, v1 + 0x10000);
        v58 = v1 == v57;
        if (v1 != v57) {
            v1 = v58 ? v56 : (uint64_t)v57;
            continue;
        }
        v59 = ((uint32_t)*(uint64_u *)&g_148d45548 >> 7) & 0xffffff;
        v60 = *(uint64_u *)&g_148d45548;
        v61 = v59;
        while (v61 != 0) {
            if (v60 < 4294967296) {
                pause();
                v60 = *(uint64_u *)&g_148d45548;
            } else {
                v62 = atomic_cas64((uint64_t)&g_148d45548, (uint64_t)v60, (uint64_t)(v60 + -4294967296));
                v63 = v60 == v62;
                v64 = v63 ? v60 : v62;
                if (v60 == v64) {
                    v1 = v56;
                    goto continue_b1;
                }
                v60 = v64;
            }
            v61 = v61 - 1;
        }
        v65 = *(uint64_u *)&g_148d45548;
        do {
            *(uint64_u *)local_58 = v65;
            for (; v65 <= 4294967295; v65 = *(uint64_u *)local_58) {
                if ((uint8_t)sub_140006180(&g_148d45548, 1, local_58) != 0) {
                    v1 = v56;
                    goto continue_b1;
                }
            }
            v66 = atomic_cas64((uint64_t)&g_148d45548, (uint64_t)v65, (uint64_t)(v65 + -4294967296));
            v67 = v65 == v66;
            v65 = v67 ? v65 : v66;
        } while (*(uint64_u *)local_58 != (uint64_t)v65);
        v1 = v56;
    }
}
