#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140beb530.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140018d40.h"
#include "unsorted/14012d480.h"
#include "unsorted/1402e5390.h"
#include "unsorted/1409ea7e0.h"
#include "unsorted/140be9ec0.h"
#include "unsorted/140e69de0.h"
#include "unsorted/141783cb0.h"
#include "unsorted/1418eca10.h"
#include "unsorted/1419694b0.h"
#include "unsorted/141b46bf0.h"
#include "unsorted/142848550.h"
#include "unsorted/142b1d770.h"
#include "unsorted/143102ac0.h"
#include "unsorted/143127240.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/1452247f0.h"
#include "unsorted/1452dfd90.h"
#include "unsorted/145ebd370.h"

void sub_140beb530(struct s_140beb530_0 *a1)
{
    struct s_1409ea7e0_0 *v1, *v23, *v43;
    uint32_t v2, v5, v25;
    struct s_140beb530_34 *v3;
    void *v4, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22,
        *v24, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37, *v38, *v39, *v40, *v41,
        *v42;
    uint64_t v6, v26;
    struct s_1409ea7e0_0 *v44, *v45;
    uint8_t local_c8[16];
    uint64_t local_b0;
    uint8_t local_a8[16];
    uint8_t local_98[32];
    uint8_t local_58[32];

    v1 = (struct s_1409ea7e0_0 *)a1->f0xb0_64;
    if (v1 != NULL) {
        if (*(uint8_t *)(*(uint64_u *)(a1->f0x20_64 + 80) + 192) == 1) {
            sub_145224aa0(local_98, v1);
            sub_142b1ec60(local_98);
            v1 = (struct s_1409ea7e0_0 *)a1->f0xb0_64;
        }
        sub_1419694b0(v1);
        v2 = a1->f0x30_32;
        if (v2 == 1) {
            *(uint128_t *)local_c8 = 0;
            sub_1418ed0a0(local_58, a1->f0xb0_64, 0xffffffff);
            sub_141783cb0(local_58, local_c8);
            v3 = (struct s_140beb530_34 *)sub_140e69de0(a1->f0x20_64, a1->f0x3a_8);
            if (v3 == NULL) {
                sub_14312a4f0(a1->f0xb0_64);
            } else {
                sub_14312a860(a1->f0xb0_64, v3->f0x19b_8 | ((uint64_t)*(uint32_u *)v3->f0x88_64 << 8));
                local_b0 = (uint64_t)v3;
                *(uint128_u *)local_a8 = 0;
                sub_145ebd370(local_a8, local_c8);
                *(ptr_u *)local_98 = &local_b0;
                *(ptr_u *)&local_98[8] = (void *)sub_14284d620;
                *(ptr_u *)&local_98[16] = (void *)sub_14284d650;
                *(ptr_u *)&local_98[24] = (void *)sub_14284d680;
                sub_1402e5b80(4, local_98);
                v4 = *(ptr_u *)&local_a8[8];
                v5 = *(uint32_u *)local_a8;
                if (v5 != 0) {
                    v6 = 0;
                    do {
                        v7 = v4 + v6;
                        if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                            *(uint8_t *)v7 = 128;
                        }
                        v8 = v7 + 1;
                        if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                            *(uint8_t *)v8 = 128;
                        }
                        v9 = v7 + 2;
                        if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                            *(uint8_t *)v9 = 128;
                        }
                        v10 = v7 + 3;
                        if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                            *(uint8_t *)v10 = 128;
                        }
                        v11 = v7 + 4;
                        if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                            *(uint8_t *)v11 = 128;
                        }
                        v12 = v7 + 5;
                        if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                            *(uint8_t *)v12 = 128;
                        }
                        v13 = v7 + 6;
                        if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                            *(uint8_t *)v13 = 128;
                        }
                        v14 = v7 + 7;
                        if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                            *(uint8_t *)v14 = 128;
                        }
                        v15 = v7 + 8;
                        if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                            *(uint8_t *)v15 = 128;
                        }
                        v16 = v7 + 9;
                        if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                            *(uint8_t *)v16 = 128;
                        }
                        v17 = v7 + 10;
                        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                            *(uint8_t *)v17 = 128;
                        }
                        v18 = v7 + 11;
                        if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                            *(uint8_t *)v18 = 128;
                        }
                        v19 = v7 + 12;
                        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                            *(uint8_t *)v19 = 128;
                        }
                        v20 = v7 + 13;
                        if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                            *(uint8_t *)v20 = 128;
                        }
                        v21 = v7 + 14;
                        if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                            *(uint8_t *)v21 = 128;
                        }
                        v22 = v7 + 15;
                        if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                            *(uint8_t *)v22 = 128;
                        }
                        v6 = v6 + 144;
                    } while (((uint64_t)v5 << 4) + ((uint64_t)v5 << 7) != v6);
                    v4 = *(ptr_u *)&local_a8[8];
                }
                *(uint32_u *)&local_a8[4] = 0;
                if (v4 != NULL) {
                    sub_144d9c130(v4);
                }
            }
            sub_14311a040(sub_141b46bf0(a1->f0xb0_64));
            if (a1->f0xb0_64 != 0) {
                sub_140004b40(&g_14abbf350);
                v23 = (struct s_1409ea7e0_0 *)a1->f0xb0_64;
                if (v23 != NULL) {
                    sub_1452dfd90(v23, (void *)a1 + 176);
                }
                a1->f0xb0_64 = 0;
                sub_144d9dab0(&g_14abbf350);
            }
            v24 = *(ptr_u *)&local_c8[8];
            v25 = *(uint32_u *)local_c8;
            if (v25 != 0) {
                v26 = 0;
                do {
                    v27 = v24 + v26;
                    if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                        *(uint8_t *)v27 = 128;
                    }
                    v28 = v27 + 1;
                    if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                        *(uint8_t *)v28 = 128;
                    }
                    v29 = v27 + 2;
                    if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                        *(uint8_t *)v29 = 128;
                    }
                    v30 = v27 + 3;
                    if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                        *(uint8_t *)v30 = 128;
                    }
                    v31 = v27 + 4;
                    if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                        *(uint8_t *)v31 = 128;
                    }
                    v32 = v27 + 5;
                    if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                        *(uint8_t *)v32 = 128;
                    }
                    v33 = v27 + 6;
                    if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                        *(uint8_t *)v33 = 128;
                    }
                    v34 = v27 + 7;
                    if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                        *(uint8_t *)v34 = 128;
                    }
                    v35 = v27 + 8;
                    if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                        *(uint8_t *)v35 = 128;
                    }
                    v36 = v27 + 9;
                    if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                        *(uint8_t *)v36 = 128;
                    }
                    v37 = v27 + 10;
                    if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                        *(uint8_t *)v37 = 128;
                    }
                    v38 = v27 + 11;
                    if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                        *(uint8_t *)v38 = 128;
                    }
                    v39 = v27 + 12;
                    if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                        *(uint8_t *)v39 = 128;
                    }
                    v40 = v27 + 13;
                    if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                        *(uint8_t *)v40 = 128;
                    }
                    v41 = v27 + 14;
                    if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                        *(uint8_t *)v41 = 128;
                    }
                    v42 = v27 + 15;
                    if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                        *(uint8_t *)v42 = 128;
                    }
                    v26 = v26 + 144;
                } while (((uint64_t)v25 << 4) + ((uint64_t)v25 << 7) != v26);
            }
            if (v24 != NULL) {
                sub_144d9c130(v24);
            }
        } else if (v2 == 2) {
            sub_1409ea7e0(a1->f0xb0_64);
            if (a1->f0xb0_64 != 0) {
                sub_140004b40(&g_14abbf350);
                v43 = (struct s_1409ea7e0_0 *)a1->f0xb0_64;
                if (v43 != NULL) {
                    sub_1452dfd90(v43, (void *)a1 + 176);
                }
                a1->f0xb0_64 = 0;
                sub_144d9dab0(&g_14abbf350);
            }
        }
    }
    v44 = (struct s_1409ea7e0_0 *)a1->f0xc0_64;
    if (v44 == NULL) {
        sub_140beb460((void *)a1 + 240);
        return;
    }
    sub_1409ea7e0(v44);
    if (a1->f0xc0_64 != 0) {
        sub_140004b40(&g_14abbf350);
        v45 = (struct s_1409ea7e0_0 *)a1->f0xc0_64;
        if (v45 != NULL) {
            sub_1452dfd90(v45, (void *)a1 + 192);
        }
        a1->f0xc0_64 = 0;
        sub_144d9dab0(&g_14abbf350);
    }
    sub_140beb460((void *)a1 + 240);
    return;
}
