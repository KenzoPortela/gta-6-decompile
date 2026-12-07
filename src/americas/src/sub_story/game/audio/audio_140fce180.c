#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140fce180.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400087f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140612660.h"
#include "americas/src/sub_story/game/scene/scene_1409c90a0.h"
#include "americas/src/sub_story/game/audio/audio_142432340.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_145744e50.h"

void sub_140fce180(struct s_140fce180_0 *a1, struct s_140fce180_1 *a2, uint8_t a3)
{
    int32_t v1, v2, v3, v6, v8, v13, v17, v18;
    uint64_t v4, v5, v9, v10, v12, v14, v15, v19;
    struct s_140fce180_32 *v7, *v11, *v16;

    v1 = a2->f0x4_32;
    if (v1 != -1) {
        v2 = v1;
    } else {
        v3 = *(uint32_u *)&g_14abbef40;
        a2->f0x4_32 = v3;
        v2 = v3;
    }
    if (__builtin_expect(!!(a3 != 0), 0)) {
        a1->f0x4_32 = 0;
        v4 = a1->f0x8_64;
        if (v4 == 0) {
            v5 = 0;
        } else {
            sub_144d9c130(v4);
            v5 = a1->f0x4_32;
        }
        a1->f0x8_64 = 0;
        a1->f0x0_32 = 0;
    } else {
        v6 = a1->f0x4_32;
        if (__builtin_expect(!!(v6 != 0), 0)) {
            v7 = (struct s_140fce180_32 *)a1->f0x8_64;
            v8 = a2->f0x8_32;
            v9 = ((uint64_t)v6 << 2) + ((uint64_t)v6 << 4);
            v10 = 0;
            do {
                v11 = (void *)v7 + v10;
                if (v8 != *(uint32_u *)((void *)v11 + 8)) goto continue_140fce262;
                if (v8 != -1 || (int32_t)a2->f0xc_32 >= (int32_t)v11->f0xc_32) {
                    v7 = v11;
                    goto L_b9;
                }
                v12 = v6;
                sub_140fce320(v7, (void *)v7 + v12 * 20, v12); return;
            continue_140fce262:
                v10 = v10 + 20;
            } while (v9 != v10);
            v13 = a2->f0xc_32;
            v14 = v6;
            for (; v13 != v7->f0xc_32 || v2 != v7->f0x4_32; v14 = v15) {
                v7 = (void *)v7 + 20;
                v15 = v14 - 1;
                if (v14 == 1) {
                    v5 = v6;
                    goto L_b4;
                }
            }
            goto L_b9;
        }
        v5 = 0;
    }
L_b4:
    if ((uint32_t)v5 != a1->f0x0_32) {
        v16 = (struct s_140fce180_32 *)a1->f0x8_64;
    } else {
        v17 = ((uint32_t)v5 > 1 ? (uint32_t)v5 >> 1 : 1) + (uint32_t)v5;
        v16 = (struct s_140fce180_32 *)sub_144d9c140(4, ((uint64_t)v17 << 2) + ((uint64_t)v17 << 4));
        v18 = a1->f0x4_32;
        if (v18 != 0) {
            memcpy(v16, a1->f0x8_64, ((uint64_t)v18 << 2) + ((uint64_t)v18 << 4));
        }
        v19 = a1->f0x8_64;
        if (__builtin_expect(!!(v19 != 0), 0)) {
            sub_144d9c130(v19);
        }
        a1->f0x8_64 = (uint64_t)v16;
        a1->f0x0_32 = v17;
        v5 = a1->f0x4_32;
    }
    a1->f0x4_32 = v5 + 1;
    v7 = (void *)v16 + (uint64_t)(uint32_t)v5 * 20;
L_b9:
    v7->f0x10_32 = a2->f0x10_32;
    *(uint128_u *)v7 = *(uint128_u *)a2;
    v12 = a1->f0x4_32;
    v7 = (struct s_140fce180_32 *)a1->f0x8_64;
    sub_140fce320(v7, (void *)v7 + v12 * 20, v12); return;
}

void sub_140fce320(struct s_140fce320_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v5, v6, v16, v36, v41, v51;
    struct s_140fce320_0 *v4, *v57, *v58, *v65, *v68;
    int64_t v7, v10, v11, v15, v17, v18, v25, v35, v37, v38, v39, v40, v42, v52;
    void *v8, *v9, *v12, *v19, *v21, *v23, *v24, *v26, *v28, *v29, *v30, *v31, *v33, *v43, *v45, *v47,
        *v48, *v49, *v50, *v53, *v55, *v56;
    uint128_t v13, v32;
    uint32_t v14, v34, v59, v60, v61, v63;
    int32_t v20, v22, v27, v44, v46, v54, v62, v64, v66;
    bool v67;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[16];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 659), 0)) {
        local_60 = (uint64_t)a2;
        if ((int64_t)a3 >= 1) {
            v2 = local_60;
            do {
                sub_1424327f0(local_50, a1, local_60);
                v3 = *(uint64_u *)local_50;
                v4 = *(ptr_u *)&local_50[8];
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)(v3 - (uint64_t)a1) >= (int64_t)(v2 - (uint64_t)v4)) {
                    sub_140fce320(v4, local_60, a3);
                    local_60 = v3;
                    v2 = v3;
                } else {
                    sub_140fce320(a1, v3, a3);
                    v2 = local_60;
                    a1 = v4;
                }
                v1 = v2 - (uint64_t)a1;
                if ((int64_t)v1 <= 659) {
                    a2 = (void *)local_60;
                    goto L_b1;
                }
            } while (a3 != 0);
        }
        v5 = (v1 >> 2) * 0xcccccccccccccccd;
        v6 = v5 - 1;
        local_58 = v6;
        v7 = v6 >> 1;
        v8 = (void *)a1 + v6 * 20;
        v10 = v5 >> 1;
        v9 = (void *)a1 + v7 * 20;
        for (;;) {
            v11 = v10 - 1;
            v12 = (void *)a1 + v11 * 20;
            v13 = *(uint128_u *)v12;
            v14 = *(uint32_u *)(v12 + 16);
            if (v10 <= v7) {
                v15 = v11;
                do {
                    v16 = v15 << 1;
                    v17 = v16 + 1;
                    v18 = v16 + 2;
                    v19 = (void *)a1 + v17 * 20;
                    v20 = *(uint32_u *)(v19 + 12);
                    v21 = (void *)a1 + v18 * 20;
                    v22 = *(uint32_u *)(v21 + 12);
                    if (__builtin_expect(!!(v22 <= v20), 0)) {
                        if (v22 != v20) {
                            v17 = v18;
                            goto continue_b36;
                        }
                        if (*(uint32_u *)(v21 + 4) <= *(uint32_u *)(v19 + 4)) {
                            v17 = v18;
                            goto continue_b36;
                        }
                    }
                continue_b36:
                    v23 = (void *)a1 + v17 * 20;
                    v24 = (void *)a1 + v15 * 20;
                    *(uint32_u *)(v24 + 16) = *(uint32_u *)(v23 + 16);
                    *(uint128_u *)v24 = *(uint128_u *)v23;
                    v15 = v17;
                } while (v15 < v7);
            } else {
                v17 = v11;
            }
            if (__builtin_expect(!!(((uint8_t)v5 & 1) == 0 && v17 == v7), 0)) {
                v17 = local_58;
                *(uint32_u *)(v9 + 16) = *(uint32_u *)(v8 + 16);
                *(uint128_u *)v9 = *(uint128_u *)v8;
            }
            if (v17 >= v10) {
                for (;;) {
                    v25 = (v17 - 1) >> 1;
                    v26 = (void *)a1 + v25 * 20;
                    v27 = *(uint32_u *)(v26 + 12);
                    if (v27 > (int32_t)(uint32_t)(v13 >> 96)) goto continue_140fce5d8;
                    if ((uint32_t)v27 != (uint32_t)(v13 >> 96)) break;
                    if (*(uint32_u *)(v26 + 4) <= (uint32_t)(v13 >> 32)) break;
                continue_140fce5d8:
                    v28 = (void *)a1 + v17 * 20;
                    *(uint32_u *)(v28 + 16) = *(uint32_u *)(v26 + 16);
                    *(uint128_u *)v28 = *(uint128_u *)v26;
                    if (v25 < v10) {
                        v17 = v25;
                        goto continue_b31;
                    }
                    v17 = v25;
                }
            }
        continue_b31:
            v29 = (void *)a1 + v17 * 20;
            *(uint128_u *)v29 = v13;
            *(uint32_u *)(v29 + 16) = v14;
            if (__builtin_expect(!!(v10 > 1), 1)) {
                v10 = v11;
            } else {
                break;
            }
        }
        v30 = (void *)local_60;
        if ((int64_t)((uint64_t)v30 - (uint64_t)a1) < 21) {
            return;
        }
        do {
            v31 = v30 - 20;
            v32 = *(uint128_u *)v31;
            v33 = v30 - 4;
            v34 = *(uint32_u *)v33;
            *(uint128_u *)v31 = *(uint128_u *)a1;
            *(uint32_u *)v33 = a1->f0x10_32;
            v35 = (uint64_t)v31 - (uint64_t)a1;
            v36 = (v35 >> 2) * -3689348814741910323;
            v37 = v36 - 1;
            v38 = v37 >> 1;
            if (v38 < 1) {
                v39 = 0;
            } else {
                v40 = 0;
                do {
                    v41 = v40 << 1;
                    v39 = v41 + 1;
                    v42 = v41 + 2;
                    v43 = (void *)a1 + v39 * 20;
                    v44 = *(uint32_u *)(v43 + 12);
                    v45 = (void *)a1 + v42 * 20;
                    v46 = *(uint32_u *)(v45 + 12);
                    if (__builtin_expect(!!(v46 <= v44), 0)) {
                        if (v46 != v44) {
                            v39 = v42;
                            goto continue_b53;
                        }
                        if (__builtin_expect(!!(*(uint32_u *)(v45 + 4) <= *(uint32_u *)(v43 + 4)), 0)) {
                            v39 = v42;
                            goto continue_b53;
                        }
                    }
                continue_b53:
                    v47 = (void *)a1 + v39 * 20;
                    v48 = (void *)a1 + v40 * 20;
                    *(uint32_u *)(v48 + 16) = *(uint32_u *)(v47 + 16);
                    *(uint128_u *)v48 = *(uint128_u *)v47;
                    v40 = v39;
                } while (v40 < v38);
            }
            if (((uint8_t)v36 & 1) == 0 && v39 == v38) {
                v49 = (void *)a1 + v37 * 20;
                v50 = (void *)a1 + v38 * 20;
                *(uint32_u *)(v50 + 16) = *(uint32_u *)(v49 + 16);
                *(uint128_u *)v50 = *(uint128_u *)v49;
                v39 = v37;
            }
            if (v39 < 1) goto continue_b70;
            for (;;) {
                v51 = v39 - 1;
                v52 = v51 >> 1;
                v53 = (void *)a1 + v52 * 20;
                v54 = *(uint32_u *)(v53 + 12);
                if (v54 > (int32_t)(uint32_t)(v32 >> 96)) goto continue_140fce727;
                if ((uint32_t)v54 != (uint32_t)(v32 >> 96)) break;
                if (*(uint32_u *)(v53 + 4) <= (uint32_t)(v32 >> 32)) break;
            continue_140fce727:
                v55 = (void *)a1 + v39 * 20;
                *(uint32_u *)(v55 + 16) = *(uint32_u *)(v53 + 16);
                *(uint128_u *)v55 = *(uint128_u *)v53;
                if (v51 <= 1) {
                    v39 = 0;
                    break;
                }
                v39 = v52;
            }
        continue_b70:
            v56 = (void *)a1 + v39 * 20;
            *(uint128_u *)v56 = v32;
            *(uint32_u *)(v56 + 16) = v34;
            v30 = v31;
        } while (v35 > 20);
        return;
    }
L_b1:
    if (__builtin_expect(!!(a1 == a2), 1)) {
        return;
    }
    if ((void *)&a1->f0x14_32 == a2) {
        return;
    }
    v57 = a1;
    v58 = (void *)a1 + 20;
    for (;;) {
        v59 = v57->f0x14_32;
        v60 = v57->f0x18_32;
        v61 = v57->f0x1c_32;
        v62 = v57->f0x20_32;
        v63 = v57->f0x24_32;
        v64 = a1->f0xc_32;
        if (!(v62 <= v64 && (v62 != v64 || v60 <= a1->f0x4_32))) {
            sub_145744e50(a1, v58, (void *)v57 + 40);
            a1->f0x0_32 = v59;
            a1->f0x4_32 = v60;
            a1->f0x8_32 = v61;
            v65 = a1;
        } else {
            v65 = v58;
            for (;;) {
                v66 = *(uint32_u *)((void *)v65 - 8);
                v67 = v62 == v66;
                if (v62 <= v66 && (!v67 || v60 <= *(uint32_u *)((void *)v65 - 16))) break;
                v68 = (void *)v65 - 20;
                v65->f0x10_32 = *(uint32_u *)((void *)v65 - 4);
                *(uint128_u *)v65 = *(uint128_u *)v68;
                v65 = v68;
            }
            v65->f0x0_32 = v59;
            v65->f0x4_32 = v60;
            v65->f0x8_32 = v61;
        }
        v65->f0xc_32 = v62;
        v65->f0x10_32 = v63;
        if ((void *)&v58->f0x14_32 == a2) {
            return;
        }
        v57 = v58;
        v58 = (void *)v58 + 20;
    }
}
