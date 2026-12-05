#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14036b6e0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140049600.h"
#include "unsorted/1400602a0.h"
#include "unsorted/14006bee0.h"
#include "unsorted/14006dc20.h"
#include "unsorted/1400f0220.h"
#include "unsorted/14014b530.h"
#include "unsorted/140310f00.h"
#include "unsorted/140310f10.h"
#include "unsorted/14031c540.h"
#include "unsorted/1406e9390.h"
#include "unsorted/140793a90.h"
#include "unsorted/1408e8930.h"
#include "unsorted/140b69420.h"
#include "unsorted/1413b86f0.h"
#include "unsorted/141adc9b0.h"
#include "unsorted/141c86e30.h"
#include "unsorted/141d40f90.h"
#include "unsorted/141d53050.h"
#include "unsorted/1424e8310.h"
#include "unsorted/1424e8480.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e682e0.h"
#include "unsorted/144e683c0.h"
#include "unsorted/144f28cd0.h"
#include "unsorted/144f97130.h"
#include "unsorted/14500dc40.h"
#include "unsorted/1450e7610.h"
#include "unsorted/145362830.h"
#include "unsorted/145bebfa0.h"
#include "unsorted/145eb3ec0.h"

void sub_14036b6e0(void)
{
    struct s_14036b6e0_32 *v1;
    uint32_t v2, v6, v13, v14, v15, v25, v27, v29, v31, v34, v37, v40, v44, v45, v49, v56, v57, v58, v59,
        v61, v64, v67, v71, v73, v77, v80, v81;
    void *v3, *v4, *v9, *v10, *v26, *v30, *v35, *v36, *v38, *v42, *v43, *v46, *v47, *v52, *v53, *v60,
        *v62, *v65, *v72, *v74, *v79, *v82;
    uint64_t v5, v11, v12, v18, v19, v28, v32, v48, v54, v55, v66, v68, v70, v75, v76, v78;
    struct s_14036b6e0_33 *v7;
    int32_t v8, v51;
    struct s_14036b6e0_34 *v16;
    uint8_t v17;
    struct s_141d40f90_0 *v20;
    struct s_14036b6e0_35 *v21;
    struct s_1406eb740_0 *v22;
    struct s_1406eb740_2 *v23;
    struct s_1406eb740_2 *v24;
    struct s_14036b6e0_36 *v33;
    struct s_14036b6e0_41 *v39;
    struct s_14036b6e0_42 *v41;
    struct s_14036b6e0_43 *v50;
    struct s_14036b6e0_37 *v63;
    struct s_14036b6e0_38 *v69;
    uint64_t local_2b0;
    uint8_t local_2a4[12];
    uint8_t local_298[40];
    uint8_t local_258[40];

    v1 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f40));
    if (v1 != NULL) {
        if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
            v2 = v1->f0x14_32;
            if (v2 == 0) goto L_b19;
            v3 = (void *)v1->f0x18_64;
            v4 = *(ptr_u *)&g_14ab83ec0;
            v5 = 0;
            for (;;) {
                v6 = *(uint32_u *)(((char *)(v3)) + v5);
                v7 = ((struct s_140049890_34 *)(((char *)(v4)) + v6));
                if (*(uint32_u *)((v6 != 0 ? (uint64_t)v7 : (uint64_t)v6) + 32) == 0xb17395df) break;
                v5 = v5 + 4;
                if ((uint64_t)v2 << 2 == v5) goto L_b19;
            }
        } else {
            v8 = v1->f0x14_32 - 1;
            if (v8 < 0) goto L_b19;
            v9 = (void *)v1->f0x18_64;
            v10 = *(ptr_u *)&g_14ab83ec0;
            v11 = 0;
            v12 = (uint32_t)v8;
            for (;;) {
                v13 = (uint32_t)(v11 + v12) >> 1;
                v14 = *(uint32_u *)(((char *)(v9)) + ((uint64_t)v13 << 2));
                v7 = ((struct s_140049890_34 *)(((char *)(v10)) + v14));
                v15 = *(uint32_u *)((v14 != 0 ? (uint64_t)v7 : (uint64_t)v14) + 32);
                if (v15 == 0xb17395df) break;
                if (v15 > 0xb17395df) {
                    v12 = v13 - 1;
                } else {
                    v11 = v13 + 1;
                }
                if ((int32_t)v11 > (int32_t)v12) goto L_b19;
            }
        }
        if (v7 != NULL && v7->f0x19_8 == 1) {
            *(uint8_t *)&g_14763b94a = 1;
        }
    }
L_b19:
    *(uint16_u *)&g_14763b948 = (uint16_t)sub_1408e8930(0xf03f33ba, 3);
    sub_145bebfa0(((struct s_1402e7620_0 *)(local_258)));
    memcpy(&g_14763b5b0, local_258, 512);
    *(uint128_u *)&local_258[16] = 0;
    *(uint64_u *)&local_258[29] = 0;
    *(ptr_u *)local_258 = (void *)&g_14763b5b0;
    *(uint64_u *)&local_258[8] = 512;
    sub_140b69420(((struct class_1461e0350 *)(&g_14763b570)), 32, 16, 0, ((uint64_t)(local_258)), 260, 0);
    v16 = (struct s_14036b6e0_34 *)sub_141adcc20(((void *)("deferred_lighting")), 0);
    *(ptr_u *)&g_14763b938 = v16;
    v17 = (uint8_t)sub_144f28cd0(((void *)(v16->f0xc80_64)), v16->f0xcf8_16, 0xf7dde412);
    if (v17 != 255) {
        v18 = (uint64_t)*(uint8_t *)(v16->f0xc70_64 + (uint64_t)((*(uint32_u *)(v16->f0xc68_64 + ((uint64_t)v17 << 2)) >> 15) & 0x1ff) * 24 + 5) << 3;
        v19 = *(uint64_u *)(v16->f0xc60_64 + v18);
    } else {
        v19 = 0;
    }
    *(uint64_u *)&g_14763b800 = v19;
    *(uint16_u *)&g_14763b908 = (uint16_t)sub_1408e8930(0x943726a5, 1);
    *(uint16_u *)&g_14763b90a = (uint16_t)sub_1408e8930(0x87796932, 3);
    v20 = (struct s_141d40f90_0 *)sub_144f97130(120);
    sub_141c86e30(v20);
    *(ptr_u *)&g_14763b900 = v20;
    *(v256_u *)(((char *)((void *)v20)) + 88) = v256(0, 0, 0, 0);
    sub_141d40f90(v20, 0, 1, 4, 2, 0, 2, 255, 41, 0);
    sub_140b69420(((struct class_1461e0350 *)(&g_14763b7b0)), 1, 16, 0, 0, 260, 0);
    v21 = ((struct s_14036b6e0_35 *)(*(ptr_u *)&g_14763b938));
    *(uint8_t *)&g_1468a94aa = (uint8_t)sub_144f28cd0(((void *)(v21->f0xc80_64)), v21->f0xcf8_16, 0x7019a3e2);
    *(uint16_u *)&g_14763b924 = (uint16_t)sub_1408e8930(0xce100247, 3);
    *(uint16_u *)&g_14763b930 = (uint16_t)sub_1408e8930(0xc7ad6092, 1);
    *(ptr_u *)local_258 = local_298;
    *(uint64_u *)&local_258[8] = 16;
    *(uint128_u *)&local_258[16] = 0;
    *(uint128_t *)local_298 = 0;
    *(uint64_u *)&local_258[29] = 0;
    v22 = (struct s_1406eb740_0 *)sub_1406ebaa0(1, 16, 1, ((struct s_14006dc20_1 *)(local_258)), 392, 0, 45, 0, 0);
    v23 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14763b928));
    *(ptr_u *)&g_14763b940 = v22;
    *(uint64_u *)local_2a4 = 0xffffffff00000000;
    *(uint32_u *)&local_2a4[8] = 0;
    v24 = (struct s_1406eb740_2 *)sub_1406eb740(v22, ((struct s_14005d3e0_1 *)(local_2a4)), v23);
    v25 = *(uint32_u *)&g_14763b524;
    *(ptr_u *)&g_14763b928 = v24;
    if (v25 > 63) {
        v26 = *(ptr_u *)&g_14763b528;
    } else if (*(uint32_u *)&g_14763b520 > 63) {
        v27 = v25;
        v26 = *(ptr_u *)&g_14763b528;
        v28 = (uint64_t)v27 << 2;
        memset(((char *)(v26)) + v28, 0, 256 - v28);
    } else {
        v26 = (void *)sub_144d9c140(4, 256);
        v29 = *(uint32_u *)&g_14763b524;
        v30 = *(ptr_u *)&g_14763b528;
        if (v29 != 0) {
            memcpy(v26, v30, (uint64_t)v29 << 2);
        }
        if (v30 != NULL) {
            sub_144d9c130(((uint64_t)(v30)));
            v31 = *(uint32_u *)&g_14763b524;
        } else {
            v31 = v29;
        }
        *(ptr_u *)&g_14763b528 = v26;
        *(uint32_u *)&g_14763b520 = 64;
        if (v31 != 64) {
            v32 = (uint64_t)v31 << 2;
            memset(((char *)(v26)) + v32, 0, 256 - v32);
        }
    }
    *(uint32_u *)&g_14763b524 = 64;
    *(v256_u *)(((char *)(v26)) + 224) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)(v26)) + 192) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)(v26)) + 160) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)(v26)) + 128) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)(v26)) + 96) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)(v26)) + 64) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)(v26)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)v26 = v256(0, 0, 0, 0);
    if (*(uint32_u *)&g_14763b510 * 1392 <= 6399) {
        sub_1424e8310(((struct s_1400598b0_0 *)(&g_14763b510)), 64);
    }
    v33 = (struct s_14036b6e0_36 *)sub_145eb3ec0();
    v34 = v33->f0x4_32;
    if (v34 != 0) {
        v35 = (void *)v33->f0x8_64;
        v36 = v35;
        do {
            v37 = *(uint32_u *)v36;
            v38 = (void *)(v37 == 0 ? (uint64_t)v37 : *(uint64_u *)&g_14ab83ec0 + v37);
            ((struct class_1463e2020 *)((struct class_1463e2020 *)local_258))->ctor_95();
            if ((uint8_t)sub_144e682e0(((struct class_1463e2310 *)(v38)), ((struct s_144e68240_1 *)(local_258))) == 0) goto continue_b61;
            v39 = (struct s_14036b6e0_41 *)sub_14014b530(((void *)(*(uint64_u *)&local_258[32])));
            v40 = v39->f0x34_32;
            v41 = ((struct s_140049890_33 *)(*(ptr_u *)&g_1493f35a0));
            if (((v41 == NULL) | (v40 == 0)) != 0) goto continue_b61;
            v42 = (void *)v39->f0x38_64;
            v43 = v42;
            for (;;) {
                if (v41 != NULL) {
                    v44 = *(uint32_u *)v43;
                    if (v44 != 0) {
                        if (v41->f0x20_8 != 1 || v41->f0x21_8 == 1) {
                            v45 = v41->f0x14_32;
                            if (v45 == 0) goto L_b85;
                            v46 = (void *)v41->f0x18_64;
                            v47 = *(ptr_u *)&g_14ab83ec0;
                            v48 = 0;
                            for (;;) {
                                v49 = *(uint32_u *)(((char *)(v46)) + v48);
                                v50 = ((struct s_140049890_34 *)(((char *)(v47)) + v49));
                                if (*(uint32_u *)((v49 != 0 ? (uint64_t)v50 : (uint64_t)v49) + 32) == v44) break;
                                v48 = v48 + 4;
                                if ((uint64_t)v45 << 2 == v48) goto L_b85;
                            }
                        } else {
                            v51 = v41->f0x14_32 - 1;
                            if (v51 < 0) goto L_b85;
                            v52 = (void *)v41->f0x18_64;
                            v53 = *(ptr_u *)&g_14ab83ec0;
                            v54 = 0;
                            v55 = (uint32_t)v51;
                            for (;;) {
                                v56 = (uint32_t)(v54 + v55) >> 1;
                                v57 = *(uint32_u *)(((char *)(v52)) + ((uint64_t)v56 << 2));
                                v50 = ((struct s_140049890_34 *)(((char *)(v53)) + v57));
                                v58 = *(uint32_u *)((v57 != 0 ? (uint64_t)v50 : (uint64_t)v57) + 32);
                                if (v58 == v44) break;
                                if (v58 > v44) {
                                    v55 = v56 - 1;
                                } else {
                                    v54 = v56 + 1;
                                }
                                if ((int32_t)v54 > (int32_t)v55) goto L_b85;
                            }
                        }
                        if (v50 != NULL && v50->f0x19_8 == 1) {
                            ((struct class_1463e2020 *)((struct class_1463e2020 *)local_298))->ctor_105();
                            if ((uint8_t)sub_144e683c0(((struct class_146505740 *)(local_298)), ((struct s_1400065c0_32 *)(v50))) != 0) {
                                v59 = *(uint32_u *)(sub_1453633d0(((void *)(*(uint64_u *)&local_298[32]))) + 16);
                                sub_1424e8480(v59);
                            }
                        }
                    }
                }
            L_b85:
                v43 = ((char *)(v43)) + 4;
                if ((uint64_t)v43 == (uint64_t)v42 + ((uint64_t)v40 << 2)) break;
                v41 = ((struct s_140049890_33 *)(*(ptr_u *)&g_1493f35a0));
            }
        continue_b61:
            v36 = ((char *)(v36)) + 4;
        } while ((uint64_t)v36 != (uint64_t)v35 + ((uint64_t)v34 << 2));
    }
    if (*(uint32_u *)&g_14763b540 <= 2047) {
        v60 = (void *)sub_144d9c140(4, 8192);
        v61 = *(uint32_u *)&g_14763b544;
        v62 = *(ptr_u *)&g_14763b548;
        if (v61 != 0) {
            memcpy(v60, v62, (uint64_t)v61 << 2);
        }
        if (v62 != NULL) {
            sub_144d9c130(((uint64_t)(v62)));
        }
        *(ptr_u *)&g_14763b548 = v60;
        *(uint32_u *)&g_14763b540 = 2048;
    }
    if (*(uint32_u *)&g_14763b530 * 1392 <= 0x31fff) {
        sub_140793a90(((struct s_1400598b0_0 *)(&g_14763b530)), 2048);
    }
    v63 = (struct s_14036b6e0_37 *)sub_145eb3f50();
    v64 = v63->f0x4_32;
    if (v64 == 0) {
        sub_141d53050();
        return;
    }
    v65 = (void *)v63->f0x8_64;
    v66 = 0;
    do {
        v67 = *(uint32_u *)(((char *)(v65)) + v66);
        v68 = v67 == 0 ? (uint64_t)v67 : *(uint64_u *)&g_14ab83ec0 + v67;
        v69 = ((struct s_140001830_35 *)(*(ptr_u *)(v68 + 40)));
        if (v69 == NULL) goto continue_b53;
        v70 = v69->f0x10_64;
        if (*(uint32_u *)(((char *)(sub_140310f00(((void *)(v70))))) + 4) == 0) goto continue_b53;
        if (*(uint32_u *)(((char *)(sub_1450e7610(((void *)(v70))))) + 4) == 0) goto continue_b53;
        v71 = *(uint32_u *)&g_14763b534;
        v72 = (void *)(v68 + 32);
        sub_1413b86f0(((struct s_1400598b0_0 *)(&g_14763b530)), ((struct s_1400155c0_1 *)(local_258)), v72);
        v73 = *(uint32_u *)&local_258[12];
        v74 = *(ptr_u *)local_258;
        v75 = v73 & 0xf;
        v76 = v73 >> 4;
        if (*(uint8_t *)&local_258[16] == 1) {
            *(uint32_u *)(((char *)(v74)) + v76 * 144 + (v75 << 3) + 16) = *(uint32_u *)v72;
        }
        *(uint16_u *)(((char *)(v74)) + v76 * 144 + (v75 << 3) + 20) = v71 > 2046 ? 2047 : v71;
        v77 = *(uint32_u *)&g_14763b544;
        if (v77 != *(uint32_u *)&g_14763b540) {
            v78 = v77;
            v79 = *(ptr_u *)&g_14763b548;
        } else {
            v80 = (v77 < 2 ? 1 : v77 >> 1) + v77;
            v79 = (void *)sub_144d9c140(4, (uint64_t)v80 << 2);
            v81 = *(uint32_u *)&g_14763b544;
            v82 = *(ptr_u *)&g_14763b548;
            if (v81 != 0) {
                local_2b0 = (uint64_t)v79;
                memcpy(v79, v82, (uint64_t)v81 << 2);
                v79 = (void *)local_2b0;
            }
            if (v82 != NULL) {
                sub_144d9c130(((uint64_t)(v82)));
                v78 = *(uint32_u *)&g_14763b544;
            } else {
                v78 = v81;
            }
            *(ptr_u *)&g_14763b548 = v79;
            *(uint32_u *)&g_14763b540 = v80;
        }
        *(uint32_u *)&g_14763b544 = v78 + 1;
        *(uint32_u *)(((char *)(v79)) + ((uint64_t)(uint32_t)v78 << 2)) = *(uint32_u *)v72;
    continue_b53:
        v66 = v66 + 4;
    } while ((uint64_t)v64 << 2 != v66);
    sub_141d53050();
    return;
}
