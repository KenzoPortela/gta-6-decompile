#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_140410cc0.h"
#include "americas/src/sub_story/game/scene/scene_142e669e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14503ae80.h"

void sub_140410cc0(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v6, v8, v9, v11, v17, v18, v38, v46;
    void *v2, *v3, *v4, *v5, *v12, *v19, *v21, *v24, *v26, *v28, *v29, *v40, *v42, *v43, *v45, *v48, *v50,
        *v52, *v53, *v54, *v58, *v59, *v62;
    int64_t v7, v10, v15, v16, v23, v33, v34, v35, v36, v37, v39, v47;
    v256_t v13, v20, v22, v25, v27, v30, v31, v41, v44, v49, v51, v55, v60, v61;
    uint128_t v14, v32, v57;
    float v56;
    uint8_t local_78[48];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 2048) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                sub_142e76960(local_78, a1, a2);
                v3 = *(ptr_u *)local_78;
                v4 = *(ptr_u *)&local_78[8];
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v3 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v4)) {
                    sub_140410cc0(v4, a2, a3);
                    v2 = v3;
                    a2 = v3;
                } else {
                    sub_140410cc0(a1, v3, a3);
                    v2 = a2;
                    a1 = v4;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 2049) goto L_b1;
            } while (a3 != 0);
        }
        v5 = a1 + 12;
        v6 = (v1 >> 6) - 1;
        v7 = v6 >> 1;
        v8 = (v6 << 6) + (uint64_t)a1;
        v9 = (v7 << 6) + (uint64_t)a1;
        v10 = v1 >> 7;
        for (;;) {
            v11 = v10 - 1;
            v12 = a1 + (v11 << 6);
            v13 = *(v256_u *)v12;
            *(v256_u *)&local_78[16] = *(v256_u *)(v12 + 16);
            *(v256_u *)local_78 = v13;
            v14 = *(uint128_t *)(v12 + 48);
            if (v10 > v7) {
                v15 = v11;
            } else {
                v16 = v11;
                do {
                    v17 = v16 << 1;
                    v18 = v17 + 2;
                    v15 = v17 + 1;
                    if (!(*(float_u *)(v5 + (v18 << 6) + 48) > *(float_u *)(v5 + (v15 << 6) + 48))) {
                        v15 = v18;
                    }
                    v19 = a1 + (v15 << 6);
                    v20 = *(v256_u *)v19;
                    v21 = a1 + (v16 << 6);
                    *(v256_u *)(v21 + 32) = *(v256_u *)(v19 + 32);
                    *(v256_u *)v21 = v20;
                    v16 = v15;
                } while (v16 < v7);
            }
            if (((uint8_t)v1 & 0x40) == 0 && v15 == v7) {
                v22 = *(v256_u *)v8;
                *(v256_u *)(v9 + 32) = *(v256_u *)(v8 + 32);
                *(v256_u *)v9 = v22;
                v15 = v6;
            }
            if (v15 >= v10) {
                for (;;) {
                    v23 = (v15 - 1) >> 1;
                    v24 = a1 + (v23 << 6);
                    if (!(*(float_u *)(v24 + 60) > as_f32((uint32_t)v_shuffle32x4(v14, v14, 3, 3, 7, 7)))) break;
                    v25 = *(v256_u *)v24;
                    v26 = a1 + (v15 << 6);
                    *(v256_u *)(v26 + 32) = *(v256_u *)(v24 + 32);
                    *(v256_u *)v26 = v25;
                    if (v23 < v10) {
                        v15 = v23;
                        break;
                    }
                    v15 = v23;
                }
            }
            v27 = *(v256_u *)local_78;
            v28 = a1 + (v15 << 6);
            *(v256_u *)(v28 + 16) = *(v256_u *)&local_78[16];
            *(v256_u *)v28 = v27;
            *(uint128_t *)(v28 + 48) = v14;
            if (v10 > 1) {
                v10 = v11;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 65) {
            return;
        }
        for (;;) {
            v29 = a2 - 64;
            v30 = *(v256_u *)v29;
            *(v256_u *)&local_78[16] = *(v256_u *)(a2 - 48);
            *(v256_u *)local_78 = v30;
            v31 = *(v256_u *)a1;
            v32 = *(uint128_t *)(a2 - 16);
            *(v256_u *)(a2 - 32) = *(v256_u *)(a1 + 32);
            *(v256_u *)v29 = v31;
            v33 = (uint64_t)v29 - (uint64_t)a1;
            v34 = (v33 >> 6) - 1;
            v35 = v34 >> 1;
            if (v35 < 1) {
                v36 = 0;
            } else {
                v37 = 0;
                do {
                    v38 = v37 << 1;
                    v39 = v38 + 2;
                    v36 = v38 + 1;
                    if (!(*(float_u *)(v5 + (v39 << 6) + 48) > *(float_u *)(v5 + (v36 << 6) + 48))) {
                        v36 = v39;
                    }
                    v40 = a1 + (v36 << 6);
                    v41 = *(v256_u *)v40;
                    v42 = a1 + (v37 << 6);
                    *(v256_u *)(v42 + 32) = *(v256_u *)(v40 + 32);
                    *(v256_u *)v42 = v41;
                    v37 = v36;
                } while (v37 < v35);
            }
            if (((uint8_t)v33 & 0x40) == 0 && v36 == v35) {
                v43 = a1 + (v34 << 6);
                v44 = *(v256_u *)v43;
                v45 = a1 + (v35 << 6);
                *(v256_u *)(v45 + 32) = *(v256_u *)(v43 + 32);
                *(v256_u *)v45 = v44;
                v36 = v34;
            }
            if (v36 < 1) goto continue_b48;
            for (;;) {
                v46 = v36 - 1;
                v47 = v46 >> 1;
                v48 = a1 + (v47 << 6);
                if (!(*(float_u *)(v48 + 60) > as_f32((uint32_t)v_shuffle32x4(v32, v32, 3, 3, 7, 7)))) break;
                v49 = *(v256_u *)v48;
                v50 = a1 + (v36 << 6);
                *(v256_u *)(v50 + 32) = *(v256_u *)(v48 + 32);
                *(v256_u *)v50 = v49;
                if (v46 <= 1) {
                    v36 = 0;
                    break;
                }
                v36 = v47;
            }
        continue_b48:
            v51 = *(v256_u *)local_78;
            v52 = a1 + (v36 << 6);
            *(v256_u *)(v52 + 16) = *(v256_u *)&local_78[16];
            *(v256_u *)v52 = v51;
            *(uint128_t *)(v52 + 48) = v32;
            if (v33 <= 64) {
                return;
            }
            a2 = v29;
        }
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    v53 = a1 + 64;
    if (v53 == a2) {
        return;
    }
    v54 = a1;
    do {
        v55 = *(v256_u *)v53;
        *(v256_u *)&local_78[16] = *(v256_u *)(v53 + 16);
        *(v256_u *)local_78 = v55;
        v56 = *(float_u *)(v54 + 124);
        v57 = *(uint128_t *)(v54 + 112);
        if (!(v56 > *(float_u *)(a1 + 60))) {
            if (!(v56 > *(float_u *)(v53 - 4))) {
                v58 = v53;
            } else {
                v59 = v53;
                for (;;) {
                    v58 = v59 - 64;
                    v60 = *(v256_u *)v58;
                    *(v256_u *)(v59 + 32) = *(v256_u *)(v59 - 32);
                    *(v256_u *)v59 = v60;
                    if (v56 > *(float_u *)(v59 - 68)) {
                        v59 = v58;
                    } else {
                        break;
                    }
                }
            }
        } else {
            sub_14503ae80(a1, v53, v54 + 128);
            v58 = a1;
        }
        v61 = *(v256_u *)local_78;
        *(v256_u *)(v58 + 16) = *(v256_u *)&local_78[16];
        *(v256_u *)v58 = v61;
        *(uint128_t *)(v58 + 48) = v57;
        v62 = v53 + 64;
        v54 = v53;
        v53 = v62;
    } while (v53 != a2);
    return;
}
