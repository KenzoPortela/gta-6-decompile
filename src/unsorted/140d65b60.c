#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140d65b60.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c30.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000dce0.h"
#include "unsorted/140031d50.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14008deb0.h"
#include "unsorted/140178180.h"
#include "unsorted/14026a8d0.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/1405618f0.h"
#include "unsorted/1406e3d60.h"
#include "unsorted/1408f70f0.h"
#include "unsorted/14092db00.h"
#include "unsorted/140bc0170.h"
#include "unsorted/140d65f90.h"
#include "unsorted/140d65fe0.h"
#include "unsorted/140d66160.h"
#include "unsorted/140d662a0.h"
#include "unsorted/140f4a1b0.h"
#include "unsorted/1413ae630.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144da6540.h"
#include "unsorted/144dd09f0.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e58940.h"
#include "unsorted/144e72cf0.h"
#include "unsorted/144e72d10.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144f47310.h"
#include "unsorted/144f661b0.h"
#include "unsorted/144fc6490.h"
#include "unsorted/144fc64b0.h"
#include "unsorted/1452efd70.h"
#include "unsorted/145430cf0.h"

int32_t sub_140d65b60(struct s_140d65b60_0 *a1, struct s_140d65b60_1 *a2)
{
    uint64_t r15;
    uint64_t rbp;
    uint32_t v1, v12, v15, v17, v20, v22, v27;
    struct s_140d65b60_32 *v2;
    struct s_140d65b60_33 *v3;
    struct s_140d65b60_34 *v4;
    struct s_140d65b60_35 *v5;
    struct s_140d65b60_36 *v6;
    uint64_t v7, v9, v10, v13, v14, v26;
    struct s_140d65b60_37 *v8;
    bool v11;
    struct s_140d65b60_38 *v16;
    uint8_t v18;
    struct s_140d65b60_41 *v19;
    struct s_140d65b60_43 *v21;
    struct s_140d65b60_39 *v23;
    struct s_140d65b60_40 *v24;
    int32_t v25;
    uint128_t local_48;

    v1 = a2->f0x9c_32;
    v2 = (struct s_140d65b60_32 *)sub_144da6540(v1);
    if (v2 != NULL) {
        v3 = (struct s_140d65b60_33 *)v2->f0x1080_64;
        if (v3 != NULL) {
            v4 = (struct s_140d65b60_34 *)sub_140bc0170(v3->f0xf8_32);
            if (v4 != NULL) {
                if ((uint8_t)sub_144fc6490(*(uint32_u *)(v4->f0x20_64 + 92)) != 0) {
                    return (rbp & 0xffffffffffffff00) | 1;
                }
            }
        }
    }
    v5 = (struct s_140d65b60_35 *)sub_144eb3780(a1->f0x9c_32);
    if (v5 == NULL) {
        return 0;
    }
    if ((v5->f0x18_8 & 0x40) != 0) {
        return 0;
    }
    if (a1->f0x30_8 != 2) {
        return 0;
    }
    if ((uint8_t)sub_140d65f60() != 0) {
        return 0;
    }
    v6 = (struct s_140d65b60_36 *)sub_144da6540(v1);
    if (v6 == NULL) {
        v7 = 0;
    } else {
        v8 = (struct s_140d65b60_37 *)v6->f0x10a0_64;
        if (v8 == NULL) {
            v7 = 0;
        } else {
            v7 = (r15 & 0xffffffffffffff00) | ((v8->f0x14_8 & 0x10) >> 4);
        }
    }
    v9 = sub_14026a8d0(a2, 0, 0, (__clobbered_r9 & 0xffffffffffffff00) | 1);
    v10 = sub_1406e4300(a1);
    v11 = (uint8_t)v7 != 0;
    if (!v11 && (uint8_t)v10 != 0) {
        v12 = *(uint32_u *)(a1->f0x20_64 + 92);
        v13 = sub_144fc6490(v12);
        if ((uint8_t)v13 != 0) {
            v14 = (v13 & 0xffffffffffffff00) | 1;
        } else {
            v14 = sub_144fc64b0(v12);
        }
        if (v9 != (uint64_t)a1 || (uint8_t)v14 == 0) {
            return 0;
        }
    }
    if (!v11 && (int32_t)v5->f0x18_32 >= 0) {
        if ((uint8_t)sub_145430cf0(a1, 35) == 0) {
            v15 = a2->f0x9c_32;
            v16 = (struct s_140d65b60_38 *)sub_144d9f7c0(v15);
            if (v16 != NULL) {
                if ((uint8_t)sub_140f4fcf0(v16->f0x149c_32, v16->f0x14a0_32) == 0) {
                    return 0;
                }
            }
            if ((uint8_t)sub_140d65f50(v15) != 0) {
                return 0;
            }
            if ((uint8_t)sub_14092e600(a2, 1, 0, 0) != 0) {
                if ((uint8_t)sub_140d65f10(a1->f0x9c_32) == 0) {
                    v17 = a2->f0x9c_32;
                    local_48 = *(uint128_t *)((void *)a2 + 112);
                    if ((uint8_t)sub_140d65fe0(a1, &local_48, v17) == 0) {
                        return 0;
                    }
                }
            }
        }
    }
    v18 = a1->f0xfa_8;
    if (v9 != 0) {
        if ((uint8_t)(((v7 & 0xffffffffffffff00) | v18) - 9) < 3) {
            if (v18 != 10) goto L_140d65cf6;
        } else if (((uint8_t)sub_144dd09f0(a1->f0x9c_32) & (v18 != 10)) != 0) goto L_140d65cf6;
        if ((uint8_t)sub_145430cf0(a1, 35) == 0) {
            v19 = (struct s_140d65b60_41 *)a1->f0x20_64;
            if ((uint8_t)sub_1401781c0(v19->f0x40c_32) == 0) {
                if ((uint8_t)sub_140d65f10(a1->f0x9c_32) == 0) {
                    if ((uint8_t)sub_144fc6490(v19->f0x5c_32) == 0) {
                        return 0;
                    }
                }
            }
        }
    }
L_140d65cf6:
    if ((v18 & 0xfe) == 12) {
        return 0;
    }
    if ((uint8_t)sub_140d66160(v5, a2, 0, 1) == 0) {
        return 0;
    }
    if ((uint8_t)sub_140d662a0(a2, a1, 1) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1413ae630(a2->f0x9c_32, a1) != 0) {
        return 0;
    }
    v20 = a1->f0x9c_32;
    if ((uint8_t)sub_1452efd70(v20) != 0) {
        v21 = (struct s_140d65b60_43 *)sub_144e72cf0(v20);
        if (v21 != NULL) {
            if ((uint8_t)sub_144e72d10(v21->f0x20_64) != 0) {
                return 0;
            }
        }
    }
    if ((uint8_t)sub_140d65f90(a1) != 0) {
        return 0;
    }
    v22 = a2->f0x9c_32;
    v23 = (struct s_140d65b60_39 *)sub_144e23bb0(v22);
    if (v23 != NULL && (v23->f0x10_8 & 1) != 0) {
        return 0;
    }
    v24 = (struct s_140d65b60_40 *)sub_144da10f0(v22);
    if (v24 != NULL && (v24->f0x3c1_8 & 8) != 0) {
        v25 = v24->f0x3b8_32;
        if (v25 >= 1) {
            v26 = 0;
            do {
                if ((uint32_t)*(uint16_u *)((void *)v24 + (v26 << 2) + 850) << 16 == 0x1cb0000) {
                    return 0;
                }
                v26 = v26 + 1;
            } while ((uint64_t)v25 != v26);
        }
    }
    if ((uint8_t)sub_1402f5120(a1) == 0) {
        v27 = sub_144f661b0(a2, 1) == 0;
        return v27;
    }
    return 0;
}

int8_t sub_140d65f10(uint32_t a1)
{
    return sub_140d65f20(a1, 46);
}

int8_t sub_140d65f20(uint32_t a1, uint32_t a2)
{
    uint64_t v1;
    uint8_t v2;
    uint32_t v3;

    v1 = sub_144eb3780(a1);
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = *(uint32_u *)(v1 + ((uint64_t)(a2 >> 5) << 2) + 16);
        v2 = (v3 >> (a2 & 0x1f)) & 1;
    }
    return v2;
}

int8_t sub_140d65f50(uint32_t a1)
{
    return sub_144f47310(a1, 1);
}

int8_t sub_140d65f60(void)
{
    struct s_140d65f60_32 *v1;
    uint64_t v2;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 != NULL) {
        v2 = sub_144e58940(v1->f0x9c_32);
        if (v2 != 0) {
            return 1;
        }
    }
    return 0;
}
