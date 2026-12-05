#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1411030c0.h"
#include "unsorted/140004b40.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/1401ff220.h"
#include "unsorted/140b5c790.h"
#include "unsorted/140c71ef0.h"
#include "unsorted/140cba630.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144e3af50.h"
#include "unsorted/144fefc30.h"
#include "unsorted/1450c0820.h"
#include "unsorted/145238040.h"

struct class_146500c50 *class_146500c50::deleting_dtor(uint32_t a2)
{
    sub_1411030f0(this);
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void sub_1411030f0(struct class_146500c50 *a1)
{
    uint64_t v1;

    sub_141103150(a1->f0x5c_32, a1->f0x34_32);
    sub_144fefc30(((char *)((void *)a1)) + 88);
    a1->f0x4c_32 = 0;
    v1 = a1->f0x50_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x48_32 = 0;
    a1->f0x50_64 = 0;
    sub_1411031a0(((struct s_1411031a0_0 *)(((char *)((void *)a1)) + 32)));
    ((struct class_1465004b0 *)((struct class_1465004b0 *)a1))->dtor(); return;
}

uint64_t sub_141103150(uint32_t a1, uint32_t a2)
{
    void *v1, *v4;
    uint32_t v2, v3;

    sub_140004b40(((struct s_140004b40_0 *)(&g_148fc31f0)));
    if (a2 + a1 > a1) {
        v1 = *(ptr_u *)&g_148fc3258;
        v2 = a1;
        v3 = a2;
        do {
            v4 = ((char *)(v1)) + ((uint64_t)(v2 >> 5) << 2);
            *(uint32_u *)v4 = *(uint32_u *)v4 & rol32(0xfffffffe, (uint8_t)v2 & 0x1f);
            v2 = v2 + 1;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_148fc31f0)))));
}

void sub_1411031a0(struct s_1411031a0_0 *a1)
{
    int32_t v1;
    uint32_t v2, v5, v6;
    uint64_t v3, v4, v7, v8;

    v1 = a1->f0x20_32;
    if (v1 >= 0) {
        sub_141103310((uint32_t)v1, a1->f0x4_32);
        a1->f0x20_32 = 0xffffffff;
    }
    v2 = a1->f0x14_32;
    if (v2 != 0) {
        v3 = 16;
        v4 = 0;
        v5 = v2;
        do {
            v6 = *(uint32_u *)(a1->f0x18_64 + v3);
            if (v6 != 0) {
                sub_141103250(v6);
                sub_141103360(*(uint32_u *)(a1->f0x18_64 + v3));
                v5 = a1->f0x14_32;
            }
            v4 = v4 + 1;
            v3 = v3 + 48;
        } while (v4 < v5);
    }
    a1->f0x14_32 = 0;
    v7 = a1->f0x18_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    a1->f0x4_32 = 0;
    v8 = a1->f0x8_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

void sub_141103250(uint32_t a1)
{
    int32_t v1, v2, v6, v9, v10, v14;
    uint64_t v3, v4;
    void *v5, *v12, *v13;
    uint8_t v7, v8;
    bool v11;

    v1 = *(uint32_u *)&g_148fc3210;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = v1 - 1;
    v3 = *(uint64_u *)&g_148fc3218;
    v4 = v2 & a1;
    v5 = (void *)(v3 + (v4 << 4));
    v6 = *(uint32_u *)v5;
    v7 = v6 != 0;
    v8 = v7;
    if (((v6 != a1) & v7) == 1) {
        for (;;) {
            v4 = (uint32_t)(((v4 << 4) + (v3 + 16) - v3) >> 4) & v2;
            v5 = (void *)(v3 + (v4 << 4));
            v9 = *(uint32_u *)v5;
            v8 = v9 != 0;
            if (v9 == 0) break;
            if (v9 == a1) break;
        }
    }
    if (v8 == 0) {
        return;
    }
    v10 = ((uint64_t)v5 - v3) >> 4;
    for (;;) {
        v11 = v1 == v10;
        if (v11) break;
        v12 = (void *)(v3 + ((uint64_t)v10 << 4));
        if (*(uint32_u *)v12 == 0) goto continue_1411032e7;
        if (v11) break;
        v13 = ((char *)(v12)) + 12;
        v14 = *(uint32_u *)v13;
        *(uint32_u *)v13 = v14 - 1;
        if (v14 != 1) break;
        sub_144fefc30(((char *)(v12)) + 8); return;
    continue_1411032e7:
        v10 = v10 + 1;
    }
    return;
}

void sub_141103310(uint32_t a1, uint32_t a2)
{
    void *v1, *v4;
    uint32_t v2, v3;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14983c168)));
    if (a2 + a1 > a1) {
        v1 = *(ptr_u *)&g_14983c158;
        v2 = a1;
        v3 = a2;
        do {
            v4 = ((char *)(v1)) + ((uint64_t)(v2 >> 5) << 2);
            *(uint32_u *)v4 = *(uint32_u *)v4 & rol32(0xfffffffe, (uint8_t)v2 & 0x1f);
            v2 = v2 + 1;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14983c168))); return;
}

void sub_141103360(uint32_t a1)
{
    uint32_t v1, v3, v6, v10, v12, v15, v22, v26, v28, v31, v35, v39, v40, v42, v43, v51, v55, v57, v60,
        v64, v67, v68;
    void *v2, *v18, *v24, *v25, *v46, *v53, *v54;
    uint64_t v4, v5, v9, v11, v14, v16, v17, v19, v20, v21, v27, v29, v33, v34, v36, v37, v38, v41, v44,
        v45, v47, v49, v50, v56, v58, v62, v63, v65, v66;
    uint8_t v7, v8, v13, v48;
    bool v23, v52;
    struct s_141103360_32 *v30, *v32;
    struct s_141103360_33 *v59, *v61;

    v1 = *(uint32_u *)&g_148fc3220;
    if (__builtin_expect(!!(((a1 == 0) | (v1 == 0)) != 0), 0)) {
        v2 = NULL;
    } else {
        v3 = v1 - 1;
        v4 = *(uint64_u *)&g_148fc3228;
        v5 = v3 & a1;
        v2 = (void *)(v4 + v5 * 56);
        v6 = *(uint32_u *)v2;
        v7 = v6 != 0;
        if (((v6 != a1) & v7) != 1) {
            v8 = v7;
        } else {
            for (;;) {
                v5 = ((uint32_t)((v5 * 56 + (v4 + 56) - v4) >> 3) * 0xb6db6db7) & v3;
                v9 = v5 * 56;
                v2 = (void *)(v4 + v9);
                v10 = *(uint32_u *)v2;
                v8 = v10 != 0;
                if (v10 == 0) break;
                if (v10 == a1) break;
            }
        }
        if (__builtin_expect(!!(v8 == 0), 0)) {
            v2 = NULL;
        }
    }
    v11 = v2 == NULL ? (uint64_t)v2 : (uint64_t)v2 + 8;
    sub_140004b40(((struct s_140004b40_0 *)(&g_148fc31d0)));
    v12 = *(uint32_u *)&g_148fc3230;
    if (v12 == 0) {
        v13 = __clobbered_r11;
    } else {
        v14 = *(uint64_u *)(v11 + 16);
        if (v14 == 0) {
            v13 = __clobbered_r11;
        } else {
            v15 = v12 - 1;
            v16 = *(uint64_u *)&g_148fc3238;
            v17 = v15 & (uint32_t)v14;
            v18 = (void *)(v16 + (v17 << 4));
            v19 = *(uint64_u *)v18;
            v13 = v19 != 0;
            if (__builtin_expect(!!(v19 != 0 && v19 != v14), 0)) {
                do {
                    v17 = (uint32_t)(((v17 << 4) + (v16 + 16) - v16) >> 4) & v15;
                    v20 = v17 << 4;
                    v18 = (void *)(v16 + v20);
                    v21 = *(uint64_u *)v18;
                    v13 = v21 != 0;
                } while (v21 != 0 && v21 != v14);
            }
            if (v13 != 0) {
                v22 = ((uint64_t)v18 - v16) >> 4;
                for (;;) {
                    v23 = v12 == v22;
                    if (v23) break;
                    v24 = (void *)(v16 + ((uint64_t)v22 << 4));
                    if (*(uint64_u *)v24 == 0) goto continue_1411034ae;
                    if (v23) break;
                    v25 = ((char *)(v24)) + 12;
                    v26 = *(uint32_u *)v25;
                    *(uint32_u *)v25 = v26 - 1;
                    if (v26 != 1) break;
                    for (;;) {
                        v27 = v22;
                        if (*(uint64_u *)(v16 + (v27 << 4)) != 0) break;
                        v28 = v22 + 1;
                        if (v12 == v28) {
                            v27 = v12;
                            break;
                        }
                        v22 = v28;
                    }
                    v29 = *(uint64_u *)&g_148fc3238;
                    v30 = (struct s_141103360_32 *)(v16 + (v27 << 4));
                    v31 = *(uint32_u *)&g_148fc3230;
                    v32 = (struct s_141103360_32 *)(v29 + ((uint64_t)((uint32_t)(((uint64_t)v30 - v29 + 16) >> 4) & (v31 - 1)) << 4));
                    v33 = v32->f0x0_64;
                    if (v33 != 0) {
                        v34 = v31;
                        do {
                            v35 = v34 - 1;
                            v36 = (uint32_t)v34;
                            v37 = ((uint64_t)((uint32_t)v33 & v35) << 4) + v29;
                            v38 = (((uint64_t)v30 < v37 ? v36 : 0) << 4) + (uint64_t)v30 - v37;
                            if ((uint32_t)(v38 >> 4) >= (uint32_t)(((((uint64_t)v32 >= v37 ? 0 : v36) << 4) + (uint64_t)v32 - v37) >> 4)) {
                                v39 = v35;
                            } else {
                                v30->f0x0_64 = v33;
                                sub_1450c0820(((char *)((void *)v30)) + 8, ((char *)((void *)v32)) + 8);
                                v30->f0xc_32 = v32->f0xc_32;
                                v40 = *(uint32_u *)&g_148fc3230;
                                v29 = *(uint64_u *)&g_148fc3238;
                                v39 = v40 - 1;
                                v34 = v40;
                                v30 = v32;
                            }
                            v32 = (struct s_141103360_32 *)(v29 + ((uint64_t)(v39 & (uint32_t)(((uint64_t)v32 - v29 + 16) >> 4)) << 4));
                            v33 = v32->f0x0_64;
                        } while (v33 != 0);
                        v13 = v38 >> 4;
                    }
                    v30->f0x0_64 = 0;
                    sub_144e3af50(((char *)((void *)v30)) + 8);
                    *(uint32_u *)&g_148fc3234 = *(uint32_u *)&g_148fc3234 - 1;
                    break;
                continue_1411034ae:
                    v22 = v22 + 1;
                }
            }
        }
    }
    v41 = *(uint64_u *)(v11 + 24);
    if (v41 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_148fc31d0))); return;
    }
    v42 = *(uint32_u *)&g_148fc3230;
    if (v42 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_148fc31d0))); return;
    }
    v43 = v42 - 1;
    v44 = *(uint64_u *)&g_148fc3238;
    v45 = v43 & (uint32_t)v41;
    v46 = (void *)(v44 + (v45 << 4));
    v47 = *(uint64_u *)v46;
    v48 = v47 != 0;
    if (__builtin_expect(!!(v47 != 0 && v47 != v41), 0)) {
        do {
            v45 = (uint32_t)(((v45 << 4) + (v44 + 16) - v44) >> 4) & v43;
            v49 = v45 << 4;
            v46 = (void *)(v44 + v49);
            v50 = *(uint64_u *)v46;
            v48 = v50 != 0;
        } while (v50 != 0 && v50 != v41);
    }
    if (v48 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_148fc31d0))); return;
    }
    v51 = ((uint64_t)v46 - v44) >> 4;
    for (;;) {
        v52 = v42 == v51;
        if (v52) break;
        v53 = (void *)(v44 + ((uint64_t)v51 << 4));
        if (*(uint64_u *)v53 == 0) goto continue_14110366c;
        if (v52) break;
        v54 = ((char *)(v53)) + 12;
        v55 = *(uint32_u *)v54;
        *(uint32_u *)v54 = v55 - 1;
        if (v55 != 1) break;
        for (;;) {
            v56 = v51;
            if (*(uint64_u *)(v44 + (v56 << 4)) != 0) break;
            v57 = v51 + 1;
            if (v42 == v57) {
                v56 = v42;
                break;
            }
            v51 = v57;
        }
        v58 = *(uint64_u *)&g_148fc3238;
        v59 = (struct s_141103360_33 *)(v44 + (v56 << 4));
        v60 = *(uint32_u *)&g_148fc3230;
        v61 = (struct s_141103360_33 *)(v58 + ((uint64_t)((uint32_t)(((uint64_t)v59 - v58 + 16) >> 4) & (v60 - 1)) << 4));
        v62 = v61->f0x0_64;
        v63 = v60;
        while (v62 != 0) {
            v64 = v63 - 1;
            v65 = (uint32_t)v63;
            v66 = ((uint64_t)((uint32_t)v62 & v64) << 4) + v58;
            if ((uint32_t)(((((uint64_t)v59 < v66 ? v65 : 0) << 4) + (uint64_t)v59 - v66) >> 4) >= (uint32_t)(((((uint64_t)v61 >= v66 ? 0 : v65) << 4) + (uint64_t)v61 - v66) >> 4)) {
                v67 = v64;
            } else {
                v59->f0x0_64 = v62;
                sub_1450c0820(((char *)((void *)v59)) + 8, ((char *)((void *)v61)) + 8);
                v59->f0xc_32 = v61->f0xc_32;
                v68 = *(uint32_u *)&g_148fc3230;
                v58 = *(uint64_u *)&g_148fc3238;
                v67 = v68 - 1;
                v63 = v68;
                v59 = v61;
            }
            v61 = (struct s_141103360_33 *)(v58 + ((uint64_t)(v67 & (uint32_t)(((uint64_t)v61 - v58 + 16) >> 4)) << 4));
            v62 = v61->f0x0_64;
        }
        v59->f0x0_64 = 0;
        sub_144e3af50(((char *)((void *)v59)) + 8);
        *(uint32_u *)&g_148fc3234 = *(uint32_u *)&g_148fc3234 - 1;
        break;
    continue_14110366c:
        v51 = v51 + 1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_148fc31d0))); return;
}
