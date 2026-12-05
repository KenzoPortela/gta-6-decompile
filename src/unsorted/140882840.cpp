#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140882840.h"
#include "unsorted/140004c60.h"
#include "unsorted/1401083f0.h"
#include "unsorted/14023cba0.h"
#include "unsorted/1402a6b50.h"
#include "unsorted/1402a6b60.h"
#include "unsorted/1402a6c60.h"
#include "unsorted/1402a6d50.h"
#include "unsorted/1402a6d70.h"
#include "unsorted/1402a79c0.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/140765990.h"
#include "unsorted/140984280.h"
#include "unsorted/140d01230.h"
#include "unsorted/140ee6ee0.h"
#include "unsorted/1420ad0a0.h"
#include "unsorted/144089bd0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144ec6510.h"
#include "unsorted/144f97130.h"
#include "unsorted/145177040.h"
#include "unsorted/145de4610.h"

struct s_140882840_0 *sub_140882840(struct s_140882840_0 *a1, struct s_140882840_1 *a2, uint64_t a3)
{
    uint8_t v1;
    uint32_t v2, v32, v35, v41, v42, v48, v52, v55, v57, v59, v61, v63, v65, v68, v72, v74, v76, v78,
        v80;
    uint64_t v3, v5, v6, v7, v9, v13, v14, v16, v19, v20, v23, v24, v27, v28, v30, v33, v34, v36, v38,
        v39, v43, v45, v47, v49, v51, v53, v54, v56, v58, v60, v62, v64, v66, v67, v69, v70, v71, v73,
        v75, v77, v79, v81, v82;
    void *v4, *v12, *v17, *v22, *v26, *v29, *v31, *v37, *v40, *v44, *v46, *v50, *v83;
    v256_t v8, v15;
    uint128_t v10, v11;
    struct class_1465a20d0 *v18;
    int32_t v21, v25;
    uint64_t local_60;
    uint8_t local_57[7];
    uint64_t local_50;
    uint8_t local_48[8];

    v1 = a2->f0x4_8;
    sub_1402a6b50(a1, a2->f0x0_32, v1);
    a1->f0x10_64 = 0;
    a1->f0x18_64 = 1;
    v2 = (uint32_t)a1->f0x4_8 - 4;
    if (v2 > 36) {
        return a1;
    }
    switch ((uint64_t)v2) {
    case 0:
        a1->f0x10_64 = a2->f0x10_64;
        v3 = a2->f0x18_64;
        sub_1402a79c0(((char *)((void *)a1)) + 24, ((void *)((uint8_t)sub_1402a6b60(((void *)(v3 == 1 ? v3 : (uint64_t)a2 - (uint64_t)local_48 + 24 + v3))) != 0 ? (v3 != 1 ? v3 + (uint64_t)a2 + 24 : 0) : (uint64_t)&g_14678d1ba)));
        break;
    case 1:
        a1->f0x10_64 = a2->f0x10_64;
        sub_140ee6ee0(((char *)((void *)a1)) + 24, ((char *)((void *)a2)) + 24);
        break;
    case 2: case 3: case 4: case 10: case 17:
        *(uint128_t *)&a1->f0x10_64 = *(uint128_t *)&a2->f0x10_64;
        break;
    case 5:
        v4 = (void *)sub_144f97130(64);
        if (v4 != NULL) {
            *(v256_u *)(((char *)(v4)) + 32) = v256(0, 0, 0, 0);
            *(v256_u *)v4 = v256(0, 0, 0, 0);
        }
        sub_1402a6d50(((char *)((void *)a1)) + 24, v4);
        v5 = a2->f0x18_64;
        v6 = a1->f0x18_64;
        v7 = v5 == 1 ? 0 : v5 + (uint64_t)a2 + 24;
        v8 = *(v256_u *)v7;
        v9 = v6 == 1 ? 0 : (uint64_t)&a1->f0x18_64 + v6;
        *(v256_u *)(v9 + 32) = *(v256_u *)(v7 + 32);
        v10 = trunc128_256(v8);
        v11 = extract128_256(v8, 128);
        *(v256_u *)v9 = concat256_128(v11, v10);
        break;
    case 6:
        v12 = (void *)sub_144f97130(32);
        if (v12 != NULL) {
            *(v256_u *)v12 = v256(0, 0, 0, 0);
        }
        sub_1402a6d50(((char *)((void *)a1)) + 24, v12);
        v13 = a2->f0x18_64;
        v14 = a1->f0x18_64;
        v15 = *(v256_u *)(v13 == 1 ? 0 : v13 + (uint64_t)a2 + 24);
        v10 = trunc128_256(v15);
        v11 = extract128_256(v15, 128);
        v9 = v14 == 1 ? 0 : (uint64_t)&a1->f0x18_64 + v14;
        *(v256_u *)v9 = concat256_128(v11, v10);
        break;
    case 7:
        v16 = a2->f0x18_64;
        v17 = (void *)(v16 != 1 ? v16 + (uint64_t)a2 + 24 : 0);
        sub_1402a6d50(((char *)((void *)a1)) + 24, ((void *)(VCALL(v17, 0)(v17, &g_146764938, v1))));
        break;
    case 8: case 15: case 18:
        break;
    case 9:
        if (*(uint8_t *)&g_149e4ff30 != 1) {
            v18 = (struct class_1465a20d0 *)sub_144d9c140(8, 64);
        } else {
            v19 = *(uint64_u *)&g_149e4ff20;
            v20 = (v19 + 7) & 0xfffffffffffffff8;
            if (v20 + 64 > *(uint64_u *)&g_149e4ff28) {
                __trap("bp");
            }
            v18 = (struct class_1465a20d0 *)(v20 + *(uint64_u *)&g_149e4ff18);
            sub_144ec6720();
            v21 = *(uint32_u *)&g_149e4ff10;
            v22 = *(ptr_u *)&g_149e4ff08;
            v23 = v20 - v19 + 64;
            if ((uint32_t)v21 != *(uint32_u *)&g_149e4ff14) {
                v24 = (uint32_t)v21;
            } else {
                v25 = v21 + 16;
                if (v21 == -16) {
                    local_60 = 0;
                    v26 = NULL;
                } else {
                    local_60 = v25;
                    v26 = (void *)sub_144d9c140(8, ((int64_t)v25 << 3) + ((int64_t)v25 << 4));
                }
                local_50 = (uint64_t)v22;
                v27 = ((int64_t)v21 << 3) + ((int64_t)v21 << 4);
                memcpy(v26, v22, v27);
                v28 = local_60;
                do {
                    v29 = ((char *)(v26)) + v27;
                    if (v29 != NULL) {
                        *(uint128_u *)v29 = 0;
                        *(uint8_t *)(((char *)(v29)) + 16) = 0;
                    }
                    v27 = v27 + 24;
                } while ((v28 << 3) + (v28 << 4) != v27);
                v30 = local_50;
                if (v30 != 0) {
                    sub_144d9c130(v30);
                }
                *(uint32_u *)&g_149e4ff14 = v25;
                *(ptr_u *)&g_149e4ff08 = v26;
                v24 = *(uint32_u *)&g_149e4ff10;
                v22 = v26;
            }
            *(uint32_u *)&g_149e4ff10 = v24 + 1;
            v31 = ((char *)(v22)) + (uint64_t)(uint32_t)v24 * 24;
            *(ptr_u *)v31 = v18;
            *(uint64_u *)(((char *)(v31)) + 8) = v23;
            *(uint8_t *)(((char *)(v31)) + 16) = 1;
            v32 = *(uint32_u *)&local_57[3];
            *(uint32_u *)(((char *)(v31)) + 17) = *(uint32_u *)local_57;
            *(uint32_u *)(((char *)(v31)) + 20) = v32;
            sub_144ec6670();
            *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 + v23;
        }
        if (v18 != NULL) {
            v33 = a2->f0x18_64;
            ((struct class_1465a20d0 *)(v18))->ctor_2(((struct s_14005bce0_43 *)(v33 != 1 ? v33 + (uint64_t)a2 + 24 : 0)));
        }
        sub_145177040(((char *)((void *)a1)) + 24, v18);
        v34 = a1->f0x18_64;
        *(ptr_u *)((v34 != 1 ? (uint64_t)&a1->f0x18_64 + v34 : 0) + 48) = a1;
        break;
    case 11:
        if ((void *)a2 != a1) {
            a1->f0x14_32 = 0;
            v35 = a2->f0x14_32;
            if (v35 != 0) {
                v36 = a2->f0x18_64;
                sub_14408c100(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)), v35);
                v37 = (void *)(v36 == 1 ? 0 : v36 + (uint64_t)a2 + 24);
                v38 = v35;
                v39 = a1->f0x18_64;
                v40 = (void *)(v39 == 1 ? 0 : (uint64_t)&a1->f0x18_64 + v39);
                v41 = v38;
                goto L_b76;
            }
        }
        break;
    case 12: case 13:
        a1->f0x10_64 = a2->f0x10_64;
        break;
    case 14: case 16:
        a1->f0x10_64 = a2->f0x10_64;
        break;
    case 19:
        if ((void *)a2 == a1) {
            return a1;
        }
        a1->f0x14_32 = 0;
        v42 = a2->f0x14_32;
        if (v42 == 0) {
            return a1;
        }
        v43 = a2->f0x18_64;
        v44 = (void *)(v43 == 1 ? 0 : v43 + (uint64_t)a2 + 24);
        sub_140d01950(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)), v42);
        v45 = a1->f0x18_64;
        v46 = (void *)(v45 == 1 ? 0 : (uint64_t)&a1->f0x18_64 + v45);
        if (v42 == 1) {
            *(uint32_u *)v46 = *(uint32_u *)v44;
            v41 = v42;
            a1->f0x14_32 = v41;
            return a1;
        }
        v47 = (uint64_t)v42 << 2;
        v41 = v42;
        memcpy(v46, v44, v47);
        a1->f0x14_32 = v41;
        break;
    case 20:
        if ((void *)a2 != a1) {
            a1->f0x14_32 = 0;
            v48 = a2->f0x14_32;
            if (v48 != 0) {
                v49 = a2->f0x18_64;
                sub_1409858d0(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)), v48);
                v50 = (void *)(v49 == 1 ? 0 : v49 + (uint64_t)a2 + 24);
                v51 = (uint64_t)v48 << 2;
                v41 = v48;
                goto L_b75;
            }
        }
        break;
    case 21:
        if ((void *)a2 != a1) {
            a1->f0x14_32 = 0;
            v52 = a2->f0x14_32;
            if (v52 != 0) {
                v53 = a2->f0x18_64;
                sub_14408beb0(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)), v52);
                v37 = (void *)(v53 == 1 ? 0 : v53 + (uint64_t)a2 + 24);
                v38 = v52;
                v54 = a1->f0x18_64;
                v40 = (void *)(v54 == 1 ? 0 : (uint64_t)&a1->f0x18_64 + v54);
                v41 = v38;
                goto L_b76;
            }
        }
        break;
    case 22:
        sub_14408a6e0(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)), ((struct s_140072420_39 *)(((char *)((void *)a2)) + 16)));
        break;
    case 23:
        sub_14408a8c0(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)), ((struct s_140072420_39 *)(((char *)((void *)a2)) + 16)));
        break;
    case 24:
        if ((void *)a2 != a1) {
            a1->f0x14_32 = 0;
            v55 = a2->f0x14_32;
            if (v55 != 0) {
                v56 = a2->f0x18_64;
                sub_14408adb0(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)), v55);
                v50 = (void *)(v56 == 1 ? 0 : v56 + (uint64_t)a2 + 24);
                v51 = (uint64_t)v55 << 4;
                v41 = v55;
                goto L_b75;
            }
        }
        break;
    case 25:
        if ((void *)a2 != a1) {
            a1->f0x14_32 = 0;
            v57 = a2->f0x14_32;
            if (v57 != 0) {
                v58 = a2->f0x18_64;
                sub_14408adb0(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)), v57);
                v50 = (void *)(v58 == 1 ? 0 : v58 + (uint64_t)a2 + 24);
                v51 = (uint64_t)v57 << 4;
                v41 = v57;
                goto L_b75;
            }
        }
        break;
    case 26:
        sub_145de4610(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)), ((struct s_140072420_39 *)(((char *)((void *)a2)) + 16)));
        break;
    case 27:
        if ((void *)a2 != a1) {
            a1->f0x14_32 = 0;
            v59 = a2->f0x14_32;
            if (v59 != 0) {
                v60 = a2->f0x18_64;
                sub_14408b9d0(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)), v59);
                v50 = (void *)(v60 == 1 ? 0 : v60 + (uint64_t)a2 + 24);
                v51 = (uint64_t)v59 << 6;
                v41 = v59;
                goto L_b75;
            }
        }
        break;
    case 28:
        if ((void *)a2 != a1) {
            a1->f0x14_32 = 0;
            v61 = a2->f0x14_32;
            if (v61 != 0) {
                v62 = a2->f0x18_64;
                sub_14408b760(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)), v61);
                v50 = (void *)(v62 == 1 ? 0 : v62 + (uint64_t)a2 + 24);
                v51 = (uint64_t)v61 << 5;
                v41 = v61;
                goto L_b75;
            }
        }
        break;
    case 29:
        if ((void *)a2 != a1) {
            a1->f0x14_32 = 0;
            v63 = a2->f0x14_32;
            if (v63 != 0) {
                v64 = a2->f0x18_64;
                sub_1402a6c60(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)), v63);
                v50 = (void *)(v64 == 1 ? 0 : v64 + (uint64_t)a2 + 24);
                v51 = (uint64_t)v63 << 2;
                v41 = v63;
                goto L_b75;
            }
        }
        break;
    case 30:
        if ((void *)a2 != a1) {
            a1->f0x14_32 = 0;
            v65 = a2->f0x14_32;
            if (v65 != 0) {
                v66 = a2->f0x18_64;
                sub_14408b290(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)), v65);
                v50 = (void *)(v66 == 1 ? 0 : v66 + (uint64_t)a2 + 24);
                v51 = (uint64_t)v65 << 4;
                v41 = v65;
                goto L_b75;
            }
        }
        break;
    case 31:
        if ((void *)a2 == a1) {
            return a1;
        }
        a1->f0x14_32 = 0;
        v67 = a2->f0x18_64;
        v68 = a2->f0x14_32;
        if (v68 == 0) {
            return a1;
        }
        sub_14408bc40(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)), v68);
        v69 = a1->f0x18_64;
        v70 = 0;
        do {
            v71 = (v69 == 1 ? 0 : (uint64_t)&a1->f0x18_64 + v69) + v70;
            if (v71 != 0) {
                *(uint64_u *)v71 = *(uint64_u *)((v67 != 1 ? v67 + (uint64_t)a2 + 24 : 0) + v70);
            }
            v70 = v70 + 8;
        } while ((uint64_t)v68 << 3 != v70);
        a1->f0x14_32 = v68;
        break;
    case 32:
        if ((void *)a2 != a1) {
            a1->f0x14_32 = 0;
            v72 = a2->f0x14_32;
            if (v72 != 0) {
                v73 = a2->f0x18_64;
                sub_14408b020(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)), v72);
                v50 = (void *)(v73 == 1 ? 0 : v73 + (uint64_t)a2 + 24);
                v51 = (uint64_t)v72 << 3;
                v41 = v72;
                goto L_b75;
            }
        }
        break;
    case 33:
        if ((void *)a2 != a1) {
            a1->f0x14_32 = 0;
            v74 = a2->f0x14_32;
            if (v74 != 0) {
                v75 = a2->f0x18_64;
                sub_14408b020(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)), v74);
                v50 = (void *)(v75 == 1 ? 0 : v75 + (uint64_t)a2 + 24);
                v51 = (uint64_t)v74 << 3;
                v41 = v74;
                goto L_b75;
            }
        }
        break;
    case 34:
        if ((void *)a2 != a1) {
            a1->f0x14_32 = 0;
            v76 = a2->f0x14_32;
            if (v76 != 0) {
                v77 = a2->f0x18_64;
                sub_14408b4f0(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)), v76);
                v50 = (void *)(v77 == 1 ? 0 : v77 + (uint64_t)a2 + 24);
                v51 = (uint64_t)v76 << 2;
                v41 = v76;
                goto L_b75;
            }
        }
        break;
    case 35:
        if ((void *)a2 != a1) {
            a1->f0x14_32 = 0;
            v78 = a2->f0x14_32;
            if (v78 != 0) {
                v79 = a2->f0x18_64;
                sub_14408b020(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)), v78);
                v50 = (void *)(v79 == 1 ? 0 : v79 + (uint64_t)a2 + 24);
                v51 = (uint64_t)v78 << 3;
                v41 = v78;
                goto L_b75;
            }
        }
        break;
    case 36:
        if ((void *)a2 != a1) {
            a1->f0x14_32 = 0;
            v80 = a2->f0x14_32;
            if (v80 != 0) {
                v81 = a2->f0x18_64;
                sub_14408adb0(((struct s_140194bd0_0 *)(((char *)((void *)a1)) + 16)), v80);
                v50 = (void *)(v81 == 1 ? 0 : v81 + (uint64_t)a2 + 24);
                v51 = (uint64_t)v80 << 4;
                v41 = v80;
                goto L_b75;
            }
        }
        break;
    default:
        __unreachable();
    }
    return a1;
L_b76:
    memcpy(v40, v37, v38);
    a1->f0x14_32 = v41;
    return a1;
L_b75:
    v82 = a1->f0x18_64;
    v83 = (void *)(v82 == 1 ? 0 : (uint64_t)&a1->f0x18_64 + v82);
    memcpy(v83, v50, v51);
    a1->f0x14_32 = v41;
    return a1;
}
