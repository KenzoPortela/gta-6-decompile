#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141158300.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/renderer/renderer_140035d60.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/network/network_140c8e2d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a6860.h"

void sub_141158300(void)
{
    struct s_141158320_0 *v1;

    v1 = *(ptr_u *)&g_148f05d40;
    if (v1 != NULL) {
        sub_141158320(v1); return;
    }
    return;
}

uint64_t sub_141158320(struct s_141158320_0 *a1)
{
    uint32_t v1, v3, v4, v5, v8, v9, v11, v13, v14, v19, v20, v21, v22, v27, v28, v35, v36, v40, v41,
        v45, v47, v52, v53, v54, v55, v56, v57, v59, v60, v62, v72, v73, v75, v76, v78, v79, v81, v83,
        v85;
    void *v2, *v15, *v17, *v23, *v32, *v33, *v37, *v42, *v43, *v46, *v48, *v67, *v68, *v70, *v74;
    uint64_t v6, v12, v16, v24, v25, v26, v29, v31, v38, v49, v50, v58, v65, v69, v80;
    struct s_141158320_34 *v7;
    struct s_141158320_35 *v10;
    uint128_t v18, v39;
    uint8_t v30;
    struct s_141158320_37 *v34;
    struct s_141158320_36 *v44;
    struct s_141158320_38 *v51;
    bool v61, v82, v87, v91;
    int32_t v63;
    struct s_141158320_0 *v64;
    int64_t v66, v84, v86, v88, v89, v90;
    struct s_141158320_32 *v71;
    struct s_141158320_33 *v77;
    uint32_t local_8c;
    uint8_t local_88[32];
    uint128_t local_68;

    v1 = a1->f0x0_32;
    v2 = (void *)a1->f0x10_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    *(ptr_u *)&local_88[8] = a1;
    v6 = (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf) * 24;
    if (v6 != (uint64_t)(v1 & 0xfffffff) * 400) {
        v7 = v2 + (v6 + 16);
        v8 = v3;
        v9 = v1;
        do {
            v10 = (struct s_141158320_35 *)v7->f0x10_64;
            if (v10 != NULL) {
                if (v10->f0x8_32 == 1) {
                    local_68 = *(uint128_u *)((void *)v7 + 8);
                    sub_1413a6860(a1, &local_68);
                    if (v4 != v8) {
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
                            v11 = v4 + 1;
                            if (v8 == v11) {
                                v4 = v8;
                                break;
                            }
                            v4 = v11;
                        }
                    }
                    v12 = v4 >> 4;
                    v13 = v12;
                    v14 = v4 & 0xf;
                    for (;;) {
                        v15 = (void *)a1->f0x10_64;
                        v16 = (uint64_t)(uint32_t)v12 * 400;
                        v17 = v15 + v16;
                        v18 = *(uint128_t *)v17;
                        v19 = movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0));
                        v20 = v19 == 0 ? 16 : ctz32(v19);
                        if ((uint32_t)v12 != v13) {
                            local_8c = v12;
                            if (v20 == 0) break;
                            v21 = a1->f0x0_32;
                            *(uint64_u *)&local_88[16] = v16;
                            *(uint64_u *)&local_88[24] = v20;
                            v22 = v21 - 1;
                            v23 = v17 + 16;
                            v16 = 0;
                            for (;;) {
                                v24 = *(uint64_u *)v23;
                                v25 = ((v24 >> 33) ^ v24) * 0xff51afd7ed558ccd;
                                v26 = ((v25 >> 33) ^ v25) * 0xc4ceb9fe1a85ec53;
                                v27 = (((uint32_t)(v26 >> 33) ^ (uint32_t)v26) >> 7) & v22;
                                v28 = local_8c;
                                if (v13 - v27 + (v13 < v27 ? v21 : 0) <= (v28 < v27 ? v21 : 0) + (v28 - v27)) break;
                                v16 = v16 + 1;
                                if (*(uint64_u *)&local_88[24] == v16) {
                                    v29 = v20;
                                    v12 = local_8c;
                                    v16 = v22;
                                    goto L_b54;
                                }
                                v23 = v23 + 24;
                            }
                            v30 = *(uint8_t *)(v17 + v16);
                            v31 = v14;
                            v32 = v15 + (uint64_t)v13 * 400;
                            *(uint8_t *)(v32 + v31) = v30;
                            v33 = v32 + v31 * 24;
                            *(uint64_u *)(v33 + 16) = *(uint64_u *)v23;
                            v34 = *(ptr_u *)(v33 + 32);
                            if (v34 != NULL) {
                                v35 = atomic_add32((uint64_t)&v34->f0x8_32, 0xffffffff);
                                if (v35 == 1) {
                                    VCALL(v34, 1)(v34, v16, v23, v30);
                                    v36 = atomic_add32((uint64_t)&v34->f0xc_32, 0xffffffff);
                                    if (v36 == 1) {
                                        VCALL(v34, 2)(v34, v16, v23);
                                    }
                                }
                            }
                            v37 = v23 + 8;
                            a1 = *(ptr_u *)&local_88[8];
                            v38 = *(uint64_u *)&local_88[16];
                            *(uint128_u *)(v33 + 24) = *(uint128_u *)v37;
                            *(uint128_u *)v37 = 0;
                            v17 = (void *)(a1->f0x10_64 + v38);
                            v39 = *(uint128_t *)v17;
                            v40 = movemask8x16(v_select8x16(v39, v_neg8x16(v39), v39) & v_ne8x16(v39, 0));
                            v29 = v40 == 0 ? 16 : ctz32(v40);
                            v12 = local_8c;
                        } else {
                            v29 = v20;
                            v16 = v14;
                        }
                        v41 = v29 - 1;
                        if (v41 == (uint32_t)v16) {
                            v13 = v12;
                            v14 = v16;
                        } else {
                            v16 = (uint32_t)v16;
                            *(uint8_t *)(v17 + v16) = *(uint8_t *)(v17 + v41);
                            v42 = v17 + (uint64_t)v41 * 24;
                            v43 = v17 + v16 * 24;
                            *(uint64_u *)(v43 + 16) = *(uint64_u *)(v42 + 16);
                            v44 = *(ptr_u *)(v43 + 32);
                            if (v44 != NULL) {
                                v45 = atomic_add32((uint64_t)&v44->f0x8_32, 0xffffffff);
                                if (v45 == 1) {
                                    v46 = (void *)v44->f0x0_64;
                                    local_8c = v12;
                                    VTCALL(v46, 1)(v44, v16, v12);
                                    v12 = local_8c;
                                    v47 = atomic_add32((uint64_t)&v44->f0xc_32, 0xffffffff);
                                    if (v47 != 1) {
                                        v16 = __clobbered_rdx;
                                    } else {
                                        VCALL(v44, 2)(v44, __noarg, v12);
                                        v12 = local_8c;
                                        v16 = __clobbered_rdx;
                                    }
                                }
                            }
                            v48 = v42 + 24;
                            a1 = *(ptr_u *)&local_88[8];
                            *(uint128_u *)(v43 + 24) = *(uint128_u *)v48;
                            *(uint128_u *)v48 = 0;
                            v13 = v12;
                            v14 = v41;
                        }
                    L_b54:
                        if ((uint32_t)v29 != 16) {
                            v15 = (void *)a1->f0x10_64;
                            break;
                        }
                        v12 = ((uint32_t)v12 + 1) & (a1->f0x0_32 - 1);
                    }
                    v49 = v14;
                    v50 = (uint64_t)v13 * 400 + (uint64_t)v15;
                    *(uint8_t *)(v49 + v50) = 128;
                    v51 = *(ptr_u *)(v50 + v49 * 24 + 32);
                    if (v51 != NULL) {
                        v52 = atomic_add32((uint64_t)&v51->f0x8_32, 0xffffffff);
                        if (v52 == 1) {
                            VCALL(v51, 1)(v51, v16, v12);
                            v53 = atomic_add32((uint64_t)&v51->f0xc_32, 0xffffffff);
                            if (v53 == 1) {
                                VCALL(v51, 2)(v51);
                            }
                        }
                    }
                    a1->f0x4_32 = a1->f0x4_32 - 1;
                    v54 = a1->f0x0_32;
                    v2 = (void *)a1->f0x10_64;
                    v55 = v54 << 4;
                    if (v4 == v55) {
                        v9 = v54;
                        v8 = v4;
                        goto continue_b83;
                    }
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) {
                            v9 = v54;
                            v8 = v55;
                            goto continue_b83;
                        }
                        v56 = v4 + 1;
                        if (v55 == v56) {
                            v8 = v55;
                            v9 = v54;
                            v4 = v8;
                            goto continue_b83;
                        }
                        v4 = v56;
                    }
                }
            }
            if (v4 == v8) {
                v8 = v4;
            } else {
                for (;;) {
                    v57 = v4 + 1;
                    if (v57 >= v8) {
                        if (v57 == v8) break;
                        v4 = v57;
                    } else {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v57 >> 4) * 400 + (v57 & 0xf)))) {
                            v4 = v57;
                            goto continue_b83;
                        }
                        v4 = v57;
                    }
                }
                v4 = v8;
            }
        continue_b83:
            v58 = (v4 & 0xf) * 24 + (uint64_t)(v4 >> 4) * 400;
            v7 = v2 + v58 + 16;
        } while (v58 != (uint64_t)(v9 & 0xfffffff) * 400);
    }
    v59 = a1->f0xcc8_32;
    for (;;) {
    continue_b8:
        if ((v59 & 0x10000ff) == 0) {
            v60 = atomic_cas32((uint64_t)&a1->f0xcc8_32, v59, v59 | 0x1000000);
            v61 = v59 == v60;
            if (v59 != v60) {
                v59 = v61 ? (uint64_t)v59 : (uint64_t)v60;
                continue;
            }
            v62 = *(uint32_u *)&g_14a9437ac;
            v63 = a1->f0xcbc_32 - 1;
            if (v63 < 0) {
                return sub_140465670((void *)a1 + 3272);
            }
            v64 = a1;
            v65 = ((uint64_t)(uint32_t)v63 << 3) + ((uint64_t)(uint32_t)v63 << 4);
            v66 = (uint32_t)v63;
            for (;;) {
                v67 = (void *)v64->f0xcc0_64;
                v68 = v67 + v65;
                if (v62 - *(uint32_u *)v68 < 3) goto continue_b34;
                v69 = v64->f0xcbc_32 - 1;
                if ((uint64_t)v66 != v69) {
                    v70 = v67 + v69 * 24;
                    *(uint32_u *)v68 = *(uint32_u *)v70;
                    v71 = *(ptr_u *)(v68 + 16);
                    if (v71 != NULL) {
                        v72 = atomic_add32((uint64_t)&v71->f0x8_32, 0xffffffff);
                        if (v72 == 1) {
                            VCALL(v71, 1)(v71);
                            v73 = atomic_add32((uint64_t)&v71->f0xc_32, 0xffffffff);
                            if (v73 == 1) {
                                VCALL(v71, 2)(v71);
                            }
                        }
                    }
                    v74 = v70 + 8;
                    v64 = *(ptr_u *)&local_88[8];
                    *(uint128_u *)(v68 + 8) = *(uint128_u *)v74;
                    *(uint128_u *)v74 = 0;
                    v67 = (void *)v64->f0xcc0_64;
                }
                v75 = atomic_add32((uint64_t)&v64->f0xcbc_32, 0xffffffff);
                v76 = v75 - 1;
                v77 = *(ptr_u *)(v67 + (uint64_t)v76 * 24 + 16);
                if (v77 == NULL) goto continue_b34;
                v78 = atomic_add32((uint64_t)&v77->f0x8_32, 0xffffffff);
                if (v78 != 1) goto continue_b34;
                VCALL(v77, 1)(v77);
                v79 = atomic_add32((uint64_t)&v77->f0xc_32, 0xffffffff);
                if (v79 == 1) {
                    VCALL(v77, 2)(v77);
                }
            continue_b34:
                if (v66 > 0) {
                    v65 = v65 - 24;
                    v66 = v66 - 1;
                } else {
                    break;
                }
            }
            return sub_140465670((void *)a1 + 3272);
        }
        v80 = v59;
        v81 = atomic_cas32((uint64_t)&a1->f0xcc8_32, v59, v59 + 0x10000);
        v82 = v59 == v81;
        if (v59 != v81) {
            v59 = v82 ? v80 : (uint64_t)v81;
            continue;
        }
        v83 = ((uint32_t)a1->f0xcd8_64 >> 7) & 0xffffff;
        v84 = a1->f0xcd8_64;
        v85 = v83;
        while (v85 != 0) {
            if (v84 < 4294967296) {
                pause();
                v84 = a1->f0xcd8_64;
            } else {
                v86 = atomic_cas64((uint64_t)&a1->f0xcd8_64, (uint64_t)v84, (uint64_t)(v84 + -4294967296));
                v87 = v84 == v86;
                v88 = v87 ? v84 : v86;
                if (v84 == v88) {
                    v59 = v80;
                    goto continue_b8;
                }
                v84 = v88;
            }
            v85 = v85 - 1;
        }
        v89 = a1->f0xcd8_64;
        do {
            *(uint64_u *)local_88 = v89;
            for (; v89 <= 4294967295; v89 = *(uint64_u *)local_88) {
                if ((uint8_t)sub_140006180((void *)a1 + 3288, 1, local_88) != 0) {
                    v59 = v80;
                    goto continue_b8;
                }
            }
            v90 = atomic_cas64((uint64_t)&a1->f0xcd8_64, (uint64_t)v89, (uint64_t)(v89 + -4294967296));
            v91 = v89 == v90;
            v89 = v91 ? v89 : v90;
        } while (*(uint64_u *)local_88 != (uint64_t)v89);
        v59 = v80;
    }
}
