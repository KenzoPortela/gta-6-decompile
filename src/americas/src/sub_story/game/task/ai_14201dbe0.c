#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14201dbe0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/renderer/renderer_1433e2b60.h"

void sub_14201dbe0(struct s_14201dbe0_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v5, v6, v12, v17, v37, v42, v47, v61, v70;
    void *v2, *v3, *v8, *v11, *v19, *v21, *v25, *v26, *v31, *v32, *v34, *v35, *v36, *v38, *v49, *v51,
        *v55, *v56, *v57, *v58, *v63, *v64, *v66, *v67;
    struct s_14201dbe0_0 *v4, *v68, *v69, *v75, *v77, *v80;
    int64_t v7, v9, v10, v15, v16, v18, v30, v41, v43, v44, v45, v46, v48, v62;
    float v13, v20, v22, v23, v28, v29, v33, v39, v50, v52, v53, v59, v60, v65, v71, v72, v74, v76, v78,
        v81, v82;
    uint32_t v14, v40, v73, v79;
    bool v24, v54;
    struct s_14201dbe0_32 *v27;
    uint8_t local_98[32];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 791) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                sub_1433e4d00(local_98, a1, a2);
                v3 = *(ptr_u *)local_98;
                v4 = *(ptr_u *)&local_98[8];
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v3 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v4)) {
                    sub_14201dbe0(v4, a2, a3);
                    v2 = v3;
                    a2 = v3;
                } else {
                    sub_14201dbe0(a1, v3, a3);
                    v2 = a2;
                    a1 = v4;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 <= 791) goto L_b1;
            } while (a3 != 0);
        }
        v5 = (v1 >> 3) * 0xaaaaaaaaaaaaaaab;
        v6 = v5 - 1;
        *(uint64_u *)&local_98[24] = v6;
        v7 = v6 >> 1;
        *(ptr_u *)&local_98[16] = (void *)a1 + v6 * 24;
        v8 = (void *)a1 + ((v7 + (v6 & 0xfffffffffffffffe)) << 3);
        v9 = v5 >> 1;
        for (;;) {
            v10 = v9 - 1;
            v11 = (void *)a1 + v10 * 24;
            v12 = *(uint64_u *)v11;
            *(uint64_u *)local_98 = *(uint64_u *)(v11 + 8);
            v13 = *(float_u *)(v11 + 16);
            v14 = *(uint32_u *)(v11 + 20);
            if (v9 > v7) {
                v15 = v10;
            } else {
                v16 = v10;
                do {
                    v17 = v16 << 1;
                    v15 = v17 + 1;
                    v18 = v17 + 2;
                    v19 = (void *)a1 + v15 * 24;
                    v20 = *(float_u *)(v19 + 16);
                    v21 = (void *)a1 + v18 * 24;
                    v22 = *(float_u *)(v21 + 16);
                    v23 = v20 + 0.0001f;
                    if (!(v22 > v20 + -0.0001f) || !(v23 > v22)) {
                        v24 = as_u32(v22) < as_u32(v20);
                    } else {
                        v24 = *(uint64_u *)v21 < *(uint64_u *)v19;
                    }
                    if (!v24) {
                        v15 = v18;
                    }
                    v25 = (void *)a1 + v15 * 24;
                    v26 = (void *)a1 + v16 * 24;
                    *(uint64_u *)(v26 + 16) = *(uint64_u *)(v25 + 16);
                    *(uint128_u *)v26 = *(uint128_u *)v25;
                    v16 = v15;
                } while (v16 < v7);
            }
            if (((uint8_t)v5 & 1) == 0 && v15 == v7) {
                v27 = *(ptr_u *)&local_98[16];
                v15 = *(uint64_u *)&local_98[24];
                *(uint64_u *)(v8 + 16) = v27->f0x10_64;
                *(uint128_u *)v8 = *(uint128_u *)v27;
            }
            if (v15 >= v9) {
                v28 = v13 + -0.0001f;
                v29 = v13 + 0.0001f;
                do {
                    v30 = (v15 - 1) >> 1;
                    v31 = (void *)a1 + v30 * 24;
                    v32 = v31 + 16;
                    v33 = *(float_u *)v32;
                    if (v33 > v28 && v29 > v33) {
                        if (*(uint64_u *)v31 < v12) goto continue_14201df65;
                        goto continue_b44;
                    }
                    if (as_u32(v33) >= as_u32(v13)) goto continue_b44;
                continue_14201df65:
                    v34 = (void *)a1 + v15 * 24;
                    *(uint64_u *)(v34 + 16) = *(uint64_u *)v32;
                    *(uint128_u *)v34 = *(uint128_u *)v31;
                    v15 = v30;
                } while (v15 >= v9);
                v15 = v30;
            }
        continue_b44:
            v35 = (void *)a1 + v15 * 24;
            *(uint64_u *)v35 = v12;
            *(uint64_u *)(v35 + 8) = *(uint64_u *)local_98;
            *(float_u *)(v35 + 16) = v13;
            *(uint32_u *)(v35 + 20) = v14;
            if (v9 > 1) {
                v9 = v10;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 25) {
            return;
        }
        do {
            v36 = a2 - 24;
            v37 = *(uint64_u *)v36;
            *(uint64_u *)local_98 = *(uint64_u *)(a2 - 16);
            v38 = a2 - 8;
            v39 = *(float_u *)v38;
            v40 = *(uint32_u *)(a2 - 4);
            *(uint128_u *)v36 = *(uint128_u *)a1;
            *(uint64_u *)v38 = a1->f0x10_64;
            v41 = (uint64_t)v36 - (uint64_t)a1;
            v42 = (v41 >> 3) * -6148914691236517205;
            v43 = v42 - 1;
            v44 = v43 >> 1;
            if (v44 < 1) {
                v45 = 0;
            } else {
                v46 = 0;
                do {
                    v47 = v46 << 1;
                    v45 = v47 + 1;
                    v48 = v47 + 2;
                    v49 = (void *)a1 + v45 * 24;
                    v50 = *(float_u *)(v49 + 16);
                    v51 = (void *)a1 + v48 * 24;
                    v52 = *(float_u *)(v51 + 16);
                    v53 = v50 + 0.0001f;
                    if (!(v52 > v50 + -0.0001f) || !(v53 > v52)) {
                        v54 = as_u32(v52) < as_u32(v50);
                    } else {
                        v54 = *(uint64_u *)v51 < *(uint64_u *)v49;
                    }
                    if (!v54) {
                        v45 = v48;
                    }
                    v55 = (void *)a1 + v45 * 24;
                    v56 = (void *)a1 + v46 * 24;
                    *(uint64_u *)(v56 + 16) = *(uint64_u *)(v55 + 16);
                    *(uint128_u *)v56 = *(uint128_u *)v55;
                    v46 = v45;
                } while (v46 < v44);
            }
            if (((uint8_t)v42 & 1) == 0 && v45 == v44) {
                v57 = (void *)a1 + v43 * 24;
                v58 = (void *)a1 + v44 * 24;
                *(uint64_u *)(v58 + 16) = *(uint64_u *)(v57 + 16);
                *(uint128_u *)v58 = *(uint128_u *)v57;
                v45 = v43;
            }
            if (v45 < 1) goto continue_b76;
            v59 = v39 + -0.0001f;
            v60 = v39 + 0.0001f;
            for (;;) {
                v61 = v45 - 1;
                v62 = v61 >> 1;
                v63 = (void *)a1 + ((v62 + (v61 & 0xfffffffffffffffe)) << 3);
                v64 = v63 + 16;
                v65 = *(float_u *)v64;
                if (!(v65 > v59) || !(v60 > v65)) {
                    if (as_u32(v65) >= as_u32(v39)) break;
                } else if (*(uint64_u *)v63 >= v37) break;
                v66 = (void *)a1 + v45 * 24;
                *(uint64_u *)(v66 + 16) = *(uint64_u *)v64;
                *(uint128_u *)v66 = *(uint128_u *)v63;
                if (v61 <= 1) {
                    v45 = 0;
                    break;
                }
                v45 = v62;
            }
        continue_b76:
            v67 = (void *)a1 + v45 * 24;
            *(uint64_u *)v67 = v37;
            *(uint64_u *)(v67 + 8) = *(uint64_u *)local_98;
            *(float_u *)(v67 + 16) = v39;
            *(uint32_u *)(v67 + 20) = v40;
            a2 = v36;
        } while (v41 > 24);
        return;
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x18_64 == a2) {
        return;
    }
    v68 = a1;
    v69 = (void *)a1 + 24;
    for (;;) {
        v70 = v68->f0x18_64;
        *(uint64_u *)local_98 = v69->f0x8_64;
        v71 = a1->f0x10_f32;
        v72 = v69->f0x10_f32;
        v73 = v69->f0x14_32;
        v74 = v71 + 0.0001f;
        if (!(v72 > v71 + -0.0001f) || !(v74 > v72)) {
            if (as_u32(v72) < as_u32(v71)) {
                sub_140301860(a1, v69, (void *)v68 + 48);
                v75 = a1;
                goto continue_b14;
            }
        } else if (v70 < a1->f0x0_64) {
            sub_140301860(a1, v69, (void *)v68 + 48);
            v75 = a1;
            goto continue_b14;
        }
        v76 = *(float_u *)((void *)v69 - 8);
        v77 = (void *)v69 - 24;
        v78 = v76 + 0.0001f;
        if (!(v72 > v76 + -0.0001f)) {
            v79 = as_u32(v76);
            v80 = v69;
        } else {
            if (v78 > v72) {
                v80 = v77;
                v75 = v69;
                goto L_b13;
            }
            v79 = as_u32(v76);
            v80 = v69;
        }
    L_b19:
        if (as_u32(v72) >= v79) {
            v75 = v80;
            goto continue_b14;
        }
        v80 = v77;
    L_b16:
        v80->f0x28_64 = v80->f0x10_64;
        v77 = (void *)v80 - 24;
        *(uint128_u *)&v80->f0x18_64 = *(uint128_u *)v80;
        v81 = *(float_u *)((void *)v80 - 8);
        v82 = v81 + 0.0001f;
        if (!(v72 > v81 + -0.0001f) || !(v82 > v72)) {
            v79 = as_u32(v81);
            goto L_b19;
        }
        v75 = v80;
        v80 = v77;
    L_b13:
        if (v70 < v80->f0x0_64) goto L_b16;
    continue_b14:
        v75->f0x0_64 = v70;
        v75->f0x8_64 = *(uint64_u *)local_98;
        v75->f0x10_f32 = v72;
        v75->f0x14_32 = v73;
        if ((void *)&v69->f0x18_64 != a2) {
            v68 = v69;
            v69 = (void *)v69 + 24;
        } else {
            break;
        }
    }
    return;
}
