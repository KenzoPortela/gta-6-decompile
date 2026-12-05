#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140e4e9d0.h"
#include "unsorted/140006180.h"
#include "unsorted/140323580.h"
#include "unsorted/140465670.h"
#include "unsorted/1428c8700.h"
#include "unsorted/144f66800.h"

void *sub_140e4e9d0(void *a1)
{
    uint64_t v1, v2, v9, v22, v30, v43, v45, v46, v58;
    uint32_t v3, v4, v6, v8, v11, v12, v15, v16, v17, v18, v19, v20, v21, v24, v25, v27, v29, v32, v33,
        v36, v37, v38, v39, v40, v41, v42, v44, v47, v49, v51, v59, v61, v63;
    bool v5, v26, v48, v53, v57, v60, v65, v69;
    void *v7, *v13, *v23, *v28, *v34;
    uint128_t v10, v14, v31, v35;
    int64_t v50, v52, v54, v55, v56, v62, v64, v66, v67, v68;
    uint64_t local_50;
    uint8_t local_48[17];

    v1 = strlen(a1);
    if (v1 == 0 || *(uint8_t *)(a1 + v1 - 1) != 47) {
        ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(1, a1,   &v2);
        local_50 = v2;
        v3 = *(uint32_u *)&g_1478f5e28;
        for (;;) {
        continue_b4:
            if ((v3 & 0x1ff0000) == 0) {
                v4 = *(uint32_u *)&g_1478f5e28;
                v5 = v3 == v4;
                *(uint32_u *)&g_1478f5e28 = v5 ? v3 + 1 : v4;
                if (v3 != v4) {
                    v3 = v5 ? (uint64_t)v3 : (uint64_t)v4;
                    continue;
                }
                v6 = *(uint32_u *)&g_1478f5e40;
                if (v6 == 0) {
                    v7 = *(ptr_u *)&g_1478f5e48;
                    v8 = v6 << 4;
                } else {
                    v9 = local_50;
                    v7 = *(ptr_u *)&g_1478f5e48;
                    v10 = (uint8_t)v9 & 0x7f;
                    v11 = (uint32_t)v9 >> 7;
                    for (;;) {
                        v12 = v11 & (v6 - 1);
                        v13 = v7 + (uint64_t)v12 * 272;
                        v14 = *(uint128_t *)v13;
                        v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v15 != 0) {
                            v16 = (uint16_t)v15;
                            do {
                                v17 = ctz32(v16);
                                if (*(uint64_u *)(v13 + 16 + (v17 << 4)) != v9) goto continue_140e4eb5a;
                                v18 = v17 | (v12 << 4);
                                if (v18 == -1) {
                                    v8 = v6 << 4;
                                    goto L_b29;
                                }
                                v19 = v6 << 4;
                                if (v18 == v19) {
                                    v8 = v18;
                                    goto L_b29;
                                }
                                v8 = v18;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v7 + (uint64_t)(v8 >> 4) * 272 + (v8 & 0xf)))) goto L_b29;
                                    v20 = v8 + 1;
                                    if (v19 == v20) {
                                        v8 = v19;
                                        goto L_b29;
                                    }
                                    v8 = v20;
                                }
                            continue_140e4eb5a:
                                v21 = (v16 - 1) & v16;
                                v16 = v21;
                            } while (v16 != 0);
                        }
                        if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
                        v11 = v12 + 1;
                    }
                    v8 = v6 << 4;
                }
            L_b29:
                v22 = (uint64_t)(v8 >> 4) * 272 + (uint8_t)(v8 << 4);
                if (v22 != (uint64_t)(v6 & 0xfffffff) * 272) {
                    v23 = *(ptr_u *)(v7 + (v22 + 16) + 8);
                    sub_140323580(&g_1478f5e28);
                    break;
                }
                sub_140323580(&g_1478f5e28);
                v23 = (void *)((fn_t)*(uint64_u *)(*(uint64_u *)&g_1478f5e20 + 8))(&g_1478f5e20, a1);
                v24 = *(uint32_u *)&g_1478f5e28;
                for (;;) {
                continue_b31:
                    if ((v24 & 0x10000ff) == 0) {
                        v25 = *(uint32_u *)&g_1478f5e28;
                        v26 = v24 == v25;
                        *(uint32_u *)&g_1478f5e28 = v26 ? v24 | 0x1000000 : v25;
                        if (v24 != v25) {
                            v24 = v26 ? (uint64_t)v24 : (uint64_t)v25;
                            continue;
                        }
                        v27 = *(uint32_u *)&g_1478f5e40;
                        v28 = *(ptr_u *)&g_1478f5e48;
                        if (v27 == 0) {
                            v29 = v27 << 4;
                        } else {
                            v30 = local_50;
                            v31 = (uint8_t)v30 & 0x7f;
                            v32 = (uint32_t)v30 >> 7;
                            for (;;) {
                                v33 = v32 & (v27 - 1);
                                v34 = v28 + (uint64_t)v33 * 272;
                                v35 = *(uint128_t *)v34;
                                v36 = movemask8x16(v_eq8x16(v35, v_shuffle8x16(v31, v31, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v36 != 0) {
                                    v37 = (uint16_t)v36;
                                    do {
                                        v38 = ctz32(v37);
                                        if (*(uint64_u *)(v34 + 16 + (v38 << 4)) != v30) goto continue_140e4ed2c;
                                        v39 = v38 | (v33 << 4);
                                        if (v39 == -1) {
                                            v29 = v27 << 4;
                                            goto L_b68;
                                        }
                                        v40 = v27 << 4;
                                        if (v39 == v40) {
                                            v29 = v39;
                                            goto L_b68;
                                        }
                                        v29 = v39;
                                        for (;;) {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(v28 + (uint64_t)(v29 >> 4) * 272 + (v29 & 0xf)))) goto L_b68;
                                            v41 = v29 + 1;
                                            if (v40 == v41) {
                                                v29 = v40;
                                                goto L_b68;
                                            }
                                            v29 = v41;
                                        }
                                    continue_140e4ed2c:
                                        v42 = (v37 - 1) & v37;
                                        v37 = v42;
                                    } while (v37 != 0);
                                }
                                if (movemask8x16(v_select8x16(v35, v_neg8x16(v35), v35) & v_ne8x16(v35, 0)) != 0) break;
                                v32 = v33 + 1;
                            }
                            v29 = v27 << 4;
                        }
                    L_b68:
                        v43 = (uint64_t)(v29 >> 4) * 272 + (uint8_t)(v29 << 4);
                        if (v43 != (uint64_t)(v27 & 0xfffffff) * 272) {
                            ((fn_t)*(uint64_u *)(*(uint64_u *)&g_1478f5e20 + 16))(&g_1478f5e20, v23, v43);
                            v23 = *(ptr_u *)(v28 + (v43 + 16) + 8);
                        } else {
                            sub_1428c9db0(local_48, &local_50);
                            if (*(uint8_t *)&local_48[16] == 1) {
                                v44 = *(uint32_u *)&local_48[12];
                                v45 = ((v44 & 0xf) << 4) + ((uint64_t)(v44 >> 4) * 272 + *(uint64_u *)local_48);
                                *(uint64_u *)(v45 + 16) = local_50;
                                *(ptr_u *)(v45 + 24) = v23;
                            }
                        }
                        sub_140465670(&g_1478f5e28);
                        return v23;
                    }
                    v46 = v24;
                    v47 = *(uint32_u *)&g_1478f5e28;
                    v48 = v24 == v47;
                    *(uint32_u *)&g_1478f5e28 = v48 ? v24 + 0x10000 : v47;
                    if (v24 != v47) {
                        v24 = v48 ? v46 : (uint64_t)v47;
                        continue;
                    }
                    v49 = ((uint32_t)*(uint64_u *)&g_1478f5e38 >> 7) & 0xffffff;
                    v50 = *(uint64_u *)&g_1478f5e38;
                    v51 = v49;
                    while (v51 != 0) {
                        if (v50 < 4294967296) {
                            pause();
                            v50 = *(uint64_u *)&g_1478f5e38;
                        } else {
                            v52 = *(uint64_u *)&g_1478f5e38;
                            v53 = v50 == v52;
                            *(uint64_u *)&g_1478f5e38 = v53 ? v50 + -4294967296 : v52;
                            v54 = v53 ? v50 : v52;
                            if (v50 == v54) {
                                v24 = v46;
                                goto continue_b31;
                            }
                            v50 = v54;
                        }
                        v51 = v51 - 1;
                    }
                    v55 = *(uint64_u *)&g_1478f5e38;
                    do {
                        *(uint64_u *)local_48 = v55;
                        for (; v55 <= 4294967295; v55 = *(uint64_u *)local_48) {
                            if ((uint8_t)sub_140006180(&g_1478f5e38, 1, local_48) != 0) {
                                v24 = v46;
                                goto continue_b31;
                            }
                        }
                        v56 = *(uint64_u *)&g_1478f5e38;
                        v57 = v55 == v56;
                        *(uint64_u *)&g_1478f5e38 = v57 ? v55 + -4294967296 : v56;
                        v55 = v57 ? v55 : v56;
                    } while (*(uint64_u *)local_48 != (uint64_t)v55);
                    v24 = v46;
                }
            } else {
                v58 = v3;
                v59 = *(uint32_u *)&g_1478f5e28;
                v60 = v3 == v59;
                *(uint32_u *)&g_1478f5e28 = v60 ? v3 + 256 : v59;
                if (v3 != v59) {
                    v3 = v60 ? v58 : (uint64_t)v59;
                    continue;
                }
                v61 = ((uint32_t)*(uint64_u *)&g_1478f5e30 >> 7) & 0xffffff;
                v62 = *(uint64_u *)&g_1478f5e30;
                v63 = v61;
                while (v63 != 0) {
                    if (v62 < 4294967296) {
                        pause();
                        v62 = *(uint64_u *)&g_1478f5e30;
                    } else {
                        v64 = *(uint64_u *)&g_1478f5e30;
                        v65 = v62 == v64;
                        *(uint64_u *)&g_1478f5e30 = v65 ? v62 + -4294967296 : v64;
                        v66 = v65 ? v62 : v64;
                        if (v62 == v66) {
                            v3 = v58;
                            goto continue_b4;
                        }
                        v62 = v66;
                    }
                    v63 = v63 - 1;
                }
                v67 = *(uint64_u *)&g_1478f5e30;
                do {
                    *(uint64_u *)local_48 = v67;
                    for (; v67 <= 4294967295; v67 = *(uint64_u *)local_48) {
                        if ((uint8_t)sub_140006180(&g_1478f5e30, 1, local_48) != 0) {
                            v3 = v58;
                            goto continue_b4;
                        }
                    }
                    v68 = *(uint64_u *)&g_1478f5e30;
                    v69 = v67 == v68;
                    *(uint64_u *)&g_1478f5e30 = v69 ? v67 + -4294967296 : v68;
                    v67 = v69 ? v67 : v68;
                } while (*(uint64_u *)local_48 != (uint64_t)v67);
                v3 = v58;
            }
        }
    } else {
        v23 = NULL;
    }
    return v23;
}
