#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1408b8b10.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140051d40.h"
#include "unsorted/14014ede0.h"
#include "unsorted/1403d56d0.h"
#include "unsorted/1424a67a0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144de6230.h"
#include "unsorted/144e4f2e0.h"
#include "unsorted/144eda0b0.h"
#include "unsorted/144eda820.h"
#include "unsorted/144f39a00.h"
#include "unsorted/144f3f430.h"
#include "unsorted/144f998c0.h"
#include "unsorted/144fe4680.h"
#include "unsorted/144ff8b20.h"
#include "unsorted/14522cfb0.h"
#include "unsorted/1453d8250.h"
#include "unsorted/1456dea50.h"

void sub_1408b8b10(struct s_1408b8b10_0 *a1, struct s_1408b8b10_1 *a2, uint64_t a3, struct s_1408b8b10_3 *a4)
{
    uint64_t v1, v2, v3, v5;
    uint32_t v4;
    void *v6;

    sub_1408b8bd0(a1, a3, a4);
    sub_1408b8d70(a2, a3, a4);
    if (((uint8_t)a3 & 0x20) != 0) {
        return;
    }
    if (a1->f0x30_8 != 3 || a2->f0x30_8 != 3) {
        return;
    }
    v1 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
    v2 = sub_1403d56d0(a1, 0, v1);
    v3 = sub_1403d56d0(a2, 0, v1);
    if (v3 != 0 && v2 != v3) {
        v4 = a4->f0x4_32;
        if (v4 == a4->f0x0_32) {
            sub_1424a6a60(a4, (v4 > 1 ? v4 >> 1 : 1) + v4);
            v5 = a4->f0x4_32;
        } else {
            v5 = v4;
        }
        v6 = (void *)a4->f0x8_64;
        a4->f0x4_32 = v5 + 1;
        *(uint64_u *)(v6 + ((uint64_t)(uint32_t)v5 << 3)) = v3;
    }
    return;
}

uint64_t sub_1408b8bd0(struct s_1408b8bd0_0 *a1, uint64_t a2, struct s_1408b8bd0_2 *a3)
{
    uint32_t v1, v5, v9, v14;
    uint64_t v2, v6, v7, v10, v12, v15;
    void *v3, *v11, *v16;
    struct s_1408b8bd0_32 *v4;
    uint8_t v8, v13;

    v1 = a3->f0x4_32;
    if (v1 == a3->f0x0_32) {
        sub_1424a6a60(a3, (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a3->f0x4_32;
    } else {
        v2 = v1;
    }
    v3 = (void *)a3->f0x8_64;
    v4 = (struct s_1408b8bd0_32 *)(uint64_t)(uint32_t)v2;
    a3->f0x4_32 = v2 + 1;
    *(ptr_u *)(v3 + ((uint64_t)v4 << 3)) = a1;
    if (a1->f0x30_8 != 3) {
        return (uint64_t)v4;
    }
    v5 = a1->f0x9c_32;
    v4 = (struct s_1408b8bd0_32 *)sub_144dd7540(v5);
    if (v4 == NULL) {
        return (uint64_t)v4;
    }
    v6 = sub_144da28f0(v5);
    if ((uint8_t)v6 != 0) {
        v7 = v4->f0x8e8_64;
        v8 = v4->f0x11_8 >> 3;
        if (((v7 != 0) & v8) != 1) {
            v6 = (v6 & 0xffffffffffffff00) | v8;
        } else {
            v9 = a3->f0x4_32;
            if (v9 != a3->f0x0_32) {
                v10 = v9;
            } else {
                sub_1424a6a60(a3, (v9 > 1 ? v9 >> 1 : 1) + v9);
                v10 = a3->f0x4_32;
            }
            v11 = (void *)a3->f0x8_64;
            v6 = (uint32_t)v10;
            a3->f0x4_32 = v10 + 1;
            *(uint64_u *)(v11 + (v6 << 3)) = v7;
        }
    }
    v12 = v4->f0x898_64;
    v13 = (v4->f0x10_8 & 0x20) == 0;
    if (((v12 == 0) | v13) != 0) {
        return (v6 & 0xffffffffffffff00) | v13;
    }
    if (!((a2 >> 38) & 1)) {
        v4 = (struct s_1408b8bd0_32 *)sub_144f3a1d0(a1->f0x9c_32);
        if (v4 == NULL) {
            return (uint64_t)v4;
        }
        v4 = (struct s_1408b8bd0_32 *)sub_144f3f430(*(uint64_u *)((void *)v4 + 5152), *(uint32_u *)((void *)v4 + 5312));
        if (v4 == NULL) {
            return (uint64_t)v4;
        }
        v4 = (struct s_1408b8bd0_32 *)VCALL(v4, 25)(v4);
        if (v4 == NULL) {
            return (uint64_t)v4;
        }
        v4 = *(ptr_u *)&v4->f0x10_8;
        if ((*(uint8_t *)((void *)v4 + 850) & 1) == 0) {
            return (uint64_t)v4;
        }
    }
    v14 = a3->f0x4_32;
    if (v14 == a3->f0x0_32) {
        sub_1424a6a60(a3, (v14 > 1 ? v14 >> 1 : 1) + v14);
        v15 = a3->f0x4_32;
    } else {
        v15 = v14;
    }
    v16 = (void *)a3->f0x8_64;
    v4 = (struct s_1408b8bd0_32 *)(uint64_t)(uint32_t)v15;
    a3->f0x4_32 = v15 + 1;
    *(uint64_u *)(v16 + ((uint64_t)v4 << 3)) = v12;
    return (uint64_t)v4;
}

void sub_1408b8d70(struct s_1408b8d70_0 *a1, uint64_t a2, struct s_1408b8d70_2 *a3)
{
    uint32_t v1, v5, v7, v15, v19, v24, v27, v30, v32, v34, v39, v44, v49;
    uint64_t v2, v11, v12, v16, v21, v25, v26, v28, v33, v35, v38, v40, v42, v45, v46, v50, v51;
    void *v3, *v17, *v20, *v29, *v36, *v41, *v43, *v48;
    uint8_t v4;
    int32_t v6, v8, v10, v18;
    struct s_1408b8d70_34 *v9;
    struct s_1408b8d70_35 *v13;
    struct s_1408b8d70_36 *v14;
    struct s_1408b8d70_37 *v22, *v23;
    struct s_1408b8d70_32 *v31;
    struct s_1453d8250_0 *v37;
    struct s_1408b8d70_38 *v47;
    uint8_t local_168[64];
    uint8_t local_128[24];
    uint64_t local_110;
    uint8_t local_108[16];

    v1 = a3->f0x4_32;
    if (v1 == a3->f0x0_32) {
        sub_1424a6a60(a3, (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a3->f0x4_32;
    } else {
        v2 = v1;
    }
    v3 = (void *)a3->f0x8_64;
    a3->f0x4_32 = v2 + 1;
    *(ptr_u *)(v3 + ((uint64_t)(uint32_t)v2 << 3)) = a1;
    v4 = a1->f0x30_8;
    if (v4 != 3) {
        if (v4 == 2) {
            *(uint8_t *)&local_128[23] = 0;
            *(uint32_u *)&local_128[16] = 0;
            *(ptr_u *)&local_108[8] = a1;
            *(uint128_t *)local_128 = 0;
            v5 = 0;
            v6 = 1;
            v7 = 1;
            do {
                v6 = v6 - 1;
                v8 = v5 == 21 ? 0 : v5 + 1;
                v9 = (struct s_1408b8d70_34 *)sub_144e4f2e0(*(uint32_u *)(*(uint64_u *)(local_168 + ((int64_t)v8 << 3) + 96) + 156));
                if (v9 == NULL) goto continue_b13;
                v10 = v9->f0x114_32;
                if (v10 < 1) goto continue_b13;
                v11 = 0;
                v12 = v10;
                for (;;) {
                    if (v11 < v9->f0x114_32) {
                        v13 = *(ptr_u *)(v9->f0x118_64 + (v11 << 3));
                        if (v13 != NULL) {
                            v14 = (struct s_1408b8d70_36 *)v13->f0x48_64;
                            if (v14 != NULL) {
                                v15 = a3->f0x4_32;
                                *(ptr_u *)&local_168[48] = v9;
                                *(uint64_u *)&local_168[40] = v12;
                                *(ptr_u *)&local_168[56] = v14;
                                if (v15 == a3->f0x0_32) {
                                    sub_1424a6a60(a3, (v15 > 1 ? v15 >> 1 : 1) + v15);
                                    v16 = a3->f0x4_32;
                                    v14 = *(ptr_u *)&local_168[56];
                                } else {
                                    v16 = v15;
                                }
                                v17 = (void *)a3->f0x8_64;
                                a3->f0x4_32 = v16 + 1;
                                *(ptr_u *)(v17 + ((uint64_t)(uint32_t)v16 << 3)) = v14;
                                if (v14->f0x30_8 == 2) {
                                    if ((uint8_t)sub_144ff8b20(v14->f0x9c_32) != 0) {
                                        local_110 = *(uint64_u *)&local_168[56];
                                        if ((uint8_t)sub_1456dea50(local_128, &local_110) != 0) {
                                            if (v6 <= 21) {
                                                v18 = v7 == 21 ? 0 : v7 + 1;
                                                *(uint64_u *)(local_168 + ((int64_t)v18 << 3) + 96) = *(uint64_u *)&local_168[56];
                                                v6 = v6 + 1;
                                                v7 = v18;
                                            }
                                        }
                                    }
                                }
                                v12 = *(uint64_u *)&local_168[40];
                                v9 = *(ptr_u *)&local_168[48];
                            }
                        }
                    }
                    v11 = v11 + 1;
                    if (v12 == v11) break;
                }
            continue_b13:
                v5 = v8;
            } while (v6 != 0);
            v19 = *(uint32_u *)&local_128[8];
            v20 = *(ptr_u *)local_128;
            if (v19 != 0) {
                v21 = 0;
                for (;;) {
                    v22 = *(ptr_u *)(v20 + (v21 << 3));
                    if (v22 != NULL) {
                        for (;;) {
                            v23 = (struct s_1408b8d70_37 *)v22->f0x10_64;
                            sub_144d9c130(v22);
                            if (v23 == NULL) break;
                            v22 = v23;
                        }
                    }
                    v21 = v21 + 1;
                    if (v21 >= v19) break;
                }
            }
            if (v20 != NULL) {
                sub_144d9c130(v20);
            }
        }
    } else {
        v24 = (uint32_t)sub_14522cfb0(a1, local_108, 6);
        if (v24 != 0) {
            v25 = 0;
            for (;;) {
                v26 = *(uint64_u *)(local_168 + (v25 << 3) + 96);
                v27 = a3->f0x4_32;
                if (v27 == a3->f0x0_32) {
                    sub_1424a6a60(a3, (v27 > 1 ? v27 >> 1 : 1) + v27);
                    v28 = a3->f0x4_32;
                } else {
                    v28 = v27;
                }
                v29 = (void *)a3->f0x8_64;
                v25 = v25 + 1;
                a3->f0x4_32 = v28 + 1;
                *(uint64_u *)(v29 + ((uint64_t)(uint32_t)v28 << 3)) = v26;
                if (v24 == v25) break;
            }
        }
        v30 = a1->f0x9c_32;
        v31 = (struct s_1408b8d70_32 *)sub_144eda700(v30);
        if (v31 == NULL) {
            v32 = v30;
        } else {
            v33 = v31->f0x5f0_64;
            if (v33 != 0) {
                v34 = a3->f0x4_32;
                if (v34 != a3->f0x0_32) {
                    v35 = v34;
                } else {
                    sub_1424a6a60(a3, (v34 > 1 ? v34 >> 1 : 1) + v34);
                    v35 = a3->f0x4_32;
                }
                v36 = (void *)a3->f0x8_64;
                a3->f0x4_32 = v35 + 1;
                *(uint64_u *)(v36 + ((uint64_t)(uint32_t)v35 << 3)) = v33;
                v32 = a1->f0x9c_32;
            } else {
                v32 = v30;
            }
        }
        v37 = (struct s_1453d8250_0 *)sub_144eda820(v32);
        if (v37 != NULL) {
            if ((uint8_t)sub_1453d8250(v37, 1, 0, 1) != 0) {
                v38 = sub_144fe4680(a1);
                if (v38 != 0) {
                    v39 = a3->f0x4_32;
                    if (v39 != a3->f0x0_32) {
                        v40 = v39;
                    } else {
                        sub_1424a6a60(a3, (v39 > 1 ? v39 >> 1 : 1) + v39);
                        v40 = a3->f0x4_32;
                    }
                    v41 = (void *)a3->f0x8_64;
                    a3->f0x4_32 = v40 + 1;
                    *(uint64_u *)(v41 + ((uint64_t)(uint32_t)v40 << 3)) = v38;
                }
            }
        }
    }
    if ((int8_t)a2 < 0) {
        v42 = sub_144de6230(a1->f0x9c_32);
        if (v42 != 0) {
            v43 = (void *)a3->f0x8_64;
            v44 = a3->f0x4_32;
            if (v44 != 0) {
                v45 = 0;
                do {
                    if (*(uint64_u *)(v43 + v45) == v42) goto L_b8;
                    v45 = v45 + 8;
                } while ((uint64_t)v44 << 3 != v45);
            }
            if (v44 != a3->f0x0_32) {
                v46 = v44;
            } else {
                sub_1424a6a60(a3, (v44 > 1 ? v44 >> 1 : 1) + v44);
                v46 = a3->f0x4_32;
                v43 = (void *)a3->f0x8_64;
            }
            a3->f0x4_32 = (uint32_t)v46 + 1;
            *(uint64_u *)(v43 + (v46 << 3)) = v42;
        }
    }
L_b8:
    if (!((a2 >> 39) & 1)) {
        return;
    }
    v47 = (struct s_1408b8d70_38 *)sub_144f99da0(a1->f0x9c_32);
    if (v47 == NULL) {
        return;
    }
    do {
        v48 = (void *)a3->f0x8_64;
        v49 = a3->f0x4_32;
        if (v49 != 0) {
            v50 = 0;
            do {
                if (*(uint64_u *)(v48 + v50) == (uint64_t)v47) goto continue_b59;
                v50 = v50 + 8;
            } while ((uint64_t)v49 << 3 != v50);
        }
        if (v49 != a3->f0x0_32) {
            v51 = v49;
        } else {
            sub_1424a6a60(a3, (v49 < 2 ? 1 : v49 >> 1) + v49);
            v51 = a3->f0x4_32;
            v48 = (void *)a3->f0x8_64;
        }
        a3->f0x4_32 = (uint32_t)v51 + 1;
        *(ptr_u *)(v48 + (v51 << 3)) = v47;
    continue_b59:
        v47 = (struct s_1408b8d70_38 *)sub_144f99dc0(v47->f0x9c_32);
    } while (v47 != NULL);
    return;
}
