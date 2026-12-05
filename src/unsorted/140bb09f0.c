#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140bb09f0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140019da0.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140049600.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14005b270.h"
#include "unsorted/140066af0.h"
#include "unsorted/14006a130.h"
#include "unsorted/140080cb0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400ff5d0.h"
#include "unsorted/14011f640.h"
#include "unsorted/140127220.h"
#include "unsorted/1401774e0.h"
#include "unsorted/140194570.h"
#include "unsorted/14019bd30.h"
#include "unsorted/1402eb370.h"
#include "unsorted/140321750.h"
#include "unsorted/1404f4ef0.h"
#include "unsorted/1405c6480.h"
#include "unsorted/1405f3a40.h"
#include "unsorted/140682190.h"
#include "unsorted/140769500.h"
#include "unsorted/1407f0910.h"
#include "unsorted/1407f32f0.h"
#include "unsorted/1409ac9f0.h"
#include "unsorted/140a36880.h"
#include "unsorted/140ad0050.h"
#include "unsorted/140bee0b0.h"
#include "unsorted/140ec2bd0.h"
#include "unsorted/140f4a1b0.h"
#include "unsorted/1413a8250.h"
#include "unsorted/142f4e0f0.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144da6540.h"
#include "unsorted/144dc06c0.h"
#include "unsorted/144dc06d0.h"
#include "unsorted/144dd1230.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144e9d8c0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144ec11e0.h"
#include "unsorted/144ef36c0.h"
#include "unsorted/144f136d0.h"
#include "unsorted/144f3aef0.h"
#include "unsorted/144f3e760.h"
#include "unsorted/144f47310.h"
#include "unsorted/144f47530.h"
#include "unsorted/144f68b80.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/144fd51c0.h"
#include "unsorted/1450563d0.h"
#include "unsorted/1450bc930.h"
#include "unsorted/1450e52e0.h"
#include "unsorted/1451b9cb0.h"
#include "unsorted/1452f0240.h"
#include "unsorted/145384c10.h"
#include "unsorted/1453f5f80.h"
#include "unsorted/1454167c0.h"

void sub_140bb09f0(struct s_140bb09f0_0 *a1)
{
    uint64_t v1;
    uint32_t v2, v3, v4;

    a1->f0x14_32 = 0;
    if ((uint8_t)sub_140bb0ad0() != 0) {
        a1->f0x17_8 = a1->f0x17_8 | 2;
    }
    if ((uint8_t)sub_140769500() != 0) {
        a1->f0x17_8 = a1->f0x17_8 | 1;
    }
    v1 = sub_140bb0a90();
    v2 = a1->f0x14_32;
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        v3 = v2 | 0x40000000;
        a1->f0x14_32 = v3;
        v4 = v3;
    } else {
        v4 = v2;
    }
    if (__builtin_expect(!!(((uint8_t)((v4 >> 30) & 1) | ((v4 & 0x3000000) == 0)) == 0), 0)) {
        sub_140bb0f80(a1);
        sub_140bb0be0(a1);
        sub_140bb0dc0(a1);
    } else {
        a1->f0x14_32 = v4 | 1;
    }
    a1->f0x10_32 = (uint32_t)sub_140bb0b30(a1);
    sub_140bb0ab0(a1); return;
}

int32_t sub_140bb0a90(void)
{
    struct s_1407f32f0_0 *v1;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 != NULL) {
        return sub_1407f32f0(v1);
    }
    return 0;
}

void sub_140bb0ab0(struct s_140bb0ab0_0 *a1)
{
    a1->f0x24_8 = (uint8_t)sub_140bb0c30(a1->f0x14_32);
    return;
}

int32_t sub_140bb0ad0(void)
{
    struct s_140bb0ad0_32 *v1;
    uint32_t v2, v4;
    struct s_140bb0ad0_33 *v3;
    uint32_t local_1c;

    v1 = *(ptr_u *)&g_14ab56e38;
    v2 = v1->f0x9c_32;
    v3 = (struct s_140bb0ad0_33 *)sub_144f68b80(v2);
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        v4 = 0;
    } else {
        if ((int32_t)v3->f0xcc84_32 <= 0) {
            sub_140019da0(v3->f0xcc00_32, &local_1c);
            return sub_140bf2a70(local_1c, v2, v1);
        }
        v4 = ((uint64_t)v3 & 0xffffffffffffff00) | 1;
    }
    return v4;
}

int32_t sub_140bb0b30(struct s_140bb0b30_0 *a1)
{
    uint32_t v1, v4;
    uint8_t v2, v3;

    if (a1->f0x1c_32 > *(uint32_u *)&g_14abbef40) {
        return a1->f0x18_32;
    }
    v1 = a1->f0x14_32;
    if (__builtin_expect(!!(((uint8_t)v1 & 1) != 0), 1)) {
        return 0;
    }
    if (__builtin_expect(!!(!((v1 >> 14) & 1)), 0)) {
        if ((v1 >> 23) & 1) {
            return 1;
        }
        if (__builtin_expect(!!((v1 & 0x102800) != 0), 0)) {
            return 2;
        }
        if ((v1 & 0xc1400) != 0) {
            return 1;
        }
        if ((v1 & 0x202) != 0) {
            return 0;
        }
        if (((uint8_t)v1 & 0x20) != 0) {
            return 2;
        }
        v2 = (uint8_t)v1 & 0xc;
        v3 = v2 != 0;
        if (__builtin_expect(!!((((int8_t)v1 < 0) & v3) != 0 || (((uint8_t)v1 >> 6) & v3) != 0), 0)) {
            return 0;
        }
        if ((v1 & 0x104) != 0) {
            return 0;
        }
        if ((!((v1 >> 26) & 1) | (v2 == 0)) == 0) {
            v4 = 0;
        } else {
            v4 = ((uint8_t)v1 & 0x18) != 0;
        }
        return v4;
    }
    if (__builtin_expect(!!((v1 & 0x8428800) == 0), 1)) {
        return (v1 >> 16) & 1;
    }
    return 2;
}

void sub_140bb0be0(struct s_140bb0be0_0 *a1)
{
    uint64_t v1, v2;

    v1 = sub_144f3aef0(*(uint32_u *)(*(uint64_u *)&g_14ab56e38 + 156));
    if (v1 != 0) {
        v2 = sub_1450e52e0(v1 + 16, 260);
        if ((uint32_t)v2 != 0) {
            if (__builtin_expect(!!((uint32_t)sub_144dc06c0((uint32_t)v2) < 1000), 0)) {
                a1->f0x15_8 = a1->f0x15_8 | 8;
            }
        }
    }
    return;
}

int32_t sub_140bb0c30(uint32_t a1)
{
    uint64_t rsi;
    struct s_140bb0c30_32 *v1;
    uint32_t v2, v6, v9;
    struct s_140bb0c30_33 *v3;
    struct s_140bb0c30_34 *v4;
    uint64_t v5, v8, v10;
    struct s_140bb0c30_35 *v7;
    struct s_140bb0c30_36 *v11;
    uint8_t v12;
    struct s_140f4e290_0 *v13;
    uint128_t local_38;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_140bb0c30_33 *)sub_144da6540(v2);
    if (v3 != NULL) {
        v4 = (struct s_140bb0c30_34 *)v3->f0x1078_64;
        if (v4 != NULL && v4->f0x1b8_32 != 0) {
            return 0;
        }
    }
    v5 = sub_140bb0d60();
    v6 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((uint8_t)v5 == 0), 1)) {
        if ((a1 & 0x30000080) != 0) {
            return v6;
        }
        v7 = (struct s_140bb0c30_35 *)sub_144ef4370(v2);
        if (v7 != NULL) {
            v8 = sub_144fd53c0();
            v9 = v7->f0x154_32;
            if (__builtin_expect(!!((uint32_t)sub_144dc06d0(v9, (uint32_t)v8) < 0x240c8400), 0)) {
                v10 = sub_144fd53c0();
                if ((uint32_t)sub_144dc06d0(v9, (uint32_t)v10) >= 1000) {
                    return v6;
                }
            }
        }
        return sub_140bb0d90(v2);
    }
    if ((a1 >> 21) & 1) {
        return v6;
    }
    v11 = (struct s_140bb0c30_36 *)sub_144dd7510(v2);
    if (v11 == NULL) {
        return 0;
    }
    v12 = v11->f0xfa_8;
    if (v12 > 6 || !(((uint32_t)98 >> ((uint32_t)v12 & 0x1f)) & 1)) {
        return 0;
    }
    v13 = (struct s_140f4e290_0 *)sub_1402eb370(v1, 0);
    if (v13 != NULL) {
        local_38 = *(uint128_t *)((void *)v11 + 112);
        if ((uint8_t)sub_142f51f50(&local_38) != 0) {
            if (__builtin_expect(!!((uint8_t)sub_140f4e290(v13) == 0), 0)) {
                return ((uint64_t)v13 & 0xffffffffffffff00) | 1;
            }
        }
    }
    return 0;
}

int8_t sub_140bb0d60(void)
{
    bool v1;

    v1 = sub_144dd7510(*(uint32_u *)(*(uint64_u *)&g_14ab56e38 + 156)) != 0;
    return v1;
}

int8_t sub_140bb0d90(uint32_t a1)
{
    struct s_140bb0d90_32 *v1;
    uint8_t v2;

    v1 = (struct s_140bb0d90_32 *)sub_144da6540(a1);
    if (__builtin_expect(!!(v1 == NULL || v1->f0x3158_8 == 0), 1)) {
        v2 = 0;
    } else {
        v2 = 1;
    }
    return v2;
}

uint64_t sub_140bb0dc0(void *a1)
{
    struct s_140bb0dc0_32 *v1;
    struct s_140bb0dc0_35 *v2;
    uint32_t v3, v6, v8, v15;
    void *v4, *v5, *v10, *v13, *v14, *v17, *v18;
    uint64_t v7;
    struct s_14004d4a0_0 *v9;
    struct s_140bb0dc0_33 *v11;
    struct s_1453f5f80_0 *v12;
    struct s_140bb0dc0_34 *v16;
    uint8_t local_21;

    v1 = *(ptr_u *)&g_14ab56e38;
    if ((uint8_t)sub_140bb0d60() == 0) {
        v2 = (struct s_140bb0dc0_35 *)sub_144dd7540(v1->f0x9c_32);
        if (v2 == NULL) {
            return (uint64_t)v2;
        }
        v3 = *(uint32_u *)((void *)v2 + 1388);
        if (((uint8_t)v3 & 0x20) != 0) {
            v4 = a1 + 20;
            v2 = (struct s_140bb0dc0_35 *)4096;
        } else {
            if (!((v3 >> 28) & 1)) {
                return v3;
            }
            v4 = a1 + 20;
            v2 = (struct s_140bb0dc0_35 *)8192;
        }
    } else {
        v5 = a1 + 21;
        *(uint8_t *)v5 = *(uint8_t *)v5 | 0x40;
        v6 = v1->f0x9c_32;
        v7 = sub_144e6ea40(v6);
        if (v7 == 0) {
            v8 = v6;
        } else {
            v9 = (struct s_14004d4a0_0 *)sub_144e6e9f0(v7);
            if ((uint8_t)sub_140066b50(v9, 0x7a190506) != 0) {
                *(uint8_t *)v5 = *(uint8_t *)v5 | 0x80;
            }
            local_21 = 0;
            sub_14004d4a0(v9, 0x395e48f16, &local_21);
            if (local_21 == 1) {
                v10 = a1 + 22;
                *(uint8_t *)v10 = *(uint8_t *)v10 | 0x20;
            }
            v8 = v1->f0x9c_32;
        }
        v11 = (struct s_140bb0dc0_33 *)sub_144dd7510(v8);
        v12 = (struct s_1453f5f80_0 *)sub_1450572a0(v11->f0x9c_32);
        if (v12 != NULL) {
            if (__builtin_expect(!!((uint8_t)sub_1453f5f80(v12, 0) != 0), 0)) {
                if (sub_144eb3750(v11->f0x9c_32) == (uint64_t)v1) {
                    v13 = a1 + 22;
                    *(uint8_t *)v13 = *(uint8_t *)v13 | 1;
                }
            }
        }
        if (__builtin_expect(!!((uint8_t)sub_144ec33c0(v11) != 0), 0)) {
            v14 = a1 + 22;
            *(uint8_t *)v14 = *(uint8_t *)v14 | 2;
        }
        v15 = v11->f0x9c_32;
        v16 = (struct s_140bb0dc0_34 *)sub_144e9dbe0(v15);
        if (v16 != NULL) {
            if (__builtin_expect(!!((uint8_t)sub_1451ba590(v16->f0x60_8) != 0), 0)) {
                if ((uint8_t)sub_1409acd90(v15, 0) == 0) {
                    v17 = a1 + 23;
                    *(uint8_t *)v17 = *(uint8_t *)v17 | 8;
                }
            }
        }
        v2 = (struct s_140bb0dc0_35 *)sub_144da6540(v1->f0x9c_32);
        if (v2 == NULL) {
            return (uint64_t)v2;
        }
        v18 = (void *)v2->f0x10a0_64;
        if (v18 == NULL) {
            return (uint64_t)v2;
        }
        v2 = (struct s_140bb0dc0_35 *)sub_140ec4bc0(v18 + 0x3580, 1000);
        if ((uint8_t)(uint64_t)v2 == 0) {
            return (uint64_t)v2;
        }
        v4 = a1 + 20;
        v2 = (struct s_140bb0dc0_35 *)0x400000;
    }
    *(uint32_u *)v4 = *(uint32_u *)v4 | (uint32_t)(uint64_t)v2;
    return (uint64_t)v2;
}

void sub_140bb0f80(struct s_140bb0f80_0 *a1)
{
    struct s_140bb0f80_32 *v1;
    uint32_t v2, v7, v9, v10, v11, v13, v14, v15, v19, v20, v21, v24, v26, v29, v31, v33, v34;
    struct s_140bb0f80_33 *v3;
    struct s_140bb0f80_34 *v4;
    struct s_140bb0f80_35 *v5;
    struct s_140bb0f80_42 *v6;
    float v8;
    uint8_t v12;
    struct s_140bb0f80_36 *v16;
    struct s_144f3ea40_0 *v17;
    struct s_140bb0f80_37 *v18;
    struct s_140bb0f80_38 *v22;
    struct s_140bb0f80_39 *v23;
    struct s_140bb0f80_44 *v25;
    struct s_140bb0f80_40 *v27;
    uint64_t v28, v35;
    struct s_140bb0f80_45 *v30;
    struct s_140bb0f80_46 *v32;

    v1 = *(ptr_u *)&g_14ab56e38;
    v2 = v1->f0x9c_32;
    v3 = (struct s_140bb0f80_33 *)sub_144d9f7c0(v2);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_140bb0f80_34 *)sub_144e63d10(v2);
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_140bb0f80_35 *)sub_144fa1860(v2);
    if (v5 == NULL) {
        return;
    }
    if (__builtin_expect(!!((v4->f0x234_8 & 0x40) != 0), 0)) {
        v6 = (struct s_140bb0f80_42 *)sub_144dd1230(v2);
        if (v6 == NULL) {
            v7 = v2;
        } else {
            v8 = v6->f0x44_f32;
            if ((v6->f0x10_8 & 1) != 0) {
                if (f32_lessgreater(v8, 1.0f)) {
                    v9 = 256;
                    a1->f0x14_32 = a1->f0x14_32 | v9;
                    v7 = v1->f0x9c_32;
                    goto L_b4;
                }
                if (f32_unordered(v8, 1.0f)) {
                    v10 = 256;
                    a1->f0x14_32 = a1->f0x14_32 | v10;
                    v7 = v1->f0x9c_32;
                    goto L_b4;
                }
            }
            if (v8 != 1.0f) {
                v7 = v2;
            } else {
                v11 = 512;
                a1->f0x14_32 = a1->f0x14_32 | v11;
                v7 = v1->f0x9c_32;
            }
        }
    } else {
        v7 = v2;
    }
L_b4:
    if ((uint8_t)sub_144f47310(v7, 1) != 0) {
        a1->f0x14_8 = a1->f0x14_8 | 0x80;
    } else if ((uint8_t)sub_144f47310(v7, 0) != 0) {
        a1->f0x14_8 = a1->f0x14_8 | 0x80;
    }
    if ((uint8_t)sub_145384c10(v1, 0, 0) != 0) {
        if ((uint8_t)sub_140ad00b0(*(uint64_u *)(sub_1450bd950(v1->f0x9c_32) + 8520)) == 0) {
            a1->f0x17_8 = a1->f0x17_8 | 4;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_144f14c70(v3->f0x14_32, 1) != 0), 0)) {
        a1->f0x14_8 = a1->f0x14_8 | 0x40;
    }
    v12 = (uint8_t)sub_140a422f0(v3->f0xf08_32);
    if (v12 > 3) {
        v13 = 32;
    } else if (v12 == 3) {
        v13 = 16;
    } else if (v12 > 1) {
        v13 = 8;
    } else {
        v13 = ((uint64_t)((uint32_t)v12 & 1) << 1) + 2;
    }
    v14 = v13 | a1->f0x14_32;
    a1->f0x14_32 = v14;
    v15 = v1->f0x9c_32;
    v16 = (struct s_140bb0f80_36 *)sub_144da10f0(v15);
    if (__builtin_expect(!!(v16 == NULL), 1)) {
        return;
    }
    v17 = (struct s_144f3ea40_0 *)v16->f0x650_64;
    v18 = (struct s_140bb0f80_37 *)sub_144f3ea40(v17, 114);
    if (v18 != NULL) {
        if ((uint8_t)sub_1405c74a0(v18, 0) == 0) {
            v19 = v15;
            v20 = v14;
        } else if ((uint8_t)sub_1454167c0(v18->f0xd0_32, v18->f0x6a0_32, 0) != 0) {
            v19 = v15;
            v20 = v14;
        } else {
            v21 = v14 | 0x20000000;
            a1->f0x14_32 = v21;
            v19 = v1->f0x9c_32;
            v20 = v21;
        }
    } else {
        v19 = v15;
        v20 = v14;
    }
    v22 = (struct s_140bb0f80_38 *)sub_144da6540(v19);
    if (v22 != NULL) {
        v23 = (struct s_140bb0f80_39 *)v22->f0x1080_64;
        if (v23 != NULL && (v23->f0xb4_8 & 2) != 0) {
            v24 = v20 | 0x10000000;
            a1->f0x14_32 = v24;
            v19 = v1->f0x9c_32;
            v20 = v24;
        }
    }
    if ((uint8_t)sub_144f47530(v19) != 0) {
        v25 = (struct s_140bb0f80_44 *)sub_1407f0910(*(uint64_u *)(sub_144da10f0(v19) + 1616));
        if (v25 != NULL && (uint32_t)(((int32_t)(v25->f0xd0_32 << 7) >> 25) - 1) <= 5) {
            v26 = v20 | 0x800000;
            a1->f0x14_32 = v26;
            v20 = v26;
        }
    }
    v27 = (struct s_140bb0f80_40 *)sub_1452f0240(v17);
    if (v27 != NULL) {
        v28 = sub_1413a8340(v27->f0x220_32, v27->f0x270_8);
        if (((v28 == (uint64_t)v1) | (v28 == 0)) == 0) {
            v29 = v20 | 0x100000;
            a1->f0x14_32 = v29;
            v20 = v29;
        }
    }
    if ((v5->f0xe59_8 & 1) != 0) {
        v30 = (struct s_140bb0f80_45 *)sub_144f3ea40(v16->f0x668_64, 61);
        if (v30 == NULL) {
            return;
        }
        if ((v30->f0x96e_8 & 0x20) != 0) {
            v31 = 0x40000;
            a1->f0x14_32 = v20 | v31;
        } else {
            v32 = (struct s_140bb0f80_46 *)v30->f0x498_64;
            if (v32 == NULL) {
                v33 = 0x80000;
                a1->f0x14_32 = v20 | v33;
            } else if (v32->f0x40_32 - 1 >= 2) {
                v34 = 0x80000;
                a1->f0x14_32 = v20 | v34;
            }
        }
    }
    v35 = sub_144e6ea40(v1->f0x9c_32);
    if (v35 != 0) {
        if ((uint8_t)sub_140066b50(sub_144e6e9f0(v35), 0x3f33ec53) != 0) {
            a1->f0x20_32 = *(uint32_u *)&g_14abbef40;
        }
    }
    if ((uint32_t)sub_144dc06c0(a1->f0x20_32) < 500) {
        a1->f0x15_8 = a1->f0x15_8 | 4;
    }
    return;
}
