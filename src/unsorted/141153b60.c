#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141153b60.h"
#include "unsorted/140001000.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14005c700.h"
#include "unsorted/1400f6200.h"
#include "unsorted/14011f640.h"
#include "unsorted/1401807d0.h"
#include "unsorted/140a9cf50.h"
#include "unsorted/1418abc50.h"
#include "unsorted/142014350.h"
#include "unsorted/142014460.h"
#include "unsorted/14331d520.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dd1900.h"
#include "unsorted/144f97130.h"
#include "unsorted/145037e50.h"

uint64_t sub_141153b60(struct s_141153bc0_0 *a1, struct s_141153bc0_1 *a2, struct s_141153b60_2 *a3, struct s_141153b60_3 *a4, uint64_t a5)
{
    uint32_t v1, v4;
    uint64_t v2, v3, v6;
    uint8_t v5;
    uint8_t local_20[12];

    v1 = a4->f0x4_32 | a4->f0x0_32;
    if (v1 == 0) {
        v2 = v1;
    } else {
        v3 = a3->f0x10_64;
        v4 = a3->f0x8_32;
        v5 = a3->f0x4_8;
        v6 = a5;
        *(uint32_u *)&local_20[8] = a4->f0x8_32;
        *(uint64_u *)local_20 = a4->f0x0_64;
        v2 = sub_141153bc0(a1, a2, local_20, v5, v4, v3, v6);
    }
    return v2;
}

void *sub_141153bc0(struct s_141153bc0_0 *a1, struct s_141153bc0_1 *a2, struct s_141153bc0_2 *a3, uint8_t a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    uint32_t v1, v3, v9, v13, v19, v21, v23, v28, v30, v31, v34, v35, v38, v39, v41, v42, v43, v44, v46,
        v47, v49, v50, v51, v53, v55, v63, v65, v67, v74;
    void *v2, *v5, *v10, *v12, *v17, *v18, *v27, *v32, *v36, *v48, *v59, *v66, *v69, *v73, *v75, *v80,
        *v84;
    uint64_t v4, v7, v11, v14, v15, v16, v20, v22, v24, v25, v26, v37, v40, v52, v62, v68, v70, v76, v79,
        v81, v82, v83;
    struct s_141153bc0_32 *v6;
    uint16_t v8, v78;
    uint8_t v29, v64;
    uint128_t v33;
    struct s_141153bc0_33 *v45;
    struct s_141153bc0_34 *v54;
    bool v56, v60;
    struct s_141153bc0_35 *v57;
    struct s_141153bc0_36 *v58;
    int32_t v61;
    struct s_141153bc0_37 *v71, *v72;
    struct s_141153bc0_38 *v77;
    uint64_t local_d0;
    uint8_t local_c4[52];
    uint8_t local_90[24];
    uint8_t local_78[12];

    v1 = a2->f0x10_32;
    v2 = (void *)a2->f0x18_64;
    if ((uint8_t)sub_142014350(v1, v2, a3) != 0) {
        return NULL;
    }
    v3 = a5;
    v4 = a6;
    *(uint32_u *)&local_78[8] = a3->f0x8_32;
    *(uint64_u *)local_78 = a3->f0x0_64;
    v5 = (void *)sub_14331fe20(a1, v1, v2, local_78, a4, v3, v4);
    if (v5 == NULL) {
        return NULL;
    }
    v6 = (struct s_141153bc0_32 *)a7;
    if (v6 != NULL) {
        v7 = a3->f0x0_64;
        v8 = v6->f0x8_16;
        v9 = a3->f0x8_32;
        v10 = (void *)v6->f0x0_64;
        if (v8 != v6->f0xa_16) {
            v11 = v8;
            v12 = v10;
            v13 = v9;
        } else {
            local_d0 = (uint64_t)v5;
            *(uint32_u *)&local_c4[4] = v9;
            v14 = (uint64_t)v8 << 2;
            v12 = (void *)sub_144d9c140(4, (v14 + 64) * 3);
            v15 = v14 + ((uint64_t)v8 << 3);
            memcpy(v12, v10, v15);
            v16 = v15 + (uint64_t)v12;
            if (v12 != NULL) {
                *(uint64_u *)v16 = 0;
                *(uint32_u *)(v16 + 8) = 0;
            }
            *(v256_u *)(v16 + 12) = v256(0, 0, 0, 0);
            *(v256_u *)(v16 + 44) = v256(0, 0, 0, 0);
            *(v256_u *)(v16 + 76) = v256(0, 0, 0, 0);
            *(v256_u *)(v16 + 108) = v256(0, 0, 0, 0);
            *(v256_u *)(v16 + 140) = v256(0, 0, 0, 0);
            *(uint128_u *)(v16 + 172) = 0;
            *(uint32_u *)(v16 + 188) = 0;
            if (v10 != NULL) {
                sub_144d9c130(v10);
            }
            v6->f0xa_16 = v8 + 16;
            v6->f0x0_64 = (uint64_t)v12;
            v11 = v6->f0x8_16;
            v13 = *(uint32_u *)&local_c4[4];
            v5 = (void *)local_d0;
        }
        v6->f0x8_16 = v11 + 1;
        v17 = v12 + (uint64_t)(uint16_t)v11 * 12;
        *(uint64_u *)v17 = v7;
        *(uint32_u *)(v17 + 8) = v13;
    }
    if ((a3->f0x4_32 | a3->f0x0_32) == 0) {
        VCALL(v5, 0)(v5, 1);
        v18 = NULL;
    } else {
        v19 = a2->f0x10_32;
        if ((uint8_t)sub_142014350(v19, a2->f0x18_64, a3) == 0) {
            v20 = a3->f0x0_64;
            local_d0 = (uint64_t)v5;
            *(ptr_u *)&local_c4[44] = (void *)a2 + 16;
            *(uint64_u *)local_90 = v20;
            *(uint64_u *)&local_c4[4] = v20;
            v21 = a3->f0x8_32;
            *(uint32_u *)&local_90[8] = v21;
            *(ptr_u *)&local_90[16] = v5;
            *(uint32_u *)&local_c4[24] = v21;
            *(uint32_u *)&local_c4[20] = *(uint32_u *)&local_90[4];
            v22 = v19;
            for (;;) {
                if ((uint32_t)v22 == 0) {
                    v23 = 0;
                    goto continue_b27;
                }
                *(uint32_u *)local_c4 = *(uint64_u *)&local_c4[4];
                v24 = sub_144dd1900(local_c4, 4, 0);
                *(uint32_u *)local_c4 = *(uint32_u *)&local_c4[20];
                v25 = sub_144dd1900(local_c4, 4, (uint32_t)v24);
                *(uint32_u *)local_c4 = *(uint32_u *)&local_c4[24];
                v26 = sub_144dd1900(local_c4, 4, (uint32_t)v25);
                v27 = (void *)a2->f0x18_64;
                v28 = v22 - 1;
                v29 = (uint8_t)v26 & 0x7f;
                v30 = ((uint32_t)v26 >> 7) & v28;
                v31 = v28;
                for (;;) {
                    v32 = v27 + (uint64_t)v30 * 400;
                    v33 = *(uint128_t *)v32;
                    v34 = movemask8x16(v_eq8x16(v33, v_shuffle8x16((uint128_t)v29, (uint128_t)v29, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v34 != 0) {
                        *(uint32_u *)&local_c4[16] = v31;
                        *(ptr_u *)&local_c4[36] = v32 + 16;
                        v35 = (uint16_t)v34;
                        for (;;) {
                            v36 = *(ptr_u *)&local_c4[36];
                            *(uint32_u *)&local_c4[12] = v35;
                            v37 = ctz32(v35);
                            *(uint64_u *)&local_c4[28] = v37;
                            if ((uint8_t)sub_145037e50(v36 + v37 * 24, local_90) != 0) {
                                v18 = (void *)local_d0;
                                v38 = (uint32_t)v22 << 4;
                                v39 = (uint32_t)*(uint64_u *)&local_c4[28] | (v30 << 4);
                                if (v39 == v38) goto L_b35;
                                v40 = v39;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v27 + (uint64_t)((uint32_t)v40 >> 4) * 400 + ((uint32_t)v40 & 0xf)))) goto L_b35;
                                    if (v38 - 1 == (uint32_t)v40) goto L_b35;
                                    v40 = (uint32_t)(v40 + 1);
                                }
                            }
                            v41 = *(uint32_u *)&local_c4[12];
                            v42 = (v41 - 1) & v41;
                            if (v42 == 0) {
                                v31 = *(uint32_u *)&local_c4[16];
                                break;
                            }
                            v35 = v42;
                        }
                    }
                    v43 = movemask8x16(v_select8x16(v33, v_neg8x16(v33), v33) & v_ne8x16(v33, 0));
                    if (v43 != 0) break;
                    v30 = (v30 + 1) & v31;
                }
                v44 = a2->f0x14_32;
                if (v44 != (uint32_t)v22 * 1392 / 100) break;
                v23 = v44;
            continue_b27:
                v45 = *(ptr_u *)&local_c4[44];
                sub_142014460(v45, v23 << 1);
                v22 = v45->f0x0_32;
            }
            v46 = ctz32(v43);
            *(uint8_t *)(v32 + v46) = v29;
            a2->f0x14_32 = a2->f0x14_32 + 1;
            v47 = (v30 << 4) | v46;
            v48 = (void *)a2->f0x18_64;
            v49 = a2->f0x10_32 << 4;
            if (v47 == v49) {
                v50 = v47;
                v18 = (void *)local_d0;
            } else {
                v18 = (void *)local_d0;
                v50 = v47;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v48 + (uint64_t)(v50 >> 4) * 400 + (v50 & 0xf)))) break;
                    v51 = v50 + 1;
                    if (v49 == v51) {
                        v50 = v49;
                        v18 = (void *)local_d0;
                        break;
                    }
                    v50 = v51;
                }
            }
            v52 = (uint64_t)v48 + (uint64_t)(v50 >> 4) * 400 + (uint64_t)(v50 & 0xf) * 24;
            *(uint32_u *)(v52 + 24) = *(uint32_u *)&local_90[8];
            *(uint64_u *)(v52 + 16) = *(uint64_u *)local_90;
            *(ptr_u *)(v52 + 32) = v18;
        } else {
            VCALL(v5, 0)(v5, 1);
            v18 = NULL;
        }
    }
L_b35:
    v53 = a3->f0x8_32;
    v54 = (struct s_141153bc0_34 *)sub_1418abc50(a1->f0x370_32, a1->f0x378_64, v53);
    if (v54 == NULL || v54->f0x4_32 != 0x6ce0a51a) {
        return v18;
    }
    v55 = a1->f0x3d8_32;
    local_d0 = (uint64_t)v18;
    v56 = v55 == 0;
    if (!v56) {
        v57 = *(ptr_u *)(a1->f0x3d0_64 + ((uint64_t)(v53 % v55) << 3));
        for (; v57 != NULL; v57 = v57->f0x10_64) {
            if (v53 != v57->f0x0_32) continue;
            v58 = (struct s_141153bc0_36 *)v57->f0x8_64;
            if (v58 == NULL) break;
            v59 = (void *)v58->f0x0_64;
            goto L_b67;
        }
    }
    v58 = (struct s_141153bc0_36 *)sub_144f97130(16);
    v60 = v58 == NULL;
    if (!v60) {
        v58->f0x0_64 = 0;
        v58->f0x8_32 = 0;
    }
    if (v56) {
        v61 = (uint32_t)sub_1400f6200(10);
        a1->f0x3d8_32 = v61;
        a1->f0x3d0_64 = sub_144f97130(v61 > -1 ? (uint64_t)(uint32_t)v61 << 3 : 0xffffffffffffffff);
        if (v61 != 0) {
            v62 = 0;
            do {
                *(uint64_u *)(a1->f0x3d0_64 + (v62 << 3)) = 0;
                v62 = v62 + 1;
            } while ((uint32_t)v61 != v62);
        }
        a1->f0x3e7_8 = 1;
        v63 = v61;
        v64 = 0;
    } else {
        v63 = v55;
        v64 = a1->f0x3e7_8 == 0;
    }
    v65 = a1->f0x3e0_32 + 1;
    a1->f0x3e0_32 = v65;
    if (v65 != v63 || v64 != 0) {
        v66 = (void *)a1->f0x3d0_64;
    } else {
        v67 = (uint32_t)sub_1400f6200(v63);
        v68 = (uint64_t)v67 << 3;
        v66 = (void *)sub_144f97130((int32_t)v67 > -1 ? v68 : 0xffffffffffffffff);
        memset(v66, 0, v68);
        v69 = (void *)a1->f0x3d0_64;
        if (v63 != 0) {
            v70 = 0;
            do {
                v71 = *(ptr_u *)(v69 + (v70 << 3));
                while (v71 != NULL) {
                    v72 = (struct s_141153bc0_37 *)v71->f0x10_64;
                    v73 = v66 + ((uint64_t)(v71->f0x0_32 % v67) << 3);
                    v71->f0x10_64 = *(uint64_u *)v73;
                    *(ptr_u *)v73 = v71;
                    v71 = v72;
                }
                v70 = v70 + 1;
            } while (v70 != v63);
        }
        a1->f0x3d8_32 = v67;
        if (v69 == NULL) {
            v74 = v67;
        } else {
            sub_144d9c130(v69);
            v74 = a1->f0x3d8_32;
        }
        a1->f0x3d0_64 = (uint64_t)v66;
        v63 = v74;
    }
    v75 = v66 + ((uint64_t)(v53 % v63) << 3);
    v76 = *(uint64_u *)v75;
    v77 = (struct s_141153bc0_38 *)sub_144f97130(24);
    if (v77 != NULL) {
        v77->f0x0_32 = v53;
        v77->f0x8_64 = (uint64_t)v58;
        v77->f0x10_64 = v76;
    }
    *(ptr_u *)v75 = v77;
    if (v60) {
        return (void *)local_d0;
    }
    v59 = NULL;
    v18 = (void *)local_d0;
L_b67:
    v78 = v58->f0x8_16;
    if (v78 != v58->f0xa_16) {
        v79 = v78;
        v80 = v59;
    } else {
        v81 = (uint64_t)v78 << 2;
        v80 = (void *)sub_144d9c140(4, (v81 + 64) * 3);
        v82 = v81 + ((uint64_t)v78 << 3);
        memcpy(v80, v59, v82);
        v83 = v82 + (uint64_t)v80;
        if (v80 != NULL) {
            *(uint64_u *)v83 = 0;
            *(uint32_u *)(v83 + 8) = 0;
        }
        *(v256_u *)(v83 + 12) = v256(0, 0, 0, 0);
        *(v256_u *)(v83 + 44) = v256(0, 0, 0, 0);
        *(v256_u *)(v83 + 76) = v256(0, 0, 0, 0);
        *(v256_u *)(v83 + 108) = v256(0, 0, 0, 0);
        *(v256_u *)(v83 + 140) = v256(0, 0, 0, 0);
        *(uint128_u *)(v83 + 172) = 0;
        *(uint32_u *)(v83 + 188) = 0;
        if (v59 != NULL) {
            sub_144d9c130(v59);
        }
        v58->f0xa_16 = v78 + 16;
        v58->f0x0_64 = (uint64_t)v80;
        v79 = v58->f0x8_16;
        v18 = (void *)local_d0;
    }
    v58->f0x8_16 = v79 + 1;
    v84 = v80 + (uint64_t)(uint16_t)v79 * 12;
    *(uint32_u *)(v84 + 8) = a3->f0x8_32;
    *(uint64_u *)v84 = a3->f0x0_64;
    return v18;
}
