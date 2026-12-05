#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141032af0.h"
#include "unsorted/140001000.h"
#include "unsorted/14003ef50.h"
#include "unsorted/1401338a0.h"
#include "unsorted/140159420.h"
#include "unsorted/1402898c0.h"
#include "unsorted/1453bb3d0.h"
#include "unsorted/1454e7c90.h"
#include "unsorted/1455b8110.h"
#include "unsorted/1455b8140.h"
#include "unsorted/145647140.h"

void sub_141032af0(void)
{
    sub_141032b10();
    sub_1454e7c90(); return;
}

void sub_141032b10(void)
{
    struct s_141032b10_32 *v1;
    uint32_t v2, v5, v6, v8, v13, v16, v23, v26, v27, v28, v29, v30, v31, v52, v54, v77, v79, v80, v81,
        v82, v89, v91, v92, v93, v98;
    uint64_t v3, v7, v9, v10, v17, v32, v33, v34, v39, v40, v41, v44, v47, v48, v51, v53, v57, v59, v61,
        v62, v63, v64, v65, v71, v73, v75, v76, v78, v83, v94, v95, v96;
    void *v4, *v11, *v14, *v15, *v18, *v20, *v22, *v24, *v25;
    uint8_t v12, v88, v90;
    uint128_t v19;
    float v21, v85, v86, v87;
    int64_t v35, v36, v37, v38, v42, v43, v45, v46, v49, v50, v55, v56, v58, v60, v66, v67, v68, v69,
        v70, v72, v74;
    struct s_141032b10_33 *v84;
    struct s_141032b10_34 *v97;
    uint8_t local_40a8[47];
    uint8_t local_4079[25];
    uint8_t local_4060[8];
    uint8_t local_4058[16];

    __chkstk();
    v1 = *(ptr_u *)&g_14a21b6a0;
    *(uint64_u *)local_4060 = 1024;
    *(uint64_u *)&g_14a4a7798 = 0;
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = (void *)v1->f0x28_64;
        v5 = v1->f0x30_32;
        v3 = 0;
        for (;;) {
            if ((~*(uint32_u *)(v4 + ((uint64_t)((uint32_t)v3 & 0x1ffff) << 2)) & v5) == 0) break;
            v6 = (uint32_t)v3 + 1;
            if (v2 == v6) {
                return;
            }
            v3 = v6;
        }
    }
    if ((uint32_t)v3 == v2) {
        return;
    }
    v7 = 0;
    v8 = v2;
    do {
        v9 = v1->f0x0_64 + v1->f0x8_32 * (uint32_t)v3;
        v10 = *(uint64_u *)(v9 + 8) & 0xfffffffffffffff0;
        if (v10 != 0 && (*(uint32_u *)(v10 + 164) & 0xfffe) != 0x7ffe) {
            if (*(uint8_t *)(v9 + 99) == 0) {
                v11 = (void *)(v9 + 96);
                *(uint8_t *)v11 = 0;
                v12 = *(uint32_u *)(v9 + 40);
                if ((v12 & 0x10) != 0) {
                    if ((*(uint8_t *)(v9 + 16) & 8) != 0) {
                        *(uint8_t *)v11 = 1;
                        *(uint32_u *)(v9 + 108) = *(uint32_u *)&g_14a4a77a0;
                        v13 = *(uint32_u *)&g_14abbef44;
                        v14 = (void *)(v9 + 132);
                        *(uint32_u *)(v9 + 136) = *(uint32_u *)v14;
                        *(uint32_u *)v14 = v13;
                        *(uint32_u *)(v9 + 116) = 0;
                        sub_1455b8110(*(uint64_u *)(v9 + 32), v12);
                        v7 = (uint32_t)v7 + 1;
                    } else {
                        *(uint32_u *)&g_14a4a7798 = *(uint32_u *)&g_14a4a7798 + 1;
                        v15 = (void *)(v9 + 32);
                        *(uint8_t *)local_4079 = 0;
                        if ((uint8_t)sub_1453bb3d0(v15, local_4079) == 0) {
                            *(uint64_u *)&local_4079[9] = v7;
                            v16 = *(uint32_u *)&local_4060[4];
                            *(uint32_u *)&local_4060[4] = v16 + 1;
                            v17 = (uint64_t)local_4058 + ((uint64_t)v16 << 4);
                            *(ptr_u *)v17 = v15;
                            *(uint32_u *)(v17 + 8) = (uint32_t)sub_1455b8140(*(uint32_u *)(v9 + 104), *(uint32_u *)(v9 + 112));
                            v7 = *(uint64_u *)&local_4079[9];
                        } else {
                            v18 = (void *)(v9 + 112);
                            v19 = sub_1455b8140(*(uint32_u *)(v9 + 104), *(uint32_u *)v18);
                            v20 = (void *)(v9 + 108);
                            v21 = *(float_u *)&g_14a4a77a0;
                            if (as_f32((uint32_t)v19) > f32_min_x86(*(float_u *)v20, v21)) {
                                *(float_u *)v20 = v21;
                                v22 = (void *)(v9 + 116);
                                *(uint32_u *)v22 = *(uint32_u *)v22 + 1;
                                *(uint32_u *)v18 = *(uint32_u *)&g_14abbef40;
                            }
                            if (*(uint8_t *)local_4079 == 1) {
                                *(uint32_u *)&g_14a4a779c = *(uint32_u *)&g_14a4a779c + 1;
                            }
                        }
                    }
                } else {
                    *(uint8_t *)v11 = 1;
                    *(uint32_u *)(v9 + 108) = *(uint32_u *)&g_14a4a77a0;
                    v23 = *(uint32_u *)&g_14abbef44;
                    v24 = (void *)(v9 + 132);
                    *(uint32_u *)(v9 + 136) = *(uint32_u *)v24;
                    *(uint32_u *)v24 = v23;
                    *(uint32_u *)(v9 + 116) = 0;
                    sub_1455b8110(*(uint64_u *)(v9 + 32), v12);
                }
                v25 = (void *)(v9 + 16);
                *(uint32_u *)v25 = *(uint32_u *)v25 & 0xfffffff7;
                v8 = v1->f0xc_32;
            }
        }
        v26 = v3 + 1;
        v27 = v8 > v26 ? v8 : v26;
        for (;;) {
            if (v27 - 1 == (uint32_t)v3) {
                v3 = v27;
                break;
            }
            v28 = (uint32_t)v3 + 1;
            if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(v28 & 0x1ffff) << 2)) & v1->f0x30_32) == 0) {
                v3 = v28;
                break;
            }
            v3 = v28;
        }
    } while ((uint32_t)v3 != v2);
    v29 = *(uint32_u *)&local_4060[4];
    if (v29 == 0) {
        return;
    }
    v30 = *(uint32_u *)&g_146a36b9c << 1;
    v31 = v30 < v29 ? v30 : v29;
    if (v30 == 0) {
        return;
    }
    *(uint64_u *)&local_4079[9] = v7;
    *(uint64_u *)&local_4079[1] = v31;
    v32 = ((uint64_t)v29 << 4) + (uint64_t)local_4058;
    v33 = (uint64_t)local_40a8 + ((uint64_t)v31 << 4) + 80;
    if (v31 >= 2) {
        v34 = *(uint64_u *)&local_4079[1];
        v35 = v34 - 1;
        v36 = v35 >> 1;
        v37 = (uint32_t)v34 >> 1;
        for (;;) {
            v38 = v37 - 1;
            v39 = (uint64_t)local_4058 + (v38 << 4);
            v40 = *(uint64_u *)(v39 + 8);
            v41 = *(uint64_u *)v39;
            if (v37 > v36) {
                v42 = v38;
            } else {
                v43 = v38;
                do {
                    v44 = v43 << 1;
                    v45 = v44 + 2;
                    v42 = v44 + 1;
                    if (*(uint32_u *)(local_4058 + (v42 << 4) + 8) >= *(uint32_u *)(local_4058 + (v45 << 4) + 8)) {
                        v42 = v45;
                    }
                    *(uint128_u *)(local_4058 + (v43 << 4)) = *(uint128_u *)(local_4058 + (v42 << 4));
                    v43 = v42;
                } while (v43 < v36);
            }
            if ((*(uint8_t *)&local_4079[1] & 1) == 0 && v42 == v36) {
                *(uint128_u *)(local_4058 + (v36 << 4)) = *(uint128_u *)(local_4058 + (v35 << 4));
                v42 = v35;
            }
            if (v42 >= v37) {
                for (;;) {
                    v46 = (v42 - 1) >> 1;
                    v47 = (uint64_t)local_4058 + (v46 << 4);
                    if ((uint32_t)v40 >= *(uint32_u *)(v47 + 8)) break;
                    *(uint128_u *)(local_4058 + (v42 << 4)) = *(uint128_u *)v47;
                    if (v46 < v37) {
                        v42 = v46;
                        break;
                    }
                    v42 = v46;
                }
            }
            v48 = (uint64_t)local_4058 + (v42 << 4);
            *(uint64_u *)v48 = v41;
            *(uint64_u *)(v48 + 8) = v40;
            if (v37 > 1) {
                v37 = v38;
            } else {
                break;
            }
        }
    }
    if (v33 < v32) {
        v49 = *(uint64_u *)&local_4079[1] - 1;
        *(uint64_u *)&local_4079[17] = v49;
        v50 = v49 >> 1;
        v51 = v33;
        do {
            v52 = *(uint32_u *)(v51 + 8);
            if (*(uint32_u *)&local_4058[8] >= v52) goto continue_141032f98;
            v53 = *(uint64_u *)v51;
            v54 = *(uint32_u *)(v51 + 12);
            *(uint128_u *)v51 = *(uint128_u *)local_4058;
            if (v50 < 1) {
                v55 = 0;
            } else {
                v56 = 0;
                do {
                    v57 = v56 << 1;
                    v58 = v57 + 2;
                    v55 = v57 + 1;
                    if (*(uint32_u *)(local_4058 + (v55 << 4) + 8) >= *(uint32_u *)(local_4058 + (v58 << 4) + 8)) {
                        v55 = v58;
                    }
                    *(uint128_u *)(local_4058 + (v56 << 4)) = *(uint128_u *)(local_4058 + (v55 << 4));
                    v56 = v55;
                } while (v56 < v50);
            }
            if ((*(uint8_t *)&local_4079[1] & 1) == 0 && v55 == v50) {
                v55 = *(uint64_u *)&local_4079[17];
                *(uint128_u *)(local_4058 + (v50 << 4)) = *(uint128_u *)(local_4058 + (v49 << 4));
            }
            if (v55 >= 1) {
                for (;;) {
                    v59 = v55 - 1;
                    v60 = v59 >> 1;
                    v61 = (uint64_t)local_4058 + (v60 << 4);
                    if (v52 >= *(uint32_u *)(v61 + 8)) break;
                    *(uint128_u *)(local_4058 + (v55 << 4)) = *(uint128_u *)v61;
                    if (v59 <= 1) {
                        v55 = 0;
                        break;
                    }
                    v55 = v60;
                }
            }
            v62 = (uint64_t)local_4058 + (v55 << 4);
            *(uint64_u *)v62 = v53;
            *(uint32_u *)(v62 + 8) = v52;
            *(uint32_u *)(v62 + 12) = v54;
        continue_141032f98:
            v51 = v51 + 16;
        } while (v51 < v32);
    }
    if (*(uint32_u *)&local_4079[1] >= 2) {
        do {
            v63 = v33 - 16;
            v64 = *(uint64_u *)v63;
            v65 = *(uint64_u *)(v33 - 8);
            *(uint128_u *)v63 = *(uint128_u *)local_4058;
            v66 = v63 - (uint64_t)local_4058;
            v67 = (v66 >> 4) - 1;
            v68 = v67 >> 1;
            if (v68 < 1) {
                v69 = 0;
            } else {
                v70 = 0;
                do {
                    v71 = v70 << 1;
                    v72 = v71 + 2;
                    v69 = v71 + 1;
                    if (*(uint32_u *)(local_4058 + (v69 << 4) + 8) >= *(uint32_u *)(local_4058 + (v72 << 4) + 8)) {
                        v69 = v72;
                    }
                    *(uint128_u *)(local_4058 + (v70 << 4)) = *(uint128_u *)(local_4058 + (v69 << 4));
                    v70 = v69;
                } while (v70 < v68);
            }
            if (((uint8_t)v66 & 0x10) == 0 && v69 == v68) {
                *(uint128_u *)(local_4058 + (v68 << 4)) = *(uint128_u *)(local_4058 + (v67 << 4));
                v69 = v67;
            }
            if (v69 < 1) goto continue_b81;
            for (;;) {
                v73 = v69 - 1;
                v74 = v73 >> 1;
                v75 = (uint64_t)local_4058 + (v74 << 4);
                if ((uint32_t)v65 >= *(uint32_u *)(v75 + 8)) break;
                *(uint128_u *)(local_4058 + (v69 << 4)) = *(uint128_u *)v75;
                if (v73 <= 1) {
                    v69 = 0;
                    break;
                }
                v69 = v74;
            }
        continue_b81:
            v76 = (uint64_t)local_4058 + (v69 << 4);
            *(uint64_u *)v76 = v64;
            *(uint64_u *)(v76 + 8) = v65;
            v33 = v63;
        } while (v66 > 16);
    }
    v77 = *(uint64_u *)&local_4079[1];
    v78 = 0;
    v79 = 0;
    v80 = 0;
    v81 = 0;
    v82 = 0;
    do {
        v83 = (uint64_t)local_40a8 + v78;
        v84 = *(ptr_u *)(v83 + 80);
        v85 = *(float_u *)&g_14a4a77a0;
        v86 = *(float_u *)(v83 + 88);
        v87 = f32_min_x86(v84->f0x4c_f32, v85);
        if (v86 >= v87) {
            *(uint8_t *)local_4079 = 0;
            v88 = (uint8_t)sub_1453bb3d0(v84, local_4079);
            *(uint8_t *)(v83 + 92) = v88;
            if (v88 == 0) {
                if (v81 >= 2) {
                    if ((uint32_t)*(uint64_u *)&local_4079[9] + v81 >= *(uint32_u *)&g_146a36b9c) {
                        v82 = v82 + 1;
                        goto continue_b94;
                    }
                }
                v84->f0x40_8 = 1;
                v84->f0x4c_f32 = v85;
                v89 = *(uint32_u *)&g_14abbef44;
                v84->f0x68_32 = v84->f0x64_32;
                v84->f0x64_32 = v89;
                v84->f0x54_32 = 0;
                sub_1455b8110(v84->f0x0_64, (uint8_t)v84->f0x8_32);
                *(uint32_u *)&g_14a4a7798 = *(uint32_u *)&g_14a4a7798 - 1;
                v81 = v81 + 1;
                v82 = v82 + 1;
            } else {
                v84->f0x4c_f32 = v85;
                v84->f0x54_32 = v84->f0x54_32 + 1;
                v84->f0x50_32 = *(uint32_u *)&g_14abbef40;
                v82 = v82 + 1;
            }
        } else {
            if (!(v86 + *(float_u *)&g_14a4a777c >= v87)) break;
            v90 = (uint8_t)sub_1453bb3d0(v84, 0);
            *(uint8_t *)(v83 + 92) = v90;
            if (v90 == 0) {
                v80 = v80 + 1;
            } else {
                v79 = v79 + 1;
            }
        }
    continue_b94:
        v78 = v78 + 16;
    } while ((uint64_t)(v77 > 1 ? v77 : 1) << 4 != v78);
    v91 = v81 + *(uint32_u *)&local_4079[9];
    v92 = v80 - v91;
    if (v80 <= v91 || v92 < 2) {
        return;
    }
    v93 = v79 + v82 + (v92 >> 1);
    if (v82 >= v93) {
        return;
    }
    v94 = v82;
    v95 = (v94 << 4) + (uint64_t)local_4060 + 20;
    v96 = v94 - v93;
    for (;;) {
        if (*(uint8_t *)v95 == 0) {
            v97 = *(ptr_u *)(v95 - 12);
            v97->f0x40_8 = 1;
            v97->f0x4c_32 = *(uint32_u *)&g_14a4a77a0;
            v98 = *(uint32_u *)&g_14abbef44;
            v97->f0x68_32 = v97->f0x64_32;
            v97->f0x64_32 = v98;
            v97->f0x54_32 = 0;
            sub_1455b8110(v97->f0x0_64, (uint8_t)v97->f0x8_32);
            *(uint32_u *)&g_14a4a7798 = *(uint32_u *)&g_14a4a7798 - 1;
        }
        if (v96 == -1) {
            return;
        }
        v95 = v95 + 16;
        v96 = v96 + 1;
    }
}
