#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1403731f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/140007210.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140014c20.h"
#include "unsorted/140019da0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140064f50.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400708e0.h"
#include "unsorted/140072420.h"
#include "unsorted/1400b1060.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/1400f0220.h"
#include "unsorted/1400fb0d0.h"
#include "unsorted/1400fb180.h"
#include "unsorted/1400fb230.h"
#include "unsorted/1400fb340.h"
#include "unsorted/14016d020.h"
#include "unsorted/1401808c0.h"
#include "unsorted/14026ae90.h"
#include "unsorted/140300240.h"
#include "unsorted/1405618f0.h"
#include "unsorted/140739230.h"
#include "unsorted/140b17100.h"
#include "unsorted/140b17130.h"
#include "unsorted/140c4eb90.h"
#include "unsorted/140f318e0.h"
#include "unsorted/142008bf0.h"
#include "unsorted/14322d7f0.h"
#include "unsorted/1432eb1c0.h"
#include "unsorted/1432eb1f0.h"
#include "unsorted/143775250.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e68150.h"
#include "unsorted/144e68240.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144f97140.h"
#include "unsorted/144f972e0.h"
#include "unsorted/144f97310.h"
#include "unsorted/1450a9db0.h"
#include "unsorted/1451edd10.h"
#include "unsorted/14520b510.h"
#include "unsorted/145220410.h"
#include "unsorted/1452206a0.h"
#include "unsorted/1453559b0.h"
#include "unsorted/14546c4e0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145807d30.h"

void sub_1403731f0(struct s_140373280_0 *a1)
{
    sub_140373230(a1);
    sub_145220410(a1);
    sub_140373280(a1);
    sub_140373ca0(((struct s_140373ca0_0 *)(a1)));
    sub_1403735d0(((struct s_1403735d0_0 *)(a1))); return;
}

void sub_140373230(void *a1)
{
    uint64_t v1;
    uint128_t local_38;
    uint8_t local_28[24];

    v1 = ((uint64_t)(sub_14520d610()));
    if (v1 != 0) {
        local_38 = *(uint128_t *)(v1 + 112);
        sub_144dc3790(&local_38, local_28);
        sub_1453559b0(((struct s_141992b00_0 *)(((char *)(a1)) + 72)), local_28);
    }
    return;
}

void sub_140373280(struct s_140373280_0 *a1)
{
    struct s_140373280_32 *v1;
    uint32_t v2, v3, v4, v5, v8, v9, v10, v12;
    uint64_t v6;
    void *v7;
    struct s_144e68240_0 *v11;
    uint32_t local_64;
    uint8_t local_60[40];

    v1 = (struct s_140373280_32 *)sub_142008bf0();
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint32_u *)(v1->f0x20_64 + 92);
    v3 = v2 & 0x3fffff;
    if (v3 == 0x3fffff) {
        return;
    }
    v4 = a1->f0x30_32;
    if (v4 != 0) {
        v5 = v4 - 1;
        v6 = a1->f0x38_64;
        v7 = (void *)(v6 + ((v5 & v3) << 4));
        v8 = *(uint32_u *)v7 & 0x3fffff;
        v9 = v8;
        while (v9 != 0x3fffff) {
            if (v3 == v9) {
                sub_143233770(((struct s_1400016d0_33 *)(v1)), ((struct s_140005a50_0 *)(((char *)(v7)) + 4))); return;
            }
            v7 = (void *)(v6 + ((uint64_t)((uint32_t)(((uint64_t)v7 - v6 + 16) >> 4) & v5) << 4));
            v10 = *(uint32_u *)v7 & 0x3fffff;
            v9 = v10;
        }
    }
    v11 = (struct s_144e68240_0 *)sub_144e68150(v1->f0x9c_32);
    if (v11 == NULL) {
        return;
    }
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_60))->ctor_72();
    do {
        if ((uint8_t)sub_144e68240(v11, ((struct s_144e68240_1 *)(local_60))) == 0) {
            return;
        }
        sub_1432eb1f0(((void *)(*(uint64_u *)&local_60[32])), &local_64);
        v12 = local_64;
    } while (v12 == 0);
    sub_143233860(a1, v2, v12);
    return;
}

uint64_t sub_140373390(struct s_140373390_0 *a1, struct s_140373390_1 *a2)
{
    uint64_t v1;

    a2->f0x0_64 = 0;
    a2->f0x8_64 = VCALL(&a1->f0x410_64, 1)(((char *)((void *)a1)) + 1040);
    v1 = VCALL(&a1->f0x410_64, 2)(((char *)((void *)a1)) + 1040);
    a2->f0x10_64 = v1;
    return v1;
}

void sub_1403733e0(struct s_1403733e0_0 *a1, struct s_1403733e0_1 *a2)
{
    struct s_1403733e0_32 *v1;
    struct s_1403733e0_33 *v2;
    uint32_t v3, v4, v7, v8, v9, v12, v16, v19, v21, v26;
    uint64_t v5, v27;
    void *v6;
    struct s_1403733e0_34 *v10;
    int32_t v11, v22;
    struct s_1403733e0_35 *v13;
    struct s_1403733e0_36 *v14;
    struct s_1403733e0_37 *v15;
    uint16_t v17, v18;
    struct s_1403733e0_38 *v20;
    struct s_1403733e0_39 *v23;
    struct s_1403733e0_40 *v24;
    struct s_1403733e0_41 *v25;
    uint8_t local_48[16];

    v1 = (struct s_1403733e0_32 *)a2->f0x20_64;
    v2 = (struct s_1403733e0_33 *)sub_144eb3780(a2->f0x9c_32);
    if (((v2 == NULL) | (v1 == NULL)) != 0) {
        return;
    }
    if (sub_14546c4e0(v2->f0x8_64) == 0) {
        return;
    }
    v3 = a1->f0x20_32;
    if (v3 != 0) {
        v4 = v1->f0x5c_32 & 0x3fffff;
        if (v4 != 0x3fffff) {
            v5 = a1->f0x28_64;
            v6 = (void *)(v5 + (((v3 + 0x3fffff) & v4) << 5));
            v7 = *(uint32_u *)v6 & 0x3fffff;
            v8 = v7;
            while (v8 != 0x3fffff) {
                if (v4 == v8) {
                    sub_140374520(((struct s_1401808c0_33 *)(((char *)(v6)) + 8))); return;
                }
                v6 = (void *)(v5 + ((uint64_t)((uint32_t)(((uint64_t)v6 - v5 + 32) >> 5) & (v3 - 1)) << 5));
                v9 = *(uint32_u *)v6 & 0x3fffff;
                v8 = v9;
            }
        }
    }
    *(uint128_t *)local_48 = 0;
    v10 = ((struct s_1402da0c0_55 *)(*(ptr_u *)sub_140562160(((struct class_1463e5de0 *)(v1)), a2->f0x30_8)));
    v11 = v10->f0x2c_32;
    if (v11 >= 1) {
        v12 = 0;
        do {
            v13 = (struct s_1403733e0_35 *)sub_1451ede60(v10->f0x2c_32, v10->f0x30_64, v12);
            if (v13 == NULL) goto continue_b14;
            v14 = (struct s_1403733e0_36 *)v13->f0x28_64;
            if (v14 == NULL) goto continue_b14;
            v15 = (struct s_1403733e0_37 *)v14->f0x40_64;
            if (v15 != NULL) {
                sub_143233cd0(((struct s_143233cd0_0 *)(v15->f0x10_64)), ((struct s_140003fc0_0 *)(local_48)));
            }
        continue_b14:
            v16 = v12 + 1;
            v12 = v16;
        } while ((uint32_t)v11 != v12);
    }
    v17 = v1->f0x168_16;
    if (v17 != 0) {
        v18 = v17;
        v19 = 0;
        do {
            v20 = (struct s_1403733e0_38 *)sub_143775250(((void *)(v1->f0x160_64)), v18, v19);
            if (v20 == NULL) goto continue_b26;
            v21 = 0;
            for (;;) {
                v22 = v20->f0x2c_32;
                if ((int32_t)v21 >= v22) break;
                v23 = (struct s_1403733e0_39 *)sub_1451ede60((uint32_t)v22, v20->f0x30_64, v21);
                if (v23 == NULL) goto continue_b24;
                v24 = (struct s_1403733e0_40 *)v23->f0x28_64;
                if (v24 == NULL) goto continue_b24;
                v25 = (struct s_1403733e0_41 *)v24->f0x40_64;
                if (v25 != NULL) {
                    sub_143233cd0(((struct s_143233cd0_0 *)(v25->f0x10_64)), ((struct s_140003fc0_0 *)(local_48)));
                }
            continue_b24:
                v21 = v21 + 1;
            }
            v18 = v1->f0x168_16;
        continue_b26:
            v26 = v19 + 1;
            v19 = v26;
        } while (v19 < v18);
    }
    sub_143233d40(a2->f0x9c_32, ((struct s_140003fc0_0 *)(local_48)));
    sub_143233e50(a1, *(uint32_u *)(a2->f0x20_64 + 92), ((struct s_1400095e0_32 *)(local_48)));
    v27 = *(uint64_u *)&local_48[8];
    if (v27 != 0) {
        sub_144d9c130(v27);
    }
    return;
}

void sub_1403735d0(struct s_1403735d0_0 *a1)
{
    uint32_t v1, v2, v7, v10, v13, v18, v21, v22, v23, v27, v29, v31, v33, v39, v40, v43, v48, v51, v54,
        v59, v60, v62, v63, v66, v67, v69, v70, v72, v73, v77, v78, v79;
    void *v3, *v5, *v8, *v12, *v14, *v19, *v38, *v44, *v46, *v49, *v53, *v55, *v61;
    uint64_t v4, v9, v11, v15, v17, v20, v24, v25, v26, v28, v30, v32, v34, v35, v36, v37, v41, v42, v45,
        v50, v52, v56, v58, v64, v71, v74, v75, v76, v80;
    struct s_1403735d0_32 *v6;
    struct s_1403735d0_33 *v16;
    struct s_1403735d0_34 *v47;
    struct s_1403735d0_35 *v57;
    struct s_1403735d0_36 *v65, *v68;

    v1 = *(uint32_u *)&g_14abbef40;
    v2 = a1->f0x10_32;
    v3 = (void *)a1->f0x18_64;
    if (v2 == 0) {
        v4 = 0;
    } else {
        v5 = v3;
        v4 = 0;
        while (*(uint32_u *)v5 == 0) {
            v4 = v4 + 1;
            if (v2 == v4) goto L_b55;
            v5 = ((char *)(v5)) + 32;
        }
    }
    if ((uint32_t)v4 != v2) {
        v6 = ((struct s_1403735d0_32 *)(((char *)(v3)) + ((uint64_t)(uint32_t)v4 << 5)));
        v7 = 0;
        v8 = NULL;
        v9 = 0;
        do {
            if (v1 - v6->f0x8_32 > a1->f0x40_32) {
                v10 = v6->f0x0_32;
                v11 = v7;
                if (v7 == (uint32_t)v9) {
                    v9 = (v7 < 2 ? 1 : v7 >> 1) + v7;
                    v12 = (void *)sub_144d9c140(4, v9 << 2);
                    if (v7 != 0) {
                        memcpy(v12, v8, v11 << 2);
                    }
                    if (v8 != NULL) {
                        sub_144d9c130(((uint64_t)(v8)));
                    }
                    v8 = v12;
                    v7 = v11;
                }
                *(uint32_u *)(((char *)(v8)) + (v11 << 2)) = v10;
                v7 = v7 + 1;
                v13 = v6->f0x14_32;
                if (v13 != 0) {
                    v14 = (void *)v6->f0x18_64;
                    v15 = 0;
                    do {
                        v16 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14ab5d090));
                        sub_140739230(v16->f0x4_32, ((void *)(v16->f0x8_64)), *(uint32_u *)(((char *)(v14)) + v15));
                        v15 = v15 + 4;
                    } while ((uint64_t)v13 << 2 != v15);
                }
            }
            if ((uint32_t)v4 == v2) {
                v17 = v2;
                v18 = v2;
                goto continue_b27;
            }
            v18 = (uint32_t)v4 + 1;
            for (;;) {
                if (v18 >= v2) {
                    if (v18 == v2) break;
                } else {
                    v17 = v18;
                    if (*(uint32_u *)(((char *)(v3)) + (v17 << 5)) != 0) goto continue_b27;
                }
                v18 = v18 + 1;
            }
            v17 = v2;
            v18 = v2;
        continue_b27:
            v6 = ((struct s_1403735d0_32 *)(((char *)(v3)) + (v17 << 5)));
            v4 = v18;
        } while ((uint64_t)v6 != ((uint64_t)a1->f0x10_32 << 5) + a1->f0x18_64);
        if (v7 != 0) {
            v19 = v8;
            v20 = v2;
            do {
                v21 = a1->f0x10_32;
                if (v21 == 0) goto continue_b52;
                v22 = *(uint32_u *)v19;
                if (v22 == 0) goto continue_b52;
                v23 = v21 - 1;
                v24 = a1->f0x18_64;
                v25 = v23 & v22;
                v26 = v24 + (v25 << 5);
                v27 = *(uint32_u *)v26;
                v20 = (v20 & 0xffffffffffffff00) | (uint8_t)(v27 != 0);
                if (v27 != 0 && v27 != v22) {
                    do {
                        v25 = (uint32_t)(((v25 << 5) + (v24 + 32) - v24) >> 5) & v23;
                        v28 = v25 << 5;
                        v26 = v24 + v28;
                        v29 = *(uint32_u *)v26;
                        v20 = (v28 & 0xffffffffffffff00) | (uint8_t)(v29 != 0);
                    } while (v29 != 0 && v29 != v22);
                }
                if ((uint8_t)v20 == 0) goto continue_b52;
                v30 = (uint64_t)((uint32_t)((v26 - v24 + 32) >> 5) & v23) << 5;
                v20 = v24 + v30;
                v31 = *(uint32_u *)v20;
                if (v31 == 0) {
                    v20 = v30;
                } else {
                    v32 = v21;
                    v33 = v31;
                    do {
                        v34 = (uint32_t)v32;
                        v35 = ((uint64_t)((uint32_t)(v32 - 1) & v33) << 5) + v24;
                        if ((uint32_t)((((v26 < v35 ? v34 : 0) << 5) + v26 - v35) >> 5) < (uint32_t)((((v20 >= v35 ? 0 : v34) << 5) + v20 - v35) >> 5)) {
                            *(uint32_u *)v26 = v33;
                            *(uint32_u *)(v26 + 8) = *(uint32_u *)(v20 + 8);
                            if (v20 == v26) {
                                v26 = v20;
                                goto continue_b46;
                            }
                            *(uint32_u *)(v26 + 20) = 0;
                            v36 = v26 + 24;
                            v37 = *(uint64_u *)v36;
                            if (v37 != 0) {
                                sub_144d9c130(v37);
                            }
                            v38 = (void *)(v26 + 16);
                            *(uint64_u *)v36 = 0;
                            *(uint32_u *)v38 = 0;
                            sub_140c4eb90(((struct s_1409cd730_32 *)(v38)), ((struct s_1409cd730_32 *)(v20 + 16)));
                            v26 = v20;
                        }
                    continue_b46:
                        v24 = a1->f0x18_64;
                        v39 = a1->f0x10_32;
                        v20 = v24 + ((uint64_t)((uint32_t)((v20 - v24 + 32) >> 5) & (v39 - 1)) << 5);
                        v40 = *(uint32_u *)v20;
                        v32 = v39;
                        v33 = v40;
                    } while (v33 != 0);
                }
                *(uint32_u *)v26 = 0;
                *(uint32_u *)(v26 + 20) = 0;
                v41 = v26 + 24;
                v42 = *(uint64_u *)v41;
                if (v42 != 0) {
                    sub_144d9c130(v42);
                }
                *(uint32_u *)(v26 + 16) = 0;
                *(uint64_u *)v41 = 0;
                a1->f0x14_32 = a1->f0x14_32 - 1;
            continue_b52:
                v19 = ((char *)(v19)) + 4;
            } while ((uint64_t)v19 != (uint64_t)v8 + ((uint64_t)v7 << 2));
        }
        if (v8 != NULL) {
            sub_144d9c130(((uint64_t)(v8)));
        }
    }
L_b55:
    v43 = a1->f0x20_32;
    v44 = (void *)a1->f0x28_64;
    if (v43 == 0) {
        v45 = 0;
    } else {
        v46 = v44;
        v45 = 0;
        while ((~*(uint32_u *)v46 & 0x3fffff) == 0) {
            v45 = v45 + 1;
            if (v43 == v45) {
                sub_143233490(a1, v1); return;
            }
            v46 = ((char *)(v46)) + 32;
        }
    }
    if ((uint32_t)v45 == v43) {
        sub_143233490(a1, v1); return;
    }
    v47 = ((struct s_1403735d0_32 *)(((char *)(v44)) + ((uint64_t)(uint32_t)v45 << 5)));
    v48 = 0;
    v49 = NULL;
    v50 = 0;
    do {
        if (v1 - v47->f0x8_32 > a1->f0x40_32) {
            v51 = v47->f0x0_32;
            v52 = v48;
            if (v48 == (uint32_t)v50) {
                v50 = (v48 < 2 ? 1 : v48 >> 1) + v48;
                v53 = (void *)sub_144d9c140(4, v50 << 2);
                if (v48 != 0) {
                    memcpy(v53, v49, v52 << 2);
                }
                if (v49 != NULL) {
                    sub_144d9c130(((uint64_t)(v49)));
                }
                v49 = v53;
                v48 = v52;
            }
            *(uint32_u *)(((char *)(v49)) + (v52 << 2)) = v51;
            v48 = v48 + 1;
            v54 = v47->f0x14_32;
            if (v54 != 0) {
                v55 = (void *)v47->f0x18_64;
                v56 = 0;
                do {
                    v57 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14ab5d090));
                    sub_140739230(v57->f0x4_32, ((void *)(v57->f0x8_64)), *(uint32_u *)(((char *)(v55)) + v56));
                    v56 = v56 + 4;
                } while ((uint64_t)v54 << 2 != v56);
            }
        }
        if ((uint32_t)v45 == v43) {
            v58 = v43;
            v59 = v43;
            goto continue_b81;
        }
        v59 = (uint32_t)v45 + 1;
        for (;;) {
            if (v59 >= v43) {
                if (v59 == v43) break;
            } else {
                v58 = v59;
                if ((~*(uint32_u *)(((char *)(v44)) + (v58 << 5)) & 0x3fffff) != 0) goto continue_b81;
            }
            v59 = v59 + 1;
        }
        v58 = v43;
        v59 = v43;
    continue_b81:
        v60 = a1->f0x20_32;
        v47 = ((struct s_1403735d0_32 *)(((char *)(v44)) + (v58 << 5)));
        v45 = v59;
    } while ((uint64_t)v47 != ((uint64_t)v60 << 5) + a1->f0x28_64);
    if (((v60 == 0) | (v48 == 0)) == 0) {
        v61 = v49;
        do {
            v62 = a1->f0x20_32;
            if (v62 == 0) goto continue_b102;
            v63 = *(uint32_u *)v61 & 0x3fffff;
            if (v63 == 0x3fffff) goto continue_b102;
            v64 = a1->f0x28_64;
            v65 = (struct s_1403735d0_36 *)(v64 + (((v62 + 0x3fffff) & v63) << 5));
            v66 = v65->f0x0_32 & 0x3fffff;
            if (v66 == 0x3fffff) goto continue_b102;
            v67 = v66;
            for (;;) {
                v68 = (struct s_1403735d0_36 *)(v64 + ((uint64_t)((uint32_t)(((uint64_t)v65 - v64 + 32) >> 5) & (v62 - 1)) << 5));
                v69 = v68->f0x0_32;
                v70 = v69 & 0x3fffff;
                if (v63 == v67) break;
                if (v70 == 0x3fffff) goto continue_b102;
                v65 = v68;
                v67 = v70;
            }
            v71 = v62;
            v72 = v70;
            v73 = v69;
            while (v72 != 0x3fffff) {
                v74 = (uint32_t)v71;
                v75 = ((uint64_t)((uint32_t)(v71 + 0x3fffff) & v72) << 5) + v64;
                if ((uint32_t)(((((uint64_t)v65 < v75 ? v74 : 0) << 5) + (uint64_t)v65 - v75) >> 5) < (uint32_t)(((((uint64_t)v68 >= v75 ? 0 : v74) << 5) + (uint64_t)v68 - v75) >> 5)) {
                    v65->f0x0_32 = v73;
                    v65->f0x8_32 = v68->f0x8_32;
                    if (v68 == v65) {
                        v65 = v68;
                        goto continue_b98;
                    }
                    v65->f0x14_32 = 0;
                    v76 = v65->f0x18_64;
                    if (v76 != 0) {
                        sub_144d9c130(v76);
                    }
                    v65->f0x18_64 = 0;
                    v65->f0x10_32 = 0;
                    sub_140c4eb90(((struct s_1409cd730_32 *)(((char *)((void *)v65)) + 16)), ((struct s_1409cd730_32 *)(((char *)((void *)v68)) + 16)));
                    v65 = v68;
                }
            continue_b98:
                v64 = a1->f0x28_64;
                v77 = a1->f0x20_32;
                v68 = (struct s_1403735d0_36 *)(v64 + ((uint64_t)((uint32_t)(((uint64_t)v68 - v64 + 32) >> 5) & (v77 - 1)) << 5));
                v78 = v68->f0x0_32;
                v79 = v78 & 0x3fffff;
                v71 = v77;
                v72 = v79;
                v73 = v78;
            }
            v65->f0x0_32 = 0x3fffff;
            v65->f0x14_32 = 0;
            v80 = v65->f0x18_64;
            if (v80 != 0) {
                sub_144d9c130(v80);
            }
            v65->f0x10_32 = 0;
            v65->f0x18_64 = 0;
            a1->f0x24_32 = a1->f0x24_32 - 1;
        continue_b102:
            v61 = ((char *)(v61)) + 4;
        } while ((uint64_t)v61 != (uint64_t)v49 + ((uint64_t)v48 << 2));
    }
    if (v49 == NULL) {
        sub_143233490(a1, v1); return;
    }
    sub_144d9c130(((uint64_t)(v49)));
    sub_143233490(a1, v1); return;
}

void sub_140373ca0(struct s_140373ca0_0 *a1)
{
    struct s_140373ca0_33 *v1;
    struct s_140373ca0_34 *v2;
    struct s_140373ca0_44 *v3;
    uint64_t v4, v5, v13, v14, v19, v20, v22, v24, v25, v28, v29, v35, v36, v38, v44, v46, v47, v51, v52,
        v58, v59, v61, v67, v71, v73, v75, v76, v77;
    struct s_140373ca0_36 *v6;
    struct s_140373ca0_37 *v7;
    struct s_140373ca0_38 *v8;
    uint32_t v9, v10, v12, v16, v18, v21, v23, v26, v31, v32, v34, v37, v39, v43, v45, v48, v50, v54,
        v55, v57, v60, v62, v66, v68, v69, v70, v74;
    void *v11, *v15, *v27, *v33, *v49, *v56, *v72;
    struct s_140373ca0_39 *v17;
    struct s_140373ca0_40 *v30;
    uint8_t v40, v41, v63, v64;
    struct s_140373ca0_43 *v42;
    struct s_140373ca0_41 *v53;
    struct s_140373ca0_42 *v65;
    uint64_t local_2d8;
    uint8_t local_2d0[8];
    uint8_t local_2c8[8];
    uint64_t local_2c0;
    uint8_t local_2b8[8];
    uint8_t local_2b0[8];
    uint8_t local_2a8[8];
    uint32_t local_29c;
    uint8_t local_298[32];
    uint8_t local_278[16];
    uint8_t local_268[16];
    uint8_t local_248[16];
    uint8_t local_220[31];
    uint8_t local_201[89];
    uint8_t local_180[31];
    uint8_t local_161[89];
    uint8_t local_e0[31];
    uint8_t local_c1[89];

    v1 = (struct s_140373ca0_33 *)sub_14520d610();
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140373ca0_34 *)sub_1450ab0d0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    *(uint32_u *)local_278 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint32_u *)&local_278[4] = 0xffffffff;
        if (v3->f0x8_8 == 0) {
            sub_1455db994();
        }
    } else {
        *(uint32_u *)&local_278[4] = 0xffffffff;
    }
    *(uint64_u *)&local_278[8] = 0xffffffff;
    sub_144f97310(((struct s_1400fb0d0_1 *)(local_220)), v2->f0x198_64, ((struct s_141322e40_0 *)(local_278)), 0);
    sub_1400fb230(((struct s_1400fb230_0 *)(local_220)), ((struct s_1400fb230_1 *)(local_180)));
    sub_1400fb340(((struct s_1400fb340_0 *)(local_180)), ((struct s_1400fb230_1 *)(local_e0)));
    v4 = *(uint64_u *)&local_161[81];
    if (v4 != 0) {
        ((fn_t)v4)((uint64_t)local_161 & 0xfffffffffffffff0);
    }
    v5 = *(uint64_u *)&local_201[81];
    if (v5 != 0) {
        ((fn_t)v5)((uint64_t)local_201 & 0xfffffffffffffff0);
    }
    sub_1400fb180(((struct s_1400fb180_0 *)(local_e0)), ((struct s_1400fb0d0_1 *)(local_180)));
    sub_1400fb0d0(((struct s_1400fb0d0_0 *)(local_e0)), ((struct s_1400fb0d0_1 *)(local_220)));
    for (;;) {
        if ((uint8_t)sub_144f97150(((struct s_144f971b0_0 *)(local_180)), ((struct s_144f971b0_0 *)(local_220))) == 0) break;
        v6 = (struct s_140373ca0_36 *)sub_144f97140(((struct s_1400fb0d0_1 *)(local_180)));
        v7 = (struct s_140373ca0_37 *)v6->f0x78_64;
        if (v7 == NULL) goto continue_b21;
        v8 = (struct s_140373ca0_38 *)v7->f0x28_64;
        if (v8 == NULL) goto continue_b21;
        v9 = v8->f0x20_32;
        v10 = a1->f0x10_32;
        if (v10 != 0 && v9 != 0) {
            v11 = (void *)a1->f0x18_64;
            v12 = v10 - 1;
            v13 = v12 & v9;
            for (;;) {
                v14 = v13 << 5;
                v15 = ((char *)(v11)) + v14;
                v16 = *(uint32_u *)v15;
                if (v16 == 0 || v16 == v9) break;
                v13 = (uint32_t)((v14 + 32) >> 5) & v12;
            }
            if (v16 != 0) {
                sub_140374520(((struct s_1401808c0_33 *)(((char *)(v15)) + 8)));
                goto L_b19;
            }
        }
        v17 = (struct s_140373ca0_39 *)v8->f0x10_64;
        v18 = v17->f0x214_32;
        if (v18 != 0) {
            local_2d8 = 0;
            *(uint128_t *)local_248 = 0;
            *(uint64_u *)&local_298[24] = v17->f0x218_64;
            v19 = 0;
            v20 = 0;
            v21 = 0;
            do {
                v22 = *(uint64_u *)&local_298[24];
                *(uint64_u *)local_2a8 = v19;
                *(uint64_u *)local_2c8 = v20;
                v23 = *(uint32_u *)(v22 + v19);
                *(uint32_u *)local_2b8 = v23;
                if (v23 == 0) goto continue_b58;
                *(uint32_u *)local_2b0 = v21;
                local_2c0 = v21;
                if (v21 != (uint32_t)v20) {
                    *(uint64_u *)local_2d0 = local_2d8;
                } else {
                    v24 = (v21 < 2 ? 1 : v21 >> 1) + v21;
                    *(uint64_u *)local_2c8 = v24;
                    v25 = sub_144d9c140(4, v24 << 2);
                    v26 = *(uint32_u *)local_2b0;
                    *(uint64_u *)local_2d0 = v25;
                    if (v26 != 0) {
                        memcpy(((void *)(*(uint64_u *)local_2d0)), ((void *)(local_2d8)), local_2c0 << 2);
                    }
                    if (local_2d8 != 0) {
                        sub_144d9c130(local_2d8);
                    }
                }
                v27 = *(ptr_u *)local_2d0;
                v21 = *(uint32_u *)local_2b0 + 1;
                *(uint32_u *)(((char *)(v27)) + (local_2c0 << 2)) = *(uint32_u *)local_2b8;
                local_2d8 = (uint64_t)v27;
            continue_b58:
                v20 = *(uint64_u *)local_2c8;
                v19 = *(uint64_u *)local_2a8 + 8;
            } while ((uint64_t)v18 << 3 != v19);
            v28 = local_2d8;
            *(uint32_u *)&local_248[4] = v21;
            *(uint32_u *)local_248 = v20;
            *(uint64_u *)&local_248[8] = v28;
            sub_1403745c0(a1, v9, ((struct s_1400095e0_32 *)(local_248)));
            *(uint32_u *)&local_248[4] = 0;
            if (v28 != 0) {
                sub_144d9c130(v28);
            }
        }
    L_b19:
        ((struct class_146300e48 *)((struct class_146300e48 *)local_248))->ctor();
        v29 = sub_1452206a0(v6, ((struct s_140050480_35 *)(local_248)));
        v30 = ((struct s_140014c20_0 *)(*(ptr_u *)&local_248[8]));
        if (((v30 != NULL) & (uint8_t)v29) == 1) {
            sub_140019da0(v30->f0x8_32, local_298);
            v31 = a1->f0x10_32;
            if (v31 != 0) {
                v32 = *(uint32_u *)local_298;
                if (v32 != 0) {
                    v33 = (void *)a1->f0x18_64;
                    v34 = v31 - 1;
                    v35 = v32 & v34;
                    v36 = v35 << 5;
                    v37 = *(uint32_u *)(((char *)(v33)) + v36);
                    if (((v37 == v32) | (v37 == 0)) == 0) {
                        for (;;) {
                            v35 = (uint32_t)(((v35 << 5) + 32) >> 5) & v34;
                            v38 = v35 << 5;
                            v39 = *(uint32_u *)(((char *)(v33)) + v38);
                            v40 = v39 != 0;
                            if ((v40 & (v39 != v32)) == 0) {
                                v41 = v40;
                                break;
                            }
                        }
                    } else {
                        v41 = v37 != 0;
                    }
                    if (v41 != 0) {
                        sub_140374520(((struct s_1401808c0_33 *)(((char *)(v33)) + (v35 << 5) + 8)));
                        goto L_b20;
                    }
                }
            }
            v42 = (struct s_140373ca0_43 *)sub_145807d30(v30);
            v43 = v42->f0x4_32;
            *(uint64_u *)local_2b0 = v43;
            if (v43 != 0) {
                *(uint64_u *)local_2b0 = *(uint64_u *)local_2b0 << 3;
                local_2d8 = 0;
                *(uint128_t *)local_268 = 0;
                *(uint64_u *)local_2d0 = v42->f0x8_64;
                v44 = 0;
                v45 = 0;
                v46 = 0;
                do {
                    v47 = *(uint64_u *)local_2d0;
                    *(uint64_u *)local_2c8 = v44;
                    v48 = *(uint32_u *)(v47 + v44);
                    *(uint32_u *)local_2a8 = v48;
                    if (v48 == 0) goto continue_b68;
                    *(uint64_u *)local_2b8 = v45;
                    if (v45 != (uint32_t)v46) {
                        local_2c0 = local_2d8;
                    } else {
                        v46 = (v45 < 2 ? 1 : v45 >> 1) + v45;
                        local_2c0 = sub_144d9c140(4, v46 << 2);
                        if (v45 != 0) {
                            memcpy(((void *)(local_2c0)), ((void *)(local_2d8)), *(uint64_u *)local_2b8 << 2);
                        }
                        if (local_2d8 != 0) {
                            sub_144d9c130(local_2d8);
                        }
                    }
                    v49 = (void *)local_2c0;
                    *(uint32_u *)(((char *)(v49)) + (*(uint64_u *)local_2b8 << 2)) = *(uint32_u *)local_2a8;
                    local_2d8 = (uint64_t)v49;
                    v45 = v45 + 1;
                continue_b68:
                    v44 = *(uint64_u *)local_2c8 + 8;
                } while (*(uint64_u *)local_2b0 != v44);
                v50 = *(uint32_u *)local_298;
                *(uint32_u *)&local_268[4] = v45;
                *(uint32_u *)local_268 = v46;
                v51 = local_2d8;
                *(uint64_u *)&local_268[8] = v51;
                sub_1403745c0(a1, v50, ((struct s_1400095e0_32 *)(local_268)));
                *(uint32_u *)&local_268[4] = 0;
                if (v51 != 0) {
                    sub_144d9c130(local_2d8);
                }
            }
        }
    L_b20:
        ((struct class_146300e48 *)((struct class_146300e48 *)local_268))->ctor_30();
        v52 = sub_1452206a0(v6, ((struct s_140050480_35 *)(local_268)));
        v53 = ((struct s_140014c20_0 *)(*(ptr_u *)&local_268[8]));
        if (((v53 != NULL) & (uint8_t)v52) != 1) goto continue_b21;
        sub_140019da0(v53->f0x8_32, &local_29c);
        v54 = a1->f0x10_32;
        if (v54 != 0) {
            v55 = local_29c;
            if (v55 != 0) {
                v56 = (void *)a1->f0x18_64;
                v57 = v54 - 1;
                v58 = v55 & v57;
                v59 = v58 << 5;
                v60 = *(uint32_u *)(((char *)(v56)) + v59);
                if (((v60 == v55) | (v60 == 0)) == 0) {
                    for (;;) {
                        v58 = (uint32_t)(((v58 << 5) + 32) >> 5) & v57;
                        v61 = v58 << 5;
                        v62 = *(uint32_u *)(((char *)(v56)) + v61);
                        v63 = v62 != 0;
                        if ((v63 & (v62 != v55)) == 0) {
                            v64 = v63;
                            break;
                        }
                    }
                } else {
                    v64 = v60 != 0;
                }
                if (v64 != 0) {
                    sub_140374520(((struct s_1401808c0_33 *)(((char *)(v56)) + (v58 << 5) + 8)));
                    goto continue_b21;
                }
            }
        }
        v65 = (struct s_140373ca0_42 *)sub_1403744e0(v53);
        v66 = v65->f0x4_32;
        if (v66 == 0) goto continue_b21;
        *(uint32_u *)local_2c8 = 0;
        *(uint64_u *)local_2d0 = 0;
        local_2d8 = 0;
        *(uint128_t *)local_298 = 0;
        local_2c0 = v65->f0x8_64;
        v67 = 0;
        do {
            v68 = *(uint32_u *)(local_2c0 + v67);
            *(uint32_u *)local_2b0 = v68;
            if (v68 == 0) goto continue_b42;
            v69 = *(uint32_u *)local_2c8;
            *(uint64_u *)local_2a8 = v69;
            if (v69 != *(uint32_u *)local_2d0) {
                *(uint64_u *)local_2b8 = local_2d8;
            } else {
                v70 = *(uint32_u *)local_2c8;
                v71 = (v70 < 2 ? 1 : v70 >> 1) + v70;
                *(uint64_u *)local_2d0 = v71;
                *(uint64_u *)local_2b8 = sub_144d9c140(4, v71 << 2);
                if (v70 != 0) {
                    memcpy(((void *)(*(uint64_u *)local_2b8)), ((void *)(local_2d8)), *(uint64_u *)local_2a8 << 2);
                }
                if (local_2d8 != 0) {
                    sub_144d9c130(local_2d8);
                }
            }
            *(uint32_u *)local_2c8 = *(uint32_u *)local_2c8 + 1;
            v72 = *(ptr_u *)local_2b8;
            *(uint32_u *)(((char *)(v72)) + (*(uint64_u *)local_2a8 << 2)) = *(uint32_u *)local_2b0;
            local_2d8 = (uint64_t)v72;
        continue_b42:
            v67 = v67 + 8;
        } while ((uint64_t)v66 << 3 != v67);
        v73 = local_2d8;
        v74 = local_29c;
        *(uint32_u *)&local_298[4] = *(uint32_u *)local_2c8;
        *(uint32_u *)local_298 = *(uint64_u *)local_2d0;
        *(uint64_u *)&local_298[8] = v73;
        sub_1403745c0(a1, v74, ((struct s_1400095e0_32 *)(local_298)));
        *(uint32_u *)&local_298[4] = 0;
        if (v73 != 0) {
            sub_144d9c130(local_2d8);
        }
    continue_b21:
        sub_144f97160(((struct s_1400fb0d0_1 *)(local_180)));
    }
    v75 = *(uint64_u *)&local_201[81];
    if (v75 != 0) {
        ((fn_t)v75)((uint64_t)local_201 & 0xfffffffffffffff0);
    }
    v76 = *(uint64_u *)&local_161[81];
    if (v76 != 0) {
        ((fn_t)v76)((uint64_t)local_161 & 0xfffffffffffffff0);
    }
    v77 = *(uint64_u *)&local_c1[81];
    if (v77 != 0) {
        ((fn_t)v77)((uint64_t)local_c1 & 0xfffffffffffffff0);
    }
    return;
}

void *sub_1403744e0(void *a1)
{
    return ((char *)(a1)) + 32;
}

struct class_146300e48 *class_146300e48::ctor()
{
    this->f0x8_64 = 0;
    this->f0x10_8 = 2;
    this->f0x14_64 = 0xffffffffffffffff;
    this->vt = ((struct class_146300e48_vtbl *)((void *)&g_146300e48));
    return this;
}

void sub_140374520(struct s_140374520_0 *a1)
{
    uint32_t v1, v4, v9;
    struct s_140374520_32 *v2;
    void *v3, *v5;
    uint64_t v6;
    uint8_t v7, v8, v10, v11;

    v1 = a1->f0xc_32;
    if (v1 != 0) {
        v2 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14ab5d090));
        v3 = (void *)a1->f0x10_64;
        v4 = v2->f0x4_32;
        v5 = (void *)v2->f0x8_64;
        v6 = 0;
        v7 = 1;
        v8 = 1;
        do {
            v9 = *(uint32_u *)(((char *)(v3)) + v6);
            v10 = v7 & (uint8_t)sub_140b17100(v4, v5, v9);
            v11 = v8 & (uint8_t)sub_140b17130(v4, v5, v9);
            v6 = v6 + 4;
            v7 = v10;
            v8 = v11;
        } while ((uint64_t)v1 << 2 != v6);
        if (((v10 | v11) & 1) == 0) {
            return;
        }
    }
    a1->f0x0_32 = *(uint32_u *)&g_14abbef40;
    return;
}

void sub_1403745c0(struct s_1403745c0_0 *a1, uint32_t a2, struct s_1403745c0_2 *a3)
{
    uint128_t xmm7;
    uint32_t v1, v4, v9, v11, v13, v14, v17, v18, v19, v21, v23, v24, v29, v30, v51, v53;
    void *v2, *v6, *v7, *v16, *v25, *v26, *v28, *v37, *v56;
    uint64_t v3, v8, v15, v22, v27, v36, v40, v41, v44, v46, v47, v54, v57;
    bool v5;
    uint128_t v10, v34, v42;
    struct s_1403745c0_32 *v12, *v20, *v31, *v50, *v52;
    v256_t v32, v33, v35, v38, v39, v43, v45, v48, v49;
    struct s_1403745c0_33 *v55;
    uint32_t local_cc;
    uint8_t local_c8[32];

    if (a2 == 0) {
        return;
    }
    v1 = a3->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a3->f0x8_64;
    v3 = 0;
    do {
        sub_140f31970(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14ab5d090)), *(uint32_u *)(((char *)(v2)) + v3));
        v3 = v3 + 4;
    } while ((uint64_t)v1 << 2 != v3);
    v4 = a3->f0x4_32;
    v5 = v4 == 0;
    if (v5) {
        v6 = NULL;
    } else {
        v7 = (void *)a3->f0x8_64;
        v8 = (uint64_t)v4 << 2;
        v6 = (void *)sub_144d9c140(4, v8);
        if (v6 == NULL) {
            __trap("bp");
        }
        memcpy(v6, v7, v8);
    }
    v9 = *(uint32_u *)&g_14abbef40;
    v10 = v_eq32x4(xmm7, xmm7);
    local_cc = v9;
    *(v256_u *)local_c8 = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
    for (;;) {
        v11 = a1->f0x10_32;
        v12 = (struct s_1403745c0_32 *)a1->f0x18_64;
        if (v11 == 0) {
            v13 = 0;
        } else {
            v14 = v11 - 1;
            v15 = v14 & a2;
            v16 = ((char *)((void *)v12)) + (v15 << 5);
            v17 = *(uint32_u *)v16;
            if (v17 != a2) {
                v18 = v17;
                while (v18 != 0) {
                    v15 = (uint32_t)(((uint64_t)v16 - (uint64_t)v12 + 32) >> 5) & v14;
                    v16 = ((char *)((void *)v12)) + (v15 << 5);
                    v19 = *(uint32_u *)v16;
                    if (v19 == a2) goto L_b49;
                    v18 = v19;
                }
                if (a1->f0x14_32 == v11 * 75 / 100) {
                    v13 = v11;
                    goto L_b17;
                }
                *(uint32_u *)v16 = a2;
                a1->f0x14_32 = a1->f0x14_32 + 1;
                v20 = (struct s_1403745c0_32 *)a1->f0x18_64;
                v21 = a1->f0x10_32;
                v22 = (uint64_t)v16 - (uint64_t)v20;
                v23 = v22 >> 5;
                if (v21 != (uint32_t)(v22 >> 5)) {
                    for (;;) {
                        if (*(uint32_u *)(((char *)((void *)v20)) + ((uint64_t)v23 << 5)) != 0) break;
                        v24 = v23 + 1;
                        if (v21 == v24) {
                            v23 = v21;
                            break;
                        }
                        v23 = v24;
                    }
                }
                v25 = ((char *)((void *)v20)) + ((uint64_t)v23 << 5);
                *(uint32_u *)(((char *)(v25)) + 8) = v9;
                v26 = ((char *)(v25)) + 16;
                *(uint128_u *)v26 = 0;
                if (v5) break;
                v27 = (uint64_t)v4 << 2;
                v28 = (void *)sub_144d9c140(4, v27);
                *(ptr_u *)(((char *)(v25)) + 24) = v28;
                if (v28 == NULL) {
                    __trap("bp");
                }
                *(uint32_u *)v26 = v4;
                memcpy(v28, v6, v27);
                *(uint32_u *)(((char *)(v25)) + 20) = v4;
                break;
            }
        L_b49:
            if (v11 == (uint32_t)v15) break;
            for (;;) {
                if (*(uint32_u *)(((char *)((void *)v12)) + ((uint64_t)(uint32_t)v15 << 5)) == 0) goto continue_1403749f2;
                if (v6 == NULL) {
                    return;
                }
                sub_144d9c130(((uint64_t)(v6))); return;
            continue_1403749f2:
                if (v14 == (uint32_t)v15) {
                    if (v6 == NULL) {
                        return;
                    }
                    sub_144d9c130(((uint64_t)(v6))); return;
                }
                v15 = (uint32_t)(v15 + 1);
            }
        }
    L_b17:
        v29 = v11 << 1;
        v30 = v29 < 33 ? 32 : v29;
        v31 = (struct s_1403745c0_32 *)sub_144d9c140(8, (uint64_t)v30 << 5);
        a1->f0x18_64 = (uint64_t)v31;
        a1->f0x10_32 = v30;
        v32 = zext256_64((uint64_t)v30 - 1);
        v33 = v_shuffle64x4(v32, v32, 0, 0, 0, 0);
        v34 = trunc128_256(v33) ^ u128(0x8000000000000000, 0x8000000000000000);
        v35 = xor256(v33, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v36 = 0;
        v37 = ((char *)((void *)v31)) + 224;
        do {
            v38 = v_shuffle64x4(zext256_64(v36), zext256_64(v36), 0, 0, 0, 0);
            v39 = or256(v38, v256(0x3, 0x2, 0x1, 0x0));
            v40 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v39) ^ u128(0x8000000000000000, 0x8000000000000000), v34));
            v41 = v_truncsats32to16x4((((uint128_t)v40 << 64) | v40) ^ v10);
            if (((uint8_t)v41 & 1) != 0) {
                *(uint32_u *)(((char *)(v37)) - 224) = 0;
            }
            if (((uint8_t)(v41 >> 16) & 1) != 0) {
                *(uint32_u *)(((char *)(v37)) - 192) = 0;
            }
            v42 = v_truncsats32to16x8(zext256_128(v34));
            v43 = concat256_128(v42, v_truncsats32to16x8(v_sgt64x4(xor256(v39, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v35)));
            v44 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v43, v43, 0, 2, 1, 3), 128) ^ v10);
            if (((uint8_t)v44 & 1) != 0) {
                *(uint32_u *)(((char *)(v37)) - 160) = 0;
            }
            if (((uint8_t)(v44 >> 16) & 1) != 0) {
                *(uint32_u *)(((char *)(v37)) - 128) = 0;
            }
            v45 = or256(v38, v256(0x7, 0x6, 0x5, 0x4));
            v46 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v45) ^ u128(0x8000000000000000, 0x8000000000000000), v34));
            v47 = v_truncsats32to16x4((((uint128_t)v46 << 64) | v46) ^ v10);
            if (((uint8_t)(v47 >> 32) & 1) != 0) {
                *(uint32_u *)(((char *)(v37)) - 96) = 0;
            }
            if (((uint8_t)(v47 >> 48) & 1) != 0) {
                *(uint32_u *)(((char *)(v37)) - 64) = 0;
            }
            v48 = v_sgt64x4(xor256(v45, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v35);
            v49 = concat256_128(v_truncsats32to16x8(v48), v42);
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v49, v49, 0, 2, 1, 3), 128) ^ v10) >> 32) & 1) != 0) {
                *(uint32_u *)(((char *)(v37)) - 32) = 0;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v48, v48, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v10) >> 48) & 1) != 0) {
                *(uint32_u *)v37 = 0;
            }
            v36 = v36 + 8;
            v37 = ((char *)(v37)) + 256;
        } while ((((uint64_t)v30 + 7) & 0xfffffffffffffff8) != v36);
        if (v13 != 0) {
            v50 = v12;
            do {
                v51 = v50->f0x0_32;
                if (v51 == 0) goto continue_b46;
                v52 = (struct s_1403745c0_32 *)a1->f0x18_64;
                v53 = a1->f0x10_32 - 1;
                v54 = v53 & v51;
                v55 = ((struct s_140026270_2 *)(((char *)((void *)v52)) + (v54 << 5)));
                if (v55->f0x0_32 != 0) {
                    do {
                        v54 = (uint32_t)(((v54 << 5) + ((uint64_t)v52 + 32) - (uint64_t)v52) >> 5) & v53;
                        v55 = ((struct s_140026270_2 *)(((char *)((void *)v52)) + (v54 << 5)));
                    } while (v55->f0x0_32 != 0);
                }
                v55->f0x0_32 = v51;
                v55->f0x8_32 = v50->f0x8_32;
                v56 = ((char *)((void *)v55)) + 16;
                *(uint128_u *)v56 = 0;
                sub_140c4eb90(((struct s_1409cd730_32 *)(v56)), ((struct s_1409cd730_32 *)(((char *)((void *)v50)) + 16)));
                v50->f0x14_32 = 0;
                v57 = v50->f0x18_64;
                if (v57 != 0) {
                    sub_144d9c130(v57);
                }
                v50->f0x10_32 = 0;
                v50->f0x18_64 = 0;
                v50->f0x0_32 = 0;
            continue_b46:
                v50 = ((struct s_1403735d0_36 *)(((char *)((void *)v50)) + 32));
            } while ((uint64_t)v50 != ((uint64_t)v13 << 5) + (uint64_t)v12);
        }
        if (v12 != NULL) {
            sub_144d9c130(((uint64_t)(v12)));
        }
    }
    if (v6 != NULL) {
        sub_144d9c130(((uint64_t)(v6))); return;
    }
    return;
}
