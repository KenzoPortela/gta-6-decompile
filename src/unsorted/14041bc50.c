#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14041bc50.h"
#include "unsorted/140001000.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14005c700.h"
#include "unsorted/1400682f0.h"
#include "unsorted/140075140.h"
#include "unsorted/14011f640.h"
#include "unsorted/140134770.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/140558180.h"
#include "unsorted/140eefbe0.h"
#include "unsorted/141d60150.h"
#include "unsorted/14200e130.h"
#include "unsorted/1420156d0.h"
#include "unsorted/142015730.h"
#include "unsorted/14334f100.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144daa2b0.h"
#include "unsorted/144e3af50.h"
#include "unsorted/144e9e0a0.h"
#include "unsorted/144f66800.h"
#include "unsorted/144f97130.h"
#include "unsorted/1450c0820.h"
#include "unsorted/1454f0de0.h"
#include "unsorted/14550f760.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/1456bdf20.h"
#include "unsorted/1458fc5f0.h"
#include "unsorted/145953540.h"
#include "unsorted/145a5c460.h"
#include "unsorted/145a8cea0.h"
#include "unsorted/145d539b0.h"

void sub_14041bc50(void)
{
    struct s_14041bc50_34 *v1;
    uint32_t v2, v9, v11, v12, v36, v40, v44, v61, v113, v116, v119, v121, v124, v126;
    uint64_t v3, v6, v14, v15, v16, v19, v20, v22, v23, v24, v25, v27, v30, v31, v32, v33, v34, v35, v37,
        v38, v39, v43, v45, v46, v47, v48, v50, v51, v52, v53, v54, v57, v58, v64, v68, v69, v70, v71,
        v72, v78, v79, v83, v84, v88, v90, v91, v92, v93, v94, v101, v102, v103, v104, v107, v110, v112,
        v114, v115, v117, v120, v122, v125, v127, v129, v130, v131, v132, v133, v134, v135;
    struct s_14041bc50_35 *v4, *v13;
    void *v5, *v17, *v41, *v49, *v55, *v56, *v74, *v81, *v95, *v97, *v105, *v106, *v109, *v118, *v123,
        *v128;
    int32_t v7, v26, v65, v67, v73, v77, v108;
    struct s_14041bc50_36 *v8;
    struct s_14041bc50_37 *v10;
    struct s_14041bc50_38 *v18;
    bool v21, v59, v66;
    struct s_140eefbe0_0 *v28, *v29;
    struct s_14041bc50_39 *v42;
    uint8_t v60, v62, v63;
    int64_t v75, v76, v80, v86, v89, v111;
    struct s_14041bc50_40 *v82;
    struct s_140eefbe0_0 *v85, *v87;
    uint16_t v96, v98, v99, v100;
    uint64_t local_420;
    uint64_t local_418;
    uint8_t local_410[48];
    uint64_t local_3e0;
    uint8_t local_3d8[128];
    uint8_t local_358[64];
    uint8_t local_309[89];
    uint8_t local_2a1[89];
    uint8_t local_239[89];
    uint8_t local_1d1[89];
    uint8_t local_169[89];
    uint8_t local_101[89];
    uint8_t local_99[89];

    *(uint8_t *)&g_14857022c = 0;
    if ((uint8_t)sub_140075140() != 0) {
        *(uint8_t *)&g_14857022c = 1;
    }
    *(uint32_u *)&g_146b15f8c = 0;
    if (*(int32_u *)&g_148570240 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_148570240);
        if (*(uint32_u *)&g_148570240 == -1) {
            *(uint128_u *)&g_148570230 = 0;
            atexit(sub_143354ee0);
            sub_1455db934(&g_148570240);
        }
    }
    v1 = *(ptr_u *)&g_14abcd238;
    *(ptr_u *)&local_99[65] = (void *)sub_145a5c460;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    sub_1401bd1f0(local_358, 0, 0);
    *(uint64_u *)&local_358[29] = 0;
    *(uint64_u *)&local_358[24] = 0;
    *(uint32_u *)&local_358[37] = 1;
    *(uint8_t *)&local_358[41] = 1;
    *(uint64_u *)&local_358[44] = 0;
    *(uint64_u *)&local_358[56] = 0;
    *(v256_u *)local_3d8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_3d8[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3d8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3d8[96] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_358[16] = 0xffffffff000001ff;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        if (v2 == 1) {
            v4 = (void *)v1 + 96;
            break;
        }
        v5 = (void *)v1->f0x8_64;
        v6 = v3 + 192;
        if (*(uint32_u *)(v5 + v3 + 336) == 511) {
            v4 = v5 + v6;
            break;
        }
        v2 = v2 - 1;
        v3 = v6;
    }
    sub_1403c9020(local_358);
    if (v4->f0x94_32 == -1) {
        v7 = *(uint32_u *)&g_146b15f8c;
    } else {
        do {
            v8 = (struct s_14041bc50_36 *)sub_145a8cea0();
            sub_1458fc5f0(v4, v8);
            v9 = v8->f0x10_16 + *(uint32_u *)&g_146b15f8c;
            v10 = *(ptr_u *)&g_14abcd238;
            *(uint32_u *)&g_146b15f8c = v9;
            v11 = v10->f0x4_32;
            v12 = v4->f0x94_32 + 1;
            for (;;) {
                if (v12 >= v11) {
                    v4 = (void *)v10 + 96;
                    break;
                }
                v13 = (struct s_14041bc50_35 *)(v10->f0x8_64 + (uint64_t)v12 * 192);
                if (v13->f0x90_32 == v4->f0x90_32) {
                    v4 = v13;
                    break;
                }
                v12 = v12 + 1;
            }
        } while (v4->f0x94_32 != -1);
        v7 = v9;
    }
    v14 = v7;
    *(uint64_u *)&g_146b15f90 = 0;
    v15 = v14 * 40;
    v16 = sub_144f97130(mulhi_u64(v14, 40) == 0 ? (v15 > 0xfffffffffffffff7 ? 0xffffffffffffffff : v15 + 8) : 0xffffffffffffffff);
    if (v16 == 0) {
        v17 = NULL;
    } else {
        v17 = (void *)(v16 + 8);
        *(uint64_u *)v16 = v14;
        if (v7 != 0) {
            v18 = (struct s_14041bc50_38 *)(v16 + 24);
            for (;;) {
                *(uint64_u *)((void *)v18 - 16) = 0;
                *(uint32_u *)((void *)v18 - 8) = 0x80000000;
                sub_144daa2b0(v18);
                v18->f0x8_32 = 0;
                v18->f0xc_16 = 0;
                v18->f0x10_64 = 0x404040400000000;
                if ((uint64_t)v18 + 24 != (uint64_t)v17 + v15) {
                    v18 = (void *)v18 + 40;
                } else {
                    break;
                }
            }
        }
    }
    local_420 = (uint64_t)v17;
    v19 = (uint64_t)local_239 & 0xfffffffffffffff0;
    if (v19 != 0) {
        *(ptr_u *)v19 = &local_420;
    }
    v20 = (uint64_t)&local_3d8[15] & 0xfffffffffffffff0;
    *(ptr_u *)&local_239[65] = (void *)sub_1420156d0;
    *(ptr_u *)&local_239[73] = (void *)sub_1456bdf20;
    *(ptr_u *)&local_239[81] = (void *)sub_145955790;
    v21 = v20 == 0;
    if (v21) {
        v22 = (uint64_t)sub_1420156d0;
        v23 = (uint64_t)sub_145955790;
    } else {
        *(uint64_u *)v20 = *(uint64_u *)v19;
        v22 = *(uint64_u *)&local_239[65];
        v23 = *(uint64_u *)&local_239[81];
    }
    *(uint64_u *)&local_3d8[80] = v22;
    *(ptr_u *)&local_3d8[88] = (void *)sub_1456bdf20;
    *(uint64_u *)&local_3d8[96] = v23;
    v24 = (uint64_t)local_101 & 0xfffffffffffffff0;
    if (v24 != 0) {
        *(uint64_u *)v24 = *(uint64_u *)v20;
        v22 = *(uint64_u *)&local_3d8[80];
        v23 = *(uint64_u *)&local_3d8[96];
    }
    *(uint64_u *)&local_101[65] = v22;
    *(ptr_u *)&local_101[73] = (void *)sub_1456bdf20;
    *(uint64_u *)&local_101[81] = v23;
    if (v23 != 0) {
        ((fn_t)v23)(v20, v23, v22);
    }
    v25 = *(uint64_u *)&local_239[81];
    *(uint64_u *)&local_410[16] = v24;
    if (v25 != 0) {
        ((fn_t)v25)(v19);
    }
    v26 = *(uint32_u *)&g_146b15f8c;
    v27 = sub_144f97130(mulhi_u64((uint64_t)v26, 48) == 0 ? (uint64_t)((int64_t)v26 * 48) | 8 : 0xffffffffffffffff);
    if (v27 == 0) {
        v28 = NULL;
    } else {
        *(uint64_u *)v27 = v26;
        v28 = (struct s_140eefbe0_0 *)(v27 + 8);
        if (v26 != 0) {
            v29 = v28;
            v30 = ((int64_t)v26 << 4) + ((int64_t)v26 << 5);
            do {
                sub_140eefbe0(v29);
                v29 = (void *)v29 + 48;
                v30 = v30 - 48;
            } while (v30 != 0);
        }
    }
    *(ptr_u *)local_410 = v28;
    v31 = (uint64_t)local_2a1 & 0xfffffffffffffff0;
    if (v31 != 0) {
        *(ptr_u *)v31 = local_410;
    }
    *(ptr_u *)&local_2a1[65] = (void *)sub_142015730;
    *(ptr_u *)&local_2a1[73] = (void *)sub_1456bdf20;
    *(ptr_u *)&local_2a1[81] = (void *)sub_145955790;
    if (v21) {
        v32 = (uint64_t)sub_142015730;
        v33 = (uint64_t)sub_145955790;
    } else {
        *(uint64_u *)v20 = *(uint64_u *)v31;
        v32 = *(uint64_u *)&local_2a1[65];
        v33 = *(uint64_u *)&local_2a1[81];
    }
    *(uint64_u *)&local_3d8[80] = v32;
    *(ptr_u *)&local_3d8[88] = (void *)sub_1456bdf20;
    *(uint64_u *)&local_3d8[96] = v33;
    v34 = (uint64_t)local_169 & 0xfffffffffffffff0;
    if (v34 != 0) {
        *(uint64_u *)v34 = *(uint64_u *)v20;
        v32 = *(uint64_u *)&local_3d8[80];
        v33 = *(uint64_u *)&local_3d8[96];
    }
    *(uint64_u *)&local_169[65] = v32;
    *(ptr_u *)&local_169[73] = (void *)sub_1456bdf20;
    *(uint64_u *)&local_410[8] = v34;
    *(uint64_u *)&local_169[81] = v33;
    if (v33 != 0) {
        ((fn_t)v33)(v20, v33, v32, v34);
    }
    v35 = *(uint64_u *)&local_2a1[81];
    if (v35 != 0) {
        ((fn_t)v35)(v31);
    }
    v36 = *(uint32_u *)&g_148570234;
    if (v36 == 0) {
        *(uint32_u *)&g_146b15f8c = 0;
        v37 = 0;
    } else {
        v38 = 0;
        v39 = 0;
        v40 = v36;
        do {
            v41 = *(ptr_u *)&g_148570238;
            if (v41 == NULL) goto continue_b68;
            v42 = v41 + v38 * 24;
            if (v42->f0x10_16 == 0) goto continue_b68;
            v39 = (int32_t)v39;
            *(uint64_u *)&local_410[24] = v38;
            v43 = v39 * 40 + 39;
            v44 = 0;
            v45 = v39 * 48 + 42;
            do {
                v46 = local_420;
                v47 = *(uint64_u *)local_410;
                *(uint64_u *)local_3d8 = 0;
                *(uint64_u *)&local_410[40] = v39;
                *(uint32_u *)&local_3d8[8] = 0x80000000;
                sub_144daa2b0(&local_3d8[16]);
                *(uint32_u *)&local_3d8[24] = 0;
                *(uint16_u *)&local_3d8[28] = 0;
                *(uint64_u *)&local_3d8[32] = 0x404040400000000;
                v48 = v46 + v43;
                *(uint64_u *)&local_410[32] = v43;
                v49 = (void *)(v48 - 39);
                *(uint64_u *)v49 = *(uint64_u *)local_3d8;
                sub_1450c0820(v48 - 31, &local_3d8[8]);
                *(uint128_u *)(v48 - 23) = *(uint128_u *)&local_3d8[16];
                *(uint64_u *)(v48 - 7) = *(uint64_u *)&local_3d8[32];
                sub_144e3af50(&local_3d8[8]);
                v50 = (uint64_t)v44 * 56;
                *(uint64_u *)v49 = *(uint64_u *)(v42->f0x8_64 + v50);
                v51 = v42->f0x8_64 + v50;
                v52 = v47 + v45;
                *(uint64_u *)(v52 - 26) = *(uint64_u *)(v51 + 24);
                *(uint128_u *)(v52 - 42) = *(uint128_u *)(v51 + 8);
                *(uint64_u *)(v52 - 18) = *(uint64_u *)(v51 + 32);
                if (*(uint16_u *)v52 != 0) {
                    v53 = *(uint64_u *)(v52 - 10);
                    if (v53 != 0) {
                        sub_144d9c130(v53);
                    }
                }
                v54 = *(uint64_u *)&local_410[32];
                v55 = (void *)(v51 + 40);
                *(uint64_u *)(v52 - 10) = *(uint64_u *)v55;
                v56 = (void *)(v51 + 48);
                *(uint32_u *)(v52 - 2) = *(uint32_u *)v56;
                *(uint64_u *)v55 = 0;
                *(uint32_u *)v56 = 0;
                v57 = v46 + v54;
                v58 = sub_144f66960(*(uint64_u *)(v57 - 39));
                v59 = v58 == 0;
                if (v59) {
                    v60 = 3;
                } else {
                    v61 = *(uint32_u *)(g_149c3e1fc + (uint64_t)(*(uint32_u *)v58 & 0xfff) * 56);
                    *(uint32_u *)(v57 - 7) = v61;
                    v60 = ((v61 > 0x800000) & *(uint8_t *)&g_14857022c) ^ 3;
                }
                *(uint8_t *)(v57 - 1) = v60;
                *(uint8_t *)(v57 - 2) = v60;
                v62 = *(uint8_t *)(v52 - 21);
                if ((int8_t)v62 >= 0) {
                    *(uint8_t *)v57 = v62 < v60 ? (uint32_t)v62 : (uint32_t)v60;
                }
                if (v59) goto continue_14041c2a9;
                v63 = *(uint8_t *)v57;
                if (v63 != 4) {
                    v64 = sub_1454f0de0(*(uint32_u *)v58, v63);
                    *(uint64_u *)&g_146b15f90 = *(uint64_u *)&g_146b15f90 + (uint32_t)v64;
                }
            continue_14041c2a9:
                v65 = v44 + 1;
                v66 = v65 >= v42->f0x10_16;
                v42 = v66 ? NULL : v42;
                v67 = v66 ? 0 : v65;
                v45 = v45 + 48;
                v43 = v54 + 40;
                v39 = *(uint64_u *)&local_410[40] + 1;
                v44 = v67;
            } while (v44 != 0 || v42 != NULL);
            v38 = *(uint64_u *)&local_410[24];
            v40 = *(uint32_u *)&g_148570234;
        continue_b68:
            v38 = v38 + 1;
        } while (v38 < v40);
        *(uint32_u *)&g_146b15f8c = v39;
        v37 = (int32_t)v39 > -1 ? (uint64_t)(uint32_t)v39 << 2 : 0xffffffffffffffff;
    }
    local_418 = sub_144f97130(v37);
    v68 = (uint64_t)local_309 & 0xfffffffffffffff0;
    if (v68 != 0) {
        *(ptr_u *)v68 = &local_418;
    }
    *(ptr_u *)&local_309[65] = (void *)sub_145d539b0;
    *(ptr_u *)&local_309[73] = (void *)sub_1456bdf20;
    *(ptr_u *)&local_309[81] = (void *)sub_145955790;
    if (v21) {
        v69 = (uint64_t)sub_145d539b0;
        v70 = (uint64_t)sub_145955790;
    } else {
        *(uint64_u *)v20 = *(uint64_u *)v68;
        v69 = *(uint64_u *)&local_309[65];
        v70 = *(uint64_u *)&local_309[81];
    }
    *(uint64_u *)&local_3d8[80] = v69;
    *(ptr_u *)&local_3d8[88] = (void *)sub_1456bdf20;
    *(uint64_u *)&local_3d8[96] = v70;
    v71 = (uint64_t)local_1d1 & 0xfffffffffffffff0;
    if (v71 != 0) {
        *(uint64_u *)v71 = *(uint64_u *)v20;
        v69 = *(uint64_u *)&local_3d8[80];
        v70 = *(uint64_u *)&local_3d8[96];
    }
    *(uint64_u *)&local_1d1[65] = v69;
    *(ptr_u *)&local_1d1[73] = (void *)sub_1456bdf20;
    *(uint64_u *)&local_1d1[81] = v70;
    if (v70 != 0) {
        ((fn_t)v70)(v20, v70, v69);
    }
    v72 = *(uint64_u *)&local_309[81];
    if (v72 != 0) {
        ((fn_t)v72)(v68);
    }
    v73 = *(uint32_u *)&g_146b15f8c;
    v74 = (void *)local_418;
    if (v73 < 1) {
        v75 = v73;
    } else {
        v76 = 0;
        do {
            *(uint32_u *)(v74 + (v76 << 2)) = v76;
            v76 = v76 + 1;
            v75 = *(int32_u *)&g_146b15f8c;
        } while (v76 < v75);
    }
    sub_141d60150(v74, v74 + (v75 << 2), v75, &local_420);
    v77 = *(uint32_u *)&g_146b15f8c;
    v78 = (int64_t)v77 * 40;
    v79 = sub_144f97130(mulhi_u64((uint64_t)v77, 40) != 0 ? 0xffffffffffffffff : (v78 > 0xfffffffffffffff7 ? 0xffffffffffffffff : v78 + 8));
    if (v79 == 0) {
        v80 = (uint32_t)v77;
        v81 = NULL;
    } else {
        v81 = (void *)(v79 + 8);
        *(uint64_u *)v79 = v77;
        if (v77 == 0) {
            v80 = 0;
        } else {
            v82 = (struct s_14041bc50_40 *)(v79 + 24);
            for (;;) {
                *(uint64_u *)((void *)v82 - 16) = 0;
                *(uint32_u *)((void *)v82 - 8) = 0x80000000;
                sub_144daa2b0(v82);
                v82->f0x8_32 = 0;
                v82->f0xc_16 = 0;
                v82->f0x10_64 = 0x404040400000000;
                if ((uint64_t)v82 + 24 != (uint64_t)v81 + v78) {
                    v82 = (void *)v82 + 40;
                } else {
                    break;
                }
            }
            v80 = *(uint32_u *)&g_146b15f8c;
        }
    }
    v83 = (int32_t)v80;
    *(ptr_u *)&g_148570218 = v81;
    v84 = sub_144f97130(mulhi_u64(v83, 48) == 0 ? (v83 * 48) | 8 : 0xffffffffffffffff);
    if (v84 == 0) {
        v85 = NULL;
    } else {
        *(uint64_u *)v84 = v83;
        v85 = (struct s_140eefbe0_0 *)(v84 + 8);
        if ((uint32_t)v80 == 0) {
            *(ptr_u *)&g_148570210 = v85;
            v80 = 0;
            v86 = (int32_t)v80;
            goto L_b119;
        }
        v87 = v85;
        v88 = (v83 << 4) + (v83 << 5);
        do {
            sub_140eefbe0(v87);
            v87 = (void *)v87 + 48;
            v88 = v88 - 48;
        } while (v88 != 0);
    }
    *(ptr_u *)&g_148570210 = v85;
    if ((int32_t)v80 < 1) {
        v86 = (int32_t)v80;
    } else {
        v89 = 0;
        do {
            v90 = *(int32_u *)(local_418 + (v89 << 2));
            v91 = *(uint64_u *)&g_148570218 + v89 * 40;
            v92 = local_420 + v90 * 40;
            *(uint64_u *)v91 = *(uint64_u *)v92;
            sub_144e9e0a0(v91 + 8, v92 + 8);
            *(uint64_u *)(v91 + 32) = *(uint64_u *)(v92 + 32);
            *(uint128_u *)(v91 + 16) = *(uint128_u *)(v92 + 16);
            v93 = *(uint64_u *)local_410 + v90 * 48;
            v94 = *(uint64_u *)&g_148570210 + v89 * 48;
            *(uint64_u *)(v94 + 16) = *(uint64_u *)(v93 + 16);
            *(uint128_u *)v94 = *(uint128_u *)v93;
            *(uint64_u *)(v94 + 24) = *(uint64_u *)(v93 + 24);
            if (v94 == v93) goto continue_b111;
            v95 = (void *)(v94 + 40);
            v96 = *(uint16_u *)v95;
            v97 = (void *)(v93 + 40);
            v98 = *(uint16_u *)v97;
            if (v96 == v98 || *(uint16_u *)(v94 + 42) == 0) {
                v99 = v96;
                v100 = v98;
            } else {
                v101 = *(uint64_u *)(v94 + 32);
                if (v101 == 0) {
                    v99 = v96;
                    v100 = v98;
                } else {
                    sub_144d9c130(v101);
                    v99 = *(uint16_u *)v95;
                    v100 = *(uint16_u *)v97;
                }
            }
            if (v99 == v100) {
                v102 = *(uint64_u *)(v94 + 32);
            } else {
                *(uint16_u *)v95 = v100;
                *(uint16_u *)(v94 + 42) = v100;
                if (v100 == 0) {
                    *(uint64_u *)(v94 + 32) = 0;
                    goto continue_b111;
                }
                v103 = (uint32_t)v100 << 2;
                v102 = sub_144d9c140(1, v103);
                v104 = 0;
                do {
                    v105 = (void *)(v102 + v104);
                    if (v105 != NULL) {
                        sub_140558180(v105);
                    }
                    v104 = v104 + 4;
                } while (v103 != v104);
                *(uint64_u *)(v94 + 32) = v102;
                v100 = *(uint16_u *)v95;
            }
            if (v100 == 0) goto continue_b111;
            v106 = *(ptr_u *)(v93 + 32);
            v107 = 0;
            do {
                *(uint32_u *)(v102 + v107) = *(uint32_u *)(v106 + v107);
                v107 = v107 + 4;
            } while ((uint32_t)v100 << 2 != v107);
        continue_b111:
            v108 = *(uint32_u *)&g_146b15f8c;
            v89 = v89 + 1;
        } while (v89 < v108);
        v86 = v108;
        v80 = (uint32_t)v108;
    }
L_b119:
    v109 = (void *)sub_144f97130((int32_t)v80 > -1 ? v86 << 3 : -1);
    *(ptr_u *)&g_148570220 = v109;
    if ((int32_t)v80 >= 1) {
        memset(v109, 0, (uint64_t)(uint32_t)v80 << 3);
    }
    if (*(uint32_u *)&g_14856f1a0 * 1392 / 100 < (uint32_t)v80) {
        sub_14200e9e0(&g_14856f1a0, (uint32_t)v80);
        v80 = *(uint32_u *)&g_146b15f8c;
    }
    if ((int32_t)v80 >= 1) {
        v110 = 0;
        v111 = 0;
        do {
            v112 = *(uint64_u *)(*(uint64_u *)&g_148570218 + v110);
            local_3e0 = v112;
            sub_145510250(&g_14856f1a0, local_3d8, &local_3e0);
            if (*(uint8_t *)&local_3d8[16] == 1) {
                v113 = *(uint32_u *)&local_3d8[12];
                v114 = ((v113 & 0xf) << 4) + ((uint64_t)(v113 >> 4) * 272 + *(uint64_u *)local_3d8);
                *(uint64_u *)(v114 + 16) = v112;
                *(uint32_u *)(v114 + 24) = v111;
            }
            v80 = *(int32_u *)&g_146b15f8c;
            v111 = v111 + 1;
            v110 = v110 + 40;
        } while (v111 < v80);
    }
    v115 = *(uint64_u *)&g_14856f1b0;
    *(uint8_t *)&g_148570228 = 0;
    if (v115 != 0) {
        sub_144d9c130(v115);
    }
    *(uint64_u *)&g_14856f1b0 = 0;
    *(uint16_u *)&g_14856f1ba = v80;
    v116 = (uint32_t)v80 + 31;
    *(uint16_u *)&g_14856f1b8 = (uint16_t)(v116 >> 5);
    if ((v116 & 0x1fffe0) != 0) {
        v117 = (uint32_t)(uint16_t)(v116 >> 5) << 2;
        v118 = (void *)sub_144f97130(v117);
        *(ptr_u *)&g_14856f1b0 = v118;
        if ((uint16_t)v80 != 0) {
            memset(v118, 0, v117);
        }
    }
    v119 = *(uint32_u *)&g_146b15f8c;
    v120 = *(uint64_u *)&g_14856f1c0;
    if (v120 != 0) {
        sub_144d9c130(v120);
    }
    *(uint64_u *)&g_14856f1c0 = 0;
    *(uint16_u *)&g_14856f1ca = v119;
    v121 = v119 + 31;
    *(uint16_u *)&g_14856f1c8 = (uint16_t)(v121 >> 5);
    if ((v121 & 0x1fffe0) != 0) {
        v122 = (uint32_t)(uint16_t)(v121 >> 5) << 2;
        v123 = (void *)sub_144f97130(v122);
        *(ptr_u *)&g_14856f1c0 = v123;
        if ((uint16_t)v119 != 0) {
            memset(v123, 0, v122);
        }
    }
    v124 = *(uint32_u *)&g_146b15f8c;
    v125 = *(uint64_u *)&g_14856f1d0;
    if (v125 != 0) {
        sub_144d9c130(v125);
    }
    *(uint64_u *)&g_14856f1d0 = 0;
    *(uint16_u *)&g_14856f1e0 = v124;
    v126 = v124 + 31;
    *(uint16_u *)&g_14856f1d8 = (uint16_t)(v126 >> 5);
    if ((v126 & 0x1fffe0) != 0) {
        v127 = (uint32_t)(uint16_t)(v126 >> 5) << 2;
        v128 = (void *)sub_144f97130(v127);
        *(ptr_u *)&g_14856f1d0 = v128;
        if ((uint16_t)v124 != 0) {
            memset(v128, 0, v127);
        }
    }
    sfence();
    *(uint8_t *)&g_148570200 = 1;
    ((fn_t)*(uint64_u *)&local_1d1[65])(v71);
    v129 = *(uint64_u *)&local_1d1[81];
    if (v129 != 0) {
        ((fn_t)v129)(v71);
    }
    v130 = *(uint64_u *)&local_410[8];
    ((fn_t)*(uint64_u *)&local_169[65])(v130);
    v131 = *(uint64_u *)&local_169[81];
    if (v131 != 0) {
        ((fn_t)v131)(v130);
    }
    v132 = *(uint64_u *)&local_410[16];
    ((fn_t)*(uint64_u *)&local_101[65])(v132);
    v133 = *(uint64_u *)&local_101[81];
    if (v133 != 0) {
        ((fn_t)v133)(v132);
    }
    v134 = (uint64_t)local_99 & 0xfffffffffffffff0;
    ((fn_t)*(uint64_u *)&local_99[65])(v134);
    v135 = *(uint64_u *)&local_99[81];
    if (v135 != 0) {
        ((fn_t)v135)(v134);
    }
    return;
}
