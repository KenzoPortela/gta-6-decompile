#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445c25c0.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/text/text_140d074e0.h"

double sub_1445c25c0(void *a1, uint32_t a2, uint32_t a3, void *a4)
{
    uint8_t v1, v9, v34, v35, v40;
    uint32_t v2, v6, v8, v11, v13, v14, v24, v27, v29, v30, v31, v41, v52, v55;
    uint64_t v3, v12, v16, v17, v18, v19, v25, v26;
    void *v4, *v5, *v54;
    struct class_14663bde0 *v7;
    double v10, v15, v20, v32, v58;
    int8_t v21, v28, v36, v44, v51, v56;
    int32_t v22, v33, v37, v38, v39, v42, v43, v45, v46, v47, v48, v49, v50, v53, v57;
    bool v23;
    uint64_t local_40;

    *(uint32_u *)a4 = 0;
    if (a3 == 0) {
        v1 = 1;
        v2 = 10;
    } else {
        if (a3 - 37 <= 0xffffffdc) {
            return as_f64(0xfff8000000000000);
        }
        v1 = a3 == 16;
        v2 = a3;
    }
    v3 = a2;
    sub_140d074e0(&local_40, a1);
    *(uint32_u *)a4 = (uint32_t)sub_140d41520((uint32_t)sub_140d41420(&local_40), a1, v3);
    v4 = (void *)(local_40 & 0xfffffffffffffffc);
    v5 = v4 + 8;
    v6 = atomic_add32((uint64_t)v5, 0xffffffff);
    if (v6 == 1) {
        v7 = *(ptr_u *)&g_14abcc310;
        v7->vt->vf12__purecall(v7, v4);
    }
    v8 = *(uint32_u *)a4;
    if (v8 == a2) {
        return 0.0;
    }
    v9 = *(uint8_t *)(a1 + v8);
    if (v9 == 45) {
        v10 = -1.0;
        v11 = v8 + 1;
        *(uint32_u *)a4 = v11;
        v12 = v11;
    } else if (v9 == 43) {
        v10 = 1.0;
        v13 = v8 + 1;
        *(uint32_u *)a4 = v13;
        v12 = v13;
    } else {
        v12 = v8;
        v10 = 1.0;
    }
    if (((v1 ^ 1) | (a2 - (uint32_t)v12 < 2)) == 0 && *(uint8_t *)(a1 + (uint32_t)v12) == 48 && ((uint32_t)*(uint8_t *)(a1 + (uint32_t)(v12 + 1)) | 0x20) == 120) {
        v14 = (uint32_t)v12 + 2;
        *(uint32_u *)a4 = v14;
        if (v14 == a2) {
            return as_f64(0xfff8000000000000);
        }
        v12 = v14;
        v2 = 16;
    }
    if ((uint32_t)v12 >= a2) {
        return as_f64(0xfff8000000000000);
    }
    v15 = (double)(int32_t)v2;
    v16 = (uint32_t)v12;
    v17 = -a2;
    v18 = v16;
    v19 = (uint32_t)(v12 + 1);
    v20 = 0.0;
    for (;;) {
        v21 = *(uint8_t *)(a1 + v18);
        if ((uint8_t)(v21 - 48) > 9) {
            if ((uint8_t)(v21 - 97) > 25) {
                v22 = (uint8_t)(v21 - 65) > 25 ? -1 : (int32_t)v21 - 55;
            } else {
                v22 = (int32_t)v21 - 87;
            }
        } else {
            v22 = (int32_t)v21 - 48;
        }
        if (v22 >= (int32_t)v2 || v22 < 0) break;
        *(uint32_u *)a4 = v19;
        v20 = f64_fma(v15, v20, (double)v22);
        if ((uint32_t)(v17 + v19 + 1) == 1) {
            v18 = v3;
            break;
        }
        v18 = v18 + 1;
        v19 = (uint32_t)v19 + 1;
    }
    if ((uint32_t)v18 == (uint32_t)v12) {
        return as_f64(0xfff8000000000000);
    }
    if (!(v20 >= 9007199254740992.0)) {
        return v20 * v10;
    }
    v23 = v2 == 2;
    if (v23) {
        v24 = 1;
    } else if (v2 == 16) {
        v24 = 4;
    } else {
        if (v2 != 8) {
            return v20 * v10;
        }
        v24 = 3;
    }
    v25 = (uint32_t)v12 + 1;
    while (*(uint8_t *)(a1 + v16) == 48) {
        if ((uint32_t)(v17 + v25 + 1) == 1) {
            v20 = 0.0;
            return v20 * v10;
        }
        v16 = v16 + 1;
        v25 = (uint32_t)v25 + 1;
    }
    if ((uint32_t)v16 >= a2) {
        v20 = 0.0;
        return v20 * v10;
    }
    v26 = (uint32_t)v16;
    v27 = 0;
    v20 = 0.0;
    do {
        v28 = *(uint8_t *)(a1 + v26);
        if ((uint8_t)(v28 - 48) > 9) {
            if ((uint8_t)(v28 - 97) > 25) {
                v29 = (uint8_t)(v28 - 65) > 25 ? -1 : (int32_t)v28 - 55;
            } else {
                v29 = (int32_t)v28 - 87;
            }
        } else {
            v29 = (int32_t)v28 - 48;
        }
        if (v29 >= v2) {
            return v20 * v10;
        }
        v26 = v26 + 1;
        v30 = v27 + v24;
        v31 = (uint32_t)v25 + 1;
        v32 = f64_fma(v15, v20, (double)(int32_t)v29);
        v20 = v32;
        v27 = v30;
        v25 = v31;
    } while (v26 < v3 && v27 < 53);
    if (v30 < 53) {
        return v20 * v10;
    }
    if (v23) {
        if ((uint32_t)v26 >= a2) {
            v33 = 0xffffffff;
            v34 = 0;
            v35 = v33 == -1 ? 0 : (v33 > 1 ? 0 : v33);
        } else {
            v36 = *(uint8_t *)(a1 + (uint32_t)v26);
            if ((uint8_t)(v36 - 48) > 9) {
                if ((uint8_t)(v36 - 97) > 25) {
                    v37 = (uint8_t)(v36 - 65) < 26 ? (int32_t)v36 - 55 : -1;
                    v34 = 0;
                    v35 = v37 == -1 ? 0 : (v37 > 1 ? 0 : v37);
                } else {
                    v38 = (int32_t)v36 - 87;
                    v34 = 0;
                    v35 = v38 == -1 ? 0 : (v38 > 1 ? 0 : v38);
                }
            } else {
                v39 = (int32_t)v36 - 48;
                v34 = 0;
                v35 = v39 == -1 ? 0 : (v39 > 1 ? 0 : v39);
            }
        }
        v40 = v29;
        v41 = v24;
    } else if (v2 == 8) {
        if ((uint32_t)v26 >= a2) {
            v42 = 0xffffffff;
            v43 = v42 == -1 ? 0 : (v42 > 7 ? 0 : v42);
            v34 = 0;
            v40 = (uint8_t)v43 >> 1;
            v35 = v43;
        } else {
            v44 = *(uint8_t *)(a1 + (uint32_t)v26);
            if ((uint8_t)(v44 - 48) > 9) {
                if ((uint8_t)(v44 - 97) > 25) {
                    v45 = (uint8_t)(v44 - 65) < 26 ? (int32_t)v44 - 55 : -1;
                    v46 = v45 == -1 ? 0 : (v45 > 7 ? 0 : v45);
                    v34 = 0;
                    v40 = (uint8_t)v46 >> 1;
                    v35 = v46;
                } else {
                    v47 = (int32_t)v44 - 87;
                    v48 = v47 == -1 ? 0 : (v47 > 7 ? 0 : v47);
                    v34 = 0;
                    v40 = (uint8_t)v48 >> 1;
                    v35 = v48;
                }
            } else {
                v49 = (int32_t)v44 - 48;
                v50 = v49 == -1 ? 0 : (v49 > 7 ? 0 : v49);
                v34 = 0;
                v40 = (uint8_t)v50 >> 1;
                v35 = v50;
            }
        }
        v41 = v24;
    } else if (v2 != 16) {
        v41 = 0;
        v34 = 0;
        v40 = 0;
        v35 = 0;
    } else {
        if ((uint32_t)v26 < a2) {
            v51 = *(uint8_t *)(a1 + (uint32_t)v26);
            v52 = (int32_t)v51 - 48;
            if ((uint8_t)v52 > 9) {
                if ((uint8_t)(v51 - 97) > 25) {
                    v53 = (uint8_t)(v51 - 65) < 26 ? (int32_t)v51 - 55 : -1;
                } else {
                    v53 = (int32_t)v51 - 87;
                }
            } else {
                v53 = v52;
            }
            if (((v53 > 15) | (v53 == -1)) == 0) {
                v34 = ((uint8_t)v53 & 3) != 0;
                v35 = (uint8_t)v53 >> 3;
                v40 = v29;
                v41 = v24;
                goto L_b79;
            }
        }
        v34 = v29;
        v41 = 0;
        v40 = v34;
        v35 = 0;
    }
L_b79:
    if ((uint32_t)v26 + 1 < a2) {
        v54 = a1 + v31;
        v55 = a2 - v31;
        do {
            v56 = *(uint8_t *)v54;
            if ((uint8_t)(v56 - 48) > 9) {
                if ((uint8_t)(v56 - 97) > 25) {
                    v57 = (uint8_t)(v56 - 65) > 25 ? -1 : (int32_t)v56 - 55;
                } else {
                    v57 = (int32_t)v56 - 87;
                }
            } else {
                v57 = (int32_t)v56 - 48;
            }
            if (v57 == -1 || v57 >= (int32_t)v2) break;
            v41 = v41 + v24;
            v34 = v34 | (v57 != 0);
            v54 = v54 + 1;
            v55 = v55 - 1;
        } while (v55 != 0);
    }
    if (((v40 | v34) & 1) != 0) {
        v58 = 1.0;
    } else {
        v58 = 0.0;
    }
    if ((v35 & 1) == 0) {
        v58 = 0.0;
    }
    v20 = (v58 + v32) * (double)(int32_t)((uint32_t)1 << ((uint8_t)v41 & 0x1f));
    return v20 * v10;
}
