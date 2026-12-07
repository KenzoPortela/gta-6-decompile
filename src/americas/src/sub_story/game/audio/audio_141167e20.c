#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141167e20.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/renderer/renderer_140035d60.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/audio/audio_1404d3af0.h"
#include "americas/src/sub_story/game/stats/stats_1404e2960.h"
#include "americas/src/sub_story/game/system/system_144e2f530.h"

void sub_141167e20(void)
{
    uint32_t v1, v2, v4, v6, v7, v8, v11, v13, v14, v16, v17, v22, v23, v24, v25, v31, v39, v40, v43,
        v44, v49, v50, v55, v56, v57, v58, v59, v67, v69, v71;
    bool v3, v68, v73, v77;
    void *v5, *v15, *v20, *v26, *v33, *v36, *v37, *v46, *v47, *v51;
    uint64_t v9, v18, v19, v27, v28, v29, v30, v32, v35, v41, v45, v52, v53, v60, v61, v62, v63, v64,
        v65, v66;
    struct s_141167e20_32 *v10;
    struct s_141167e20_33 *v12;
    uint128_t v21, v42;
    uint8_t v34;
    struct s_141167e20_35 *v38;
    struct s_141167e20_34 *v48;
    struct s_141167e20_36 *v54;
    int64_t v70, v72, v74, v75, v76;
    uint8_t local_70[8];
    uint8_t local_68[16];

    v1 = *(uint32_u *)&g_148d44db8;
    for (;;) {
    continue_b1:
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_148d44db8, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_148d44da8;
            v5 = *(ptr_u *)&g_148d44db0;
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
                    v12 = (struct s_141167e20_33 *)v10->f0x10_64;
                    if (v12 != NULL) {
                        if (v12->f0x8_32 == 1) {
                            if ((uint8_t)sub_1404e2960((uint32_t)sub_144e2f8f0(*(uint32_u *)v10->f0x8_64)) == 0) {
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
                                v15 = *(ptr_u *)&g_148d44db0;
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
                                        if (v23 == 0) break;
                                        v24 = *(uint32_u *)&g_148d44da8;
                                        *(ptr_u *)&local_68[8] = v15;
                                        *(uint64_u *)local_70 = v23;
                                        v25 = v24 - 1;
                                        v26 = v20 + 16;
                                        v27 = 0;
                                        for (;;) {
                                            v28 = *(uint64_u *)v26;
                                            v29 = ((v28 >> 33) ^ v28) * 0xff51afd7ed558ccd;
                                            v30 = ((v29 >> 33) ^ v29) * 0xc4ceb9fe1a85ec53;
                                            v31 = (((uint32_t)(v30 >> 33) ^ (uint32_t)v30) >> 7) & v25;
                                            if (v16 - v31 + (v16 < v31 ? v24 : 0) <= (v14 < v31 ? v24 : 0) + (v14 - v31)) break;
                                            v27 = v27 + 1;
                                            if (*(uint64_u *)local_70 == v27) {
                                                v32 = v23;
                                                v15 = *(ptr_u *)&local_68[8];
                                                goto L_b51;
                                            }
                                            v26 = v26 + 24;
                                        }
                                        v33 = *(ptr_u *)&local_68[8];
                                        v34 = *(uint8_t *)(v20 + v27);
                                        v35 = v17;
                                        *(ptr_u *)local_70 = v26;
                                        v36 = v33 + (uint64_t)v16 * 400;
                                        *(uint8_t *)(v36 + v35) = v34;
                                        v37 = v36 + v35 * 24;
                                        *(uint64_u *)(v37 + 16) = *(uint64_u *)v26;
                                        v38 = *(ptr_u *)(v37 + 32);
                                        if (v38 != NULL) {
                                            v39 = atomic_add32((uint64_t)&v38->f0x8_32, 0xffffffff);
                                            if (v39 == 1) {
                                                VCALL(v38, 1)(v38, v36, v26, v34);
                                                v40 = atomic_add32((uint64_t)&v38->f0xc_32, 0xffffffff);
                                                if (v40 == 1) {
                                                    VCALL(v38, 2)(v38);
                                                }
                                            }
                                        }
                                        v41 = *(uint64_u *)local_70 + 8;
                                        *(uint128_u *)(v37 + 24) = *(uint128_u *)v41;
                                        *(uint128_u *)v41 = 0;
                                        v15 = *(ptr_u *)&g_148d44db0;
                                        v20 = v15 + v19;
                                        v42 = *(uint128_t *)v20;
                                        v43 = movemask8x16(v_select8x16(v42, v_neg8x16(v42), v42) & v_ne8x16(v42, 0));
                                        v32 = v43 == 0 ? 16 : ctz32(v43);
                                    } else {
                                        v32 = v23;
                                        v27 = v17;
                                    }
                                    v44 = v32 - 1;
                                    if (v44 == (uint32_t)v27) {
                                        v16 = v18;
                                        v17 = v27;
                                    } else {
                                        v45 = (uint32_t)v27;
                                        *(uint32_u *)local_70 = v14;
                                        *(uint8_t *)(v20 + v45) = *(uint8_t *)(v20 + v44);
                                        v46 = v20 + (uint64_t)v44 * 24;
                                        v47 = v20 + v45 * 24;
                                        *(uint64_u *)(v47 + 16) = *(uint64_u *)(v46 + 16);
                                        v48 = *(ptr_u *)(v47 + 32);
                                        if (v48 != NULL) {
                                            v49 = atomic_add32((uint64_t)&v48->f0x8_32, 0xffffffff);
                                            if (v49 == 1) {
                                                VCALL(v48, 1)(v48, v45);
                                                v50 = atomic_add32((uint64_t)&v48->f0xc_32, 0xffffffff);
                                                if (v50 == 1) {
                                                    VCALL(v48, 2)(v48);
                                                }
                                            }
                                        }
                                        v51 = v46 + 24;
                                        v14 = *(uint32_u *)local_70;
                                        *(uint128_u *)(v47 + 24) = *(uint128_u *)v51;
                                        *(uint128_u *)v51 = 0;
                                        v15 = *(ptr_u *)&g_148d44db0;
                                        v16 = v14;
                                        v17 = v44;
                                    }
                                L_b51:
                                    if ((uint32_t)v32 != 16) break;
                                    v14 = (v14 + 1) & (*(uint32_u *)&g_148d44da8 - 1);
                                }
                                v52 = v17;
                                v53 = (uint64_t)v16 * 400 + (uint64_t)v15;
                                *(uint8_t *)(v52 + v53) = 128;
                                v54 = *(ptr_u *)(v53 + v52 * 24 + 32);
                                if (v54 != NULL) {
                                    v55 = atomic_add32((uint64_t)&v54->f0x8_32, 0xffffffff);
                                    if (v55 == 1) {
                                        VCALL(v54, 1)(v54, v15);
                                        v56 = atomic_add32((uint64_t)&v54->f0xc_32, 0xffffffff);
                                        if (v56 == 1) {
                                            VCALL(v54, 2)(v54);
                                        }
                                    }
                                }
                                *(uint32_u *)&g_148d44dac = *(uint32_u *)&g_148d44dac - 1;
                                v5 = *(ptr_u *)&g_148d44db0;
                                v57 = *(uint32_u *)&g_148d44da8 << 4;
                                if (v7 == v57) {
                                    v11 = v7;
                                    goto continue_b35;
                                }
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v7 >> 4) * 400 + (v7 & 0xf)))) {
                                        v11 = v57;
                                        goto continue_b35;
                                    }
                                    v58 = v7 + 1;
                                    if (v57 == v58) {
                                        v11 = v57;
                                        v7 = v11;
                                        goto continue_b35;
                                    }
                                    v7 = v58;
                                }
                            }
                        }
                    }
                    if (v7 != v11) {
                        for (;;) {
                            v59 = v7 + 1;
                            if (v59 >= v11) {
                                if (v59 == v11) break;
                                v7 = v59;
                            } else {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v59 >> 4) * 400 + (v59 & 0xf)))) {
                                    v7 = v59;
                                    goto continue_b35;
                                }
                                v7 = v59;
                            }
                        }
                        v7 = v11;
                    } else {
                        v11 = v7;
                    }
                continue_b35:
                    v60 = (uint64_t)(v7 >> 4) * 400 + (uint64_t)v5 + (uint64_t)(v7 & 0xf) * 24;
                    v10 = (struct s_141167e20_32 *)(v60 + 16);
                } while (v60 != (uint64_t)(*(uint32_u *)&g_148d44da8 & 0xfffffff) * 400 + *(uint64_u *)&g_148d44db0);
            }
            v61 = (*(uint32_u *)&g_14a9437ac & 1) << 8;
            *(uint64_u *)(g_148d44b88 + v61) = 0;
            *(uint64_u *)(g_148d44b90 + v61) = 0;
            *(uint64_u *)(g_148d44b98 + v61) = 0;
            *(uint64_u *)(g_148d44ba0 + v61) = 0;
            *(uint64_u *)(g_148d44ba8 + v61) = 0;
            *(uint64_u *)(g_148d44bb0 + v61) = 0;
            *(uint64_u *)(g_148d44bb8 + v61) = 0;
            *(uint64_u *)(g_148d44bc0 + v61) = 0;
            *(uint64_u *)(g_148d44bc8 + v61) = 0;
            *(uint64_u *)(g_148d44bd0 + v61) = 0;
            *(uint64_u *)(g_148d44bd8 + v61) = 0;
            *(uint64_u *)(g_148d44be0 + v61) = 0;
            *(uint64_u *)(g_148d44be8 + v61) = 0;
            *(uint64_u *)(g_148d44bf0 + v61) = 0;
            *(uint64_u *)(g_148d44bf8 + v61) = 0;
            *(uint64_u *)(g_148d44c00 + v61) = 0;
            *(uint64_u *)(g_148d44c08 + v61) = 0;
            *(uint64_u *)(g_148d44c10 + v61) = 0;
            *(uint64_u *)(g_148d44c18 + v61) = 0;
            *(uint64_u *)(g_148d44c20 + v61) = 0;
            *(uint64_u *)(g_148d44c28 + v61) = 0;
            *(uint64_u *)(g_148d44c30 + v61) = 0;
            *(uint64_u *)(g_148d44c38 + v61) = 0;
            *(uint64_u *)(g_148d44c40 + v61) = 0;
            *(uint64_u *)(g_148d44c48 + v61) = 0;
            *(uint64_u *)(g_148d44c50 + v61) = 0;
            *(uint64_u *)(g_148d44c58 + v61) = 0;
            *(uint64_u *)(g_148d44c60 + v61) = 0;
            *(uint64_u *)(g_148d44c68 + v61) = 0;
            *(uint64_u *)(g_148d44c70 + v61) = 0;
            v62 = v61 + (uint64_t)g_148d44c78;
            v63 = atomic_xchg64(v62, 0);
            v64 = v61 + (uint64_t)g_148d44c80;
            v65 = atomic_xchg64(v64, 0);
            ((void * (*)(FD_ANYARGS))sub_140465670)(&g_148d44db8, v65, v63); return;
        }
        v66 = v1;
        v67 = atomic_cas32((uint64_t)&g_148d44db8, v1, v1 + 0x10000);
        v68 = v1 == v67;
        if (v1 != v67) {
            v1 = v68 ? v66 : (uint64_t)v67;
            continue;
        }
        v69 = ((uint32_t)*(uint64_u *)&g_148d44dc8 >> 7) & 0xffffff;
        v70 = *(uint64_u *)&g_148d44dc8;
        v71 = v69;
        while (v71 != 0) {
            if (v70 < 4294967296) {
                pause();
                v70 = *(uint64_u *)&g_148d44dc8;
            } else {
                v72 = atomic_cas64((uint64_t)&g_148d44dc8, (uint64_t)v70, (uint64_t)(v70 + -4294967296));
                v73 = v70 == v72;
                v74 = v73 ? v70 : v72;
                if (v70 == v74) {
                    v1 = v66;
                    goto continue_b1;
                }
                v70 = v74;
            }
            v71 = v71 - 1;
        }
        v75 = *(uint64_u *)&g_148d44dc8;
        do {
            *(uint64_u *)local_68 = v75;
            for (; v75 <= 4294967295; v75 = *(uint64_u *)local_68) {
                if ((uint8_t)sub_140006180(&g_148d44dc8, 1, local_68) != 0) {
                    v1 = v66;
                    goto continue_b1;
                }
            }
            v76 = atomic_cas64((uint64_t)&g_148d44dc8, (uint64_t)v75, (uint64_t)(v75 + -4294967296));
            v77 = v75 == v76;
            v75 = v77 ? v75 : v76;
        } while (*(uint64_u *)local_68 != (uint64_t)v75);
        v1 = v66;
    }
}
