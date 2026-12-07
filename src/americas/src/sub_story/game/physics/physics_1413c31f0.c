#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1413c31f0.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/3rdparty/scaleform/ArgumentError.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"

void sub_1413c31f0(void *a1, void *a2, uint64_t a3, uint64_t a4)
{
    uint64_t r12;
    uint32_t v1, v2, v22, v50;
    bool v3, v7, v11, v14, v16, v18, v19, v44, v47, v49, v51, v53, v58, v60, v61, v63;
    uint64_t v4, v23, v24, v26, v27, v29, v30, v31, v32, v34, v35, v38, v41, v62;
    struct s_1413c31f0_32 *v5, *v6, *v8, *v9, *v10, *v13, *v15, *v33, *v54, *v55;
    uint8_t v12, v17, v20, v21, v39, v42, v43, v48, v52, v56, v57, v59;
    double v25, v28, v37, v40, v45, v46;
    int64_t v36;
    uint8_t local_60[8];
    uint8_t local_58[24];

    v1 = *(uint32_u *)a3 & 0x1f;
    v2 = *(uint32_u *)a4 & 0x1f;
    v3 = v1 == 12;
    if (v3) {
        v4 = 12;
        v5 = *(ptr_u *)(a3 + 16);
    } else if (v1 == 10) {
        v6 = *(ptr_u *)(a3 + 16);
        if (v6->f0x8_64 + 128 == (uint64_t)v6) {
            v4 = 12;
        } else {
            v4 = 10;
        }
        v5 = NULL;
    } else {
        v4 = v1;
        v5 = NULL;
    }
    v7 = v2 == 12;
    if (v7) {
        v8 = (struct s_1413c31f0_32 *)12;
        v9 = *(ptr_u *)(a4 + 16);
    } else if (v2 == 10) {
        v10 = *(ptr_u *)(a4 + 16);
        v8 = (struct s_1413c31f0_32 *)(((uint64_t)(v10->f0x8_64 + 128 == (uint64_t)v10) << 1) + 10);
        v9 = NULL;
    } else {
        v8 = (struct s_1413c31f0_32 *)(uint64_t)v2;
        v9 = NULL;
    }
    if ((uint32_t)v4 != (uint32_t)(uint64_t)v8) {
        if (v7) {
            v11 = *(uint64_u *)(a4 + 16) == 0;
            v12 = v11;
        } else if (v2 == 10) {
            v13 = *(ptr_u *)(a4 + 16);
            v14 = v13->f0x8_64 + 128 == (uint64_t)v13;
            v12 = v14;
        } else {
            v12 = 0;
        }
        if (v1 == 10) {
            v15 = *(ptr_u *)(a3 + 16);
            v16 = v15->f0x8_64 + 128 == (uint64_t)v15;
        } else {
            if (!v3) {
                v17 = 0;
                goto L_b17;
            }
            v16 = *(uint64_u *)(a3 + 16) == 0;
            r12 = 0;
        }
        v17 = v16;
        if (v12 != 0) {
            if (v16) goto L_b69;
        }
    L_b17:
        if ((uint32_t)v4 != 0 || (uint32_t)(uint64_t)v8 != 12) {
            if ((uint32_t)v4 != 12 || (uint32_t)(uint64_t)v8 != 0) {
                v18 = (uint32_t)v4 != 4;
                if (v18 || (uint32_t)(uint64_t)v8 != 10) {
                    v19 = (uint32_t)v4 != 10;
                    if (v19 || (uint32_t)(uint64_t)v8 != 4) {
                        if ((uint32_t)(v4 - 1) > 2) {
                            if ((uint32_t)((uint64_t)v8 - 1) > 2) {
                                if ((v19 & v18) != 0 || (uint32_t)(uint64_t)v8 != 12) {
                                    if ((uint32_t)v4 != 12) {
                                        v20 = 0;
                                        *(uint8_t *)a2 = v20;
                                        *(uint8_t *)a1 = 1;
                                        return;
                                    }
                                    if ((uint32_t)(uint64_t)v8 != 10 && (uint32_t)(uint64_t)v8 != 4) {
                                        v21 = 0;
                                        *(uint8_t *)a2 = v21;
                                        *(uint8_t *)a1 = 1;
                                        return;
                                    }
                                    if (v17 != 0) goto L_1413c37c5;
                                    *(uint32_u *)local_58 = 0;
                                    *(uint64_u *)&local_58[8] = 0;
                                    sub_1445e36e0(a3, local_60, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v5->f0x28_64 + 152) + 16) + 536), local_58, 0);
                                    if (*(uint8_t *)local_60 == 0) {
                                        *(uint8_t *)a1 = 0;
                                        v22 = *(uint32_u *)local_58;
                                        goto L_b43;
                                    }
                                    v23 = (uint64_t)local_58;
                                    sub_1413c31f0(a1, a2, v23, a4);
                                } else {
                                    if (v12 != 0) goto L_1413c37c5;
                                    *(uint32_u *)local_58 = 0;
                                    *(uint64_u *)&local_58[8] = 0;
                                    sub_1445e36e0(a4, local_60, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v9->f0x28_64 + 152) + 16) + 536), local_58, 0);
                                    if (*(uint8_t *)local_60 == 0) {
                                        *(uint8_t *)a1 = 0;
                                        v22 = *(uint32_u *)local_58;
                                        goto L_b43;
                                    }
                                    v24 = (uint64_t)local_58;
                                    sub_1413c31f0(a1, a2, a3, v24);
                                }
                                v22 = *(uint32_u *)local_58;
                            } else {
                                if (v2 != 2) {
                                    if (v2 < 5) {
                                        switch ((uint64_t)v2) {
                                        case 0:
                                            v25 = as_f64(0xfff8000000000000);
                                            goto L_b34;
                                        case 1:
                                            if (*(uint8_t *)(a4 + 16) != 0) {
                                                v25 = 1.0;
                                                goto L_b34;
                                            }
                                            v25 = 0.0;
                                            goto L_b34;
                                        case 2:
                                            break;
                                        case 3:
                                            v25 = (double)(int64_t)(uint64_t)*(uint32_u *)(a4 + 16);
                                            goto L_b34;
                                        case 4:
                                            v25 = *(double_u *)(a4 + 16);
                                            goto L_b34;
                                        default:
                                            __unreachable();
                                        }
                                    }
                                    sub_140d41040(a4, local_58, local_60, v2);
                                    if ((*(uint8_t *)local_58 & 1) == 0) {
                                        *(uint8_t *)a1 = 0;
                                        return;
                                    }
                                    v25 = *(double_u *)local_60;
                                } else {
                                    v25 = (double)*(int32_u *)(a4 + 16);
                                }
                            L_b34:
                                *(uint32_u *)local_58 = 4;
                                *(uint64_u *)&local_58[8] = 0;
                                *(double_u *)&local_58[16] = v25;
                                v26 = (uint64_t)local_58;
                                v27 = (uint64_t)local_58;
                                sub_1413c31f0(a1, a2, a3, v26);
                                v22 = *(uint32_u *)v27;
                            }
                        } else {
                            if (v1 > 4) {
                                sub_140d41040(a3, local_58, local_60, v1);
                                if ((*(uint8_t *)local_58 & 1) == 0) {
                                    *(uint8_t *)a1 = 0;
                                    return;
                                }
                                v28 = *(double_u *)local_60;
                            } else {
                                switch ((uint64_t)v1) {
                                case 0:
                                    v28 = as_f64(0xfff8000000000000);
                                    break;
                                case 1:
                                    if (*(uint8_t *)(a3 + 16) != 0) {
                                        v28 = 1.0;
                                    } else {
                                        v28 = 0.0;
                                    }
                                    break;
                                case 2:
                                    v28 = (double)*(int32_u *)(a3 + 16);
                                    break;
                                case 3:
                                    v28 = (double)(int64_t)(uint64_t)*(uint32_u *)(a3 + 16);
                                    break;
                                case 4:
                                    v28 = *(double_u *)(a3 + 16);
                                    break;
                                default:
                                    __unreachable();
                                }
                            }
                            *(uint32_u *)local_58 = 4;
                            *(uint64_u *)&local_58[8] = 0;
                            *(double_u *)&local_58[16] = v28;
                            v29 = (uint64_t)local_58;
                            v30 = (uint64_t)local_58;
                            sub_1413c31f0(a1, a2, v29, a4);
                            v22 = *(uint32_u *)v30;
                        }
                    L_b43:
                        if ((v22 & 0x1e) < 10) {
                            return;
                        }
                        if ((v22 >> 9) & 1) {
                            sub_141a1bbd0(local_58);
                            return;
                        }
                        sub_145282af0(local_58);
                        return;
                    }
                    if (v1 > 4) {
                        v31 = (uint64_t)local_60;
                        v32 = (uint64_t)local_58;
                        v33 = (struct s_1413c31f0_32 *)(uint64_t)v1;
                        v34 = (uint64_t)local_60;
                        v35 = a3;
                        a3 = a4;
                        a4 = v35;
                        goto L_b100;
                    }
                    v36 = *(int32_u *)(g_14676a9a0 + ((uint64_t)v1 << 2)) + (uint64_t)g_14676a9a0;
                    switch ((uint64_t)v1) {
                    case 0:
                        v37 = as_f64(0xfff8000000000000);
                        a3 = a4;
                        goto L_b107;
                    case 1:
                        v38 = a3;
                        a3 = a4;
                        a4 = v38;
                        goto L_b137;
                    case 2:
                        v37 = (double)*(int32_u *)(a3 + 16);
                        a3 = a4;
                        goto L_b107;
                    case 3:
                        v36 = *(uint32_u *)(a3 + 16);
                        a3 = a4;
                        break;
                    case 4:
                        v37 = *(double_u *)(a3 + 16);
                        a3 = a4;
                        goto L_b107;
                    default:
                        __unreachable();
                    }
                } else {
                    if (v2 > 4) {
                        v31 = (uint64_t)local_60;
                        v32 = (uint64_t)local_58;
                        v33 = (struct s_1413c31f0_32 *)(uint64_t)v2;
                        v34 = (uint64_t)local_60;
                        goto L_b100;
                    }
                    v36 = *(int32_u *)(g_14676a9b4 + ((uint64_t)v2 << 2)) + (uint64_t)g_14676a9b4;
                    switch ((uint64_t)v2) {
                    case 0:
                        v37 = as_f64(0xfff8000000000000);
                        goto L_b107;
                    case 1:
                        goto L_b137;
                    case 2:
                        v37 = (double)*(int32_u *)(a4 + 16);
                        goto L_b107;
                    case 3:
                        v36 = *(uint32_u *)(a4 + 16);
                        break;
                    case 4:
                        v37 = *(double_u *)(a4 + 16);
                        goto L_b107;
                    default:
                        __unreachable();
                    }
                }
                v37 = (double)v36;
                goto L_b107;
            L_b137:
                if (*(uint8_t *)(a4 + 16) != 0) {
                    v37 = 1.0;
                    goto L_b107;
                }
                v37 = 0.0;
                goto L_b107;
            L_b100:
                ((uint64_t (*)(FD_ANYARGS))sub_140d41040)(a4, v31, v32, v33,   &v36);
                if ((*(uint8_t *)v34 & 1) == 0) {
                    v39 = 0;
                    *(uint8_t *)a1 = v39;
                    return;
                }
                v37 = *(double_u *)local_58;
            L_b107:
                v40 = *(double_u *)(a3 + 16);
                *(uint8_t *)a2 = !f64_lessgreater(v37, v40) & !f64_unordered(v37, v40);
                v39 = 1;
                *(uint8_t *)a1 = v39;
                return;
            }
            *(uint8_t *)a2 = v17;
        } else {
            *(uint8_t *)a2 = v12;
        }
    } else {
        if ((uint32_t)v4 <= 14) {
            v41 = (uint32_t)v4;
            switch (v41) {
            case 0:
                goto L_b69;
            case 1:
                v42 = *(uint8_t *)(a3 + 16);
                v43 = *(uint8_t *)(a4 + 16);
                *(uint8_t *)a2 = (v43 | v42) != 0 ? (uint32_t)(v43 & v42) : 1;
                *(uint8_t *)a1 = 1;
                return;
            case 2: case 3:
                v44 = *(uint32_u *)(a3 + 16) == *(uint32_u *)(a4 + 16);
                *(uint8_t *)a2 = v44;
                *(uint8_t *)a1 = 1;
                return;
            case 4:
                v45 = *(double_u *)(a3 + 16);
                v46 = *(double_u *)(a4 + 16);
                v47 = !f64_lessgreater(v45, v46);
                v48 = !f64_unordered(v45, v46);
                break;
            case 5: case 10:
                v49 = *(uint64_u *)(a3 + 16) == *(uint64_u *)(a4 + 16);
                *(uint8_t *)a2 = v49;
                *(uint8_t *)a1 = 1;
                return;
            case 6: case 7:
                v50 = *(uint32_u *)(a3 + 16);
                v47 = *(uint64_u *)(a3 + 24) == *(uint64_u *)(a4 + 24);
                v48 = v50 == *(uint32_u *)(a4 + 16);
                break;
            case 8:
                v51 = v5 == v9;
                v52 = v51;
                goto L_b39;
            case 9:
                v53 = v5 == v9;
                v52 = v53;
                goto L_b39;
            case 11:
                v54 = *(ptr_u *)(a3 + 16);
                v55 = *(ptr_u *)(a4 + 16);
                if (((v55 == NULL) | (v54 == NULL)) != 0) {
                    v56 = 0;
                    *(uint8_t *)a2 = v56;
                    *(uint8_t *)a1 = 1;
                    return;
                }
                if (v54->f0x38_64 != v55->f0x38_64) {
                    v57 = 0;
                    *(uint8_t *)a2 = v57;
                    *(uint8_t *)a1 = 1;
                    return;
                }
                v58 = ((uint8_t)(v55->f0x28_32 ^ v54->f0x28_32) & 0xf) == 0;
                v59 = v58;
                *(uint8_t *)a2 = v59;
                *(uint8_t *)a1 = 1;
                return;
            case 12:
                v60 = v5 == v9;
                v52 = v60;
                goto L_b39;
            case 13:
                v61 = *(uint128_u *)(a4 + 16) == *(uint128_u *)(a3 + 16);
                *(uint8_t *)a2 = v61;
                *(uint8_t *)a1 = 1;
                return;
            case 14:
                v62 = *(uint64_u *)(a3 + 24);
                v47 = *(uint32_u *)(a3 + 16) == *(uint32_u *)(a4 + 16);
                v48 = v62 == *(uint64_u *)(a4 + 24);
                break;
            default:
                __unreachable();
            }
            *(uint8_t *)a2 = v47 & v48;
            *(uint8_t *)a1 = 1;
            return;
        }
        v63 = v5 == v9;
        v52 = v63;
    L_b39:
        *(uint8_t *)a2 = v52;
    }
    *(uint8_t *)a1 = 1;
    return;
L_b69:
    *(uint8_t *)a2 = 1;
    *(uint8_t *)a1 = 1;
    return;
L_1413c37c5:
    *(uint8_t *)a2 = 0;
    *(uint8_t *)a1 = 1;
    return;
}
