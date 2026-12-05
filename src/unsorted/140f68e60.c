#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140f68e60.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/14002c860.h"
#include "unsorted/140040580.h"
#include "unsorted/1400525e0.h"
#include "unsorted/1400637d0.h"
#include "unsorted/140090d20.h"
#include "unsorted/140090e10.h"
#include "unsorted/1400f51c0.h"
#include "unsorted/140217af0.h"
#include "unsorted/140229100.h"
#include "unsorted/140272b90.h"
#include "unsorted/1402ad250.h"
#include "unsorted/1403415b0.h"
#include "unsorted/14034c4e0.h"
#include "unsorted/140458340.h"
#include "unsorted/140465670.h"
#include "unsorted/1404bdf60.h"
#include "unsorted/140519130.h"
#include "unsorted/1405d0b60.h"
#include "unsorted/140947f10.h"
#include "unsorted/140b89350.h"
#include "unsorted/140cdbe50.h"
#include "unsorted/141437660.h"
#include "unsorted/1414b26d0.h"
#include "unsorted/141905a10.h"
#include "unsorted/141c9daf0.h"
#include "unsorted/14207c270.h"
#include "unsorted/14207c290.h"
#include "unsorted/14207c2b0.h"
#include "unsorted/14207c2d0.h"
#include "unsorted/142b08d60.h"
#include "unsorted/143b70860.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e3f120.h"
#include "unsorted/144e625c0.h"
#include "unsorted/144f857b0.h"
#include "unsorted/144f98300.h"
#include "unsorted/14513c7c0.h"
#include "unsorted/145307e30.h"
#include "unsorted/145da2a20.h"

void sub_140f68e60(void)
{
    sub_140f690b0();
    sub_140f68e80();
    sub_140f693a0(); return;
}

void sub_140f68e80(void)
{
    uint32_t v1, v4, v5, v6, v7;
    uint64_t v2;
    struct s_140f68e80_33 *v3;

    if (*(uint8_t *)&g_14927f948 == 1) {
        if ((uint32_t)sub_140cdbfa0(*(uint32_u *)&g_14927f93c) > 0x9c40) {
            *(uint8_t *)&g_14927f948 = 0;
        } else if ((uint8_t)sub_143b75370() != 0) {
            *(uint32_u *)&g_14928d7e0 = (uint32_t)sub_145308c40();
            *(uint8_t *)&g_14927f948 = 0;
        }
    }
    if (*(uint8_t *)&g_14927f938 == 1) {
        v1 = *(uint32_u *)(*(uint64_u *)&g_14927f7a8 + 40);
        if ((uint32_t)sub_140cdbfa0(*(uint32_u *)&g_14927f93c) <= v1) {
            if (*(uint8_t *)&g_14aa552d0 == 1) {
                if (*(uint32_u *)&g_14927f94c > *(uint32_u *)&g_14927f950) {
                    if (*(uint8_t *)&g_149dd7d4d == 1) {
                        if ((uint8_t)sub_14002c860() == 0) {
                            if ((uint32_t)sub_14207c270() > 5000) {
                                sub_141905a10(); return;
                            }
                            return;
                        }
                    }
                    sub_141437710(0);
                    sub_141905a90(1);
                }
                if (*(uint32_u *)&g_14927f95c > *(uint32_u *)&g_14927f960) {
                    if ((uint8_t)sub_14034c4f0() != 0) {
                        v2 = sub_145da2a20();
                        if ((uint32_t)v2 < 3001) {
                            return;
                        }
                        sub_141905a10(); return;
                    }
                    sub_141905a90(0);
                    sub_141905a50(1);
                }
                if (*(uint32_u *)&g_14927f954 > *(uint32_u *)&g_14927f958) {
                    if ((uint8_t)sub_142b09050() == 0) {
                        if ((uint8_t)sub_1403415c0() == 0) {
                            if ((uint8_t)sub_140458340() == 0 && *(uint32_u *)&g_14928d7d4 == 0) {
                                *(uint32_u *)&g_14927f944 = (uint32_t)sub_145308c40();
                                sub_141905a50(0);
                                sub_141905ad0(1);
                                goto L_b30;
                            }
                        }
                    }
                    v2 = sub_14207c290();
                    if ((uint32_t)v2 < 3001) {
                        return;
                    }
                    sub_141905a10(); return;
                }
            L_b30:
                if (*(uint32_u *)&g_14927f964 <= *(uint32_u *)&g_14927f968) {
                    sub_141905a10();
                } else {
                    v3 = *(ptr_u *)&g_14ab5d000;
                    v4 = *(uint32_u *)&g_14927f93c;
                    v5 = v3->f0x2954_32;
                    if (((v4 != 0) & (v5 != 0)) != 1) {
                        v2 = sub_14207c2b0();
                        if ((uint32_t)v2 < 3001) {
                            return;
                        }
                        sub_141905a10(); return;
                    }
                    if ((uint8_t)sub_144f98300(v5, v4) == 0) {
                        v2 = sub_14207c2b0();
                        if ((uint32_t)v2 < 3001) {
                            return;
                        }
                        sub_141905a10(); return;
                    }
                    v6 = *(uint32_u *)&g_14927f944;
                    if (v6 != 0) {
                        if ((uint8_t)sub_144f98300(v5, v6) == 0) {
                            v2 = sub_14207c2b0();
                            if ((uint32_t)v2 < 3001) {
                                return;
                            }
                            sub_141905a10(); return;
                        }
                    }
                    if ((uint8_t)sub_1414b26d0(v3, 0) == 0) {
                        v2 = sub_14207c2b0();
                        if ((uint32_t)v2 < 3001) {
                            return;
                        }
                        sub_141905a10(); return;
                    }
                    if (*(uint32_u *)(*(uint64_u *)&g_149296e78 + 4) != 0) {
                        v2 = sub_14207c2b0();
                        if ((uint32_t)v2 < 3001) {
                            return;
                        }
                        sub_141905a10(); return;
                    }
                    if (*(uint32_u *)&g_14928250c != 0) {
                        v2 = sub_14207c2b0();
                        if ((uint32_t)v2 < 3001) {
                            return;
                        }
                        sub_141905a10(); return;
                    }
                    if (*(uint32_u *)&g_149282404 != 0) {
                        v2 = sub_14207c2b0();
                        if ((uint32_t)v2 < 3001) {
                            return;
                        }
                        sub_141905a10(); return;
                    }
                    sub_141905ad0(0);
                    sub_141905a10();
                }
            }
        } else {
            sub_141905a10();
        }
    }
    v7 = *(uint32_u *)&g_149274014;
    if (v7 == 0) {
        return;
    }
    if ((uint8_t)sub_144e3f230(v7, *(uint32_u *)&g_14927f940) == 0) {
        return;
    }
    if ((uint8_t)sub_14207c2d0() != 0) {
        sub_141c9daf0(0);
    }
    sub_1414376d0(); return;
}

uint64_t sub_140f690b0(void)
{
    uint32_t v1, v3, v7, v8, v9, v14, v15, v17, v20, v21, v24, v27, v28, v29, v32, v34, v36;
    uint64_t v2, v5, v13, v18;
    bool v4, v33, v38, v42;
    int32_t v6, v10, v11, v12;
    struct s_140f690b0_32 *v16;
    void *v19, *v22, *v23, *v25, *v26, *v30;
    struct s_143b753c0_0 *v31;
    int64_t v35, v37, v39, v40, v41;
    uint8_t local_50[16];

    v1 = *(uint32_u *)&g_14927f8b8;
    for (;;) {
        v2 = v1;
        if ((v1 & 0x10000ff) == 0) {
            v3 = *(uint32_u *)&g_14927f8b8;
            v4 = v1 == v3;
            *(uint32_u *)&g_14927f8b8 = v4 ? v1 | 0x1000000 : v3;
            if (v1 != v3) {
                v1 = v4 ? v2 : (uint64_t)v3;
                continue;
            }
            *(uint32_u *)&g_14927fb0c = 0;
            *(uint32_u *)&g_146c133dc = 0xffffffff;
            v5 = sub_144f86280();
            v6 = *(uint32_u *)&g_14a9ec5a4;
            v7 = v5;
            v8 = (uint32_t)v5 < 4 ? (uint32_t)0x7fffffff : 7;
            if (v6 >= 1) {
                v9 = *(uint32_u *)&g_14927f89c;
                *(uint32_u *)&local_50[12] = v6;
                *(uint32_u *)&local_50[8] = v8;
                v10 = 0;
                v11 = v6;
                v12 = v8;
                v13 = 1;
                for (;;) {
                    v14 = *(uint32_u *)&g_14a9ec5a4;
                    if (v9 >= v14) {
                        v15 = v14 - 1;
                        *(uint32_u *)&g_14927f89c = v15;
                        v9 = v15;
                    }
                    v16 = *(ptr_u *)(*(uint64_u *)&g_14a9ec5a8 + ((uint64_t)v9 << 3));
                    if ((uint8_t)sub_144e625c0(v16) == 0) {
                        v17 = *(uint32_u *)&g_14927fb0c;
                        if (v17 != *(uint32_u *)&g_14927fb08) {
                            v18 = v17;
                            v19 = *(ptr_u *)&g_14927fb10;
                        } else {
                            v20 = (v17 < 2 ? 1 : v17 >> 1) + v17;
                            v19 = (void *)sub_144d9c140(8, (uint64_t)v20 << 3);
                            v21 = *(uint32_u *)&g_14927fb0c;
                            v22 = *(ptr_u *)&g_14927fb10;
                            if (v21 != 0) {
                                memcpy(v19, v22, (uint64_t)v21 << 3);
                            }
                            if (v22 == NULL) {
                                v18 = v21;
                            } else {
                                sub_144d9c130(v22);
                                v18 = *(uint32_u *)&g_14927fb0c;
                            }
                            *(ptr_u *)&g_14927fb10 = v19;
                            *(uint32_u *)&g_14927fb08 = v20;
                            v7 = v7;
                            v11 = *(uint32_u *)&local_50[12];
                            v12 = *(uint32_u *)&local_50[8];
                        }
                        *(uint32_u *)&g_14927fb0c = v18 + 1;
                        *(ptr_u *)(v19 + ((uint64_t)(uint32_t)v18 << 3)) = v16;
                        v10 = v10 + v16->f0x24_32;
                        if (v7 <= 3) {
                            sub_143b753c0(v16);
                        }
                    } else {
                        VCALL(v16, 0)(v16, 1);
                        v23 = *(ptr_u *)&g_14a9ec5a8;
                        v24 = *(uint32_u *)&g_14a9ec5a4;
                        v25 = v23 + ((uint64_t)*(uint32_u *)&g_14927f89c << 3);
                        v26 = v25 + 8;
                        memmove(v25, v26, v23 + ((uint64_t)v24 << 3) - (uint64_t)v26);
                        *(uint32_u *)&g_14a9ec5a4 = v24 - 1;
                    }
                    v27 = *(uint32_u *)&g_14927f89c - 1;
                    *(uint32_u *)&g_14927f89c = v27;
                    if (v10 >= v12) break;
                    if ((int32_t)v13 < v11) {
                        v9 = v27;
                        v13 = (uint32_t)(v13 + 1);
                    } else {
                        break;
                    }
                }
            }
            if (v7 >= 4) {
                v28 = *(uint32_u *)&g_14a9ec5a4;
                if (v28 != 0) {
                    v29 = (*(uint32_u *)&g_14927f898 + 1) % v28;
                    v30 = *(ptr_u *)&g_14a9ec5a8;
                    *(uint32_u *)&g_14927f898 = v29;
                    v31 = *(ptr_u *)(v30 + ((uint64_t)v29 << 3));
                    if (v31 != NULL) {
                        sub_143b753c0(v31);
                    }
                }
            }
            return sub_140465670(&g_14927f8b8);
        }
        v32 = *(uint32_u *)&g_14927f8b8;
        v33 = v1 == v32;
        *(uint32_u *)&g_14927f8b8 = v33 ? v1 + 0x10000 : v32;
        if (v1 != v32) {
            v1 = v33 ? v2 : (uint64_t)v32;
            continue;
        }
        v34 = ((uint32_t)*(uint64_u *)&g_14927f8c8 >> 7) & 0xffffff;
        v35 = *(uint64_u *)&g_14927f8c8;
        v36 = v34;
        while (v36 != 0) {
            if (v35 < 4294967296) {
                pause();
                v35 = *(uint64_u *)&g_14927f8c8;
            } else {
                v37 = *(uint64_u *)&g_14927f8c8;
                v38 = v35 == v37;
                *(uint64_u *)&g_14927f8c8 = v38 ? v35 + -4294967296 : v37;
                v39 = v38 ? v35 : v37;
                if (v35 == v39) goto L_b16;
                v35 = v39;
            }
            v36 = v36 - 1;
        }
        v40 = *(uint64_u *)&g_14927f8c8;
        do {
            *(uint64_u *)local_50 = v40;
            for (; v40 <= 4294967295; v40 = *(uint64_u *)local_50) {
                if ((uint8_t)sub_140006180(&g_14927f8c8, 1, local_50) != 0) goto L_b16;
            }
            v41 = *(uint64_u *)&g_14927f8c8;
            v42 = v40 == v41;
            *(uint64_u *)&g_14927f8c8 = v42 ? v40 + -4294967296 : v41;
            v40 = v42 ? v40 : v41;
        } while (*(uint64_u *)local_50 != (uint64_t)v40);
    L_b16:
        v1 = v2;
    }
}

void sub_140f693a0(void)
{
    uint8_t v1;
    uint32_t v2, v3, v11, v13, v14, v15, v18, v19, v21, v25, v28, v30, v31, v32, v35, v37, v39, v42, v43,
        v46, v47, v50, v51, v52, v53, v56, v59, v60, v62, v64, v66, v68;
    bool v4, v65, v70, v74;
    uint64_t v5, v6, v7, v10, v26, v27, v41, v57, v63;
    int32_t v8, v20, v22, v38, v61;
    int64_t v9, v23, v67, v69, v71, v72, v73;
    struct s_140f693a0_35 *v12;
    void *v16, *v17, *v24, *v33, *v34, *v36, *v44, *v48;
    struct s_140f693a0_36 *v29;
    struct s_140f693a0_32 *v40;
    uint128_t v45, v49;
    struct s_140f693a0_33 *v54;
    struct s_140f693a0_34 *v55;
    struct s_140b894a0_1 *v58;
    uint8_t local_58[24];

    *(uint32_u *)&local_58[12] = (uint32_t)sub_144f86280();
    v1 = *(uint8_t *)&g_14a9e8acc;
    v2 = *(uint32_u *)&g_1492823e8;
    for (;;) {
    continue_b1:
        if ((v2 & 0x10000ff) == 0) {
            v3 = *(uint32_u *)&g_1492823e8;
            v4 = v2 == v3;
            *(uint32_u *)&g_1492823e8 = v4 ? v2 | 0x1000000 : v3;
            if (v2 != v3) {
                v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
                continue;
            }
            *(uint32_u *)&local_58[8] = ((uint32_t)v1 << 9) + 512;
            v5 = *(uint32_u *)&g_149282404;
            v6 = 0;
            do {
                v7 = v5 - 1;
                if ((int32_t)v7 < 0) {
                    v8 = *(uint32_u *)g_14928250c - 1;
                    if (v8 >= 0) {
                        v9 = (uint64_t)(uint32_t)v8 + 1;
                        for (;;) {
                            v10 = (v9 << 2) + (uint64_t)g_14928250c;
                            v11 = *(uint32_u *)v10;
                            if (v11 != 0x1ffff) {
                                v12 = *(ptr_u *)&g_14ab7f648;
                                v13 = v11 & 0x1ffff;
                                v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
                                if ((v11 ^ v14) > 0x1ffff) {
                                    *(uint64_u *)local_58 = 0;
                                } else {
                                    v15 = v12->f0x30_32;
                                    if ((v14 & v15) != v15) {
                                        *(uint64_u *)local_58 = 0;
                                    } else {
                                        v16 = (void *)v12->f0x0_64;
                                        v17 = v16 + v13 * v12->f0x8_32;
                                        *(ptr_u *)local_58 = v17;
                                        if (v16 != NULL) {
                                            if ((uint8_t)sub_14513c7c0(v17) != 0) {
                                                v18 = *(uint32_u *)g_14928250c;
                                                if ((uint32_t)v9 != v18) {
                                                    *(uint32_u *)v10 = *(uint32_u *)(g_149282510 + ((uint64_t)(v18 - 1) << 2));
                                                }
                                                *(uint32_u *)g_14928250c = *(uint32_u *)g_14928250c - 1;
                                                sub_140091160(&g_149283510, local_58);
                                                goto continue_b48;
                                            }
                                            sub_140b89350(v17, 0);
                                            v19 = *(uint32_u *)g_14928250c;
                                            if ((uint32_t)v9 != v19) {
                                                *(uint32_u *)v10 = *(uint32_u *)(g_149282510 + ((uint64_t)(v19 - 1) << 2));
                                            }
                                            *(uint32_u *)g_14928250c = *(uint32_u *)g_14928250c - 1;
                                            if (*(uint32_u *)&local_58[12] < 4) goto continue_b48;
                                            v20 = (uint32_t)v6 + 1;
                                            if (v20 < *(int32_u *)&local_58[8]) {
                                                v6 = (uint32_t)v20;
                                                goto continue_b48;
                                            }
                                            sub_140465670(&g_1492823e8); return;
                                        }
                                    }
                                }
                            } else {
                                *(uint64_u *)local_58 = 0;
                            }
                            v21 = *(uint32_u *)g_14928250c;
                            if ((uint32_t)v9 != v21) {
                                *(uint32_u *)v10 = *(uint32_u *)(g_149282510 + ((uint64_t)(v21 - 1) << 2));
                            }
                            *(uint32_u *)g_14928250c = *(uint32_u *)g_14928250c - 1;
                        continue_b48:
                            if (v9 > 1) {
                                v9 = v9 - 1;
                            } else {
                                break;
                            }
                        }
                    }
                    sub_140465670(&g_1492823e8);
                    v22 = *(uint32_u *)&g_149283514 - 1;
                    if (v22 < 0) {
                        return;
                    }
                    v23 = (uint64_t)(uint32_t)v22 + 1;
                    for (;;) {
                        v24 = *(ptr_u *)&g_149283518;
                        v25 = v23;
                        v26 = v23 << 2;
                        v27 = (uint64_t)v24 + v26 - 4;
                        v28 = *(uint32_u *)v27;
                        if (v28 != 0x1ffff) {
                            v29 = *(ptr_u *)&g_14ab7f648;
                            v30 = v28 & 0x1ffff;
                            v31 = *(uint32_u *)(v29->f0x28_64 + ((uint64_t)v30 << 2));
                            if ((v28 ^ v31) <= 0x1ffff && (v32 = v29->f0x30_32, (v31 & v32) == v32)) {
                                v33 = (void *)v29->f0x0_64;
                                if (v33 != NULL) {
                                    v34 = v33 + v30 * v29->f0x8_32;
                                    if ((uint8_t)sub_14513c7c0(v34) != 0) goto continue_b68;
                                    sub_140b89350(v34, 0);
                                    v35 = *(uint32_u *)&g_149283514;
                                    if ((uint32_t)v23 != v35) {
                                        v36 = *(ptr_u *)&g_149283518;
                                        *(uint32_u *)(v36 + v26 - 4) = *(uint32_u *)(v36 + ((uint64_t)(v35 - 1) << 2));
                                        v25 = *(uint32_u *)&g_149283514;
                                    }
                                    v37 = *(uint32_u *)&local_58[12];
                                    *(uint32_u *)&g_149283514 = v25 - 1;
                                    if (v37 < 4) goto continue_b68;
                                    v38 = (uint32_t)v6 + 1;
                                    if (v38 < *(int32_u *)&local_58[8]) {
                                        v6 = (uint32_t)v38;
                                        goto continue_b68;
                                    }
                                    return;
                                }
                            }
                        }
                        v39 = *(uint32_u *)&g_149283514;
                        if ((uint32_t)v23 != v39) {
                            *(uint32_u *)v27 = *(uint32_u *)(v24 + ((uint64_t)(v39 - 1) << 2));
                            v25 = *(uint32_u *)&g_149283514;
                        }
                        *(uint32_u *)&g_149283514 = v25 - 1;
                    continue_b68:
                        if (v23 > 1) {
                            v23 = v23 - 1;
                        } else {
                            break;
                        }
                    }
                    return;
                }
                v40 = *(ptr_u *)&g_14ab5d000;
                v41 = (uint32_t)v7 & 0x7fffffff;
                v42 = v40->f0x2940_32;
                if (v42 != 0) {
                    v43 = *(uint32_u *)(g_149282408 + (v41 << 2));
                    v44 = (void *)v40->f0x2948_64;
                    v45 = (uint8_t)v43 & 0x7f;
                    v46 = v43 >> 7;
                    for (;;) {
                        v47 = v46 & (v42 - 1);
                        v48 = v44 + (uint64_t)v47 * 272;
                        v49 = *(uint128_t *)v48;
                        v50 = movemask8x16(v_eq8x16(v49, v_shuffle8x16(v45, v45, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v50 != 0) {
                            v51 = (uint16_t)v50;
                            do {
                                v52 = ctz32(v51);
                                if (*(uint32_u *)(v48 + 16 + (v52 << 4)) != v43) goto continue_140f69553;
                                v53 = (v47 << 4) | v52;
                                if (v53 == -1) goto break_b36;
                                v54 = *(ptr_u *)(v44 + (uint64_t)(v53 >> 4) * 272 + ((v52 & 0xf) << 4) + 24);
                                if (v54 == NULL) goto break_b36;
                                if ((v54->f0x14_8 & 1) == 0) goto break_b36;
                                v55 = (struct s_140f693a0_34 *)sub_1414b2840(v54->f0x4_32);
                                if (v55 == NULL) goto break_b36;
                                v56 = v55->f0x3c_32;
                                if (v56 == 0) goto break_b36;
                                *(uint64_u *)&local_58[16] = v55->f0x40_64;
                                v57 = 0;
                                for (;;) {
                                    v58 = *(ptr_u *)(*(uint64_u *)&local_58[16] + v57);
                                    *(ptr_u *)local_58 = v58;
                                    if ((uint8_t)sub_14513c7c0(v58) == 0) {
                                        sub_140b89350(v58, 1);
                                        v6 = (uint32_t)v6 + 1;
                                    } else {
                                        sub_140091160(&g_149283510, local_58);
                                    }
                                    v57 = v57 + 8;
                                    if ((uint64_t)v56 << 3 == v57) goto break_b36;
                                }
                            continue_140f69553:
                                v59 = (v51 - 1) & v51;
                                v51 = v59;
                            } while (v51 != 0);
                        }
                        if (movemask8x16(v_select8x16(v49, v_neg8x16(v49), v49) & v_ne8x16(v49, 0)) != 0) break;
                        v46 = v47 + 1;
                    }
                }
            break_b36:
                v60 = *(uint32_u *)&g_149282404;
                if (v5 != v60) {
                    *(uint32_u *)(g_149282408 + (v41 << 2)) = *(uint32_u *)(g_149282408 + ((uint64_t)(v60 - 1) << 2));
                }
                *(uint32_u *)&g_149282404 = *(uint32_u *)&g_149282404 - 1;
                v61 = v6 + 1;
                v62 = *(uint32_u *)&local_58[12];
                v6 = v62 > 3 ? (uint32_t)v61 : (uint32_t)v6;
                v5 = v7;
            } while (v62 < 4 || v61 < *(int32_u *)&local_58[8]);
            sub_140465670(&g_1492823e8); return;
        }
        v63 = v2;
        v64 = *(uint32_u *)&g_1492823e8;
        v65 = v2 == v64;
        *(uint32_u *)&g_1492823e8 = v65 ? v2 + 0x10000 : v64;
        if (v2 != v64) {
            v2 = v65 ? v63 : (uint64_t)v64;
            continue;
        }
        v66 = ((uint32_t)*(uint64_u *)&g_1492823f8 >> 7) & 0xffffff;
        v67 = *(uint64_u *)&g_1492823f8;
        v68 = v66;
        while (v68 != 0) {
            if (v67 < 4294967296) {
                pause();
                v67 = *(uint64_u *)&g_1492823f8;
            } else {
                v69 = *(uint64_u *)&g_1492823f8;
                v70 = v67 == v69;
                *(uint64_u *)&g_1492823f8 = v70 ? v67 + -4294967296 : v69;
                v71 = v70 ? v67 : v69;
                if (v67 == v71) {
                    v2 = v63;
                    goto continue_b1;
                }
                v67 = v71;
            }
            v68 = v68 - 1;
        }
        v72 = *(uint64_u *)&g_1492823f8;
        do {
            *(uint64_u *)local_58 = v72;
            for (; v72 <= 4294967295; v72 = *(uint64_u *)local_58) {
                if ((uint8_t)sub_140006180(&g_1492823f8, 1, local_58) != 0) {
                    v2 = v63;
                    goto continue_b1;
                }
            }
            v73 = *(uint64_u *)&g_1492823f8;
            v74 = v72 == v73;
            *(uint64_u *)&g_1492823f8 = v74 ? v72 + -4294967296 : v73;
            v72 = v74 ? v72 : v73;
        } while (*(uint64_u *)local_58 != (uint64_t)v72);
        v2 = v63;
    }
}
