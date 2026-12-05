#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1405eb640.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c30.h"
#include "unsorted/140004380.h"
#include "unsorted/140005030.h"
#include "unsorted/140008bd0.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140051d40.h"
#include "unsorted/1402e5390.h"
#include "unsorted/1404e2c40.h"
#include "unsorted/1405618f0.h"
#include "unsorted/1405eb070.h"
#include "unsorted/1405eb530.h"
#include "unsorted/1405ec130.h"
#include "unsorted/1406d7ad0.h"
#include "unsorted/140ac0700.h"
#include "unsorted/140ace2c0.h"
#include "unsorted/144a79a30.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144f855e0.h"
#include "unsorted/144f8cb60.h"
#include "unsorted/1452d1e30.h"
#include "unsorted/14532e270.h"
#include "unsorted/1456cc8d0.h"

void sub_1405eb640(struct s_1405eb640_0 *a1, uint8_t a2)
{
    uint8_t v1;
    bool v2;
    struct s_1405eb640_32 *v3;
    uint32_t v4, v5, v7, v11;
    struct s_1405eb640_33 *v6;
    struct s_1405eb640_34 *v8;
    struct s_1405eb640_35 *v9;
    struct s_1405eb640_36 *v10;
    struct s_140acef20_0 *v12;
    uint8_t local_4c[9];
    uint8_t local_40[32];

    v1 = a1->f0x30_8;
    if (__builtin_expect(!!(v1 == 3), 1)) {
        v2 = a2 == 0;
        if (!v2) {
            *(uint64_u *)local_40 = 0x100000101000000;
            *(uint8_t *)&local_40[8] = 0;
            if ((uint8_t)sub_1406d7e20(a1, local_40) == 0) {
                return;
            }
        }
        v3 = *(ptr_u *)&g_14abb6918;
        v4 = (uint32_t)(((uint64_t)a1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v5 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
        v6 = (struct s_1405eb640_33 *)sub_144dd7540(a1->f0x9c_32);
        if (v6 == NULL) {
            v7 = 0x1ffff;
        } else {
            v8 = (struct s_1405eb640_34 *)v6->f0x898_64;
            if (v8 == NULL) {
                v7 = 0x1ffff;
            } else {
                if (!v2) {
                    if ((uint8_t)sub_1452d20d0(v8) == 0) {
                        v7 = 0x1ffff;
                        goto L_b15;
                    }
                }
                v9 = (struct s_1405eb640_35 *)sub_144eb34d0(v8->f0x9c_32);
                if (v9 == NULL || (v9->f0x10_8 & 2) == 0) {
                    v10 = *(ptr_u *)&g_14abbe8c8;
                    v11 = (uint32_t)(((uint64_t)v8 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
                    v7 = (*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & 0xfffe0000) | v11;
                } else {
                    v7 = 0x1ffff;
                }
            }
        }
    L_b15:
        *(ptr_u *)local_40 = local_4c;
        *(ptr_u *)&local_40[8] = (void *)sub_144a79a30;
        *(uint32_u *)local_4c = v5;
        *(uint32_u *)&local_4c[4] = v7;
        *(ptr_u *)&local_40[16] = (void *)sub_140ac0700;
        *(uint8_t *)&local_4c[8] = a2;
        *(ptr_u *)&local_40[24] = (void *)sub_140004380;
        sub_1402e5b80(4, local_40);
    } else {
        if (v1 != 2) {
            return;
        }
        if (a2 != 0) {
            if ((uint8_t)sub_1452d20d0(a1) == 0) {
                return;
            }
        }
        v12 = (struct s_140acef20_0 *)sub_144f855e0(a1->f0x9c_32);
        if (v12 != NULL) {
            sub_140acef10(v12, a2); return;
        }
    }
    return;
}

int32_t sub_1405eb7b0(struct s_1405eb7b0_0 *a1)
{
    a1->f0x3c_8 = 0;
    a1->f0x30_64 = 0x1ffff;
    a1->f0x38_32 = 0;
    a1->f0x4_32 = 0;
    return 0;
}

void sub_1405eb7d0(struct s_1405eb7d0_0 *a1)
{
    uint32_t v1, v11, v12;
    struct s_1405eb7d0_32 *v2;
    struct s_1405eb7d0_33 *v3;
    struct s_1405eb7d0_34 *v4;
    uint64_t v5, v7, v8, v13, v14, v16;
    void *v6, *v9, *v15, *v17;
    struct s_1405eb7d0_35 *v10;
    uint64_t local_48;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return;
    }
    v2 = (struct s_1405eb7d0_32 *)sub_1404e2c40(a1->f0x30_32);
    if (v2 == NULL) {
        return;
    }
    if (v2->f0x30_8 != 2) {
        return;
    }
    v3 = (struct s_1405eb7d0_33 *)sub_14532ebe0(v2);
    if (v3 == NULL) {
        return;
    }
    if (v3->f0x1c_32 == 0) {
        return;
    }
    v4 = (struct s_1405eb7d0_34 *)sub_1405eb480(v3->f0x18_32);
    if (v4 == NULL) {
        return;
    }
    v5 = v4->f0x4_32;
    local_48 = v1;
    v6 = (void *)a1 + 8;
    v7 = 0;
    v8 = (uint64_t)v1 << 2;
    for (;;) {
        if ((uint32_t)v5 == v4->f0x0_32) {
            local_48 = v7;
            break;
        }
        v9 = v6 + (v7 << 2);
        v10 = (struct s_1405eb7d0_35 *)sub_14532ec70(*(uint32_u *)v9);
        if (v10 != NULL) {
            v10->f0x1c_32 = v3->f0x1c_32;
            v10->f0x18_32 = v3->f0x18_32;
            v5 = v4->f0x4_32;
        }
        v11 = v5 + 1;
        v4->f0x4_32 = v11;
        *(uint32_u *)((void *)v4 + ((uint64_t)(uint32_t)v5 << 2) + 8) = *(uint32_u *)v9;
        if (__builtin_expect(!!(v8 == 4), 1)) {
            v7 = v1;
            break;
        }
        v5 = v11;
        v7 = v7 + 1;
        v8 = v8 - 4;
    }
    v12 = a1->f0x4_32;
    v4->f0x38_f32 = f32_min_x86(v4->f0x38_f32, a1->f0x38_f32);
    if (__builtin_expect(!!(v12 <= (uint32_t)v7), 1)) {
        a1->f0x4_32 = 0;
        sub_1405eb640(v2, 0); return;
    }
    if ((uint32_t)v7 != 0) {
        v13 = (uint64_t)(uint32_t)v7 << 2;
        v14 = (uint64_t)v6 + v13;
        v15 = v6 + ((uint64_t)v12 << 2);
        v16 = (uint64_t)v15 - v13;
        v17 = (void *)(v16 < v14 ? v14 : v16);
        memmove(v6, v17, v15 - (uint64_t)v17);
        a1->f0x4_32 = v12 - (uint32_t)v7;
    }
    return;
}

void sub_1405eb930(struct s_1405eb930_0 *a1, struct s_1405eb930_1 *a2)
{
    uint8_t v1, v9, v34;
    struct s_1405eb930_32 *v2;
    uint32_t v3, v4, v6, v7, v8, v10, v11, v13, v14, v17, v18, v19, v20, v21, v23, v24, v25, v26, v27,
        v29, v30, v31, v36;
    struct s_1405eb930_33 *v5;
    void *v12, *v15, *v28;
    uint128_t v16;
    uint64_t v22, v32;
    struct s_1405eb930_34 *v33;
    struct s_1405eb930_35 *v35;
    struct s_1405eb7d0_0 *v37;

    v1 = a1->f0x30_8;
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3));
    v3 = (uint32_t)(((uint64_t)a1 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    v4 = (((uint32_t)v1 & 0x1f) << 17) | v3 | ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) << 5) & 0xffc00000);
    v5 = (struct s_1405eb930_33 *)sub_1405eb480(v4);
    if (v5 == NULL) {
        if (__builtin_expect(!!(*(uint8_t *)&g_14a183394 != 1), 1)) {
            v5 = (struct s_1405eb930_33 *)&g_14a183358;
        } else if (*(uint8_t *)&g_14a1833d4 != 1) {
            v5 = (struct s_1405eb930_33 *)&g_14a183398;
        } else if (*(uint8_t *)&g_14a183414 != 1) {
            v5 = (struct s_1405eb930_33 *)&g_14a1833d8;
        } else if (*(uint8_t *)&g_14a183454 != 1) {
            v5 = (struct s_1405eb930_33 *)&g_14a183418;
        } else if (*(uint8_t *)&g_14a183494 != 1) {
            v5 = (struct s_1405eb930_33 *)&g_14a183458;
        } else if (*(uint8_t *)&g_14a1834d4 != 1) {
            v5 = (struct s_1405eb930_33 *)&g_14a183498;
        } else if (*(uint8_t *)&g_14a183514 != 1) {
            v5 = (struct s_1405eb930_33 *)&g_14a1834d8;
        } else if (*(uint8_t *)&g_14a183554 != 1) {
            v5 = (struct s_1405eb930_33 *)&g_14a183518;
        } else if (*(uint8_t *)&g_14a183594 != 1) {
            v5 = (struct s_1405eb930_33 *)&g_14a183558;
        } else if (*(uint8_t *)&g_14a1835d4 != 1) {
            v5 = (struct s_1405eb930_33 *)&g_14a183598;
        } else if (*(uint8_t *)&g_14a183614 != 1) {
            v5 = (struct s_1405eb930_33 *)&g_14a1835d8;
        } else if (*(uint8_t *)&g_14a183654 != 1) {
            v5 = (struct s_1405eb930_33 *)&g_14a183618;
        } else if (*(uint8_t *)&g_14a183694 != 1) {
            v5 = (struct s_1405eb930_33 *)&g_14a183658;
        } else if (*(uint8_t *)&g_14a1836d4 != 1) {
            v5 = (struct s_1405eb930_33 *)&g_14a183698;
        } else if (*(uint8_t *)&g_14a183714 != 1) {
            v5 = (struct s_1405eb930_33 *)&g_14a1836d8;
        } else if (*(uint8_t *)&g_14a183754 != 1) {
            v5 = (struct s_1405eb930_33 *)&g_14a183718;
        } else if (*(uint8_t *)&g_14a183794 != 1) {
            v5 = (struct s_1405eb930_33 *)&g_14a183758;
        } else if (*(uint8_t *)&g_14a1837d4 != 1) {
            v5 = (struct s_1405eb930_33 *)&g_14a183798;
        } else if (*(uint8_t *)&g_14a183814 != 1) {
            v5 = (struct s_1405eb930_33 *)&g_14a1837d8;
        } else if (*(uint8_t *)&g_14a183854 != 1) {
            v5 = (struct s_1405eb930_33 *)&g_14a183818;
        } else if (*(uint8_t *)&g_14a183894 != 1) {
            v5 = (struct s_1405eb930_33 *)&g_14a183858;
        } else if (*(uint8_t *)&g_14a1838d4 != 1) {
            v5 = (struct s_1405eb930_33 *)&g_14a183898;
        } else if (*(uint8_t *)&g_14a183914 != 1) {
            v5 = (struct s_1405eb930_33 *)&g_14a1838d8;
        } else if (*(uint8_t *)&g_14a183954 != 1) {
            v5 = (struct s_1405eb930_33 *)&g_14a183918;
        } else if (*(uint8_t *)&g_14a183994 != 1) {
            v5 = (struct s_1405eb930_33 *)&g_14a183958;
        } else if (*(uint8_t *)&g_14a1839d4 != 1) {
            v5 = (struct s_1405eb930_33 *)&g_14a183998;
        } else if (*(uint8_t *)&g_14a183a14 != 1) {
            v5 = (struct s_1405eb930_33 *)&g_14a1839d8;
        } else if (*(uint8_t *)&g_14a183a54 != 1) {
            v5 = (struct s_1405eb930_33 *)&g_14a183a18;
        } else if (*(uint8_t *)&g_14a183a94 != 1) {
            v5 = (struct s_1405eb930_33 *)&g_14a183a58;
        } else if (*(uint8_t *)&g_14a183ad4 != 1) {
            v5 = (struct s_1405eb930_33 *)&g_14a183a98;
        } else if (*(uint8_t *)&g_14a183b14 != 1) {
            v5 = (struct s_1405eb930_33 *)&g_14a183ad8;
        } else if (*(uint8_t *)&g_14a183b54 != 1) {
            v5 = (struct s_1405eb930_33 *)&g_14a183b18;
        } else if (*(uint8_t *)&g_14a183b94 != 1) {
            v5 = (struct s_1405eb930_33 *)&g_14a183b58;
        } else if (*(uint8_t *)&g_14a183bd4 != 1) {
            v5 = (struct s_1405eb930_33 *)&g_14a183b98;
        } else if (*(uint8_t *)&g_14a183c14 != 1) {
            v5 = (struct s_1405eb930_33 *)&g_14a183bd8;
        } else if (*(uint8_t *)&g_14a183c54 != 1) {
            v5 = (struct s_1405eb930_33 *)&g_14a183c18;
        } else if (*(uint8_t *)&g_14a183c94 != 1) {
            v5 = (struct s_1405eb930_33 *)&g_14a183c58;
        } else if (*(uint8_t *)&g_14a183cd4 != 1) {
            v5 = (struct s_1405eb930_33 *)&g_14a183c98;
        } else if (*(uint8_t *)&g_14a183d14 != 1) {
            v5 = (struct s_1405eb930_33 *)&g_14a183cd8;
        } else if (*(uint8_t *)&g_14a183d54 != 1) {
            v5 = (struct s_1405eb930_33 *)&g_14a183d18;
        } else if (*(uint8_t *)&g_14a183d94 != 1) {
            v5 = (struct s_1405eb930_33 *)&g_14a183d58;
        } else if (*(uint8_t *)&g_14a183dd4 != 1) {
            v5 = (struct s_1405eb930_33 *)&g_14a183d98;
        } else if (*(uint8_t *)&g_14a183e14 != 1) {
            v5 = (struct s_1405eb930_33 *)&g_14a183dd8;
        } else if (*(uint8_t *)&g_14a183e54 != 1) {
            v5 = (struct s_1405eb930_33 *)&g_14a183e18;
        } else if (*(uint8_t *)&g_14a183e94 != 1) {
            v5 = (struct s_1405eb930_33 *)&g_14a183e58;
        } else if (*(uint8_t *)&g_14a183ed4 != 1) {
            v5 = (struct s_1405eb930_33 *)&g_14a183e98;
        } else if (*(uint8_t *)&g_14a183f14 != 1) {
            v5 = (struct s_1405eb930_33 *)&g_14a183ed8;
        } else if (*(uint8_t *)&g_14a183f54 != 1) {
            v5 = (struct s_1405eb930_33 *)&g_14a183f18;
        } else if (*(uint8_t *)&g_14a183f94 != 1) {
            v5 = (struct s_1405eb930_33 *)&g_14a183f58;
        } else {
            if (*(uint8_t *)&g_14a183fd4 != 0) {
                return;
            }
            v5 = (struct s_1405eb930_33 *)&g_14a183f98;
        }
        v5->f0x3c_8 = 1;
        v5->f0x30_32 = v4;
        v6 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
        v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
        v8 = (v7 >> 16) ^ v7;
        v9 = (uint8_t)v8 & 0x7f;
        for (;;) {
            v10 = *(uint32_u *)&g_14a17faf0;
            if (__builtin_expect(!!(v10 == 0), 1)) {
                v11 = 0;
            } else {
                v12 = *(ptr_u *)&g_14a17faf8;
                v13 = v10 - 1;
                v14 = (v8 >> 7) & v13;
                for (;;) {
                    v15 = v12 + (uint64_t)v14 * 272;
                    v16 = *(uint128_t *)v15;
                    v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (__builtin_expect(!!(v17 != 0), 0)) {
                        v18 = (uint16_t)v17;
                        for (;;) {
                            v19 = ctz32(v18);
                            if (*(uint32_u *)(v15 + (v19 << 4) + 16) == v4) {
                                v20 = v10 << 4;
                                v21 = v19 | (v14 << 4);
                                if (v21 == v20) goto L_b64;
                                v22 = v21;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v12 + (uint64_t)((uint32_t)v22 >> 4) * 272 + ((uint32_t)v22 & 0xf)))) goto L_b64;
                                    if (v20 - 1 == (uint32_t)v22) goto L_b64;
                                    v22 = (uint32_t)(v22 + 1);
                                }
                            }
                            v23 = (v18 - 1) & v18;
                            if (v23 == 0) break;
                            v18 = v23;
                        }
                    }
                    v24 = movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0));
                    if (v24 != 0) break;
                    v14 = (v14 + 1) & v13;
                }
                v25 = *(uint32_u *)&g_14a17faf4;
                if (v25 != v10 * 1392 / 100) break;
                v11 = v25;
            }
            sub_1456cc8d0(v11 << 1);
        }
        v26 = ctz32(v24);
        *(uint8_t *)(v15 + v26) = v9;
        *(uint32_u *)&g_14a17faf4 = *(uint32_u *)&g_14a17faf4 + 1;
        v27 = (v14 << 4) | v26;
        v28 = *(ptr_u *)&g_14a17faf8;
        v29 = *(uint32_u *)&g_14a17faf0 << 4;
        if (v27 == v29) {
            v30 = v27;
        } else {
            v30 = v27;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v28 + (uint64_t)(v30 >> 4) * 272 + (v30 & 0xf)))) break;
                v31 = v30 + 1;
                if (v29 == v31) {
                    v30 = v29;
                    break;
                }
                v30 = v31;
            }
        }
        v32 = ((v30 & 0xf) << 4) + ((uint64_t)v28 + (uint64_t)(v30 >> 4) * 272);
        *(uint32_u *)(v32 + 16) = v4;
        *(ptr_u *)(v32 + 24) = v5;
    }
L_b64:
    v5->f0x34_32 = *(uint32_u *)&g_14abbef40;
    v33 = (struct s_1405eb930_34 *)sub_144f8cb60(a2->f0x14_32);
    sub_1405ec0d0(v5, v33);
    v5->f0x38_f32 = f32_min_x86(v5->f0x38_f32, a2->f0x24_f32);
    v34 = v33->f0x30_8;
    v35 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v34 << 3));
    v36 = (uint32_t)(((uint64_t)v33 - v35->f0x0_64) / v35->f0x8_32) & 0x1ffff;
    v37 = (struct s_1405eb7d0_0 *)sub_1405eb480((((uint32_t)v34 & 0x1f) << 17) | v36 | ((*(uint32_u *)(v35->f0x28_64 + ((uint64_t)v36 << 2)) << 5) & 0xffc00000));
    if (__builtin_expect(!!(v37 != NULL), 0)) {
        sub_1405eb7d0(v37); return;
    }
    return;
}

void sub_1405ec0d0(struct s_1405ec100_0 *a1, void *a2)
{
    struct s_1405ec0d0_32 *v1;
    uint32_t v2;

    v1 = *(ptr_u *)&g_14abbe8c8;
    v2 = (uint32_t)(((uint64_t)a2 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    sub_1405ec100(a1, (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2); return;
}

void sub_1405ec100(struct s_1405ec100_0 *a1, uint32_t a2)
{
    uint32_t v1;

    if ((uint8_t)sub_1405ec130(a1, a2) == 0) {
        v1 = a1->f0x4_32;
        if (v1 != a1->f0x0_32) {
            a1->f0x4_32 = v1 + 1;
            *(uint32_u *)((void *)a1 + ((uint64_t)v1 << 2) + 8) = a2;
        }
    }
    return;
}
