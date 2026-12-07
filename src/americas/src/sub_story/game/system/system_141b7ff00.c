#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141b7ff00.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/task/ai_14014b910.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b7f50.h"
#include "americas/src/sub_story/game/script/script_1419cbf40.h"
#include "americas/src/sub_story/game/task/ai_143503300.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t sub_141b7ff00(struct s_141b7ff00_0 *a1)
{
    uint32_t v1, v3, v4, v5, v23, v27, v28, v32, v34;
    void *v2, *v9, *v11, *v14, *v16, *v19, *v20, *v21, *v26, *v31;
    uint64_t v6, v7, v8, v10, v15, v17, v18, v22, v30;
    uint16_t v12;
    struct s_141b80520_0 *v13, *v25;
    int32_t v24, v33;
    int64_t v29;

    v1 = a1->f0x10_32;
    v2 = (void *)a1->f0x18_64;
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
        return sub_141b809b0(a1);
    }
    v8 = v6 + 16;
    v9 = v2 + 8;
    v10 = v7 + 16;
    do {
        v11 = v9 + v10;
        v12 = *(uint16_u *)(v11 + 32);
        sub_141b803b0(v11 + 48, v12);
        if (v12 == 0) {
            v13 = *(ptr_u *)(v11 + 56);
        } else {
            v14 = v11 + 24;
            v15 = (uint64_t)v12 * 104;
            v16 = *(ptr_u *)v14;
            v17 = 0;
            v18 = 20;
            do {
                sub_141b80120(v16 + v17);
                v16 = *(ptr_u *)v14;
                v13 = *(ptr_u *)(v11 + 56);
                v19 = v16 + v17;
                v20 = (void *)v13 + v18;
                *(ptr_u *)(v20 - 12) = v19;
                v17 = v17 + 104;
                *(uint32_u *)(v20 - 4) = *(uint32_u *)(*(uint64_u *)(v19 + 96) + 16);
                *(uint8_t *)v20 = 1;
                v18 = v18 + 24;
            } while (v15 != v17);
        }
        v21 = v11 + 52;
        v22 = *(uint32_u *)v21;
        sub_141b80520(v13, (void *)v13 + v22 * 24, v22);
        v23 = *(uint32_u *)v21;
        v24 = v23 - 1;
        if (v24 >= 0) {
            v25 = *(ptr_u *)(v11 + 56);
            v26 = (void *)v25 + 16;
            v27 = v23;
            v28 = v23 - 2;
            v29 = (uint32_t)v24;
            for (;;) {
                if ((int32_t)(v27 - 2) <= -1) goto continue_b11;
                v30 = (uint64_t)v25 + v29 * 24 + 16;
                v31 = v26 + (uint64_t)v28 * 24;
                v32 = v29;
                for (;;) {
                    v33 = v32 - 1;
                    *(float_u *)v31 = *(float_u *)v31 * *(float_u *)v30;
                    v31 = v31 - 24;
                    if (v33 < 1) break;
                    v32 = v33;
                }
            continue_b11:
                if (v29 > 0) {
                    v27 = v29;
                    v28 = v28 - 1;
                    v29 = v29 - 1;
                } else {
                    break;
                }
            }
        }
        if (v4 == v3) {
            v34 = v3;
            goto continue_b17;
        }
        v34 = v4 + 1;
        for (;;) {
            if (v34 >= v3) {
                if (v34 == v3) {
                    v34 = v3;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v34 >> 4) * 1168 + (v34 & 0xf)))) break;
            v34 = v34 + 1;
        }
    continue_b17:
        v10 = (uint64_t)(v34 >> 4) * 1168 + (v34 & 0xf) * 72 + 16;
        v4 = v34;
    } while (v10 != v8);
    return sub_141b809b0(a1);
}

void sub_141b80120(struct s_141b80120_0 *a1)
{
    uint32_t v1, v10, v30, v32, v38, v42, v44;
    uint16_t v2, v9, v17, v33;
    void *v3, *v5, *v8, *v13, *v16, *v21, *v24, *v25, *v29, *v35, *v40, *v41, *v46, *v52;
    uint64_t v4, v6, v11, v12, v14, v18, v19, v20, v22, v26, v27, v28, v31, v34, v36, v37, v43, v49, v50,
        v53;
    float v7, v15, v23, v45, v51, v54;
    int32_t v39, v47, v48;

    v1 = a1->f0x48_16 + (uint32_t)a1->f0x38_16 + (a1->f0x28_16 + (uint32_t)a1->f0x18_16);
    sub_141b803b0((void *)a1 + 88, v1);
    v2 = a1->f0x18_16;
    if (v2 != 0) {
        v3 = (void *)a1->f0x60_64;
        v4 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
        v5 = (void *)a1->f0x10_64;
        v6 = 0;
        for (;;) {
            v7 = f32_max_x86(*(float_u *)(v5 + 20), *(float_u *)(v5 + 24));
            v8 = v3 + v6;
            *(ptr_u *)(v8 + 8) = v5;
            v5 = v5 + 40;
            *(float_u *)(v8 + 16) = v7;
            *(uint8_t *)(v8 + 21) = 1;
            v6 = v6 + 24;
            if (v4 == v6) break;
        }
    }
    v9 = a1->f0x28_16;
    if (v9 == 0) {
        v10 = v2;
    } else {
        v10 = v9 + (uint64_t)v2;
        v11 = ((uint64_t)v9 << 3) + ((uint64_t)v9 << 4);
        v12 = a1->f0x60_64 + (uint64_t)v2 * 24 + 16;
        v13 = (void *)a1->f0x20_64;
        v14 = 0;
        do {
            v15 = f32_max_x86(*(float_u *)(v13 + 20), *(float_u *)(v13 + 24));
            v16 = (void *)(v12 + v14);
            *(ptr_u *)(v16 - 8) = v13;
            *(float_u *)v16 = v15;
            v14 = v14 + 24;
            v13 = v13 + 40;
        } while (v11 != v14);
    }
    v17 = a1->f0x38_16;
    if (v17 != 0) {
        v18 = v10;
        v10 = v18 + v17;
        v19 = ((uint64_t)v17 << 3) + ((uint64_t)v17 << 4);
        v20 = a1->f0x60_64 + v18 * 24 + 16;
        v21 = (void *)a1->f0x30_64;
        v22 = 0;
        do {
            v23 = f32_max_x86(f32_max_x86(*(float_u *)(v21 + 32), *(float_u *)(v21 + 36)), *(float_u *)(v21 + 40));
            v24 = (void *)(v20 + v22);
            *(ptr_u *)(v24 - 8) = v21;
            *(float_u *)v24 = v23;
            v22 = v22 + 24;
            v21 = v21 + 56;
        } while (v19 != v22);
    }
    if (a1->f0x48_16 != 0) {
        v25 = (void *)a1->f0x40_64;
        v26 = 0;
        v27 = 0;
        v28 = (uint64_t)v10 * 24 + 20;
        do {
            sub_141b80120(v25 + v26);
            v25 = (void *)a1->f0x40_64;
            v27 = v27 + 1;
            v29 = v25 + v26;
            v30 = *(uint32_u *)(*(uint64_u *)(v29 + 96) + 16);
            v31 = a1->f0x60_64 + v28;
            *(ptr_u *)(v31 - 12) = v29;
            *(uint32_u *)(v31 - 4) = v30;
            *(uint8_t *)v31 = 1;
            v26 = v26 + 104;
            v28 = v28 + 24;
        } while (v27 < a1->f0x48_16);
        v32 = a1->f0x18_16;
        v33 = v32;
    } else {
        v32 = v2;
        v33 = v2;
    }
    if (v1 > v32) {
        v34 = a1->f0x5c_32;
        v35 = (void *)a1->f0x60_64;
        v36 = (uint64_t)((uint32_t)v33 << 3) * 3;
        v37 = (v34 << 3) + (v34 << 4);
        sub_141b80520(v35 + v36, v35 + v37, ((int64_t)(v37 - v36) >> 3) * -6148914691236517205);
        v32 = a1->f0x18_16;
        v33 = v32;
    }
    v38 = a1->f0x5c_32;
    v39 = v38 - 1;
    if (v39 >= (int32_t)v32) {
        v40 = (void *)a1->f0x60_64;
        v41 = v40 + 16;
        v42 = v38;
        v43 = (uint32_t)v39;
        v44 = v38 - 2;
        for (;;) {
            if ((int32_t)(v42 - 2) < (int32_t)v32) goto continue_b16;
            v45 = *(float_u *)(v40 + v43 * 24 + 16);
            v46 = v41 + (uint64_t)v44 * 24;
            v47 = v43;
            do {
                v48 = v47 - 1;
                *(float_u *)v46 = v45 * *(float_u *)v46;
                v46 = v46 - 24;
                v47 = v48;
            } while ((int32_t)v32 < v47);
        continue_b16:
            if ((int32_t)v32 < (int32_t)v43) {
                v42 = v43;
                v43 = v43 - 1;
                v44 = v44 - 1;
            } else {
                break;
            }
        }
    }
    if (v1 <= v32) {
        return;
    }
    if (v33 != 0) {
        v49 = v33;
        v50 = a1->f0x60_64 + v49 * 24;
        v51 = *(float_u *)(v50 + 16);
        v52 = (void *)(v50 - 8);
        v53 = v49 + 1;
        for (;;) {
            v54 = f32_max_x86(v51, *(float_u *)v52);
            v51 = v54;
            v53 = v53 - 1;
            *(float_u *)v52 = v54;
            v52 = v52 - 24;
            if (v53 < 2) break;
        }
    }
    return;
}

void sub_141b803b0(struct s_141b803b0_0 *a1, uint32_t a2)
{
    uint32_t v1, v6, v9;
    uint64_t v2, v3, v5, v7, v8, v11, v13, v16, v17, v18, v19, v21;
    void *v4, *v10, *v12, *v14, *v15;
    struct class_1462feb60 *v20;

    v1 = a1->f0x4_32;
    if (v1 >= a2) {
        if (v1 > a2) {
            v2 = a2;
            v3 = (v2 << 3) + (v2 << 4);
            v4 = (void *)(a1->f0x8_64 + v3);
            v5 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4) - v3;
            do {
                VCALL(v4, 0)(v4, 0);
                v4 = v4 + 24;
                v5 = v5 - 24;
            } while (v5 != 0);
        }
    } else {
        if (a1->f0x0_32 >= a2) {
            v6 = v1;
            v7 = a2;
            v8 = a1->f0x8_64;
        } else {
            v7 = a2;
            v8 = sub_144d9c140(8, (v7 << 3) + (v7 << 4));
            v9 = a1->f0x4_32;
            if (v9 != 0) {
                v10 = (void *)a1->f0x8_64;
                v11 = ((uint64_t)v9 << 3) + ((uint64_t)v9 << 4);
                v12 = v10 + 8;
                v13 = 0;
                do {
                    v14 = (void *)(v8 + v13);
                    if (v14 != NULL) {
                        *(ptr_u *)v14 = (void *)&g_1462feb60;
                        v15 = v12 + v13;
                        v16 = *(uint64_u *)(v15 + 6);
                        *(uint64_u *)(v14 + 8) = *(uint64_u *)v15;
                        *(uint64_u *)(v14 + 14) = v16;
                    }
                    v13 = v13 + 24;
                } while (v11 != v13);
                do {
                    VCALL(v10, 0)(v10, 0);
                    v10 = v10 + 24;
                    v11 = v11 - 24;
                } while (v11 != 0);
            }
            v17 = a1->f0x8_64;
            if (v17 != 0) {
                sub_144d9c130(v17);
            }
            a1->f0x8_64 = v8;
            a1->f0x0_32 = a2;
            v6 = a1->f0x4_32;
        }
        if (v6 == a2) {
            a1->f0x4_32 = a2;
            return;
        }
        v18 = v6;
        v19 = (v18 << 3) + (v18 << 4);
        v20 = (struct class_1462feb60 *)(v8 + v19);
        v21 = (v7 << 3) + (v7 << 4) - v19;
        do {
            if (v20 != NULL) {
                v20->vt = (void *)&g_1462feb60;
                v20->f0x8_64 = 0;
                v20->f0x10_32 = 0x3f800000;
                v20->f0x14_16 = 0;
            }
            v20 = (void *)v20 + 24;
            v21 = v21 - 24;
        } while (v21 != 0);
    }
    a1->f0x4_32 = a2;
    return;
}

void sub_141b80520(struct s_141b80520_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v5, v7, v8, v17, v20, v27, v29, v33, v38, v40, v44, v49, v56, v59, v61, v65,
        v70, v74, v78, v80;
    struct s_141b80520_0 *v4, *v68, *v69, *v76;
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
                sub_143504c20(local_50, a1, local_60);
                v3 = *(uint64_u *)local_50;
                v4 = *(ptr_u *)&local_50[8];
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)(v3 - (uint64_t)a1) >= (int64_t)(v2 - (uint64_t)v4)) {
                    sub_141b80520(v4, local_60, a3);
                    local_60 = v3;
                    v2 = v3;
                } else {
                    sub_141b80520(a1, v3, a3);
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

uint64_t sub_141b809b0(struct s_141b809b0_0 *a1)
{
    uint32_t v1, v3, v4, v5, v14, v15, v19, v21, v22, v25, v27, v28, v29, v32;
    void *v2, *v11, *v12, *v16, *v17, *v23, *v26;
    uint64_t v6, v7, v8, v9, v10, v18, v30, v31;
    uint16_t v13;
    uint128_t v20, v24;

    v1 = a1->f0x0_32;
    v2 = (void *)a1->f0x8_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 912 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 912;
    v7 = (uint64_t)(v4 >> 4) * 912;
    v8 = v7 + (v4 & 0xf) * 56;
    if (v8 == v6) {
        return v7;
    }
    v9 = v6 + 16;
    v10 = v8 + 16;
    do {
        v11 = v2 + v10;
        v12 = v11 + 32;
        sub_141b803b0(v11 + 40, *(uint16_u *)v12);
        v13 = *(uint16_u *)v12;
        if (v13 != 0) {
            v14 = a1->f0x10_32;
            v15 = v14 - 1;
            if (v14 != 0) {
                v16 = *(ptr_u *)(v11 + 24);
                v17 = (void *)a1->f0x18_64;
                v18 = 0;
                do {
                    v19 = *(uint32_u *)(v16 + (v18 << 2));
                    v20 = (uint8_t)v19 & 0x7f;
                    v21 = v19 >> 7;
                    for (;;) {
                        v22 = v21 & v15;
                        v23 = v17 + (uint64_t)v22 * 1168;
                        v24 = *(uint128_t *)v23;
                        v25 = movemask8x16(v_eq8x16(v24, v_shuffle8x16(v20, v20, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v25 != 0) {
                            v26 = v23 + 16;
                            v27 = (uint16_t)v25;
                            do {
                                v28 = ctz32(v27);
                                if (*(uint32_u *)(v26 + (uint64_t)v28 * 72) != v19) goto continue_141b80b3b;
                                v29 = (v22 << 4) | v28;
                                if (v29 == -1) goto break_141b80b4f;
                                v30 = (uint64_t)(v29 >> 4) * 1168 + a1->f0x18_64 + (uint64_t)(v28 & 0xf) * 72;
                                v31 = *(uint64_u *)(v11 + 48) + v18 * 24;
                                *(uint64_u *)(v31 + 8) = v30 + 24;
                                *(uint32_u *)(v31 + 16) = *(uint32_u *)(*(uint64_u *)(v30 + 80) + 16);
                                goto break_141b80b4f;
                            continue_141b80b3b:
                                v32 = (v27 - 1) & v27;
                                v27 = v32;
                            } while (v27 != 0);
                        }
                        if (movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0)) != 0) break;
                        v21 = v22 + 1;
                    }
                break_141b80b4f:
                    v18 = v18 + 1;
                } while (v18 != v13);
            }
        }
        sub_141b80bf0(v11 + 8);
        if (v4 == v3) {
            v7 = v3;
            goto continue_b12;
        }
        v7 = v4 + 1;
        for (;;) {
            if ((uint32_t)v7 >= v3) {
                if ((uint32_t)v7 == v3) {
                    v7 = v3;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)((uint32_t)v7 >> 4) * 912 + ((uint32_t)v7 & 0xf)))) break;
            v7 = (uint32_t)v7 + 1;
        }
    continue_b12:
        v10 = (uint64_t)((uint32_t)v7 >> 4) * 912 + ((uint32_t)v7 & 0xf) * 56 + 16;
        v4 = v7;
    } while (v10 != v9);
    return v7;
}

void sub_141b80bf0(struct s_141b80bf0_0 *a1)
{
    struct s_141b80520_0 *v1, *v5;
    uint64_t v2, v10;
    uint32_t v3, v7, v8;
    int32_t v4, v12, v13;
    void *v6, *v11;
    int64_t v9;

    v1 = (struct s_141b80520_0 *)a1->f0x28_64;
    v2 = a1->f0x24_32;
    sub_141b80520(v1, (void *)v1 + v2 * 24, v2);
    v3 = a1->f0x24_32;
    v4 = v3 - 1;
    if (v4 < 0) {
        return;
    }
    v5 = (struct s_141b80520_0 *)a1->f0x28_64;
    v6 = (void *)v5 + 16;
    v7 = v3;
    v8 = v3 - 2;
    v9 = (uint32_t)v4;
    for (;;) {
        if ((int32_t)(v7 - 2) < 0) goto continue_b5;
        v10 = (uint64_t)v5 + v9 * 24 + 16;
        v11 = v6 + (uint64_t)v8 * 24;
        v12 = v9;
        do {
            v13 = v12 - 1;
            *(float_u *)v11 = *(float_u *)v11 * *(float_u *)v10;
            v11 = v11 - 24;
            v12 = v13;
        } while (v12 > 0);
    continue_b5:
        if (v9 > 0) {
            v7 = v9;
            v8 = v8 - 1;
            v9 = v9 - 1;
        } else {
            break;
        }
    }
    return;
}
