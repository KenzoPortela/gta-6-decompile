#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14003bf10.h"
#include "unsorted/140001000.h"
#include "unsorted/140005030.h"
#include "unsorted/1400065c0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140049600.h"
#include "unsorted/140311360.h"
#include "unsorted/140692440.h"
#include "unsorted/1415c3020.h"
#include "unsorted/1420562f0.h"
#include "unsorted/142676030.h"
#include "unsorted/142bd1980.h"
#include "unsorted/14376cd60.h"
#include "unsorted/144d9edb0.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/1451c92e0.h"
#include "unsorted/145369610.h"
#include "unsorted/145523dd0.h"
#include "unsorted/145593480.h"
#include "unsorted/145647140.h"

void sub_14003bf10(struct s_14003bf10_0 *a1, uint32_t a2, struct s_14003bf10_2 *a3)
{
    uint32_t v1, v3, v4, v6, v8, v10, v11, v12, v13, v14, v16, v17, v18, v19, v20, v21, v25, v26, v29,
        v32, v33, v35, v36, v38, v41, v42, v44, v46, v49, v50, v53, v57, v58, v60, v63, v64, v65, v66,
        v67, v68, v69, v70;
    struct s_14003bf10_32 *v2;
    void *v5, *v7, *v9, *v24, *v52;
    struct s_14003bf10_33 *v15;
    uint64_t v22, v27, v30, v31, v39, v40, v48, v54, v55, v56;
    struct s_14003bf10_34 *v23;
    struct s_14003bf10_35 *v28;
    struct s_14003bf10_36 *v34;
    struct s_14003bf10_37 *v37;
    struct s_14003bf10_38 *v43;
    struct s_14003bf10_39 *v45;
    struct s_14003bf10_40 *v47;
    struct s_14003bf10_41 *v51;
    struct s_14003bf10_42 *v59;
    struct s_14003bf10_43 *v61;
    struct s_14003bf10_44 *v62;
    uint8_t local_178[168];
    uint64_t local_d0;
    uint8_t local_c8[16];
    uint8_t local_b8[4];
    uint8_t local_b0[72];
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint8_t local_4c[12];

    ((struct class_146505270 *)((struct class_146505270 *)a1))->vf20(a2, a3);
    v1 = a2 & 0x3fffff;
    v2 = (struct s_14003bf10_32 *)sub_1451c92e0(v1 != 0x3fffff ? v1 : 0xffffffff);
    if (v2 == NULL) {
        return;
    }
    sub_144d9edb0(a1->f0x8_32, &local_68, a2);
    sub_1400497c0(v2, &local_64);
    v3 = local_64;
    if (v3 != 0) {
        sub_140311360(local_b8, v3);
        v4 = *(uint32_u *)local_b8;
        v5 = *(ptr_u *)&g_14ab3ce88;
        local_64 = v4;
        v6 = *(uint32_u *)(((char *)(v5)) + ((uint64_t)(v4 % *(uint32_u *)&g_14ab3ce90) << 2));
        if (v6 != -1) {
            v7 = *(ptr_u *)&g_14ab3ce78;
            v8 = v6;
            for (;;) {
                v9 = ((char *)(v7)) + (uint64_t)v8 * 12;
                if (*(uint32_u *)v9 == v4) break;
                v10 = *(uint32_u *)(((char *)(v9)) + 8);
                if (v10 == -1) goto L_b11;
                v8 = v10;
            }
            v11 = *(uint32_u *)(((char *)(v9)) + 4);
            if (v11 != -1) {
                v12 = v11 & 0x3fffff;
                if (v12 != 0x3fffff) {
                    sub_144d9edb0(*(uint32_u *)&g_14ab3ce00, &local_60, ((*(uint32_u *)&g_14ab3ce04 & 0x3f) << 22) | v12);
                    v13 = a3->f0x4_32;
                    if (v13 != a3->f0x0_32) {
                        v14 = local_60;
                        a3->f0x4_32 = v13 + 1;
                        *(uint32_u *)(((char *)((void *)a3)) + ((uint64_t)v13 << 2) + 8) = v14;
                    }
                }
            }
        }
    }
L_b11:
    v15 = (struct s_14003bf10_33 *)sub_144e8f430(((char *)((void *)v2)) + 16, *(uint32_u *)&g_14999b414);
    if (v15 != NULL) {
        v16 = v15->f0xc_32;
        if ((~v16 & 0x3fffff) != 0) {
            sub_144d9edb0(*(uint32_u *)&g_14abcc4c0, &local_5c, v16);
            v17 = a3->f0x4_32;
            if (v17 != a3->f0x0_32) {
                v18 = local_5c;
                a3->f0x4_32 = v17 + 1;
                *(uint32_u *)(((char *)((void *)a3)) + ((uint64_t)v17 << 2) + 8) = v18;
            }
        }
        v19 = v15->f0x10_32;
        if ((~v19 & 0x3fffff) != 0) {
            sub_144d9edb0(*(uint32_u *)&g_14abcc4c0, &local_58, v19);
            v20 = a3->f0x4_32;
            if (v20 != a3->f0x0_32) {
                v21 = local_58;
                a3->f0x4_32 = v20 + 1;
                *(uint32_u *)(((char *)((void *)a3)) + ((uint64_t)v20 << 2) + 8) = v21;
            }
        }
    }
    v22 = v2->f0x60_64;
    *(ptr_u *)&local_4c[4] = a3;
    *(ptr_u *)&local_b0[64] = v2;
    sub_1406933e0(&local_d0, v22);
    v23 = (struct s_14003bf10_34 *)sub_140694620(local_d0, 0);
    if (v23 != NULL) {
        v24 = (void *)v23->f0x10_64;
        v25 = *(uint32_u *)v24;
        if (((uint8_t)v25 & 7) == 0) {
            v26 = v25;
            v27 = 0;
        } else {
            v28 = ((struct s_140005030_32 *)(*(ptr_u *)&local_4c[4]));
            v29 = v28->f0x0_32;
            v30 = 0;
            v31 = v28->f0x4_32;
            do {
                *(uint32_u *)local_b8 = 0xfffffff;
                if ((uint8_t)sub_142bd23a0(*(uint64_u *)(((char *)(v24)) + v30 + 4), local_b8) == 0) {
                    v32 = v31;
                } else if ((uint32_t)v31 == v29) {
                    v32 = v29;
                } else {
                    v33 = *(uint32_u *)local_b8;
                    v34 = ((struct s_140001550_33 *)(*(ptr_u *)&local_4c[4]));
                    v35 = v31 + 1;
                    v34->f0x4_32 = v35;
                    *(uint32_u *)(((char *)((void *)v34)) + ((uint64_t)(uint32_t)v31 << 2) + 8) = v33;
                    v32 = v35;
                }
                v30 = v30 + 8;
                v31 = v32;
            } while ((v25 & 7) << 3 != v30);
            v24 = (void *)v23->f0x10_64;
            v36 = *(uint32_u *)v24;
            v26 = v36;
            v27 = v36 & 7;
        }
        if (v26 >= 8) {
            v37 = ((struct s_140005030_32 *)(*(ptr_u *)&local_4c[4]));
            v38 = v37->f0x0_32;
            v39 = 0;
            v40 = v37->f0x4_32;
            do {
                *(uint32_u *)local_b8 = 0xfffffff;
                if ((uint8_t)sub_142bd23a0(*(uint64_u *)(((char *)(v24)) + (v27 << 3) + 4 + v39), local_b8) == 0) {
                    v41 = v40;
                } else if ((uint32_t)v40 == v38) {
                    v41 = v38;
                } else {
                    v42 = *(uint32_u *)local_b8;
                    v43 = ((struct s_140001550_33 *)(*(ptr_u *)&local_4c[4]));
                    v44 = v40 + 1;
                    v43->f0x4_32 = v44;
                    *(uint32_u *)(((char *)((void *)v43)) + ((uint64_t)(uint32_t)v40 << 2) + 8) = v42;
                    v41 = v44;
                }
                v39 = v39 + 8;
                v40 = v41;
            } while ((v26 & 0xfffffff8) != v39);
        }
    }
    *(uint8_t *)local_b8 = 0;
    *(uint8_t *)&local_b8[2] = 0;
    *(uint64_u *)local_b0 = 0;
    *(uint32_u *)&local_b0[8] = 0;
    *(uint64_u *)&local_b0[16] = 0;
    *(uint32_u *)&local_b0[24] = 0;
    *(uint64_u *)&local_b0[32] = 0;
    *(uint32_u *)&local_b0[40] = 0;
    v45 = ((struct s_14003bf10_39 *)(*(ptr_u *)&local_b0[64]));
    sub_1406933f0(local_b0, ((struct class_1463e5de0 *)(v45)));
    if ((v45->f0x99_8 & 7) == 6) {
        *(uint8_t *)&local_b0[12] = (v45->f0x294_8 >> 2) & 1;
        *(uint32_u *)&local_b0[8] = v45->f0x264_32;
    }
    *(uint8_t *)&local_b8[1] = 1;
    __chkstk();
    *(ptr_u *)&local_c8[8] = local_178;
    *(uint64_u *)local_c8 = 20;
    sub_145369610(((uint64_t)(local_b8)), local_c8);
    v46 = *(uint32_u *)&local_c8[4];
    if (v46 != 0) {
        v47 = ((struct s_140005030_32 *)(*(ptr_u *)&local_4c[4]));
        v48 = *(uint64_u *)&local_c8[8];
        v49 = v47->f0x0_32;
        v50 = v47->f0x4_32;
        *(uint64_u *)&local_b0[56] = v48 + ((uint64_t)v46 << 3);
        do {
            v51 = ((struct s_1400065c0_32 *)(*(ptr_u *)v48));
            *(uint64_u *)&local_b0[48] = v48;
            v52 = (void *)v51->f0x10_64;
            v53 = *(uint32_u *)v52;
            if (v53 < 8) goto continue_b46;
            v54 = 0;
            v55 = v50;
            do {
                v56 = *(uint64_u *)(((char *)(v52)) + ((uint64_t)(v53 & 7) << 3) + 4 + v54);
                *(uint32_u *)local_4c = 0xfffffff;
                if ((uint8_t)sub_142bd23a0(v56, local_4c) == 0) {
                    v57 = v55;
                } else if ((uint32_t)v55 == v49) {
                    v57 = v49;
                } else {
                    v58 = *(uint32_u *)local_4c;
                    v59 = ((struct s_140001550_33 *)(*(ptr_u *)&local_4c[4]));
                    v60 = v55 + 1;
                    v59->f0x4_32 = v60;
                    *(uint32_u *)(((char *)((void *)v59)) + ((uint64_t)(uint32_t)v55 << 2) + 8) = v58;
                    v57 = v60;
                    v50 = v60;
                }
                v54 = v54 + 8;
                v55 = v57;
            } while ((v53 & 0xfffffff8) != v54);
        continue_b46:
            v48 = *(uint64_u *)&local_b0[48] + 8;
        } while (v48 != *(uint64_u *)&local_b0[56]);
    }
    v61 = ((struct s_140005030_32 *)(*(ptr_u *)&local_4c[4]));
    v62 = ((struct s_14003bf10_44 *)(*(ptr_u *)&local_b0[64]));
    v63 = 0;
    for (;;) {
        if ((int32_t)v63 >= (int32_t)sub_145593480(v62)) break;
        sub_1415c3020(local_b8, v62, v63);
        v64 = *(uint32_u *)local_b8;
        if ((~v64 & 0x3fffff) == 0) goto continue_14003c3dc;
        if ((uint8_t)sub_145523dd0(v64) != 0) goto continue_14003c3dc;
        sub_144d9edb0(*(uint32_u *)&g_147bba9a0, &local_54, v64);
        v65 = v61->f0x4_32;
        if (v65 != v61->f0x0_32) {
            v66 = local_54;
            v61->f0x4_32 = v65 + 1;
            *(uint32_u *)(((char *)((void *)v61)) + ((uint64_t)v65 << 2) + 8) = v66;
        }
    continue_14003c3dc:
        v63 = v63 + 1;
    }
    if ((v62->f0x99_8 & 7) != 6) {
        return;
    }
    sub_1420562f0(((struct s_1420562f0_0 *)(v62)), local_b8);
    v67 = *(uint32_u *)local_b8;
    if ((~v67 & 0x3fffff) != 0) {
        sub_144d9edb0(*(uint32_u *)&g_14abcc4c0, &local_50, v67);
        v68 = v61->f0x4_32;
        if (v68 != v61->f0x0_32) {
            v69 = local_50;
            v61->f0x4_32 = v68 + 1;
            *(uint32_u *)(((char *)((void *)v61)) + ((uint64_t)v68 << 2) + 8) = v69;
        }
    }
    v70 = local_68;
    sub_14376cda0(v62->f0xe4_32, v61, v70);
    sub_14376cda0(v62->f0xe8_32, v61, v70);
    return;
}
