#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140006c10.h"
#include "unsorted/14001a900.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14004bcd0.h"
#include "unsorted/140055dd0.h"
#include "unsorted/140057970.h"
#include "unsorted/1400773e0.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/1400f2190.h"
#include "unsorted/140103770.h"
#include "unsorted/140128cb0.h"
#include "unsorted/14014ede0.h"
#include "unsorted/140218100.h"
#include "unsorted/140253370.h"
#include "unsorted/140294a30.h"
#include "unsorted/1402b5ac0.h"
#include "unsorted/14034b360.h"
#include "unsorted/140a90540.h"
#include "unsorted/140c99be0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144da26b0.h"
#include "unsorted/144e95360.h"
#include "unsorted/144ec6510.h"
#include "unsorted/144fcd0b0.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/1451f20f0.h"
#include "unsorted/145223d50.h"
#include "unsorted/145223f50.h"
#include "unsorted/1454952f0.h"
#include "unsorted/145495610.h"
#include "unsorted/145495770.h"

uint64_t sub_140c0f450(void *a1, void *a2, void *a3, uint32_t a4)
{
    struct s_140c0f450_32 *v1;
    uint32_t v2, v3, v10, v13, v14, v18, v21, v22, v25, v28, v29, v31, v32, v34, v40, v43, v47, v51, v54,
        v55, v57;
    uint8_t v4;
    struct s_140c0f450_34 *v5;
    struct s_140c0f450_33 *v6;
    struct s_140c0f450_36 *v7, *v36;
    uint64_t v8, v11, v15, v16, v19, v23, v26, v30, v37, v38, v41, v44, v48, v52;
    struct s_140c0f450_35 *v9, *v17, *v24, *v42, *v46, *v50;
    void *v12, *v20, *v27, *v39, *v45, *v49, *v53;
    uint16_t v33, v35, v56;
    uint8_t local_58[24];

    v1 = ((struct s_140c0f450_32 *)(*(ptr_u *)a3));
    v2 = v1->f0x0_32;
    v3 = v2 - 256;
    if (!(v3 < 3072)) {
        v6 = ((struct s_1400f2190_33 *)(*(ptr_u *)&g_14abcd240));
        v5 = (struct s_140c0f450_34 *)sub_144e95f70(v6->f0x48_32, ((void *)(v6->f0x50_64)), v2);
        if (v5 != NULL) {
            if (__builtin_expect(!!((v5->f0x78_8 & 1) == 0), 0)) {
                v7 = (struct s_140c0f450_36 *)v5;
            } else {
                v8 = sub_140c10260(v5);
                v9 = ((struct s_140003fc0_0 *)(*(ptr_u *)a1));
                *(uint64_u *)&local_58[8] = v8;
                v10 = v9->f0x4_32;
                if (v10 != v9->f0x0_32) {
                    v11 = v10;
                    v12 = (void *)v9->f0x8_64;
                } else {
                    v13 = (v10 > 1 ? v10 >> 1 : 1) + v10;
                    v12 = (void *)sub_144d9c140(4, (uint64_t)v13 << 2);
                    v14 = v9->f0x4_32;
                    if (v14 != 0) {
                        memcpy(v12, ((void *)(v9->f0x8_64)), (uint64_t)v14 << 2);
                    }
                    v15 = v9->f0x8_64;
                    if (v15 != 0) {
                        sub_144d9c130(v15);
                    }
                    v9->f0x8_64 = (uint64_t)v12;
                    v9->f0x0_32 = v13;
                    v11 = v9->f0x4_32;
                }
                v9->f0x4_32 = v11 + 1;
                v16 = *(uint64_u *)&local_58[8];
                *(uint32_u *)(((char *)(v12)) + ((uint64_t)(uint32_t)v11 << 2)) = (a4 << 8) + 1;
                v17 = ((struct s_140003fc0_0 *)(*(ptr_u *)a1));
                v18 = v17->f0x4_32;
                if (v18 != v17->f0x0_32) {
                    v19 = v18;
                    v20 = (void *)v17->f0x8_64;
                } else {
                    *(ptr_u *)&local_58[16] = a1;
                    v21 = (v18 > 1 ? v18 >> 1 : 1) + v18;
                    v20 = (void *)sub_144d9c140(4, (uint64_t)v21 << 2);
                    v22 = v17->f0x4_32;
                    if (v22 != 0) {
                        memcpy(v20, ((void *)(v17->f0x8_64)), (uint64_t)v22 << 2);
                    }
                    v23 = v17->f0x8_64;
                    if (v23 != 0) {
                        sub_144d9c130(v23);
                    }
                    v17->f0x8_64 = (uint64_t)v20;
                    v17->f0x0_32 = v21;
                    v19 = v17->f0x4_32;
                    a1 = *(ptr_u *)&local_58[16];
                }
                v17->f0x4_32 = v19 + 1;
                *(uint32_u *)(((char *)(v20)) + ((uint64_t)(uint32_t)v19 << 2)) = (uint32_t)(v16 >> 32);
                v24 = ((struct s_140003fc0_0 *)(*(ptr_u *)a1));
                v25 = v24->f0x4_32;
                if (v25 != v24->f0x0_32) {
                    v26 = v25;
                    v27 = (void *)v24->f0x8_64;
                } else {
                    v28 = (v25 > 1 ? v25 >> 1 : 1) + v25;
                    v27 = (void *)sub_144d9c140(4, (uint64_t)v28 << 2);
                    v29 = v24->f0x4_32;
                    if (v29 != 0) {
                        memcpy(v27, ((void *)(v24->f0x8_64)), (uint64_t)v29 << 2);
                    }
                    v30 = v24->f0x8_64;
                    if (v30 != 0) {
                        sub_144d9c130(v30);
                    }
                    v24->f0x8_64 = (uint64_t)v27;
                    v24->f0x0_32 = v28;
                    v26 = v24->f0x4_32;
                }
                v7 = (struct s_140c0f450_36 *)(uint64_t)(uint32_t)v26;
                v24->f0x4_32 = v26 + 1;
                *(uint32_u *)(((char *)(v27)) + ((uint64_t)v7 << 2)) = *(uint64_u *)&local_58[8];
                v1 = ((struct s_140c0f450_32 *)(*(ptr_u *)a3));
            }
            if (v1->f0x1e_16 != 0) {
                v31 = 0;
                do {
                    sub_144da26b0(*(uint64_u *)(*(uint64_u *)a3 + 16), local_58, v31);
                    v32 = *(uint32_u *)*(uint64_u *)local_58;
                    if (v32 != 0 && v32 - 256 >= 3072) {
                        sub_140c0f8e0(a1, a2, ((struct s_140c0f8e0_2 *)(sub_144fcd0b0())), a3, ((uint64_t)(local_58)), a4);
                        v1 = ((struct s_140c0f450_32 *)(*(ptr_u *)a3));
                    }
                    v33 = v1->f0x1e_16;
                    v34 = v31 + 1;
                    v31 = v34;
                } while (v31 < v33);
                v7 = (struct s_140c0f450_36 *)(uint64_t)v33;
            }
            v35 = v5->f0x60_16;
            if (v35 == 0) {
                return (uint64_t)v7;
            }
            v36 = (struct s_140c0f450_36 *)v5->f0x58_64;
            v37 = v35;
            v7 = v36;
            do {
                v38 = v37 >> 1;
                v39 = ((char *)((void *)v7)) + (v38 << 4);
                v40 = *(uint32_u *)v39;
                v37 = v40 > 0x40862b7d ? v38 : ~v38 + v37;
                v7 = (struct s_140c0f450_36 *)(v40 < 0x40862b7e ? (uint64_t)v39 + 16 : (uint64_t)v7);
            } while ((int64_t)v37 > 0);
            if ((uint64_t)v7 == (uint64_t)v36 + ((uint32_t)v35 << 4) || v7->f0x0_32 != 0x40862b7e) {
                return (uint64_t)v7;
            }
            v41 = v7->f0x8_64;
            if (v41 == 0) {
                return (uint64_t)v7;
            }
            v42 = ((struct s_140003fc0_0 *)(*(ptr_u *)a1));
            v43 = v42->f0x4_32;
            if (v43 != v42->f0x0_32) {
                v44 = v43;
            } else {
                sub_140c10e10(v42, (v43 > 1 ? v43 >> 1 : 1) + v43);
                v44 = v42->f0x4_32;
            }
            v45 = (void *)v42->f0x8_64;
            v42->f0x4_32 = v44 + 1;
            *(uint32_u *)(((char *)(v45)) + ((uint64_t)(uint32_t)v44 << 2)) = (a4 << 8) | 0xf;
            v46 = ((struct s_140003fc0_0 *)(*(ptr_u *)a1));
            v47 = v46->f0x4_32;
            if (v47 != v46->f0x0_32) {
                v48 = v47;
            } else {
                sub_140c10e10(v46, (v47 > 1 ? v47 >> 1 : 1) + v47);
                v48 = v46->f0x4_32;
            }
            v49 = (void *)v46->f0x8_64;
            v46->f0x4_32 = v48 + 1;
            *(uint32_u *)(((char *)(v49)) + ((uint64_t)(uint32_t)v48 << 2)) = (uint32_t)(v41 >> 32);
            v50 = ((struct s_140003fc0_0 *)(*(ptr_u *)a1));
            v51 = v50->f0x4_32;
            if (v51 != v50->f0x0_32) {
                v52 = v51;
            } else {
                sub_140c10e10(v50, (v51 > 1 ? v51 >> 1 : 1) + v51);
                v52 = v50->f0x4_32;
            }
            v53 = (void *)v50->f0x8_64;
            v7 = (struct s_140c0f450_36 *)(uint64_t)(uint32_t)v52;
            v50->f0x4_32 = v52 + 1;
            *(uint32_u *)(((char *)(v53)) + ((uint64_t)v7 << 2)) = v41;
            return (uint64_t)v7;
        }
    } else {
        v4 = v1->f0x8_8;
        if ((v4 & 0x10) != 0) {
            return ((uint64_t)(sub_140c11250(a1, a2, a3)));
        }
        if ((v4 & 0x20) != 0) {
            return sub_140c10e70(a1, a2, a3);
        }
        v5 = (struct s_140c0f450_34 *)(((uint64_t)v3 & 0xffffffffffffff00) | v4);
    }
    if (v1->f0x1e_16 == 0) {
        return (uint64_t)v5;
    }
    v54 = 0;
    do {
        sub_144da26b0(*(uint64_u *)(*(uint64_u *)a3 + 16), local_58, v54);
        v55 = *(uint32_u *)*(uint64_u *)local_58;
        if (__builtin_expect(!!(v55 != 0 && v55 - 256 >= 3072), 1)) {
            sub_140c0f8e0(a1, a2, 0, a3, ((uint64_t)(local_58)), a4);
            v1 = ((struct s_140c0f450_32 *)(*(ptr_u *)a3));
        }
        v56 = v1->f0x1e_16;
        v57 = v54 + 1;
        v54 = v57;
    } while (v54 < v56);
    return v56;
}

uint64_t sub_140c0f8e0(void *a1, void *a2, struct s_140c0f8e0_2 *a3, void *a4, uint64_t a5, uint32_t a6)
{
    void *v1, *v11, *v22, *v31, *v32, *v33, *v44, *v51, *v59, *v92, *v99, *v106;
    struct s_140c0f8e0_32 *v2;
    uint8_t v3;
    uint32_t v4, v5, v6, v7, v9, v12, v13, v15, v16, v18, v20, v21, v28, v30, v36, v37, v38, v41, v42,
        v43, v45, v49, v50, v52, v55, v57, v60, v62, v63, v65, v67, v68, v70, v72, v74, v76, v77, v79,
        v81, v82, v84, v86, v90, v93, v94, v97, v100, v101, v104, v107, v109, v110;
    struct s_140c0f8e0_33 *v8, *v17, *v88, *v96, *v103;
    uint64_t v10, v14, v19, v24, v25, v26, v29, v34, v39, v46, v47, v53, v54, v58, v61, v64, v66, v69,
        v71, v73, v75, v78, v80, v83, v85, v87, v89, v91, v95, v98, v102, v105, v108, v111, v112;
    struct s_140c0f8e0_34 *v23;
    struct s_140c0f8e0_37 *v27;
    struct s_140c0f8e0_35 *v35, *v40, *v48, *v56;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[16];
    uint64_t local_48;

    v1 = (void *)a5;
    v2 = ((struct s_140c0f8e0_32 *)(*(ptr_u *)v1));
    v3 = v2->f0x8_8;
    v4 = v2->f0x4_32 + a6;
    v5 = (uint64_t)v3 - 4;
    if (__builtin_expect(!!(v5 > 8), 0)) {
        v6 = (uint64_t)v3 - 80;
        if (v6 > 39) {
            v7 = (uint32_t)v3 - 66;
            if (v7 > 7) {
                return (uint64_t)v2;
            }
            switch ((uint64_t)v7) {
            case 0: case 5:
                break;
            case 1: case 3: case 4: case 6:
                return (uint64_t)&g_146763f04;
            case 2:
                v8 = ((struct s_140003fc0_0 *)(*(ptr_u *)a1));
                v9 = v8->f0x4_32;
                if (v9 != v8->f0x0_32) {
                    v10 = v9;
                    v11 = (void *)v8->f0x8_64;
                } else {
                    v12 = (v9 > 1 ? v9 >> 1 : 1) + v9;
                    v11 = (void *)sub_144d9c140(4, (uint64_t)v12 << 2);
                    v13 = v8->f0x4_32;
                    if (v13 != 0) {
                        memcpy(v11, ((void *)(v8->f0x8_64)), (uint64_t)v13 << 2);
                    }
                    v14 = v8->f0x8_64;
                    if (v14 != 0) {
                        sub_144d9c130(v14);
                    }
                    v8->f0x8_64 = (uint64_t)v11;
                    v8->f0x0_32 = v12;
                    v10 = v8->f0x4_32;
                }
                v15 = v10 + 1;
                v16 = (v4 << 8) | 0xa;
                v2 = (struct s_140c0f8e0_32 *)(uint64_t)(uint32_t)v10;
                goto L_b29;
            case 7:
                v17 = ((struct s_140003fc0_0 *)(*(ptr_u *)a1));
                v18 = v17->f0x4_32;
                if (v18 != v17->f0x0_32) {
                    v19 = v18;
                } else {
                    sub_140c10e10(v17, (v18 > 1 ? v18 >> 1 : 1) + v18);
                    v19 = v17->f0x4_32;
                }
                v20 = v19 + 1;
                v21 = (v4 << 8) | 0xb;
                v22 = (void *)v17->f0x8_64;
                v2 = (struct s_140c0f8e0_32 *)(uint64_t)(uint32_t)v19;
                goto L_b107;
            default:
                __unreachable();
            }
        } else {
            switch ((uint64_t)v6) {
            case 0: case 3: case 4:
                local_68 = (uint64_t)a1;
                v23 = ((struct s_140001830_35 *)(*(ptr_u *)a4));
                local_60 = (uint64_t)a3;
                sub_144da26b0(v23->f0x10_64, local_58, v2->f0xa_16);
                local_48 = *(uint64_u *)a2;
                v24 = sub_145223d50(&local_48, a4, local_58);
                v25 = *(uint64_u *)a2;
                *(uint64_u *)&local_58[8] = v24;
                local_48 = v25;
                v26 = sub_140294a30(&local_48, a4, local_58);
                if (*(uint8_t *)(*(uint64_u *)v1 + 8) == 84) {
                    v27 = ((struct s_140003fc0_0 *)(*(ptr_u *)local_68));
                    v28 = v27->f0x4_32;
                    if (__builtin_expect(!!(v28 != v27->f0x0_32), 1)) {
                        v29 = v28;
                    } else {
                        sub_140c10e10(v27, (v28 > 1 ? v28 >> 1 : 1) + v28);
                        v29 = v27->f0x4_32;
                    }
                    v30 = v4 + (-(uint32_t)v26 & (uint32_t)(v26 + 7));
                    v31 = ((char *)((void *)v27)) + 4;
                    v32 = (void *)v27->f0x8_64;
                    v33 = (void *)local_68;
                    v34 = local_60;
                } else {
                    v33 = (void *)local_68;
                    v34 = local_60;
                    v35 = ((struct s_140003fc0_0 *)(*(ptr_u *)v33));
                    v36 = v35->f0x4_32;
                    if (v36 == v35->f0x0_32) {
                        v37 = (v36 > 1 ? v36 >> 1 : 1) + v36;
                        v32 = (void *)sub_144d9c140(4, (uint64_t)v37 << 2);
                        v38 = v35->f0x4_32;
                        if (v38 != 0) {
                            memcpy(v32, ((void *)(v35->f0x8_64)), (uint64_t)v38 << 2);
                        }
                        v39 = v35->f0x8_64;
                        if (v39 != 0) {
                            sub_144d9c130(v39);
                        }
                        v35->f0x8_64 = (uint64_t)v32;
                        v35->f0x0_32 = v37;
                        v30 = v4;
                        v29 = v35->f0x4_32;
                        v31 = ((char *)((void *)v35)) + 4;
                        v33 = (void *)local_68;
                        v34 = local_60;
                    } else {
                        v30 = v4;
                        v29 = v36;
                        v31 = ((char *)((void *)v35)) + 4;
                        v32 = (void *)v35->f0x8_64;
                    }
                }
                *(uint32_u *)v31 = v29 + 1;
                *(uint32_u *)(((char *)(v32)) + ((uint64_t)(uint32_t)v29 << 2)) = (v30 << 8) | 0xc;
                v40 = ((struct s_140003fc0_0 *)(*(ptr_u *)v33));
                v41 = *(uint32_u *)(*(uint64_u *)v1 + 12);
                v42 = v40->f0x4_32;
                if (v42 == v40->f0x0_32) {
                    v43 = (v42 > 1 ? v42 >> 1 : 1) + v42;
                    v44 = (void *)sub_144d9c140(4, (uint64_t)v43 << 2);
                    v45 = v40->f0x4_32;
                    if (v45 != 0) {
                        memcpy(v44, ((void *)(v40->f0x8_64)), (uint64_t)v45 << 2);
                    }
                    v46 = v40->f0x8_64;
                    if (v46 != 0) {
                        sub_144d9c130(v46);
                    }
                    v40->f0x8_64 = (uint64_t)v44;
                    v40->f0x0_32 = v43;
                    v47 = v40->f0x4_32;
                    v33 = (void *)local_68;
                    v34 = local_60;
                } else {
                    v47 = v42;
                    v44 = (void *)v40->f0x8_64;
                }
                v40->f0x4_32 = v47 + 1;
                *(uint32_u *)(((char *)(v44)) + ((uint64_t)(uint32_t)v47 << 2)) = v41;
                v48 = ((struct s_140003fc0_0 *)(*(ptr_u *)v33));
                v49 = v48->f0x4_32;
                if (v49 == v48->f0x0_32) {
                    v50 = (v49 > 1 ? v49 >> 1 : 1) + v49;
                    v51 = (void *)sub_144d9c140(4, (uint64_t)v50 << 2);
                    v52 = v48->f0x4_32;
                    if (v52 != 0) {
                        memcpy(v51, ((void *)(v48->f0x8_64)), (uint64_t)v52 << 2);
                    }
                    v53 = v48->f0x8_64;
                    if (v53 != 0) {
                        sub_144d9c130(v53);
                    }
                    v48->f0x8_64 = (uint64_t)v51;
                    v48->f0x0_32 = v50;
                    v54 = v48->f0x4_32;
                    v33 = (void *)local_68;
                    v34 = local_60;
                } else {
                    v54 = v49;
                    v51 = (void *)v48->f0x8_64;
                }
                v48->f0x4_32 = v54 + 1;
                *(uint32_u *)(((char *)(v51)) + ((uint64_t)(uint32_t)v54 << 2)) = *(uint64_u *)&local_58[8];
                v55 = *(uint32_u *)(*(uint64_u *)v33 + 4);
                sub_140c0f8e0(v33, a2, ((struct s_140c0f8e0_2 *)(v34)), a4, ((uint64_t)(local_58)), 0);
                v56 = ((struct s_140003fc0_0 *)(*(ptr_u *)v33));
                v57 = v56->f0x4_32;
                if (v55 == v57) {
                    v56->f0x4_32 = v55 - 3;
                    return v57;
                }
                if (v57 == v56->f0x0_32) {
                    sub_140c10e10(v56, (v57 > 1 ? v57 >> 1 : 1) + v57);
                    v58 = v56->f0x4_32;
                } else {
                    v58 = v57;
                }
                v59 = (void *)v56->f0x8_64;
                v2 = (struct s_140c0f8e0_32 *)(uint64_t)(uint32_t)v58;
                v56->f0x4_32 = v58 + 1;
                *(uint32_u *)(((char *)(v59)) + ((uint64_t)v2 << 2)) = 14;
                return (uint64_t)v2;
            case 1: case 5: case 7: case 9: case 11: case 13: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 24: case 25: case 26: case 27: case 28: case 29: case 30: case 31: case 32: case 34: case 36:
                return (uint64_t)v2;
            case 2: case 6:
                v8 = ((struct s_140003fc0_0 *)(*(ptr_u *)a1));
                v60 = v8->f0x4_32;
                if (__builtin_expect(!!(v60 != v8->f0x0_32), 0)) {
                    v61 = v60;
                    v11 = (void *)v8->f0x8_64;
                } else {
                    v62 = (v60 > 1 ? v60 >> 1 : 1) + v60;
                    v11 = (void *)sub_144d9c140(4, (uint64_t)v62 << 2);
                    v63 = v8->f0x4_32;
                    if (v63 != 0) {
                        memcpy(v11, ((void *)(v8->f0x8_64)), (uint64_t)v63 << 2);
                    }
                    v64 = v8->f0x8_64;
                    if (v64 != 0) {
                        sub_144d9c130(v64);
                    }
                    v8->f0x8_64 = (uint64_t)v11;
                    v8->f0x0_32 = v62;
                    v61 = v8->f0x4_32;
                }
                v15 = v61 + 1;
                v16 = (v4 << 8) | 5;
                v2 = (struct s_140c0f8e0_32 *)(uint64_t)(uint32_t)v61;
                goto L_b29;
            case 8: case 10:
                break;
            case 12:
                v8 = ((struct s_140003fc0_0 *)(*(ptr_u *)a1));
                v65 = v8->f0x4_32;
                if (v65 != v8->f0x0_32) {
                    v66 = v65;
                    v11 = (void *)v8->f0x8_64;
                } else {
                    v67 = (v65 > 1 ? v65 >> 1 : 1) + v65;
                    v11 = (void *)sub_144d9c140(4, (uint64_t)v67 << 2);
                    v68 = v8->f0x4_32;
                    if (v68 != 0) {
                        memcpy(v11, ((void *)(v8->f0x8_64)), (uint64_t)v68 << 2);
                    }
                    v69 = v8->f0x8_64;
                    if (v69 != 0) {
                        sub_144d9c130(v69);
                    }
                    v8->f0x8_64 = (uint64_t)v11;
                    v8->f0x0_32 = v67;
                    v66 = v8->f0x4_32;
                }
                v15 = v66 + 1;
                v16 = (v4 << 8) | 7;
                v2 = (struct s_140c0f8e0_32 *)(uint64_t)(uint32_t)v66;
                goto L_b29;
            case 14:
                v17 = ((struct s_140003fc0_0 *)(*(ptr_u *)a1));
                v70 = v17->f0x4_32;
                if (v70 != v17->f0x0_32) {
                    v71 = v70;
                } else {
                    sub_140c10e10(v17, (v70 > 1 ? v70 >> 1 : 1) + v70);
                    v71 = v17->f0x4_32;
                }
                v20 = v71 + 1;
                v21 = (v4 << 8) | 8;
                v22 = (void *)v17->f0x8_64;
                v2 = (struct s_140c0f8e0_32 *)(uint64_t)(uint32_t)v71;
                goto L_b107;
            case 22: case 23:
                v17 = ((struct s_140003fc0_0 *)(*(ptr_u *)a1));
                v72 = v17->f0x4_32;
                if (v72 != v17->f0x0_32) {
                    v73 = v72;
                } else {
                    sub_140c10e10(v17, (v72 > 1 ? v72 >> 1 : 1) + v72);
                    v73 = v17->f0x4_32;
                }
                v20 = v73 + 1;
                v21 = (v4 << 8) | 2;
                v22 = (void *)v17->f0x8_64;
                v2 = (struct s_140c0f8e0_32 *)(uint64_t)(uint32_t)v73;
                goto L_b107;
            case 33:
                v8 = ((struct s_140003fc0_0 *)(*(ptr_u *)a1));
                v74 = v8->f0x4_32;
                if (v74 != v8->f0x0_32) {
                    v75 = v74;
                    v11 = (void *)v8->f0x8_64;
                } else {
                    v76 = (v74 > 1 ? v74 >> 1 : 1) + v74;
                    v11 = (void *)sub_144d9c140(4, (uint64_t)v76 << 2);
                    v77 = v8->f0x4_32;
                    if (v77 != 0) {
                        memcpy(v11, ((void *)(v8->f0x8_64)), (uint64_t)v77 << 2);
                    }
                    v78 = v8->f0x8_64;
                    if (v78 != 0) {
                        sub_144d9c130(v78);
                    }
                    v8->f0x8_64 = (uint64_t)v11;
                    v8->f0x0_32 = v76;
                    v75 = v8->f0x4_32;
                }
                v15 = v75 + 1;
                v16 = (v4 << 8) + 2053;
                v2 = (struct s_140c0f8e0_32 *)(uint64_t)(uint32_t)v75;
                goto L_b29;
            case 35: case 37:
                v8 = ((struct s_140003fc0_0 *)(*(ptr_u *)a1));
                v79 = v8->f0x4_32;
                if (__builtin_expect(!!(v79 != v8->f0x0_32), 0)) {
                    v80 = v79;
                    v11 = (void *)v8->f0x8_64;
                } else {
                    v81 = (v79 > 1 ? v79 >> 1 : 1) + v79;
                    v11 = (void *)sub_144d9c140(4, (uint64_t)v81 << 2);
                    v82 = v8->f0x4_32;
                    if (v82 != 0) {
                        memcpy(v11, ((void *)(v8->f0x8_64)), (uint64_t)v82 << 2);
                    }
                    v83 = v8->f0x8_64;
                    if (v83 != 0) {
                        sub_144d9c130(v83);
                    }
                    v8->f0x8_64 = (uint64_t)v11;
                    v8->f0x0_32 = v81;
                    v80 = v8->f0x4_32;
                }
                v15 = v80 + 1;
                v16 = (v4 << 8) | 9;
                v2 = (struct s_140c0f8e0_32 *)(uint64_t)(uint32_t)v80;
                goto L_b29;
            case 38: case 39:
                v17 = ((struct s_140003fc0_0 *)(*(ptr_u *)a1));
                v84 = v17->f0x4_32;
                if (v84 != v17->f0x0_32) {
                    v85 = v84;
                } else {
                    sub_140c10e10(v17, (v84 > 1 ? v84 >> 1 : 1) + v84);
                    v85 = v17->f0x4_32;
                }
                v20 = v85 + 1;
                v21 = (v4 << 8) | 9;
                v22 = (void *)v17->f0x8_64;
                v2 = (struct s_140c0f8e0_32 *)(uint64_t)(uint32_t)v85;
                goto L_b107;
            default:
                __unreachable();
            }
        }
    } else {
        switch ((uint64_t)v5) {
        case 0: case 3:
            break;
        case 1:
            sub_144e95640(((struct s_144e95640_0 *)(*(uint64_u *)a2)), local_58, v2->f0xc_32);
            v2 = (struct s_140c0f8e0_32 *)sub_140c0f450(a1, a2, local_58, v4);
            return (uint64_t)v2;
        case 2: case 4: case 5: case 7:
            return (uint64_t)v2;
        case 6:
            v17 = ((struct s_140003fc0_0 *)(*(ptr_u *)a1));
            v86 = v17->f0x4_32;
            if (v86 != v17->f0x0_32) {
                v87 = v86;
            } else {
                sub_140c10e10(v17, (v86 > 1 ? v86 >> 1 : 1) + v86);
                v87 = v17->f0x4_32;
            }
            v20 = v87 + 1;
            v21 = (v4 << 8) | 3;
            v22 = (void *)v17->f0x8_64;
            v2 = (struct s_140c0f8e0_32 *)(uint64_t)(uint32_t)v87;
            goto L_b107;
        case 8:
            v88 = ((struct s_140003fc0_0 *)(*(ptr_u *)a1));
            v89 = *(uint64_u *)(*(uint64_u *)((*(uint8_t *)(a3->f0x8_64 + 28) == 12 ? (uint64_t)a3 : 0) + 8) + 60);
            v90 = v88->f0x4_32;
            if (v90 != v88->f0x0_32) {
                v91 = v90;
                v92 = (void *)v88->f0x8_64;
            } else {
                v93 = (v90 > 1 ? v90 >> 1 : 1) + v90;
                v92 = (void *)sub_144d9c140(4, (uint64_t)v93 << 2);
                v94 = v88->f0x4_32;
                if (v94 != 0) {
                    memcpy(v92, ((void *)(v88->f0x8_64)), (uint64_t)v94 << 2);
                }
                v95 = v88->f0x8_64;
                if (v95 != 0) {
                    sub_144d9c130(v95);
                }
                v88->f0x8_64 = (uint64_t)v92;
                v88->f0x0_32 = v93;
                v91 = v88->f0x4_32;
            }
            v88->f0x4_32 = v91 + 1;
            *(uint32_u *)(((char *)(v92)) + ((uint64_t)(uint32_t)v91 << 2)) = (v4 << 8) | 4;
            v96 = ((struct s_140003fc0_0 *)(*(ptr_u *)a1));
            v97 = v96->f0x4_32;
            if (v97 != v96->f0x0_32) {
                v98 = v97;
                v99 = (void *)v96->f0x8_64;
            } else {
                v100 = (v97 > 1 ? v97 >> 1 : 1) + v97;
                v99 = (void *)sub_144d9c140(4, (uint64_t)v100 << 2);
                v101 = v96->f0x4_32;
                if (v101 != 0) {
                    memcpy(v99, ((void *)(v96->f0x8_64)), (uint64_t)v101 << 2);
                }
                v102 = v96->f0x8_64;
                if (v102 != 0) {
                    sub_144d9c130(v102);
                }
                v96->f0x8_64 = (uint64_t)v99;
                v96->f0x0_32 = v100;
                v98 = v96->f0x4_32;
            }
            v96->f0x4_32 = v98 + 1;
            *(uint32_u *)(((char *)(v99)) + ((uint64_t)(uint32_t)v98 << 2)) = (uint32_t)(v89 >> 32);
            v103 = ((struct s_140003fc0_0 *)(*(ptr_u *)a1));
            v104 = v103->f0x4_32;
            if (v104 == v103->f0x0_32) {
                sub_140c10e10(v103, (v104 > 1 ? v104 >> 1 : 1) + v104);
                v105 = v103->f0x4_32;
            } else {
                v105 = v104;
            }
            v106 = (void *)v103->f0x8_64;
            v2 = (struct s_140c0f8e0_32 *)(uint64_t)(uint32_t)v105;
            v103->f0x4_32 = v105 + 1;
            *(uint32_u *)(((char *)(v106)) + ((uint64_t)v2 << 2)) = v89;
            return (uint64_t)v2;
        default:
            __unreachable();
        }
    }
    v8 = ((struct s_140003fc0_0 *)(*(ptr_u *)a1));
    v107 = v8->f0x4_32;
    if (__builtin_expect(!!(v107 != v8->f0x0_32), 0)) {
        v108 = v107;
        v11 = (void *)v8->f0x8_64;
        v15 = v108 + 1;
        v16 = (v4 << 8) | 2;
        v2 = (struct s_140c0f8e0_32 *)(uint64_t)(uint32_t)v108;
    } else {
        v109 = (v107 > 1 ? v107 >> 1 : 1) + v107;
        v11 = (void *)sub_144d9c140(4, (uint64_t)v109 << 2);
        v110 = v8->f0x4_32;
        if (v110 != 0) {
            memcpy(v11, ((void *)(v8->f0x8_64)), (uint64_t)v110 << 2);
        }
        v111 = v8->f0x8_64;
        if (v111 != 0) {
            sub_144d9c130(v111);
        }
        v8->f0x8_64 = (uint64_t)v11;
        v8->f0x0_32 = v109;
        v112 = v8->f0x4_32;
        v15 = v112 + 1;
        v16 = (v4 << 8) | 2;
        v2 = (struct s_140c0f8e0_32 *)(uint64_t)(uint32_t)v112;
    }
L_b29:
    v8->f0x4_32 = v15;
    *(uint32_u *)(((char *)(v11)) + ((uint64_t)v2 << 2)) = v16;
    return (uint64_t)v2;
L_b107:
    v17->f0x4_32 = v20;
    *(uint32_u *)(((char *)(v22)) + ((uint64_t)v2 << 2)) = v21;
    return (uint64_t)v2;
}

uint64_t sub_140c10260(struct s_140c10260_0 *a1)
{
    uint32_t v1, v2, v3, v7, v9, v11, v16, v18, v21, v22, v23, v24, v25;
    uint64_t v4, v5, v14, v17, v19, v26;
    void *v6, *v13, *v15, *v20;
    uint8_t v8, v10;
    bool v12;

    if ((a1->f0x78_8 & 1) != 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_1499a6b28)));
        v1 = a1->f0x68_32;
        v2 = *(uint32_u *)&g_1499a6b18;
        if (__builtin_expect(!!(v2 != 0 && v1 != 0), 1)) {
            v3 = v2 - 1;
            v4 = *(uint64_u *)&g_1499a6b20;
            v5 = v3 & v1;
            v6 = (void *)(v4 + (v5 << 4));
            v7 = *(uint32_u *)v6;
            v8 = v7 != 0;
            if (__builtin_expect(!!(v7 != 0 && v7 != v1), 1)) {
                do {
                    v5 = (uint32_t)(((v5 << 4) + (v4 + 16) - v4) >> 4) & v3;
                    v6 = (void *)(v4 + (v5 << 4));
                    v9 = *(uint32_u *)v6;
                    v10 = v9 != 0;
                    v8 = v10;
                } while ((v10 & (v9 != v1)) != 0);
            }
            if (__builtin_expect(!!(v8 != 0), 1)) {
                v11 = ((uint64_t)v6 - v4) >> 4;
                for (;;) {
                    v12 = v2 == v11;
                    if (v12) break;
                    v13 = (void *)(v4 + ((uint64_t)v11 << 4));
                    if (*(uint32_u *)v13 == 0) goto continue_140c10472;
                    if (v12) break;
                    v14 = *(uint64_u *)(((char *)(v13)) + 8);
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1499a6b28)));
                    return v14;
                continue_140c10472:
                    v11 = v11 + 1;
                }
            }
        }
        sub_144ec6720();
        v15 = (void *)sub_140c104a0(((struct s_14001a900_33 *)(a1)));
        sub_144ec6670();
        if (v15 == NULL) {
            v14 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1499a6b28)));
            return v14;
        }
        v14 = *(uint64_u *)v15;
        for (;;) {
            v16 = *(uint32_u *)&g_1499a6b18;
            if (v16 == 0) goto continue_b30;
            v17 = *(uint64_u *)&g_1499a6b20;
            v18 = v16 - 1;
            v19 = v1 & v18;
            v20 = (void *)(v17 + (v19 << 4));
            v21 = *(uint32_u *)v20;
            if (v21 != v1) {
                v22 = v21;
                while (v22 != 0) {
                    v19 = (uint32_t)(((uint64_t)v20 - v17 + 16) >> 4) & v18;
                    v20 = (void *)(v17 + (v19 << 4));
                    v23 = *(uint32_u *)v20;
                    if (v23 == v1) goto L_b33;
                    v22 = v23;
                }
                v24 = *(uint32_u *)&g_1499a6b1c;
                if (v24 == v16 * 75 / 100) goto continue_b30;
                *(uint32_u *)v20 = v1;
                *(uint32_u *)&g_1499a6b1c = v24 + 1;
                v25 = ((uint64_t)v20 - v17) >> 4;
                for (;;) {
                    if (v16 == v25) {
                        v26 = v16;
                        goto break_b22;
                    }
                    v26 = v25;
                    if (*(uint32_u *)(v17 + (v26 << 4)) != 0) goto break_b22;
                    v25 = v25 + 1;
                }
            }
            for (;;) {
            L_b33:
                if (v16 == (uint32_t)v19) break;
                v26 = (uint32_t)v19;
                if (*(uint32_u *)(v17 + (v26 << 4)) != 0) goto break_b22;
                v19 = (uint32_t)v19 + 1;
            }
            v26 = v16;
            break;
        continue_b30:
            sub_140c11410(v16 << 1);
        }
    break_b22:
        *(uint64_u *)(v17 + ((uint64_t)(uint32_t)v26 << 4) + 8) = v14;
        sub_140c10480(((struct s_140055dd0_32 *)(a1)), ((uint64_t)(v15)));
        sub_144d9c130(((uint64_t)(v15)));
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1499a6b28)));
        return v14;
    }
    return 0;
}

void sub_140c10480(struct s_140c10480_0 *a1, uint64_t a2)
{
    ((fn_t)a1->f0x48_64)(a1, a2); return;
}

void sub_140c10490(uint64_t a1, void *a2)
{
    VCALL(a2, 0)(a2, 0); return;
}

uint64_t sub_140c104a0(struct s_140c104a0_0 *a1)
{
    uint64_t v1;
    void *v2;

    v1 = a1->f0x70_32;
    v2 = (void *)sub_144d9c140(sub_14004bcd0(((struct s_14004bcd0_0 *)(a1))), v1);
    memset(v2, 0, a1->f0x70_32);
    return sub_140103770(((struct s_14000c2f0_34 *)(a1)), v2);
}

void sub_140c104e0(uint64_t a1, struct s_140c104e0_1 *a2)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)a2->f0x18_64;
    v2 = a2->f0x14_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 224;
        do {
            VCALL(v1, 0)(v1, 0);
            v1 = ((char *)(v1)) + 224;
            v3 = v3 - 224;
        } while (v3 != 0);
        v1 = (void *)a2->f0x18_64;
    }
    a2->f0x14_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a2->f0x10_32 = 0;
    a2->f0x18_64 = 0;
    return;
}

struct class_1463245e0 *class_1463245e0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_1463245e0::dtor()
{
    uint32_t v1, v3, v8;
    uint64_t v2, v9, v26, v27;
    void *v4, *v5, *v7, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22,
        *v23, *v24, *v25;
    struct s_1450cb0e0_0 *v6;

    this->vt = ((struct class_1463245e0_vtbl *)((void *)&g_1463245e0));
    sub_140c10800(this);
    v1 = this->f0x24_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)(this->f0x28_64 + (v2 << 3));
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
                v3 = this->f0x24_32;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v5 = (void *)this->f0x18_64;
    if (v5 != NULL) {
        VCALL(v5, 3)(v5, 1);
    }
    v6 = (struct s_1450cb0e0_0 *)this->f0xd0_64;
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        sub_1450cb0e0(v6, ((char *)((void *)this)) + 208);
    }
    this->f0xd0_64 = 0;
    v7 = (void *)this->f0xb8_64;
    v8 = this->f0xb0_32;
    if (v8 != 0) {
        v9 = 0;
        do {
            v10 = ((char *)(v7)) + v9;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v10)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v10)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v10)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v10)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v10)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v10)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v10)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v10)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v10)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v10)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = ((char *)(v10)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = ((char *)(v10)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = ((char *)(v10)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = ((char *)(v10)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = ((char *)(v10)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v9 = v9 + 272;
        } while ((uint64_t)v8 * 272 != v9);
        v7 = (void *)this->f0xb8_64;
    }
    this->f0xb4_32 = 0;
    if (v7 != NULL) {
        sub_144d9c130(((uint64_t)(v7)));
    }
    this->f0xb0_32 = 0;
    this->f0xb8_64 = 0;
    if (this->f0x7a_16 != 0) {
        v26 = this->f0x70_64;
        if (v26 != 0) {
            sub_144d9c130(v26);
        }
    }
    this->f0x24_32 = 0;
    v27 = this->f0x28_64;
    if (v27 != 0) {
        sub_144d9c130(v27);
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->dtor(); return;
}

void sub_140c10800(struct s_140c10800_0 *a1)
{
    struct s_140c10d50_0 *v1;
    uint64_t v2;

    v1 = (struct s_140c10d50_0 *)a1->f0x38_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_140c10d50(v1);
        v2 = a1->f0x38_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
        a1->f0x38_64 = 0;
    }
    return;
}

uint64_t sub_140c10850(uint64_t a1, uint32_t a2)
{
    if (a2 != 0) {
        sub_144d9c130(a1);
    }
    return a1;
}

uint64_t sub_140c10880(uint64_t a1, uint32_t a2)
{
    if (a2 != 0) {
        sub_144d9c130(a1);
    }
    return a1;
}

struct class_146324a90 *class_146324a90::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

struct class_14652a450 *class_14652a450::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_146324a90::dtor()
{
    void *v1, *v4;
    uint32_t v2;
    uint64_t v3, v5, v6;

    this->vt = ((struct class_146324a90_vtbl *)((void *)&g_146324a90));
    v1 = (void *)this->f0x20_64;
    v2 = this->f0x1c_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = ((char *)(v1)) + v3;
            if (*(uint16_u *)(((char *)(v4)) + 10) == 0) goto continue_b5;
            v5 = *(uint64_u *)v4;
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
        continue_b5:
            v3 = v3 + 16;
        } while ((uint64_t)v2 << 4 != v3);
        v1 = (void *)this->f0x20_64;
    }
    this->f0x1c_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    if (this->f0x12_16 != 0) {
        v6 = this->f0x8_64;
        if (v6 != 0) {
            sub_144d9c130(v6); return;
        }
    }
    return;
}

struct class_14652c810 *class_14652c810::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_14652c810::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_14652c810_vtbl *)((void *)&g_14652c810));
    v1 = this->f0x18_64;
    this->f0x14_32 = 0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    return;
}

struct class_146536ac0 *class_146536ac0::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_146536ac0_vtbl *)((void *)&g_146536ac0));
    sub_140c99be0(((struct s_14016dd30_0 *)(((char *)((void *)this)) + 32)));
    v1 = this->f0x28_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x28_64 = 0;
    if (__builtin_expect(!!(this->f0x1a_16 != 0), 0)) {
        v2 = this->f0x10_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

struct class_146512100 *class_146512100::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2, v3;

    this->vt = ((struct class_146512100_vtbl *)((void *)&g_146512100));
    this->f0x4c_32 = 0;
    v1 = this->f0x50_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x48_32 = 0;
    this->f0x50_64 = 0;
    this->f0x18_64 = (uint64_t)&g_146511de8;
    this->f0x3c_32 = 0;
    v2 = this->f0x40_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x38_32 = 0;
    this->f0x40_64 = 0;
    this->f0x2c_32 = 0;
    v3 = this->f0x30_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    if (__builtin_expect(!!(a2 != 0), 0)) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void sub_140c10b30(uint64_t a1, struct class_14630bae0 *a2)
{
    uint64_t v1, v2, v3, v4;

    a2->f0x90_64 = (uint64_t)&g_14630bae0;
    sub_140c10c20(((struct s_140c10c20_0 *)(((char *)((void *)a2)) + 168)));
    v1 = a2->f0xb0_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    a2->f0xb0_64 = 0;
    sub_145495610(((struct s_140c27880_0 *)(((char *)((void *)a2)) + 152)));
    a2->f0x60_64 = (uint64_t)&g_14630bae0;
    sub_140c10c20(((struct s_140c10c20_0 *)(((char *)((void *)a2)) + 120)));
    v2 = a2->f0x80_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144d9c130(v2);
    }
    a2->f0x80_64 = 0;
    sub_145495610(((struct s_140c27880_0 *)(((char *)((void *)a2)) + 104)));
    a2->f0x30_64 = (uint64_t)&g_14630bae0;
    sub_140c10c20(((struct s_140c10c20_0 *)(((char *)((void *)a2)) + 72)));
    v3 = a2->f0x50_64;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        sub_144d9c130(v3);
    }
    a2->f0x50_64 = 0;
    sub_145495770(((struct s_140c27880_0 *)(((char *)((void *)a2)) + 56)));
    a2->vt = ((struct class_14630bae0_vtbl *)((void *)&g_14630bae0));
    sub_140c10c20(((struct s_140c10c20_0 *)(((char *)((void *)a2)) + 24)));
    v4 = a2->f0x20_64;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        sub_144d9c130(v4);
    }
    a2->f0x20_64 = 0;
    sub_145495770(((struct s_140c27880_0 *)(((char *)((void *)a2)) + 8))); return;
}

void sub_140c10c20(struct s_140c10c20_0 *a1)
{
    void *v1, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = ((char *)(v1)) + v3;
            if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
                *(uint8_t *)v4 = 128;
            }
            v5 = ((char *)(v4)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v4)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v4)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v4)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v4)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v4)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v4)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v4)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v4)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v4)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v4)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v4)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v4)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v4)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v4)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v3 = v3 + 208;
        } while ((uint64_t)v2 * 208 != v3);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    return;
}

void sub_140c10d50(struct s_140c10d50_0 *a1)
{
    struct s_140c10d50_32 *v1;
    struct s_140c10d50_33 *v2;
    struct s_140c10d50_34 *v3;
    bool v4;
    struct s_140c10d50_37 *v5;
    struct s_140c10d50_35 *v6;
    struct s_140c10d50_36 *v7;

    v1 = (struct s_140c10d50_32 *)a1->f0x70_64;
    v2 = (struct s_140c10d50_33 *)a1->f0x68_64;
    v3 = ((struct s_140244da0_34 *)(*(ptr_u *)&g_14ab6c7f0));
    v4 = (void *)v3 == a1;
    if ((v4 | (((uint64_t)v1 | (uint64_t)v2) != 0)) != 1) {
        return;
    }
    if (__builtin_expect(!!(v4), 0)) {
        *(uint64_u *)&g_14ab6c7f0 = v3->f0x68_64;
        a1->f0x68_64 = 0;
        v5 = ((struct s_140218690_34 *)(*(ptr_u *)&g_14ab6c7f0));
        if (v5 == NULL) {
            *(uint64_u *)&g_14ab6c7f8 = 0;
        } else {
            v5->f0x70_64 = 0;
        }
    } else {
        v6 = ((struct s_140218690_34 *)(*(ptr_u *)&g_14ab6c7f8));
        if ((void *)v6 == a1) {
            *(uint64_u *)&g_14ab6c7f8 = v6->f0x70_64;
            a1->f0x70_64 = 0;
            v7 = ((struct s_140244da0_34 *)(*(ptr_u *)&g_14ab6c7f8));
            if (v7 != NULL) {
                v7->f0x68_64 = 0;
            }
        } else {
            v1->f0x68_64 = (uint64_t)v2;
            v2->f0x70_64 = a1->f0x70_64;
            *(uint128_u *)&a1->f0x68_64 = 0;
        }
    }
    *(uint64_u *)&g_14ab6c800 = *(uint64_u *)&g_14ab6c800 - 1;
    return;
}

void sub_140c10e10(struct s_140c10e10_0 *a1, uint32_t a2)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)sub_144d9c140(4, (uint64_t)a2 << 2);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        memcpy(v1, ((void *)(a1->f0x8_64)), (uint64_t)v2 << 2);
    }
    v3 = a1->f0x8_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}

int32_t sub_140c10e70(void *a1, void *a2, void *a3)
{
    struct s_140c10e70_33 *v1;
    struct s_144e95640_0 *v2;
    struct s_140c10e70_34 *v3;
    uint32_t v4, v7, v8, v9, v12, v13, v16, v19, v20, v23, v26, v27, v30, v33, v34, v38, v41, v42, v45,
        v47, v51, v52;
    struct s_140c10e70_35 *v5;
    struct s_140c10e70_36 *v6, *v15, *v22, *v29, *v37, *v46;
    uint64_t v10, v14, v17, v21, v24, v28, v31, v35, v36, v39, v43, v44, v48, v49, v53;
    void *v11, *v18, *v25, *v32, *v40, *v50;
    uint8_t local_60[16];
    uint64_t local_50;
    uint64_t local_48;

    sub_144da26b0(*(uint64_u *)(*(uint64_u *)a3 + 16), local_60, 2);
    v1 = ((struct s_140006c10_32 *)(*(ptr_u *)local_60));
    v2 = ((struct s_144e95640_0 *)(*(ptr_u *)a2));
    *(ptr_u *)&local_60[8] = a2;
    sub_144e95640(v2, &local_48, v1->f0xc_32);
    v3 = (struct s_140c10e70_34 *)local_48;
    local_50 = (uint64_t)v3;
    v4 = v3->f0x18_32;
    sub_144da26b0(*(uint64_u *)(*(uint64_u *)a3 + 16), local_60, 3);
    v5 = ((struct s_140253370_32 *)(*(ptr_u *)local_60));
    v6 = ((struct s_140003fc0_0 *)(*(ptr_u *)a1));
    v7 = v5->f0x4_32;
    v8 = v5->f0xc_32;
    v9 = v6->f0x4_32;
    if (v9 != v6->f0x0_32) {
        v10 = v9;
        v11 = (void *)v6->f0x8_64;
    } else {
        v12 = (v9 > 1 ? v9 >> 1 : 1) + v9;
        v11 = (void *)sub_144d9c140(4, (uint64_t)v12 << 2);
        v13 = v6->f0x4_32;
        if (v13 != 0) {
            memcpy(v11, ((void *)(v6->f0x8_64)), (uint64_t)v13 << 2);
        }
        v14 = v6->f0x8_64;
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
        v6->f0x8_64 = (uint64_t)v11;
        v6->f0x0_32 = v12;
        v10 = v6->f0x4_32;
    }
    v6->f0x4_32 = v10 + 1;
    *(uint32_u *)(((char *)(v11)) + ((uint64_t)(uint32_t)v10 << 2)) = (v7 << 8) | 0xc;
    v15 = ((struct s_140003fc0_0 *)(*(ptr_u *)a1));
    v16 = v15->f0x4_32;
    if (v16 != v15->f0x0_32) {
        v17 = v16;
        v18 = (void *)v15->f0x8_64;
    } else {
        v19 = (v16 > 1 ? v16 >> 1 : 1) + v16;
        v18 = (void *)sub_144d9c140(4, (uint64_t)v19 << 2);
        v20 = v15->f0x4_32;
        if (v20 != 0) {
            memcpy(v18, ((void *)(v15->f0x8_64)), (uint64_t)v20 << 2);
        }
        v21 = v15->f0x8_64;
        if (v21 != 0) {
            sub_144d9c130(v21);
        }
        v15->f0x8_64 = (uint64_t)v18;
        v15->f0x0_32 = v19;
        v17 = v15->f0x4_32;
    }
    v15->f0x4_32 = v17 + 1;
    *(uint32_u *)(((char *)(v18)) + ((uint64_t)(uint32_t)v17 << 2)) = v8;
    v22 = ((struct s_140003fc0_0 *)(*(ptr_u *)a1));
    v23 = v22->f0x4_32;
    if (v23 != v22->f0x0_32) {
        v24 = v23;
        v25 = (void *)v22->f0x8_64;
    } else {
        v26 = (v23 > 1 ? v23 >> 1 : 1) + v23;
        v25 = (void *)sub_144d9c140(4, (uint64_t)v26 << 2);
        v27 = v22->f0x4_32;
        if (v27 != 0) {
            memcpy(v25, ((void *)(v22->f0x8_64)), (uint64_t)v27 << 2);
        }
        v28 = v22->f0x8_64;
        if (v28 != 0) {
            sub_144d9c130(v28);
        }
        v22->f0x8_64 = (uint64_t)v25;
        v22->f0x0_32 = v26;
        v24 = v22->f0x4_32;
    }
    v22->f0x4_32 = v24 + 1;
    *(uint32_u *)(((char *)(v25)) + ((uint64_t)(uint32_t)v24 << 2)) = v4;
    v29 = ((struct s_140003fc0_0 *)(*(ptr_u *)a1));
    v30 = v29->f0x4_32;
    if (v30 != v29->f0x0_32) {
        v31 = v30;
        v32 = (void *)v29->f0x8_64;
    } else {
        v33 = (v30 > 1 ? v30 >> 1 : 1) + v30;
        v32 = (void *)sub_144d9c140(4, (uint64_t)v33 << 2);
        v34 = v29->f0x4_32;
        if (v34 != 0) {
            memcpy(v32, ((void *)(v29->f0x8_64)), (uint64_t)v34 << 2);
        }
        v35 = v29->f0x8_64;
        if (v35 != 0) {
            sub_144d9c130(v35);
        }
        v29->f0x8_64 = (uint64_t)v32;
        v29->f0x0_32 = v33;
        v31 = v29->f0x4_32;
    }
    v29->f0x4_32 = v31 + 1;
    *(uint32_u *)(((char *)(v32)) + ((uint64_t)(uint32_t)v31 << 2)) = 13;
    sub_144da26b0(v3->f0x10_64, local_60, 0);
    v36 = sub_145223f50(*(uint8_t *)(*(uint64_u *)local_60 + 8));
    v37 = ((struct s_140003fc0_0 *)(*(ptr_u *)a1));
    v38 = v37->f0x4_32;
    if (v38 != v37->f0x0_32) {
        v39 = v38;
        v40 = (void *)v37->f0x8_64;
    } else {
        v41 = (v38 > 1 ? v38 >> 1 : 1) + v38;
        v40 = (void *)sub_144d9c140(4, (uint64_t)v41 << 2);
        v42 = v37->f0x4_32;
        if (v42 != 0) {
            memcpy(v40, ((void *)(v37->f0x8_64)), (uint64_t)v42 << 2);
        }
        v43 = v37->f0x8_64;
        if (v43 != 0) {
            sub_144d9c130(v43);
        }
        v37->f0x8_64 = (uint64_t)v40;
        v37->f0x0_32 = v41;
        v39 = v37->f0x4_32;
    }
    v44 = *(uint64_u *)&local_60[8];
    v37->f0x4_32 = v39 + 1;
    *(uint32_u *)(((char *)(v40)) + ((uint64_t)(uint32_t)v39 << 2)) = v36;
    v45 = *(uint32_u *)(*(uint64_u *)a1 + 4);
    sub_140c0f450(a1, ((void *)(v44)), &local_50, 0);
    v46 = ((struct s_140003fc0_0 *)(*(ptr_u *)a1));
    v47 = v46->f0x4_32;
    if (v47 == v45) {
        v46->f0x4_32 = v45 - 5;
        v48 = v47;
    } else {
        if (v47 != v46->f0x0_32) {
            v49 = v47;
            v50 = (void *)v46->f0x8_64;
        } else {
            v51 = (v47 > 1 ? v47 >> 1 : 1) + v47;
            v50 = (void *)sub_144d9c140(4, (uint64_t)v51 << 2);
            v52 = v46->f0x4_32;
            if (v52 != 0) {
                memcpy(v50, ((void *)(v46->f0x8_64)), (uint64_t)v52 << 2);
            }
            v53 = v46->f0x8_64;
            if (v53 != 0) {
                sub_144d9c130(v53);
            }
            v46->f0x8_64 = (uint64_t)v50;
            v46->f0x0_32 = v51;
            v49 = v46->f0x4_32;
        }
        v48 = (uint32_t)v49;
        v46->f0x4_32 = v49 + 1;
        *(uint32_u *)(((char *)(v50)) + (v48 << 2)) = 14;
    }
    return v48;
}

struct s_140c11250_16 *sub_140c11250(void *a1, void *a2, void *a3)
{
    struct s_140c11250_32 *v1;
    uint32_t v2, v5, v8, v9, v12, v15, v16, v18;
    uint64_t v3, v6, v10, v13, v17;
    struct s_140c11250_16 *v4, *v11, *v19;
    void *v7, *v14;
    uint8_t local_50[8];
    uint64_t local_48;

    v1 = ((struct s_140c11250_32 *)(*(ptr_u *)a3));
    v2 = (uint32_t)v1->f0x1e_16 - 1;
    sub_144da26b0(v1->f0x10_64, &local_48, 0);
    v3 = sub_145223f50(*(uint8_t *)(local_48 + 8));
    sub_144da26b0(*(uint64_u *)(*(uint64_u *)a3 + 16), local_50, v2);
    v4 = ((struct s_140003fc0_0 *)(*(ptr_u *)a1));
    v5 = v4->f0x4_32;
    if (v5 != v4->f0x0_32) {
        v6 = v5;
        v7 = (void *)v4->f0x8_64;
    } else {
        v8 = (v5 > 1 ? v5 >> 1 : 1) + v5;
        v7 = (void *)sub_144d9c140(4, (uint64_t)v8 << 2);
        v9 = v4->f0x4_32;
        if (v9 != 0) {
            memcpy(v7, ((void *)(v4->f0x8_64)), (uint64_t)v9 << 2);
        }
        v10 = v4->f0x8_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
        v4->f0x8_64 = (uint64_t)v7;
        v4->f0x0_32 = v8;
        v6 = v4->f0x4_32;
    }
    v4->f0x4_32 = v6 + 1;
    *(uint32_u *)(((char *)(v7)) + ((uint64_t)(uint32_t)v6 << 2)) = 13;
    v11 = ((struct s_140003fc0_0 *)(*(ptr_u *)a1));
    v12 = v11->f0x4_32;
    if (v12 != v11->f0x0_32) {
        v13 = v12;
        v14 = (void *)v11->f0x8_64;
    } else {
        v15 = (v12 > 1 ? v12 >> 1 : 1) + v12;
        v14 = (void *)sub_144d9c140(4, (uint64_t)v15 << 2);
        v16 = v11->f0x4_32;
        if (v16 != 0) {
            memcpy(v14, ((void *)(v11->f0x8_64)), (uint64_t)v16 << 2);
        }
        v17 = v11->f0x8_64;
        if (v17 != 0) {
            sub_144d9c130(v17);
        }
        v11->f0x8_64 = (uint64_t)v14;
        v11->f0x0_32 = v15;
        v13 = v11->f0x4_32;
    }
    v11->f0x4_32 = v13 + 1;
    *(uint32_u *)(((char *)(v14)) + ((uint64_t)(uint32_t)v13 << 2)) = v3;
    v18 = *(uint32_u *)(*(uint64_u *)a1 + 4);
    sub_140c0f8e0(a1, a2, 0, a3, ((uint64_t)(&local_48)), 0);
    sub_140c0f8e0(a1, a2, 0, a3, ((uint64_t)(local_50)), 0);
    v19 = ((struct s_140003fc0_0 *)(*(ptr_u *)a1));
    if (v19->f0x4_32 == v18) {
        v19->f0x4_32 = v18 - 2;
    }
    return v19;
}

void sub_140c11410(uint32_t a1)
{
    struct s_140c11410_32 *v1, *v24;
    uint32_t v2, v3, v23, v25;
    int64_t v4, v10, v14, v15, v17, v19, v20, v26;
    uint128_t v5, v8;
    v256_t v6, v7, v9, v12, v13, v16, v18, v21, v22;
    void *v11;
    struct s_140c11410_33 *v27;

    v1 = ((struct s_140057970_32 *)(*(ptr_u *)&g_1499a6b20));
    v2 = *(uint32_u *)&g_1499a6b18;
    v3 = a1 > 32 ? a1 : 32;
    v4 = sub_144d9c140(8, (uint64_t)v3 << 4);
    v5 = v_eq32x4(__clobbered_xmm4, __clobbered_xmm4);
    *(uint64_u *)&g_1499a6b20 = v4;
    *(uint32_u *)&g_1499a6b18 = v3;
    v6 = zext256_64((uint64_t)v3 - 1);
    v7 = v_shuffle64x4(v6, v6, 0, 0, 0, 0);
    v8 = trunc128_256(v7) ^ u128(0x8000000000000000, 0x8000000000000000);
    v9 = xor256(v7, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v10 = 0;
    v11 = (void *)(v4 + 112);
    do {
        v12 = v_shuffle64x4(zext256_64(v10), zext256_64(v10), 0, 0, 0, 0);
        v13 = or256(v12, v256(0x3, 0x2, 0x1, 0x0));
        v14 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v13) ^ u128(0x8000000000000000, 0x8000000000000000), v8));
        v15 = v_truncsats32to16x4((((uint128_t)v14 << 64) | v14) ^ v5);
        if (((uint8_t)v15 & 1) != 0) {
            *(uint32_u *)(((char *)(v11)) - 112) = 0;
        }
        if (((uint8_t)(v15 >> 16) & 1) != 0) {
            *(uint32_u *)(((char *)(v11)) - 96) = 0;
        }
        v16 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v13, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)));
        v17 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v16, v16, 0, 2, 1, 3), 128) ^ v5);
        if (((uint8_t)v17 & 1) != 0) {
            *(uint32_u *)(((char *)(v11)) - 80) = 0;
        }
        if (((uint8_t)(v17 >> 16) & 1) != 0) {
            *(uint32_u *)(((char *)(v11)) - 64) = 0;
        }
        v18 = or256(v12, v256(0x7, 0x6, 0x5, 0x4));
        v19 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v18) ^ u128(0x8000000000000000, 0x8000000000000000), v8));
        v20 = v_truncsats32to16x4((((uint128_t)v19 << 64) | v19) ^ v5);
        if (((uint8_t)(v20 >> 32) & 1) != 0) {
            *(uint32_u *)(((char *)(v11)) - 48) = 0;
        }
        if (((uint8_t)(v20 >> 48) & 1) != 0) {
            *(uint32_u *)(((char *)(v11)) - 32) = 0;
        }
        v21 = v_sgt64x4(xor256(v18, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9);
        v22 = concat256_128(v_truncsats32to16x8(v21), u128(0x700000006, 0x500000004));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v22, v22, 0, 2, 1, 3), 128) ^ v5) >> 32) & 1) != 0) {
            *(uint32_u *)(((char *)(v11)) - 16) = 0;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v21, v21, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v5) >> 48) & 1) != 0) {
            *(uint32_u *)v11 = 0;
        }
        v10 = v10 + 8;
        v11 = ((char *)(v11)) + 128;
    } while ((((uint64_t)v3 + 7) & 0xfffffffffffffff8) != v10);
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(((uint64_t)(v1))); return;
    }
    v23 = v3 - 1;
    v24 = v1;
    do {
        v25 = v24->f0x0_32;
        if (v25 == 0) goto continue_b24;
        v26 = v23 & v25;
        v27 = (struct s_140c11410_33 *)(v4 + (v26 << 4));
        if (__builtin_expect(!!(v27->f0x0_32 != 0), 0)) {
            for (;;) {
                v26 = (uint32_t)(((v26 << 4) + (v4 + 16) - v4) >> 4) & v23;
                v27 = (struct s_140c11410_33 *)(v4 + (v26 << 4));
                if (v27->f0x0_32 == 0) break;
            }
        }
        v27->f0x0_32 = v25;
        v27->f0x8_64 = v24->f0x8_64;
        v24->f0x0_32 = 0;
    continue_b24:
        v24 = ((struct s_140057970_32 *)(((char *)((void *)v24)) + 16));
    } while ((uint64_t)v24 != ((uint64_t)v2 << 4) + (uint64_t)v1);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(v1))); return;
}
