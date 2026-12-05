#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140f08770.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/1400bcb20.h"
#include "unsorted/1400c4310.h"
#include "unsorted/1401a2360.h"
#include "unsorted/1401a5ec0.h"
#include "unsorted/1401a7a70.h"
#include "unsorted/14021fda0.h"
#include "unsorted/140253860.h"
#include "unsorted/140323580.h"
#include "unsorted/140465670.h"
#include "unsorted/140890e50.h"
#include "unsorted/140a74b00.h"
#include "unsorted/144d9d7a0.h"
#include "unsorted/144dda430.h"
#include "unsorted/144dece10.h"
#include "unsorted/144e72170.h"
#include "unsorted/144e7e0f0.h"
#include "unsorted/144f8d270.h"
#include "unsorted/145044160.h"
#include "unsorted/1454d3f70.h"
#include "unsorted/1454d3f80.h"
#include "unsorted/145647140.h"

int8_t sub_140f08770(void)
{
    sub_140f08830();
    sub_145044560(&g_14aa56540);
    sub_140f087a0();
    return 1;
}

void sub_140f087a0(void)
{
    uint32_t v1, v2, v3;

    sub_140f087f0();
    v1 = *(uint32_u *)&g_14aa56d2c + *(uint32_u *)&g_14aa56d30;
    v2 = f32_to_i32_trunc(*(float_u *)(g_1499fc760 + ((uint64_t)*(uint8_t *)&g_1499fc76c << 2)));
    *(uint32_u *)&g_14aa56d2c = v1;
    v3 = *(uint32_u *)&g_14aa553c4 - v1;
    *(uint32_u *)&g_14aa56d30 = v3 >= v2 ? v2 : v3;
    return;
}

void sub_140f087f0(void)
{
    int32_t v1;
    struct s_140a74b00_0 *v2;
    uint64_t v3;

    v1 = *(uint32_u *)&g_14aa56d20;
    if (v1 != 0) {
        v2 = (struct s_140a74b00_0 *)&g_14aa56660;
        v3 = ((int64_t)v1 << 4) + ((int64_t)v1 << 5);
        do {
            sub_140a74b00(v2);
            v2 = (void *)v2 + 48;
            v3 = v3 - 48;
        } while (v3 != 0);
    }
    return;
}

void sub_140f08830(void)
{
    uint32_t v1, v2, v3, v5, v9, v11;
    uint64_t v4, v6, v7;
    void *v8;
    struct s_140f08830_32 *v10;
    uint8_t local_1098[60];
    uint32_t local_105c;
    uint8_t local_1058[16];
    uint8_t local_1048[4104];

    __chkstk();
    if (f32_to_i32_trunc(*(float_u *)(g_1499fc760 + ((uint64_t)*(uint8_t *)&g_1499fc76c << 2))) + *(uint32_u *)&g_14aa56d2c < *(uint32_u *)&g_14aa553c4) {
        return;
    }
    v1 = *(uint32_u *)&g_14a94378c;
    *(uint32_u *)&g_14aa553c4 = 0;
    *(uint8_t *)&g_14aa557d0 = 0;
    *(uint32_u *)&g_14aa557c8 = v1;
    sub_140f089c0();
    v2 = *(uint32_u *)&g_14aab8510;
    *(uint32_u *)&g_14aa57354 = 0;
    sub_1454d3f70(local_1058);
    v3 = (uint32_t)sub_144f8d270(*(uint64_u *)&g_14ab72e08, local_1058, *(uint32_u *)&g_14aa557cc, local_1048, 256, 0);
    if (v3 == 0) {
        return;
    }
    v4 = 0;
    do {
        v5 = *(uint32_u *)&g_14aa553c4;
        v6 = *(uint64_u *)(*(uint64_u *)(local_1098 + v4 + 80) - 32);
        *(uint32_u *)&g_14aa553c4 = v5 + 1;
        v7 = ((uint64_t)v5 << 2) + (uint64_t)g_14aa553c8;
        *(uint32_u *)v7 = 0x1ffff;
        v8 = (void *)(v6 & 0xfffffffffffffff0);
        if (v8 == NULL) {
            v9 = 0x1ffff;
        } else {
            v10 = *(ptr_u *)&g_14abb6918;
            v11 = (uint32_t)(((uint64_t)v8 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
            v9 = (*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & 0xfffe0000) | v11;
        }
        *(uint32_u *)v7 = v9;
        if (__builtin_expect(!!((uint8_t)sub_144e72530(*(uint32_u *)(v8 + 156)) != 0), 0)) {
            sub_140f089d0(v8);
        }
        if ((uint8_t)sub_144d9d7a0((uint16_t)v2, v2 >> 16) == 0) goto continue_b7;
        sub_144dece10(&local_105c, v8);
        if (v2 == local_105c) {
            *(uint32_u *)&g_14aa57354 = *(uint32_u *)&g_14aa57354 + 1;
        }
    continue_b7:
        v4 = v4 + 16;
    } while ((uint64_t)v3 << 4 != v4);
    return;
}

void sub_140f089c0(void)
{
    *(uint64_u *)&g_14aa56d2c = 0;
    return;
}

void sub_140f089d0(struct s_140f089d0_0 *a1)
{
    struct s_140f089d0_32 *v1;
    uint32_t v2;
    struct s_140f08a30_0 *v3;

    if (a1 != NULL) {
        v1 = (struct s_140f089d0_32 *)a1->f0x20_64;
        if (v1 != NULL) {
            v2 = v1->f0x188_32;
            v3 = (struct s_140f08a30_0 *)sub_1454d3f80(sub_144e7e0f0(sub_144ddb100(0), v2, 76));
            if (v3 != NULL) {
                sub_140f08a30(v3, a1); return;
            }
        }
    }
    return;
}

void sub_140f08a30(struct s_140f08a30_0 *a1, void *a2)
{
    uint32_t v1, v2, v4, v8, v10, v11, v12, v13, v15, v19, v21, v23, v25, v33, v35, v37;
    bool v3, v14, v22, v27, v31, v34, v39, v43;
    void *v5, *v16, *v17;
    struct s_140f08a30_32 *v6;
    uint64_t v7, v9, v20, v32;
    struct s_140f08a30_33 *v18;
    uint64_t v24, v26, v28, v29, v30, v36, v38, v40, v41, v42;
    uint64_t local_40;

    v1 = *(uint32_u *)&g_1499fc668;
    for (;;) {
    continue_b1:
        if ((v1 & 0x1ff0000) == 0) {
            v2 = *(uint32_u *)&g_1499fc668;
            v3 = v1 == v2;
            *(uint32_u *)&g_1499fc668 = v3 ? v1 + 1 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a1->f0x1fc_32;
            if (v4 != 0) {
                v5 = (void *)a1->f0x200_64;
                v6 = *(ptr_u *)&g_14abb6918;
                v7 = 0;
                do {
                    v8 = *(uint32_u *)(v5 + v7);
                    if (v8 == 0x1ffff) {
                        v9 = 0;
                    } else {
                        v10 = v8 & 0x1ffff;
                        v11 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v10 << 2));
                        if ((~v11 & v6->f0x30_32) != 0) {
                            v9 = 0;
                        } else if ((v11 & 0x7fe0000) != (v8 & 0xfffe0000)) {
                            v9 = 0;
                        } else {
                            v9 = v10 * v6->f0x8_32 + v6->f0x0_64;
                        }
                    }
                    if (v9 == (uint64_t)a2) {
                        sub_140323580(&g_1499fc668); return;
                    }
                    v7 = v7 + 4;
                } while ((uint64_t)v4 << 2 != v7);
            }
            sub_140323580(&g_1499fc668);
            v12 = *(uint32_u *)&g_1499fc668;
            for (;;) {
            continue_b27:
                if ((v12 & 0x10000ff) == 0) {
                    v13 = *(uint32_u *)&g_1499fc668;
                    v14 = v12 == v13;
                    *(uint32_u *)&g_1499fc668 = v14 ? v12 | 0x1000000 : v13;
                    if (v12 != v13) {
                        v12 = v14 ? (uint64_t)v12 : (uint64_t)v13;
                        continue;
                    }
                    v15 = a1->f0x1fc_32;
                    if (v15 != a1->f0x1f8_32) {
                        v16 = (void *)a1->f0x200_64;
                        a1->f0x1fc_32 = v15 + 1;
                        if (v16 != NULL) {
                            v17 = v16 + ((uint64_t)v15 << 2);
                            *(uint32_u *)v17 = 0x1ffff;
                            v18 = *(ptr_u *)&g_14abb6918;
                            v19 = (uint32_t)(((uint64_t)a2 - v18->f0x0_64) / v18->f0x8_32) & 0x1ffff;
                            *(uint32_u *)v17 = (*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2)) & 0xfffe0000) | v19;
                        }
                    }
                    sub_140465670(&g_1499fc668); return;
                }
                v20 = v12;
                v21 = *(uint32_u *)&g_1499fc668;
                v22 = v12 == v21;
                *(uint32_u *)&g_1499fc668 = v22 ? v12 + 0x10000 : v21;
                if (v12 != v21) {
                    v12 = v22 ? v20 : (uint64_t)v21;
                    continue;
                }
                v23 = ((uint32_t)*(uint64_u *)&g_1499fc678 >> 7) & 0xffffff;
                v24 = *(uint64_u *)&g_1499fc678;
                v25 = v23;
                while (v25 != 0) {
                    if (v24 < 4294967296) {
                        pause();
                        v24 = *(uint64_u *)&g_1499fc678;
                    } else {
                        v26 = *(uint64_u *)&g_1499fc678;
                        v27 = v24 == v26;
                        *(uint64_u *)&g_1499fc678 = v27 ? v24 + -4294967296 : v26;
                        v28 = v27 ? v24 : v26;
                        if (v24 == v28) {
                            v12 = v20;
                            goto continue_b27;
                        }
                        v24 = v28;
                    }
                    v25 = v25 - 1;
                }
                v29 = *(uint64_u *)&g_1499fc678;
                do {
                    local_40 = v29;
                    for (; v29 <= 4294967295; v29 = local_40) {
                        if ((uint8_t)sub_140006180(&g_1499fc678, 1, &local_40) != 0) {
                            v12 = v20;
                            goto continue_b27;
                        }
                    }
                    v30 = *(uint64_u *)&g_1499fc678;
                    v31 = v29 == v30;
                    *(uint64_u *)&g_1499fc678 = v31 ? v29 + -4294967296 : v30;
                    v29 = v31 ? v29 : v30;
                } while (local_40 != (uint64_t)v29);
                v12 = v20;
            }
        } else {
            v32 = v1;
            v33 = *(uint32_u *)&g_1499fc668;
            v34 = v1 == v33;
            *(uint32_u *)&g_1499fc668 = v34 ? v1 + 256 : v33;
            if (v1 != v33) {
                v1 = v34 ? v32 : (uint64_t)v33;
                continue;
            }
            v35 = ((uint32_t)*(uint64_u *)&g_1499fc670 >> 7) & 0xffffff;
            v36 = *(uint64_u *)&g_1499fc670;
            v37 = v35;
            while (v37 != 0) {
                if (v36 < 4294967296) {
                    pause();
                    v36 = *(uint64_u *)&g_1499fc670;
                } else {
                    v38 = *(uint64_u *)&g_1499fc670;
                    v39 = v36 == v38;
                    *(uint64_u *)&g_1499fc670 = v39 ? v36 + -4294967296 : v38;
                    v40 = v39 ? v36 : v38;
                    if (v36 == v40) {
                        v1 = v32;
                        goto continue_b1;
                    }
                    v36 = v40;
                }
                v37 = v37 - 1;
            }
            v41 = *(uint64_u *)&g_1499fc670;
            do {
                local_40 = v41;
                for (; v41 <= 4294967295; v41 = local_40) {
                    if ((uint8_t)sub_140006180(&g_1499fc670, 1, &local_40) != 0) {
                        v1 = v32;
                        goto continue_b1;
                    }
                }
                v42 = *(uint64_u *)&g_1499fc670;
                v43 = v41 == v42;
                *(uint64_u *)&g_1499fc670 = v43 ? v41 + -4294967296 : v42;
                v41 = v43 ? v41 : v42;
            } while (local_40 != (uint64_t)v41);
            v1 = v32;
        }
    }
}
