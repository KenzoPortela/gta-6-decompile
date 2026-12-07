#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144794e50.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/renderer/renderer_14503ae80.h"

void sub_144794e50(void *a1, void *a2, uint64_t a3)
{
    int64_t v1, v5, v8, v18, v24;
    void *v2, *v3, *v4, *v12, *v23, *v26, *v27, *v29, *v31;
    int64_t v6, v7, v10, v11, v13, v15, v17, v19, v20, v21, v22;
    uint16_t v9, v14, v16, v25, v28, v30;
    uint8_t local_48[16];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 64), 0)) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                sub_144795100(local_48, a1, a2);
                v3 = *(ptr_u *)local_48;
                v4 = *(ptr_u *)&local_48[8];
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v3 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v4)) {
                    sub_144794e50(v4, a2, a3);
                    v2 = v3;
                    a2 = v3;
                } else {
                    sub_144794e50(a1, v3, a3);
                    v2 = a2;
                    a1 = v4;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 <= 64) goto L_b1;
            } while (a3 != 0);
        }
        v5 = (v1 >> 1) - 1;
        v7 = v1 >> 2;
        v6 = v5 >> 1;
        for (;;) {
            v8 = v7 - 1;
            v9 = *(uint16_u *)(a1 + (v7 << 1) - 2);
            if (v7 > v6) {
                v10 = v8;
            } else {
                v11 = v8;
                do {
                    v12 = a1 + (v11 << 2);
                    if (*(uint16_u *)(v12 + 4) < *(uint16_u *)(v12 + 2)) {
                        v10 = (v11 << 1) + 1;
                    } else {
                        v10 = (v11 << 1) + 2;
                    }
                    *(uint16_u *)(a1 + (v11 << 1)) = *(uint16_u *)(a1 + (v10 << 1));
                    v11 = v10;
                } while (v11 < v6);
            }
            if (((uint8_t)v1 & 2) == 0 && v10 == v6) {
                *(uint16_u *)(a1 + (v5 & 0xfffffffffffffffe)) = *(uint16_u *)(a1 + (v1 & 0xfffffffffffffffe) - 2);
                v10 = v5;
            }
            if (__builtin_expect(!!(v10 >= v7), 0)) {
                for (;;) {
                    v13 = v10 - 1;
                    v14 = *(uint16_u *)(a1 + ((uint64_t)v13 & 0xfffffffffffffffe));
                    if (v14 >= v9) break;
                    v15 = v13 >> 1;
                    *(uint16_u *)(a1 + (v10 << 1)) = v14;
                    if (v15 < v7) {
                        v10 = v15;
                        goto continue_b31;
                    }
                    v10 = v15;
                }
            }
        continue_b31:
            *(uint16_u *)(a1 + (v10 << 1)) = v9;
            if (v7 > 1) {
                v7 = v8;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 3) {
            return;
        }
        do {
            a2 = a2 - 2;
            v16 = *(uint16_u *)a2;
            *(uint16_u *)a2 = *(uint16_u *)a1;
            v17 = (uint64_t)a2 - (uint64_t)a1;
            v18 = v17 >> 1;
            v19 = v18 - 1;
            v20 = v19 >> 1;
            if (v20 < 1) {
                v21 = 0;
            } else {
                v22 = 0;
                do {
                    v23 = a1 + (v22 << 2);
                    if (*(uint16_u *)(v23 + 4) < *(uint16_u *)(v23 + 2)) {
                        v21 = (v22 << 1) + 1;
                    } else {
                        v21 = (v22 << 1) + 2;
                    }
                    *(uint16_u *)(a1 + (v22 << 1)) = *(uint16_u *)(a1 + (v21 << 1));
                    v22 = v21;
                } while (v22 < v20);
            }
            if (((uint8_t)v17 & 2) == 0 && v21 == v20) {
                *(uint16_u *)(a1 + (v20 << 1)) = *(uint16_u *)(a1 + (v18 << 1) - 2);
                v21 = v19;
            }
            if (v21 < 1) goto continue_b50;
            for (;;) {
                v24 = v21 - 1;
                v25 = *(uint16_u *)(a1 + (v24 & 0xfffffffffffffffe));
                if (v25 >= v16) break;
                *(uint16_u *)(a1 + (v21 << 1)) = v25;
                if (v24 <= 1) {
                    v21 = 0;
                    break;
                }
                v21 = v24 >> 1;
            }
        continue_b50:
            *(uint16_u *)(a1 + (v21 << 1)) = v16;
        } while (v17 > 2);
        return;
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    v26 = a1 + 2;
    if (v26 == a2) {
        return;
    }
    v27 = a1;
    for (;;) {
        v28 = *(uint16_u *)(v27 + 2);
        if (v28 < *(uint16_u *)a1) {
            sub_14503ae80(a1, v26, v27 + 4);
            v29 = a1;
        } else {
            v30 = *(uint16_u *)(v26 - 2);
            v29 = v26;
            for (;;) {
                if (v28 >= v30) break;
                *(uint16_u *)v29 = v30;
                v30 = *(uint16_u *)(v29 - 4);
                v29 = v29 - 2;
            }
        }
        *(uint16_u *)v29 = v28;
        v31 = v26 + 2;
        if (v31 == a2) {
            return;
        }
        v27 = v26;
        v26 = v31;
    }
}

void sub_144795100(struct s_144795100_0 *a1, void *a2, void *a3)
{
    void *v1, *v2, *v8, *v13, *v17, *v25, *v27, *v29, *v34, *v41, *v42, *v43, *v44, *v48, *v51, *v55;
    int64_t v3;
    uint16_t v4, v5, v6, v7, v9, v10, v14, v15, v18, v19, v20, v23, v24, v26, v28, v30, v31, v32, v33,
        v35, v36, v37, v38, v39, v40, v45, v46, v47, v49, v50, v52, v53, v54, v56, v57, v58, v59;
    uint64_t v11, v12, v16, v21, v22;

    v1 = a3 - 2;
    v2 = a2 + ((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 2 << 1);
    v3 = (int64_t)((uint64_t)v1 - (uint64_t)a2) >> 1;
    if (!(v3 < 41)) {
        v10 = *(uint16_u *)a2;
        v11 = (uint64_t)(v3 + 1) >> 3;
        v12 = v11 << 1;
        v13 = a2 + v12;
        v14 = *(uint16_u *)v13;
        if (v14 >= v10) {
            v15 = v14;
        } else {
            *(uint16_u *)v13 = v10;
            *(uint16_u *)a2 = v14;
            v15 = *(uint16_u *)v13;
        }
        v16 = v11 << 2;
        v17 = a2 + v16;
        v18 = *(uint16_u *)v17;
        if (v18 < v15) {
            *(uint16_u *)v17 = v15;
            *(uint16_u *)v13 = v18;
            v19 = *(uint16_u *)a2;
            if (v18 < v19) {
                *(uint16_u *)v13 = v19;
                *(uint16_u *)a2 = v18;
            }
        }
        v20 = *(uint16_u *)v2;
        v21 = -v12;
        v22 = -v11;
        v23 = *(uint16_u *)(v2 - v12);
        if (__builtin_expect(!!(v20 >= v23), 1)) {
            v24 = v20;
        } else {
            *(uint16_u *)v2 = v23;
            *(uint16_u *)(v2 + (v22 << 1)) = v20;
            v24 = *(uint16_u *)v2;
        }
        v25 = v2 + v12;
        v26 = *(uint16_u *)v25;
        if (v26 < v24) {
            *(uint16_u *)v25 = v24;
            *(uint16_u *)v2 = v26;
            v27 = v2 + (v22 << 1);
            v28 = *(uint16_u *)v27;
            if (v26 < v28) {
                *(uint16_u *)v2 = v28;
                *(uint16_u *)v27 = v26;
            }
        }
        v29 = v1 + (v22 << 1);
        v30 = *(uint16_u *)v29;
        v31 = *(uint16_u *)(v1 - v16);
        if (v30 >= v31) {
            v32 = v30;
        } else {
            *(uint16_u *)v29 = v31;
            *(uint16_u *)(v1 + (v21 << 1)) = v30;
            v32 = *(uint16_u *)v29;
        }
        v33 = *(uint16_u *)v1;
        if (v33 < v32) {
            *(uint16_u *)v1 = v32;
            *(uint16_u *)v29 = v33;
            v34 = v1 + (v21 << 1);
            v35 = *(uint16_u *)v34;
            if (v33 < v35) {
                *(uint16_u *)v29 = v35;
                *(uint16_u *)v34 = v33;
            }
        }
        v36 = *(uint16_u *)v2;
        v37 = *(uint16_u *)v13;
        if (v36 >= v37) {
            v38 = v36;
        } else {
            *(uint16_u *)v2 = v37;
            *(uint16_u *)v13 = v36;
            v38 = *(uint16_u *)v2;
        }
        v39 = *(uint16_u *)v29;
        if (v39 >= v38) {
            v8 = v2;
        } else {
            *(uint16_u *)v29 = v38;
            *(uint16_u *)v2 = v39;
            v40 = *(uint16_u *)v13;
            if (v39 >= v40) {
                v8 = v2;
            } else {
                *(uint16_u *)v2 = v40;
                *(uint16_u *)v13 = v39;
                v8 = v2;
            }
        }
    } else {
        v4 = *(uint16_u *)v2;
        v5 = *(uint16_u *)a2;
        if (__builtin_expect(!!(v36 >= v37), 0)) {
            v6 = v4;
        } else {
            *(uint16_u *)v2 = v5;
            *(uint16_u *)a2 = v4;
            v6 = *(uint16_u *)v2;
        }
        v7 = *(uint16_u *)v1;
        if (__builtin_expect(!!(v39 >= v38), 0)) {
            v8 = v2;
        } else {
            *(uint16_u *)v1 = v6;
            *(uint16_u *)v2 = v7;
            v9 = *(uint16_u *)a2;
            if (v7 >= v9) {
                v8 = v2;
            } else {
                *(uint16_u *)v2 = v9;
                *(uint16_u *)a2 = v7;
                v8 = v2;
            }
        }
    }
    while ((uint64_t)v8 > (uint64_t)a2) {
        v41 = v8 - 2;
        if (*(uint16_u *)v8 != *(uint16_u *)v41) break;
        v8 = v41;
    }
    v42 = v2 + 2;
    while ((uint64_t)v42 < (uint64_t)a3) {
        if (*(uint16_u *)v8 != *(uint16_u *)v42) break;
        v42 = v42 + 2;
    }
    v43 = v42;
    v44 = v8;
    for (;;) {
        if ((uint64_t)v42 < (uint64_t)a3) {
            v45 = *(uint16_u *)v8;
            v46 = *(uint16_u *)v42;
            if (v45 >= v46) {
                if (v45 > v46) goto L_1447952f4;
                if (v42 != v43) {
                    v47 = *(uint16_u *)v43;
                    *(uint16_u *)v43 = v46;
                    *(uint16_u *)v42 = v47;
                }
                v43 = v43 + 2;
            }
            v42 = v42 + 2;
            continue;
        }
    L_1447952f4:
        if ((uint64_t)v44 > (uint64_t)a2) {
            for (;;) {
                v48 = v44 - 2;
                v49 = *(uint16_u *)v48;
                v50 = *(uint16_u *)v8;
                if (v49 >= v50) {
                    if (v49 > v50) break;
                    v51 = v8 - 2;
                    if (v44 == v8) {
                        v8 = v51;
                    } else {
                        v52 = *(uint16_u *)v51;
                        *(uint16_u *)v51 = v49;
                        *(uint16_u *)v48 = v52;
                        v8 = v51;
                    }
                }
                if ((uint64_t)v48 <= (uint64_t)a2) goto L_b49;
                v44 = v48;
            }
        }
        v48 = v44;
    L_b49:
        if (v42 == a3 && v48 == a2) {
            a1->f0x0_64 = (uint64_t)v8;
            a1->f0x8_64 = (uint64_t)v43;
            return;
        }
        if (v48 == a2) {
            v53 = *(uint16_u *)v8;
            if (v43 == v42) {
                v54 = v53;
            } else {
                *(uint16_u *)v8 = *(uint16_u *)v43;
                *(uint16_u *)v43 = v53;
                v54 = *(uint16_u *)v8;
            }
            *(uint16_u *)v8 = *(uint16_u *)v42;
            *(uint16_u *)v42 = v54;
            v42 = v42 + 2;
            v8 = v8 + 2;
            v43 = v43 + 2;
            v44 = a2;
        } else {
            v44 = v48 - 2;
            if (v42 == a3) {
                v55 = v8 - 2;
                v56 = *(uint16_u *)v55;
                if (v48 == v8) {
                    v57 = v56;
                } else {
                    v58 = *(uint16_u *)v44;
                    *(uint16_u *)v44 = v56;
                    *(uint16_u *)v55 = v58;
                    v57 = v58;
                }
                v43 = v43 - 2;
                *(uint16_u *)v55 = *(uint16_u *)v43;
                *(uint16_u *)v43 = v57;
                v8 = v55;
            } else {
                v59 = *(uint16_u *)v42;
                *(uint16_u *)v42 = *(uint16_u *)v44;
                *(uint16_u *)v44 = v59;
                v42 = v42 + 2;
            }
        }
    }
}
