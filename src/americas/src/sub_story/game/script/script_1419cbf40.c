#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1419cbf40.h"
#include "americas/src/sub_story/game/task/ai_14014b910.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/system/system_142d164a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1419cbf40(void)
{
    uint32_t v1, v3, v4, v5, v13, v18, v20, v34, v44, v48, v49, v55;
    void *v2, *v10, *v12, *v15, *v17, *v21, *v23, *v25, *v26, *v28, *v36, *v38, *v41, *v42, *v46, *v47,
        *v52;
    uint64_t v6, v7, v8, v9, v14, v16, v19, v22, v24, v27, v29, v30, v31, v33, v37, v39, v40, v43, v51;
    uint16_t v11;
    struct class_1462feb60 *v32;
    struct s_1419cc690_0 *v35;
    int32_t v45, v53, v54;
    int64_t v50;
    uint64_t local_50;

    v1 = *(uint32_u *)&g_147c32628;
    v2 = *(ptr_u *)&g_147c32630;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 1168 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 1168;
    v7 = (uint64_t)(v4 >> 4) * 1168 + (v4 & 0xf) * 72;
    if (v7 == v6) {
        sub_1419ccb20(); return;
    }
    v8 = v6 + 16;
    v9 = v7 + 16;
    do {
        v10 = v2 + v9;
        v11 = *(uint16_u *)(v10 + 40);
        v12 = v10 + 60;
        v13 = *(uint32_u *)v12;
        if (v13 >= v11) {
            if (v13 > v11) {
                v14 = ((uint64_t)v11 << 3) + ((uint64_t)v11 << 4);
                v15 = (void *)(*(uint64_u *)(v10 + 64) + v14);
                v16 = ((uint64_t)v13 << 3) + ((uint64_t)v13 << 4) - v14;
                do {
                    VCALL(v15, 0)(v15, 0);
                    v15 = v15 + 24;
                    v16 = v16 - 24;
                } while (v16 != 0);
            }
        } else {
            v17 = v10 + 56;
            if (*(uint32_u *)v17 >= v11) {
                v18 = v13;
                v19 = *(uint64_u *)(v10 + 64);
            } else {
                v19 = sub_144d9c140(8, ((uint64_t)v11 << 3) + ((uint64_t)v11 << 4));
                v20 = *(uint32_u *)v12;
                if (v20 != 0) {
                    v21 = *(ptr_u *)(v10 + 64);
                    local_50 = v19;
                    v22 = ((uint64_t)v20 << 3) + ((uint64_t)v20 << 4);
                    v23 = v21 + 8;
                    v24 = 0;
                    do {
                        v25 = (void *)(v19 + v24);
                        if (v25 != NULL) {
                            *(ptr_u *)v25 = (void *)&g_1462feb60;
                            v26 = v23 + v24;
                            v27 = *(uint64_u *)(v26 + 6);
                            *(uint64_u *)(v25 + 8) = *(uint64_u *)v26;
                            *(uint64_u *)(v25 + 14) = v27;
                        }
                        v24 = v24 + 24;
                    } while (v22 != v24);
                    do {
                        VCALL(v21, 0)(v21, 0);
                        v21 = v21 + 24;
                        v22 = v22 - 24;
                    } while (v22 != 0);
                }
                v28 = v10 + 64;
                v29 = *(uint64_u *)v28;
                if (v29 != 0) {
                    sub_144d9c130(v29);
                }
                *(uint64_u *)v28 = v19;
                *(uint32_u *)v17 = v11;
                v18 = *(uint32_u *)v12;
            }
            if (v18 != v11) {
                v30 = v18;
                v31 = (v30 << 3) + (v30 << 4);
                v32 = (struct class_1462feb60 *)(v19 + v31);
                v33 = ((uint64_t)v11 << 3) + ((uint64_t)v11 << 4) - v31;
                do {
                    if (v32 != NULL) {
                        v32->vt = (void *)&g_1462feb60;
                        v32->f0x8_64 = 0;
                        v32->f0x10_32 = 0x3f800000;
                        v32->f0x14_16 = 0;
                    }
                    v32 = (void *)v32 + 24;
                    v33 = v33 - 24;
                } while (v33 != 0);
            }
        }
        *(uint32_u *)v12 = v11;
        if (v11 == 0) {
            v34 = 0;
            v35 = *(ptr_u *)(v10 + 64);
        } else {
            v36 = v10 + 32;
            v37 = (uint64_t)v11 * 104;
            v38 = *(ptr_u *)v36;
            v39 = 0;
            v40 = 20;
            do {
                sub_1419cc2b0(v38 + v39);
                v38 = *(ptr_u *)v36;
                v35 = *(ptr_u *)(v10 + 64);
                v41 = v38 + v39;
                v42 = (void *)v35 + v40;
                *(ptr_u *)(v42 - 12) = v41;
                v39 = v39 + 104;
                *(uint32_u *)(v42 - 4) = *(uint32_u *)(*(uint64_u *)(v41 + 96) + 16);
                *(uint8_t *)v42 = 1;
                v40 = v40 + 24;
            } while (v37 != v39);
            v34 = *(uint32_u *)v12;
        }
        v43 = v34;
        sub_1419cc690(v35, (void *)v35 + v43 * 24, v43);
        v44 = *(uint32_u *)v12;
        v45 = v44 - 1;
        if (v45 >= 0) {
            v46 = *(ptr_u *)(v10 + 64);
            v47 = v46 + 16;
            v48 = v44;
            v49 = v44 - 2;
            v50 = (uint32_t)v45;
            for (;;) {
                if ((int32_t)(v48 - 2) < 0) goto continue_b24;
                v51 = (uint64_t)v46 + v50 * 24 + 16;
                v52 = v47 + (uint64_t)v49 * 24;
                v53 = v50;
                do {
                    v54 = v53 - 1;
                    *(float_u *)v52 = *(float_u *)v52 * *(float_u *)v51;
                    v52 = v52 - 24;
                    v53 = v54;
                } while (v53 > 0);
            continue_b24:
                if (v50 > 0) {
                    v48 = v50;
                    v49 = v49 - 1;
                    v50 = v50 - 1;
                } else {
                    break;
                }
            }
        }
        if (v4 == v3) {
            v55 = v3;
            goto continue_b30;
        }
        v55 = v4 + 1;
        for (;;) {
            if (v55 >= v3) {
                if (v55 == v3) {
                    v55 = v3;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v55 >> 4) * 1168 + (v55 & 0xf)))) break;
            v55 = v55 + 1;
        }
    continue_b30:
        v9 = (uint64_t)(v55 >> 4) * 1168 + (v55 & 0xf) * 72 + 16;
        v4 = v55;
    } while (v9 != v8);
    sub_1419ccb20(); return;
}

void sub_1419cc2b0(struct s_1419cc2b0_0 *a1)
{
    uint32_t v1, v2, v6, v8, v29, v49, v51, v62;
    uint64_t v3, v5, v7, v10, v12, v15, v16, v17, v18, v20, v23, v25, v30, v31, v33, v37, v38, v39, v41,
        v45, v46, v47, v50, v53, v55, v56, v57, v61, v67, v68, v71;
    void *v4, *v9, *v11, *v13, *v14, *v22, *v24, *v27, *v32, *v35, *v40, *v43, *v44, *v48, *v54, *v59,
        *v60, *v64, *v70;
    struct class_1462feb60 *v19;
    uint16_t v21, v28, v36, v52;
    float v26, v34, v42, v63, v69, v72;
    int32_t v58, v65, v66;

    v1 = a1->f0x48_16 + (uint32_t)a1->f0x38_16 + (a1->f0x28_16 + (uint32_t)a1->f0x18_16);
    v2 = a1->f0x5c_32;
    if (v2 >= v1) {
        if (v2 > v1) {
            v3 = (uint64_t)(v1 << 3) * 3;
            v4 = (void *)(a1->f0x60_64 + v3);
            v5 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4) - v3;
            do {
                VCALL(v4, 0)(v4, 0);
                v4 = v4 + 24;
                v5 = v5 - 24;
            } while (v5 != 0);
        }
    } else {
        if (a1->f0x58_32 >= v1) {
            v6 = v2;
            v7 = a1->f0x60_64;
        } else {
            v7 = sub_144d9c140(8, (uint64_t)(v1 << 3) * 3);
            v8 = a1->f0x5c_32;
            if (v8 != 0) {
                v9 = (void *)a1->f0x60_64;
                v10 = ((uint64_t)v8 << 3) + ((uint64_t)v8 << 4);
                v11 = v9 + 8;
                v12 = 0;
                do {
                    v13 = (void *)(v7 + v12);
                    if (v13 != NULL) {
                        *(ptr_u *)v13 = (void *)&g_1462feb60;
                        v14 = v11 + v12;
                        v15 = *(uint64_u *)(v14 + 6);
                        *(uint64_u *)(v13 + 8) = *(uint64_u *)v14;
                        *(uint64_u *)(v13 + 14) = v15;
                    }
                    v12 = v12 + 24;
                } while (v10 != v12);
                do {
                    VCALL(v9, 0)(v9, 0);
                    v9 = v9 + 24;
                    v10 = v10 - 24;
                } while (v10 != 0);
            }
            v16 = a1->f0x60_64;
            if (v16 != 0) {
                sub_144d9c130(v16);
            }
            a1->f0x60_64 = v7;
            a1->f0x58_32 = v1;
            v6 = a1->f0x5c_32;
        }
        if (v6 != v1) {
            v17 = v6;
            v18 = (v17 << 3) + (v17 << 4);
            v19 = (struct class_1462feb60 *)(v7 + v18);
            v20 = (uint64_t)(v1 << 3) * 3 - v18;
            do {
                if (v19 != NULL) {
                    v19->vt = (void *)&g_1462feb60;
                    v19->f0x8_64 = 0;
                    v19->f0x10_32 = 0x3f800000;
                    v19->f0x14_16 = 0;
                }
                v19 = (void *)v19 + 24;
                v20 = v20 - 24;
            } while (v20 != 0);
        }
    }
    a1->f0x5c_32 = v1;
    v21 = a1->f0x18_16;
    if (v21 != 0) {
        v22 = (void *)a1->f0x60_64;
        v23 = ((uint64_t)v21 << 3) + ((uint64_t)v21 << 4);
        v24 = (void *)a1->f0x10_64;
        v25 = 0;
        for (;;) {
            v26 = f32_max_x86(*(float_u *)(v24 + 20), *(float_u *)(v24 + 24));
            v27 = v22 + v25;
            *(ptr_u *)(v27 + 8) = v24;
            v24 = v24 + 40;
            *(float_u *)(v27 + 16) = v26;
            *(uint8_t *)(v27 + 21) = 1;
            v25 = v25 + 24;
            if (v23 == v25) break;
        }
    }
    v28 = a1->f0x28_16;
    if (v28 == 0) {
        v29 = v21;
    } else {
        v29 = v28 + (uint64_t)v21;
        v30 = ((uint64_t)v28 << 3) + ((uint64_t)v28 << 4);
        v31 = a1->f0x60_64 + (uint64_t)v21 * 24 + 16;
        v32 = (void *)a1->f0x20_64;
        v33 = 0;
        do {
            v34 = f32_max_x86(*(float_u *)(v32 + 20), *(float_u *)(v32 + 24));
            v35 = (void *)(v31 + v33);
            *(ptr_u *)(v35 - 8) = v32;
            *(float_u *)v35 = v34;
            v33 = v33 + 24;
            v32 = v32 + 40;
        } while (v30 != v33);
    }
    v36 = a1->f0x38_16;
    if (v36 != 0) {
        v37 = v29;
        v29 = v37 + v36;
        v38 = ((uint64_t)v36 << 3) + ((uint64_t)v36 << 4);
        v39 = a1->f0x60_64 + v37 * 24 + 16;
        v40 = (void *)a1->f0x30_64;
        v41 = 0;
        do {
            v42 = f32_max_x86(f32_max_x86(*(float_u *)(v40 + 32), *(float_u *)(v40 + 36)), *(float_u *)(v40 + 40));
            v43 = (void *)(v39 + v41);
            *(ptr_u *)(v43 - 8) = v40;
            *(float_u *)v43 = v42;
            v41 = v41 + 24;
            v40 = v40 + 56;
        } while (v38 != v41);
    }
    if (a1->f0x48_16 != 0) {
        v44 = (void *)a1->f0x40_64;
        v45 = 0;
        v46 = 0;
        v47 = (uint64_t)v29 * 24 + 20;
        do {
            sub_1419cc2b0(v44 + v45);
            v44 = (void *)a1->f0x40_64;
            v46 = v46 + 1;
            v48 = v44 + v45;
            v49 = *(uint32_u *)(*(uint64_u *)(v48 + 96) + 16);
            v50 = a1->f0x60_64 + v47;
            *(ptr_u *)(v50 - 12) = v48;
            *(uint32_u *)(v50 - 4) = v49;
            *(uint8_t *)v50 = 1;
            v45 = v45 + 104;
            v47 = v47 + 24;
        } while (v46 < a1->f0x48_16);
        v51 = a1->f0x18_16;
        v52 = v51;
        v53 = a1->f0x5c_32;
    } else {
        v51 = v21;
        v52 = v21;
        v53 = v1;
    }
    if (v1 > v51) {
        v54 = (void *)a1->f0x60_64;
        v55 = (uint32_t)v53;
        v56 = (uint64_t)((uint32_t)v52 << 3) * 3;
        v57 = (v55 << 3) + (v55 << 4);
        sub_1419cc690(v54 + v56, v54 + v57, ((int64_t)(v57 - v56) >> 3) * -6148914691236517205);
        v51 = a1->f0x18_16;
        v53 = a1->f0x5c_32;
        v52 = v51;
    }
    v58 = v53 - 1;
    if (v58 >= (int32_t)v51) {
        v59 = (void *)a1->f0x60_64;
        v60 = v59 + 16;
        v61 = (uint32_t)v58;
        v62 = v53 - 2;
        for (;;) {
            if ((int32_t)((uint32_t)v53 - 2) < (int32_t)v51) goto continue_b26;
            v63 = *(float_u *)(v59 + v61 * 24 + 16);
            v64 = v60 + (uint64_t)v62 * 24;
            v65 = v61;
            do {
                v66 = v65 - 1;
                *(float_u *)v64 = v63 * *(float_u *)v64;
                v64 = v64 - 24;
                v65 = v66;
            } while ((int32_t)v51 < v65);
        continue_b26:
            if ((int32_t)v51 < (int32_t)v61) {
                v53 = (uint32_t)v61;
                v61 = v61 - 1;
                v62 = v62 - 1;
            } else {
                break;
            }
        }
    }
    if (v1 <= v51) {
        return;
    }
    if (v52 != 0) {
        v67 = v52;
        v68 = a1->f0x60_64 + v67 * 24;
        v69 = *(float_u *)(v68 + 16);
        v70 = (void *)(v68 - 8);
        v71 = v67 + 1;
        for (;;) {
            v72 = f32_max_x86(v69, *(float_u *)v70);
            v69 = v72;
            v71 = v71 - 1;
            *(float_u *)v70 = v72;
            v70 = v70 - 24;
            if (v71 < 2) break;
        }
    }
    return;
}

void sub_1419cc690(struct s_1419cc690_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v5, v7, v8, v17, v20, v27, v29, v33, v38, v40, v44, v49, v56, v59, v61, v65,
        v70, v74, v78, v80;
    struct s_1419cc690_0 *v4, *v68, *v69, *v76;
    void *v6, *v10, *v11, *v14, *v22, *v24, *v26, *v28, *v31, *v34, *v35, *v36, *v37, *v39, *v51, *v53,
        *v55, *v57, *v58, *v60, *v63, *v66, *v67, *v79;
    int64_t v9, v12, v13, v18, v19, v21, v30, v43, v45, v46, v47, v48, v50, v62;
    float v15, v23, v25, v32, v42, v52, v54, v64, v71, v72, v75, v77;
    uint16_t v16, v41, v73;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[16];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 791) {
        local_60 = (uint64_t)a2;
        if ((int64_t)a3 >= 1) {
            v2 = local_60;
            do {
                sub_142d178b0(local_50, a1, local_60);
                v3 = *(uint64_u *)local_50;
                v4 = *(ptr_u *)&local_50[8];
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)(v3 - (uint64_t)a1) >= (int64_t)(v2 - (uint64_t)v4)) {
                    sub_1419cc690(v4, local_60, a3);
                    local_60 = v3;
                    v2 = v3;
                } else {
                    sub_1419cc690(a1, v3, a3);
                    v2 = local_60;
                    a1 = v4;
                }
                v1 = v2 - (uint64_t)a1;
                if ((int64_t)v1 <= 791) {
                    a2 = (void *)local_60;
                    goto L_b1;
                }
            } while (a3 != 0);
        }
        v5 = v1 + (uint64_t)a1;
        v6 = (void *)(v5 - 16);
        v7 = (v1 >> 3) * 0xaaaaaaaaaaaaaaab;
        v8 = v7 - 1;
        local_58 = v8;
        v9 = v8 >> 1;
        v10 = (void *)a1 + ((v9 + (v8 & 0xfffffffffffffffe)) << 3);
        v11 = v10 + 8;
        v12 = v7 >> 1;
        for (;;) {
            v13 = v12 - 1;
            v14 = (void *)a1 + v13 * 24;
            v15 = *(float_u *)(v14 + 16);
            v16 = *(uint16_u *)(v14 + 20);
            v17 = *(uint64_u *)(v14 + 8);
            if (v12 > v9) {
                v18 = v13;
            } else {
                v19 = v13;
                do {
                    v20 = v19 << 1;
                    v18 = v20 + 2;
                    v21 = v20 + 1;
                    v22 = (void *)a1 + v18 * 24;
                    v23 = *(float_u *)(v22 + 16);
                    v24 = (void *)a1 + v21 * 24;
                    v25 = *(float_u *)(v24 + 16);
                    if (!(v25 > v23) && (v23 > v25 || *(uint64_u *)(v22 + 8) < *(uint64_u *)(v24 + 8))) {
                        v18 = v21;
                    }
                    v26 = (void *)a1 + v18 * 24;
                    v27 = *(uint64_u *)(v26 + 8);
                    v28 = (void *)a1 + v19 * 24;
                    *(uint64_u *)(v28 + 14) = *(uint64_u *)(v26 + 14);
                    *(uint64_u *)(v28 + 8) = v27;
                    v19 = v18;
                } while (v19 < v9);
            }
            if (((uint8_t)v7 & 1) == 0 && v18 == v9) {
                v18 = local_58;
                v29 = *(uint64_u *)v6;
                *(uint64_u *)(v10 + 14) = *(uint64_u *)(v5 - 10);
                *(uint64_u *)v11 = v29;
            }
            if (v18 >= v12) {
                for (;;) {
                    v30 = (v18 - 1) >> 1;
                    v31 = (void *)a1 + v30 * 24;
                    v32 = *(float_u *)(v31 + 16);
                    if (v15 > v32 || (!(v32 > v15) && *(uint64_u *)(v31 + 8) >= v17)) break;
                    v33 = *(uint64_u *)(v31 + 8);
                    v34 = (void *)a1 + v18 * 24;
                    *(uint64_u *)(v34 + 14) = *(uint64_u *)(v31 + 14);
                    *(uint64_u *)(v34 + 8) = v33;
                    if (v30 < v12) {
                        v18 = v30;
                        goto continue_b41;
                    }
                    v18 = v30;
                }
            }
        continue_b41:
            v35 = (void *)a1 + v18 * 24;
            *(uint64_u *)(v35 + 8) = v17;
            *(float_u *)(v35 + 16) = v15;
            *(uint16_u *)(v35 + 20) = v16;
            if (v12 > 1) {
                v12 = v13;
            } else {
                break;
            }
        }
        v36 = (void *)local_60;
        if ((int64_t)((uint64_t)v36 - (uint64_t)a1) < 25) {
            return;
        }
        v37 = (void *)a1 + 8;
        do {
            v38 = a1->f0xe_64;
            v39 = v36 - 16;
            v40 = *(uint64_u *)v39;
            v41 = *(uint16_u *)(v36 - 4);
            v42 = *(float_u *)(v36 - 8);
            *(uint64_u *)v39 = *(uint64_u *)v37;
            *(uint64_u *)(v36 - 10) = v38;
            v36 = v36 - 24;
            v43 = (uint64_t)v36 - (uint64_t)a1;
            v44 = (v43 >> 3) * -6148914691236517205;
            v45 = v44 - 1;
            v46 = v45 >> 1;
            if (v46 < 1) {
                v47 = 0;
            } else {
                v48 = 0;
                do {
                    v49 = v48 << 1;
                    v47 = v49 + 2;
                    v50 = v49 + 1;
                    v51 = (void *)a1 + v47 * 24;
                    v52 = *(float_u *)(v51 + 16);
                    v53 = (void *)a1 + v50 * 24;
                    v54 = *(float_u *)(v53 + 16);
                    if (!(v54 > v52) && (v52 > v54 || *(uint64_u *)(v51 + 8) < *(uint64_u *)(v53 + 8))) {
                        v47 = v50;
                    }
                    v55 = (void *)a1 + v47 * 24;
                    v56 = *(uint64_u *)(v55 + 8);
                    v57 = (void *)a1 + v48 * 24;
                    *(uint64_u *)(v57 + 14) = *(uint64_u *)(v55 + 14);
                    *(uint64_u *)(v57 + 8) = v56;
                    v48 = v47;
                } while (v48 < v46);
            }
            if (((uint8_t)v44 & 1) == 0 && v47 == v46) {
                v58 = (void *)a1 + v45 * 24;
                v59 = *(uint64_u *)(v58 + 8);
                v60 = (void *)a1 + v46 * 24;
                *(uint64_u *)(v60 + 14) = *(uint64_u *)(v58 + 14);
                *(uint64_u *)(v60 + 8) = v59;
                v47 = v45;
            }
            if (v47 < 1) goto continue_b65;
            for (;;) {
                v61 = v47 - 1;
                v62 = v61 >> 1;
                v63 = (void *)a1 + ((v62 + (v61 & 0xfffffffffffffffe)) << 3);
                v64 = *(float_u *)(v63 + 16);
                if (v42 > v64 || (!(v64 > v42) && *(uint64_u *)(v63 + 8) >= v40)) break;
                v65 = *(uint64_u *)(v63 + 8);
                v66 = (void *)a1 + v47 * 24;
                *(uint64_u *)(v66 + 14) = *(uint64_u *)(v63 + 14);
                *(uint64_u *)(v66 + 8) = v65;
                if (v61 <= 1) {
                    v47 = 0;
                    break;
                }
                v47 = v62;
            }
        continue_b65:
            v67 = (void *)a1 + v47 * 24;
            *(uint64_u *)(v67 + 8) = v40;
            *(float_u *)(v67 + 16) = v42;
            *(uint16_u *)(v67 + 20) = v41;
        } while (v43 > 24);
        return;
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    v68 = (void *)a1 + 24;
    if (v68 == a2) {
        return;
    }
    v69 = a1;
    v70 = 24;
    do {
        v71 = v69->f0x28_f32;
        v72 = a1->f0x10_f32;
        v73 = v69->f0x2c_16;
        v74 = v69->f0x20_64;
        if (v72 > v71 || (!(v71 > v72) && v74 >= a1->f0x8_64)) {
            v75 = *(float_u *)((void *)v68 - 8);
            if (v75 > v71 || (!(v71 > v75) && v74 >= *(uint64_u *)((void *)v68 - 16))) {
                v76 = v68;
                goto continue_b15;
            }
            v76 = v69;
            for (;;) {
                v76->f0x26_64 = v76->f0xe_64;
                v76->f0x20_64 = v76->f0x8_64;
                v77 = *(float_u *)((void *)v76 - 8);
                if (v77 > v71 || (!(v71 > v77) && v74 >= *(uint64_u *)((void *)v76 - 16))) break;
                v76 = (void *)v76 - 24;
            }
        } else {
            v78 = v70;
            do {
                v79 = (void *)a1 + v78;
                v80 = *(uint64_u *)(v79 - 16);
                *(uint64_u *)(v79 + 14) = *(uint64_u *)(v79 - 10);
                *(uint64_u *)(v79 + 8) = v80;
                v78 = v78 - 24;
            } while (v78 != 0);
            v76 = a1;
        }
    continue_b15:
        v68 = (void *)v68 + 24;
        v76->f0x8_64 = v74;
        v76->f0x10_f32 = v71;
        v76->f0x14_16 = v73;
        v69 = (void *)v69 + 24;
        v70 = v70 + 24;
    } while (v68 != a2);
    return;
}

void sub_1419ccb20(void)
{
    uint32_t v1, v3, v4, v5, v14, v19, v21, v36, v37, v41, v43, v44, v47, v49, v50, v51, v54, v57, v61,
        v62, v68;
    void *v2, *v10, *v11, *v13, *v16, *v18, *v22, *v24, *v26, *v27, *v29, *v38, *v39, *v45, *v48, *v55,
        *v59, *v60, *v65;
    uint64_t v6, v7, v8, v9, v15, v17, v20, v23, v25, v28, v30, v31, v32, v34, v40, v52, v53, v64;
    uint16_t v12, v35;
    struct class_1462feb60 *v33;
    uint128_t v42, v46;
    struct s_1419cc690_0 *v56;
    int32_t v58, v66, v67;
    int64_t v63;
    uint64_t local_58;

    v1 = *(uint32_u *)&g_147c32618;
    v2 = *(ptr_u *)&g_147c32620;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 1040 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 1040;
    v7 = (uint64_t)(v4 >> 4) * 1040 + ((v4 & 0xf) << 6);
    if (v7 == v6) {
        return;
    }
    v8 = v6 + 16;
    v9 = v7 + 16;
    do {
        v10 = v2 + v9;
        v11 = v10 + 32;
        v12 = *(uint16_u *)v11;
        v13 = v10 + 44;
        v14 = *(uint32_u *)v13;
        if (v14 >= v12) {
            if (v14 > v12) {
                v15 = ((uint64_t)v12 << 3) + ((uint64_t)v12 << 4);
                v16 = (void *)(*(uint64_u *)(v10 + 48) + v15);
                v17 = ((uint64_t)v14 << 3) + ((uint64_t)v14 << 4) - v15;
                do {
                    VCALL(v16, 0)(v16, 0);
                    v16 = v16 + 24;
                    v17 = v17 - 24;
                } while (v17 != 0);
            }
        } else {
            v18 = v10 + 40;
            if (*(uint32_u *)v18 >= v12) {
                v19 = v14;
                v20 = *(uint64_u *)(v10 + 48);
            } else {
                v20 = sub_144d9c140(8, ((uint64_t)v12 << 3) + ((uint64_t)v12 << 4));
                v21 = *(uint32_u *)v13;
                if (v21 != 0) {
                    v22 = *(ptr_u *)(v10 + 48);
                    local_58 = v20;
                    v23 = ((uint64_t)v21 << 3) + ((uint64_t)v21 << 4);
                    v24 = v22 + 8;
                    v25 = 0;
                    do {
                        v26 = (void *)(v20 + v25);
                        if (v26 != NULL) {
                            *(ptr_u *)v26 = (void *)&g_1462feb60;
                            v27 = v24 + v25;
                            v28 = *(uint64_u *)(v27 + 6);
                            *(uint64_u *)(v26 + 8) = *(uint64_u *)v27;
                            *(uint64_u *)(v26 + 14) = v28;
                        }
                        v25 = v25 + 24;
                    } while (v23 != v25);
                    do {
                        VCALL(v22, 0)(v22, 0);
                        v22 = v22 + 24;
                        v23 = v23 - 24;
                    } while (v23 != 0);
                }
                v29 = v10 + 48;
                v30 = *(uint64_u *)v29;
                if (v30 != 0) {
                    sub_144d9c130(v30);
                }
                *(uint64_u *)v29 = v20;
                *(uint32_u *)v18 = v12;
                v19 = *(uint32_u *)v13;
            }
            if (v19 != v12) {
                v31 = v19;
                v32 = (v31 << 3) + (v31 << 4);
                v33 = (struct class_1462feb60 *)(v20 + v32);
                v34 = ((uint64_t)v12 << 3) + ((uint64_t)v12 << 4) - v32;
                do {
                    if (v33 != NULL) {
                        v33->vt = (void *)&g_1462feb60;
                        v33->f0x8_64 = 0;
                        v33->f0x10_32 = 0x3f800000;
                        v33->f0x14_16 = 0;
                    }
                    v33 = (void *)v33 + 24;
                    v34 = v34 - 24;
                } while (v34 != 0);
            }
        }
        *(uint32_u *)v13 = v12;
        v35 = *(uint16_u *)v11;
        if (v35 != 0) {
            v36 = *(uint32_u *)&g_147c32628;
            v37 = v36 - 1;
            if (v36 != 0) {
                v38 = *(ptr_u *)&g_147c32630;
                v39 = *(ptr_u *)(v10 + 24);
                v40 = 0;
                do {
                    v41 = *(uint32_u *)(v39 + (v40 << 2));
                    v42 = (uint8_t)v41 & 0x7f;
                    v43 = v41 >> 7;
                    for (;;) {
                        v44 = v43 & v37;
                        v45 = v38 + (uint64_t)v44 * 1168;
                        v46 = *(uint128_t *)v45;
                        v47 = movemask8x16(v_eq8x16(v46, v_shuffle8x16(v42, v42, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v47 != 0) {
                            v48 = v45 + 16;
                            v49 = (uint16_t)v47;
                            do {
                                v50 = ctz32(v49);
                                if (*(uint32_u *)(v48 + (uint64_t)v50 * 72) != v41) goto continue_1419ccdc2;
                                v51 = (v44 << 4) | v50;
                                if (v51 == -1) goto break_1419ccdd6;
                                v52 = (uint64_t)(v51 >> 4) * 1168 + *(uint64_u *)&g_147c32630 + (uint64_t)(v50 & 0xf) * 72;
                                v53 = *(uint64_u *)(v10 + 48) + v40 * 24;
                                *(uint64_u *)(v53 + 8) = v52 + 24;
                                *(uint32_u *)(v53 + 16) = *(uint32_u *)(*(uint64_u *)(v52 + 80) + 16);
                                goto break_1419ccdd6;
                            continue_1419ccdc2:
                                v54 = (v49 - 1) & v49;
                                v49 = v54;
                            } while (v49 != 0);
                        }
                        if (movemask8x16(v_select8x16(v46, v_neg8x16(v46), v46) & v_ne8x16(v46, 0)) != 0) break;
                        v43 = v44 + 1;
                    }
                break_1419ccdd6:
                    v40 = v40 + 1;
                } while (v40 != v35);
            }
        }
        v55 = v10 + 48;
        v56 = *(ptr_u *)v55;
        sub_1419cc690(v56, (void *)v56 + (uint64_t)v12 * 24, v12);
        v57 = *(uint32_u *)v13;
        v58 = v57 - 1;
        if (v58 >= 0) {
            v59 = *(ptr_u *)v55;
            v60 = v59 + 16;
            v61 = v57;
            v62 = v57 - 2;
            v63 = (uint32_t)v58;
            for (;;) {
                if ((int32_t)(v61 - 2) < 0) goto continue_b22;
                v64 = (uint64_t)v59 + v63 * 24 + 16;
                v65 = v60 + (uint64_t)v62 * 24;
                v66 = v63;
                do {
                    v67 = v66 - 1;
                    *(float_u *)v65 = *(float_u *)v65 * *(float_u *)v64;
                    v65 = v65 - 24;
                    v66 = v67;
                } while (v66 > 0);
            continue_b22:
                if (v63 > 0) {
                    v61 = v63;
                    v62 = v62 - 1;
                    v63 = v63 - 1;
                } else {
                    break;
                }
            }
        }
        if (v4 == v3) {
            v68 = v3;
            goto continue_b28;
        }
        v68 = v4 + 1;
        for (;;) {
            if (v68 >= v3) {
                if (v68 == v3) {
                    v68 = v3;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v68 >> 4) * 1040 + (v68 & 0xf)))) break;
            v68 = v68 + 1;
        }
    continue_b28:
        v9 = (uint64_t)(v68 >> 4) * 1040 + ((v68 & 0xf) << 6) + 16;
        v4 = v68;
    } while (v9 != v8);
    return;
}
