#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1406ae160.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140006180.h"
#include "unsorted/140066af0.h"
#include "unsorted/1401dda30.h"
#include "unsorted/140465670.h"
#include "unsorted/141febe30.h"
#include "unsorted/1451a3890.h"

int32_t sub_1406ae160(void)
{
    uint32_t v1, v2, v9, v13, v14, v16, v23, v24, v25, v27, v28, v30, v31, v32, v33, v34, v36, v38, v40,
        v48, v50, v52;
    bool v3, v15, v37, v42, v46, v49, v54, v58;
    int32_t v4, v17;
    void *v5, *v8, *v11, *v12, *v18, *v26, *v29;
    uint64_t v6, v10, v21, v35, v47;
    int64_t v7, v22, v39, v41, v43, v44, v45, v51, v53, v55, v56, v57;
    struct s_1406ae160_32 *v19;
    struct s_1406ae160_33 *v20;
    uint64_t local_30;

    v1 = *(uint32_u *)&g_147f00b58;
    for (;;) {
    continue_b1:
        if ((v1 & 0x10000ff) == 0) {
            v2 = *(uint32_u *)&g_147f00b58;
            v3 = v1 == v2;
            *(uint32_u *)&g_147f00b58 = v3 ? v1 | 0x1000000 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_149e24c9c - 1;
            if (v4 >= 0) {
                v5 = *(ptr_u *)&g_149e24ca0;
                v6 = (uint64_t)(uint32_t)v4 << 6;
                v7 = (uint64_t)(uint32_t)v4 + 1;
                for (;;) {
                    v8 = v5 + v6;
                    if ((*(uint8_t *)(v8 + 48) & 2) == 0) goto continue_b23;
                    sub_141febe30(v8);
                    v9 = *(uint32_u *)&g_149e24c9c;
                    v5 = *(ptr_u *)&g_149e24ca0;
                    if ((uint32_t)v7 != v9) {
                        v10 = v9 - 1;
                        v11 = v5 + (v10 << 6);
                        v12 = v5 + v6;
                        *(v256_u *)v12 = *(v256_u *)v11;
                        *(uint32_u *)(v12 + 32) = *(uint32_u *)(v11 + 32);
                        *(uint64_u *)(v12 + 52) = *(uint64_u *)(v11 + 52);
                        *(uint128_u *)(v12 + 36) = *(uint128_u *)(v11 + 36);
                    } else {
                        v10 = (uint32_t)(v7 - 1);
                    }
                    *(uint32_u *)&g_149e24c9c = v10;
                    *(uint32_u *)(v5 + (v10 << 6)) = 0x1ffff;
                continue_b23:
                    if (v7 > 1) {
                        v6 = v6 - 64;
                        v7 = v7 - 1;
                    } else {
                        break;
                    }
                }
            }
            sub_140465670(&g_147f00b58);
            v13 = *(uint32_u *)&g_147f00b98;
            for (;;) {
            continue_b25:
                if ((v13 & 0x10000ff) == 0) {
                    v14 = *(uint32_u *)&g_147f00b98;
                    v15 = v13 == v14;
                    *(uint32_u *)&g_147f00b98 = v15 ? v13 | 0x1000000 : v14;
                    if (v13 != v14) {
                        v13 = v15 ? (uint64_t)v13 : (uint64_t)v14;
                        continue;
                    }
                    v16 = *(uint32_u *)&g_147f00bb4;
                    v17 = v16 - 1;
                    if (v17 >= 0) {
                        v18 = *(ptr_u *)&g_147f00bb8;
                        v19 = *(ptr_u *)&g_14abbe2e8;
                        v20 = v18 + (uint64_t)(uint32_t)v17 * 12;
                        v21 = v16;
                        v22 = (uint64_t)(uint32_t)v17 + 1;
                        for (;;) {
                            v23 = v20->f0x0_32;
                            if (v23 != 0x1ffff) {
                                v24 = v23 & 0x1ffff;
                                v25 = *(uint32_u *)(v19->f0x28_64 + ((uint64_t)v24 << 2));
                                if ((~v25 & v19->f0x30_32) == 0 && (v25 & 0x7fe0000) == (v23 & 0xfffe0000)) {
                                    v26 = (void *)v19->f0x0_64;
                                    if (v26 != NULL) {
                                        if ((uint8_t)sub_1451a3890(*(uint32_u *)(v26 + v24 * v19->f0x8_32 + 156)) != 0) {
                                            v27 = v21;
                                            goto continue_b51;
                                        }
                                    }
                                }
                            }
                            v28 = v21 - 1;
                            if ((uint32_t)v22 != (uint32_t)v21) {
                                v29 = v18 + (uint64_t)v28 * 12;
                                v20->f0x8_32 = *(uint32_u *)(v29 + 8);
                                v20->f0x0_64 = *(uint64_u *)v29;
                            }
                            *(uint32_u *)&g_147f00bb4 = v28;
                            v27 = v28;
                        continue_b51:
                            if (v22 > 1) {
                                v20 = (void *)v20 - 12;
                                v21 = v27;
                                v22 = v22 - 1;
                            } else {
                                break;
                            }
                        }
                    }
                    sub_140465670(&g_147f00b98);
                    v30 = *(uint32_u *)&g_149e24c9c;
                    if (v30 == 0) {
                        v31 = 0;
                        *(uint32_u *)&g_147f00b74 = v31;
                    } else {
                        v32 = *(uint32_u *)&g_147f00b74;
                        if (v32 >= v30) {
                            v33 = v32 % v30;
                            *(uint32_u *)&g_147f00b74 = v33;
                        }
                    }
                    *(uint32_u *)&g_147f00b78 = 0;
                    v34 = *(uint32_u *)&g_147f00b7c;
                    *(uint32_u *)&g_147f00b7c = 0;
                    return v34;
                }
                v35 = v13;
                v36 = *(uint32_u *)&g_147f00b98;
                v37 = v13 == v36;
                *(uint32_u *)&g_147f00b98 = v37 ? v13 + 0x10000 : v36;
                if (v13 != v36) {
                    v13 = v37 ? v35 : (uint64_t)v36;
                    continue;
                }
                v38 = ((uint32_t)*(uint64_u *)&g_147f00ba8 >> 7) & 0xffffff;
                v39 = *(uint64_u *)&g_147f00ba8;
                v40 = v38;
                while (v40 != 0) {
                    if (v39 < 4294967296) {
                        pause();
                        v39 = *(uint64_u *)&g_147f00ba8;
                    } else {
                        v41 = *(uint64_u *)&g_147f00ba8;
                        v42 = v39 == v41;
                        *(uint64_u *)&g_147f00ba8 = v42 ? v39 + -4294967296 : v41;
                        v43 = v42 ? v39 : v41;
                        if (v39 == v43) {
                            v13 = v35;
                            goto continue_b25;
                        }
                        v39 = v43;
                    }
                    v40 = v40 - 1;
                }
                v44 = *(uint64_u *)&g_147f00ba8;
                do {
                    local_30 = v44;
                    for (; v44 <= 4294967295; v44 = local_30) {
                        if ((uint8_t)sub_140006180(&g_147f00ba8, 1, &local_30) != 0) {
                            v13 = v35;
                            goto continue_b25;
                        }
                    }
                    v45 = *(uint64_u *)&g_147f00ba8;
                    v46 = v44 == v45;
                    *(uint64_u *)&g_147f00ba8 = v46 ? v44 + -4294967296 : v45;
                    v44 = v46 ? v44 : v45;
                } while (local_30 != (uint64_t)v44);
                v13 = v35;
            }
        } else {
            v47 = v1;
            v48 = *(uint32_u *)&g_147f00b58;
            v49 = v1 == v48;
            *(uint32_u *)&g_147f00b58 = v49 ? v1 + 0x10000 : v48;
            if (v1 != v48) {
                v1 = v49 ? v47 : (uint64_t)v48;
                continue;
            }
            v50 = ((uint32_t)*(uint64_u *)&g_147f00b68 >> 7) & 0xffffff;
            v51 = *(uint64_u *)&g_147f00b68;
            v52 = v50;
            while (v52 != 0) {
                if (v51 < 4294967296) {
                    pause();
                    v51 = *(uint64_u *)&g_147f00b68;
                } else {
                    v53 = *(uint64_u *)&g_147f00b68;
                    v54 = v51 == v53;
                    *(uint64_u *)&g_147f00b68 = v54 ? v51 + -4294967296 : v53;
                    v55 = v54 ? v51 : v53;
                    if (v51 == v55) {
                        v1 = v47;
                        goto continue_b1;
                    }
                    v51 = v55;
                }
                v52 = v52 - 1;
            }
            v56 = *(uint64_u *)&g_147f00b68;
            do {
                local_30 = v56;
                for (; v56 <= 4294967295; v56 = local_30) {
                    if ((uint8_t)sub_140006180(&g_147f00b68, 1, &local_30) != 0) {
                        v1 = v47;
                        goto continue_b1;
                    }
                }
                v57 = *(uint64_u *)&g_147f00b68;
                v58 = v56 == v57;
                *(uint64_u *)&g_147f00b68 = v58 ? v56 + -4294967296 : v57;
                v56 = v58 ? v56 : v57;
            } while (local_30 != (uint64_t)v56);
            v1 = v47;
        }
    }
}
