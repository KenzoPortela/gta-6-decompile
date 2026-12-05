#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140439b40.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140018d40.h"
#include "unsorted/14002eb40.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14017dc60.h"
#include "unsorted/1401ad270.h"
#include "unsorted/140215840.h"
#include "unsorted/140215850.h"
#include "unsorted/140269d30.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/140439a60.h"
#include "unsorted/1408d06b0.h"
#include "unsorted/1409487d0.h"
#include "unsorted/1409f27c0.h"
#include "unsorted/140a2a6c0.h"
#include "unsorted/140c475e0.h"
#include "unsorted/142e8c890.h"
#include "unsorted/1430c5910.h"
#include "unsorted/1443bbb60.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144e510e0.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/1452dfd90.h"
#include "unsorted/1452e25d0.h"
#include "unsorted/1453b5fd0.h"
#include "unsorted/1453b9a20.h"

void sub_140439b40(struct s_140439b40_0 *a1)
{
    void *v1, *v4;
    struct s_14017dc60_0 *v2;
    uint32_t v3, v8, v9;
    uint64_t v5, v14, v16, v22, v23, v24, v26;
    struct s_1450cb0e0_0 *v6;
    struct class_14633d7c0 *v7;
    struct s_1450cb0e0_0 *v10;
    struct s_140439b40_32 *v11;
    struct s_1450cb0e0_0 *v12;
    struct s_1450cb0e0_0 *v13;
    struct s_1452e2b10_0 *v15;
    struct s_1452e2b10_0 *v17;
    struct s_1450cb0e0_0 *v18;
    struct s_1450cb0e0_0 *v19;
    struct s_140439b40_33 *v20;
    int16_t v21;
    struct s_1452e2b10_0 *v25;

    v1 = (void *)a1->f0x460_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1);
    }
    a1->f0x460_64 = 0;
    v2 = (struct s_14017dc60_0 *)a1->f0x490_64;
    if (v2 != NULL) {
        sub_14017dc60(v2, 1);
    }
    v3 = a1->f0xa44_32;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v4 = ((char *)((void *)a1)) + 2632;
        v5 = (uint64_t)v3 << 3;
        for (;;) {
            v6 = ((struct s_1400016d0_33 *)(*(ptr_u *)v4));
            if (v6 != NULL) {
                sub_1450cb0e0(v6, v4);
            }
            *(uint64_u *)v4 = 0;
            if (v5 == 8) break;
            v4 = ((char *)(v4)) + 8;
            v5 = v5 - 8;
        }
    }
    a1->f0xa40_64 = 5;
    v7 = (struct class_14633d7c0 *)a1->f0xa38_64;
    if (__builtin_expect(!!(v7 != NULL), 0)) {
        v8 = v7->f0x8_32;
        v7->f0x8_32 = v8 - 1;
        if (v8 == 1) {
            v7->vt->vf1(v7);
            v9 = v7->f0xc_32;
            v7->f0xc_32 = v9 - 1;
            if (v9 == 1) {
                v7->vt->vf2(v7);
            }
        }
    }
    sub_14094b3c0(((struct class_146400d50 *)(((char *)((void *)a1)) + 2560)));
    sub_140a2ab30(((struct class_146400d50 *)(((char *)((void *)a1)) + 2536)));
    sub_14094b3c0(((struct class_146400d50 *)(((char *)((void *)a1)) + 2512)));
    v10 = (struct s_1450cb0e0_0 *)a1->f0x8d0_64;
    if (__builtin_expect(!!(v10 != NULL), 0)) {
        sub_1450cb0e0(v10, ((char *)((void *)a1)) + 2256);
    }
    a1->f0x8d0_64 = 0;
    v11 = (struct s_140439b40_32 *)a1->f0x8a0_64;
    if (__builtin_expect(!!(v11 != NULL), 0)) {
        v12 = (struct s_1450cb0e0_0 *)v11->f0x18_64;
        if (v12 != NULL) {
            sub_1450cb0e0(v12, ((char *)((void *)v11)) + 24);
        }
        v11->f0x18_64 = 0;
        v13 = (struct s_1450cb0e0_0 *)v11->f0x10_64;
        if (v13 != NULL) {
            sub_1450cb0e0(v13, ((char *)((void *)v11)) + 16);
        }
        sub_144d9c130(((uint64_t)(v11)));
    }
    a1->f0x780_64 = (uint64_t)&g_1466e4b68;
    a1->f0x87c_32 = 0;
    v14 = a1->f0x880_64;
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    a1->f0x878_32 = 0;
    a1->f0x880_64 = 0;
    v15 = (struct s_1452e2b10_0 *)a1->f0x870_64;
    if (v15 != NULL) {
        sub_1452e2b10(v15, a1->f0x868_16);
    }
    a1->f0x870_64 = 0;
    a1->f0x660_64 = (uint64_t)&g_1466e4b68;
    a1->f0x75c_32 = 0;
    v16 = a1->f0x760_64;
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    a1->f0x758_32 = 0;
    a1->f0x760_64 = 0;
    v17 = (struct s_1452e2b10_0 *)a1->f0x750_64;
    if (v17 != NULL) {
        sub_1452e2b10(v17, a1->f0x748_16);
    }
    a1->f0x750_64 = 0;
    v18 = (struct s_1450cb0e0_0 *)a1->f0x5c8_64;
    if (v18 != NULL) {
        sub_1450cb0e0(v18, ((char *)((void *)a1)) + 1480);
    }
    a1->f0x5c8_64 = 0;
    v19 = (struct s_1450cb0e0_0 *)a1->f0x5c0_64;
    if (v19 != NULL) {
        sub_1450cb0e0(v19, ((char *)((void *)a1)) + 1472);
    }
    a1->f0x5c0_64 = 0;
    sub_140439fc0(((struct s_140439fc0_0 *)(((char *)((void *)a1)) + 1328)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)a1)) + 1128)));
    sub_140439fb0(((struct s_14043a010_0 *)(((char *)((void *)a1)) + 800)));
    sub_140c47c70(((struct s_1403fb050_0 *)(((char *)((void *)a1)) + 768)));
    a1->f0x2d0_64 = (uint64_t)&g_1466dff70;
    if (a1->f0x2e8_64 != 0) {
        v20 = (struct s_140439b40_33 *)sub_1453b9a20(((struct class_1466dff70 *)(((char *)((void *)a1)) + 720)));
        if (v20 != NULL) {
            v21 = a1->f0x2e0_16;
            if (v21 != 0) {
                v22 = 0;
                do {
                    sub_1453b5fd0(v20->f0x1790_32, ((void *)(v20->f0x1798_64)), *(uint32_u *)(a1->f0x2d8_64 + (v22 << 2)), a1->f0x2e8_64);
                    v22 = v22 + 1;
                } while (v21 != v22);
            }
        }
    }
    a1->f0x2e0_16 = 0;
    a1->f0x2f0_64 = 0;
    a1->f0x2d0_64 = (uint64_t)&g_146187b70;
    if (a1->f0x2e2_16 != 0) {
        v23 = a1->f0x2d8_64;
        if (v23 != 0) {
            sub_144d9c130(v23);
        }
    }
    a1->f0x140_64 = (uint64_t)&g_1466e4b68;
    a1->f0x23c_32 = 0;
    v24 = a1->f0x240_64;
    if (v24 != 0) {
        sub_144d9c130(v24);
    }
    a1->f0x238_32 = 0;
    a1->f0x240_64 = 0;
    v25 = (struct s_1452e2b10_0 *)a1->f0x230_64;
    if (v25 != NULL) {
        sub_1452e2b10(v25, a1->f0x228_16);
    }
    a1->f0x230_64 = 0;
    a1->f0x124_32 = 0;
    v26 = a1->f0x128_64;
    if (v26 != 0) {
        sub_144d9c130(v26);
    }
    a1->f0x120_32 = 0;
    a1->f0x128_64 = 0;
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)a1))->dtor(); return;
}

void sub_140439fb0(struct s_14043a010_0 *a1)
{
    sub_14043a010(a1); return;
}

void sub_140439fc0(struct s_140439fc0_0 *a1)
{
    struct s_1450cb0e0_0 *v1;

    sub_14043a0a0(a1);
    sub_14043a000(((struct class_146400d50 *)(((char *)((void *)a1)) + 48)));
    v1 = (struct s_1450cb0e0_0 *)a1->f0x8_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1450cb0e0(v1, ((char *)((void *)a1)) + 8);
    }
    a1->f0x8_64 = 0;
    return;
}

void sub_14043a000(struct s_14043a120_0 *a1)
{
    sub_14043a120(a1); return;
}

void sub_14043a010(struct s_14043a010_0 *a1)
{
    struct s_1443bd060_0 *v1;
    struct s_1443bd060_0 *v2;
    uint64_t v3;

    v1 = (struct s_1443bd060_0 *)a1->f0x0_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1443bd100(v1);
        sub_144d9c130(((uint64_t)(v1)));
        a1->f0x0_64 = 0;
    }
    v2 = (struct s_1443bd060_0 *)a1->f0x8_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_1443bd100(v2);
        sub_144d9c130(((uint64_t)(v2)));
        a1->f0x8_64 = 0;
    }
    v3 = a1->f0x18_64;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        sub_144d9c130(v3);
        a1->f0x18_64 = 0;
    }
    return;
}

void sub_14043a0a0(struct s_14043a0a0_0 *a1)
{
    struct s_1452dfd90_0 *v1;

    sub_14043a190(((char *)((void *)a1)) + 72);
    if (a1->f0x0_64 != 0) {
        sub_14043a150(a1);
    }
    if (__builtin_expect(!!(a1->f0x44_32 == 1), 0)) {
        sub_14043a120(((struct class_146400d50 *)(((char *)((void *)a1)) + 48)));
    }
    if (__builtin_expect(!!(a1->f0x8_64 != 0), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v1 = (struct s_1452dfd90_0 *)a1->f0x8_64;
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            sub_1452dfd90(v1, ((char *)((void *)a1)) + 8);
        }
        a1->f0x8_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    a1->f0x0_64 = 0;
    return;
}

uint128_t sub_14043a120(struct s_14043a120_0 *a1)
{
    struct s_1430c5920_0 *v1;

    v1 = (struct s_1430c5920_0 *)a1->f0x8_64;
    if (v1 != NULL) {
        sub_1430c5920(v1, a1);
    }
    a1->f0x14_32 = 0;
    *(uint128_u *)a1 = 0;
    return 0;
}

void sub_14043a150(struct s_14043a150_0 *a1)
{
    void *v1;
    struct s_142e8e2f0_0 *v2;

    v1 = (void *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8) + 344);
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = (struct s_142e8e2f0_0 *)a1->f0x0_64;
    if (v2 != NULL) {
        sub_142e8e2f0(v2, a1);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

uint64_t sub_14043a190(void *a1)
{
    int64_t v1;
    uint64_t v2;
    uint32_t v3;

    v1 = *(uint64_u *)a1;
    if (v1 < 8589934592) {
        if (v1 < 2097152) {
            if (v1 < 32768) {
                if (v1 == 2048) {
                    v1 = 0;
                } else {
                    if (v1 != 8192) {
                        *(uint64_u *)a1 = 1;
                        return v1;
                    }
                    v1 = 1;
                }
            } else if (v1 == 32768) {
                v1 = 2;
            } else if (v1 == 131072) {
                v1 = 3;
            } else {
                if (v1 != 524288) {
                    *(uint64_u *)a1 = 1;
                    return v1;
                }
                v1 = 4;
            }
        } else if (v1 > 134217727) {
            if (v1 == 134217728) {
                v1 = 8;
            } else if (v1 == 536870912) {
                v1 = 9;
            } else {
                if (v1 != 2147483648) {
                    *(uint64_u *)a1 = 1;
                    return v1;
                }
                v1 = 10;
            }
        } else if (v1 == 2097152) {
            v1 = 5;
        } else if (v1 == 8388608) {
            v1 = 6;
        } else {
            if (v1 != 33554432) {
                *(uint64_u *)a1 = 1;
                return v1;
            }
            v1 = 7;
        }
    } else if (v1 < 35184372088832) {
        if (v1 > 549755813887) {
            if (v1 == 549755813888) {
                v1 = 14;
            } else if (v1 == 2199023255552) {
                v1 = 15;
            } else {
                if (v1 != 8796093022208) {
                    *(uint64_u *)a1 = 1;
                    return v1;
                }
                v1 = 16;
            }
        } else if (v1 == 8589934592) {
            v1 = 11;
        } else if (v1 == 34359738368) {
            v1 = 12;
        } else {
            if (v1 != 137438953472) {
                *(uint64_u *)a1 = 1;
                return v1;
            }
            v1 = 13;
        }
    } else if (v1 < 2251799813685248) {
        if (v1 == 35184372088832) {
            v1 = 17;
        } else if (v1 == 140737488355328) {
            v1 = 18;
        } else {
            if (v1 != 562949953421312) {
                *(uint64_u *)a1 = 1;
                return v1;
            }
            v1 = 19;
        }
    } else if (v1 > 36028797018963967) {
        if (v1 == 36028797018963968) {
            v1 = 22;
        } else {
            if (v1 != 144115188075855872) {
                *(uint64_u *)a1 = 1;
                return v1;
            }
            v1 = 23;
        }
    } else if (v1 == 2251799813685248) {
        v1 = 20;
    } else {
        if (v1 != 9007199254740992) {
            *(uint64_u *)a1 = 1;
            return v1;
        }
        v1 = 21;
    }
    v2 = (v1 << 2) + (uint64_t)g_147ed0960;
    v3 = *(uint32_u *)v2;
    if (v3 == 0) {
        *(uint64_u *)a1 = 1;
        return v1;
    }
    *(uint32_u *)v2 = v3 - 1;
    *(uint64_u *)a1 = 1;
    return v1;
}
