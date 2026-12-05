#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140d01230.h"
#include "unsorted/14000d780.h"
#include "unsorted/1400525e0.h"
#include "unsorted/140088c70.h"
#include "unsorted/140092750.h"
#include "unsorted/1401083f0.h"
#include "unsorted/140194af0.h"
#include "unsorted/140194bd0.h"
#include "unsorted/14023cba0.h"
#include "unsorted/140299090.h"
#include "unsorted/1402a6d70.h"
#include "unsorted/140358c00.h"
#include "unsorted/1404ed900.h"
#include "unsorted/142449060.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9e2f0.h"
#include "unsorted/144ec6510.h"
#include "unsorted/145177040.h"

void sub_140d01230(struct s_140d01230_0 *a1, struct s_140d01230_1 *a2)
{
    struct s_144d9e2f0_0 *v1;
    struct s_140d015f0_0 *v2;
    void *v3, *v12, *v23, *v30, *v36;
    uint32_t v4, v7, v9, v11, v13, v22, v26, v32;
    int8_t v5, v6;
    uint64_t v8, v10, v14, v15, v16, v17, v21, v24, v27, v28, v29, v33, v34, v35;
    int32_t v18, v25;
    struct s_140d01230_33 *v19, *v20;
    struct s_140d015f0_0 *v31;
    uint8_t local_70[8];
    uint64_t local_68;
    uint8_t local_60[8];
    uint8_t local_58[24];

    a2->f0x8_64 = 1;
    a2->f0x0_64 = 0;
    if (a1->f0x2a_8 != 255) {
        if (a1->f0x2b_8 != 255) {
            v1 = (struct s_144d9e2f0_0 *)a1->f0x0_64;
            *(ptr_u *)&local_58[16] = a1;
            sub_140092750(local_70, sub_144d9e2f0(v1, 0xa84519b2));
            v2 = *(ptr_u *)local_70;
            *(uint64_u *)local_58 = 1;
            *(uint64_u *)local_60 = 0;
            sub_140d015f0(v2, local_60);
            v3 = *(ptr_u *)&local_58[16];
            v4 = *(uint32_u *)&local_60[4] & 0x7fffffff;
            v5 = *(uint8_t *)(v3 + 42);
            if (v4 <= (uint32_t)v5) goto L_b4;
            v6 = *(uint8_t *)(v3 + 43);
            if (v4 < (uint32_t)v6) goto L_b4;
            local_68 = 1;
            *(uint64_u *)local_70 = 0;
            if (v5 < v6) {
                v7 = v5;
                for (;;) {
                    v8 = *(uint64_u *)local_58;
                    v9 = *(uint32_u *)&local_70[4];
                    if (v9 != *(uint32_u *)local_70) {
                        v10 = v9;
                    } else {
                        v11 = (v9 < 2 ? 1 : v9 >> 1) + v9;
                        v12 = (void *)sub_140d01a50(v11);
                        v13 = *(uint32_u *)&local_70[4];
                        if (v13 != 0) {
                            v14 = local_68;
                            memcpy(v12, v14 != 1 ? v14 + (uint64_t)&local_68 : 0, (uint64_t)v13 << 2);
                        }
                        v15 = local_68;
                        v16 = v15 + (uint64_t)&local_68;
                        if (((v16 == 0) | (v15 == 1)) == 0) {
                            *(ptr_u *)&local_58[8] = v12;
                            v17 = *(uint64_u *)&g_149e4ff18;
                            if (((v17 <= v16) & (v17 != 0) & (v17 + 0x1000000 > v16)) != 0) {
                                v18 = *(uint32_u *)&g_149e4ff10;
                                if (v18 == 0) {
                                    v12 = *(ptr_u *)&local_58[8];
                                } else {
                                    v19 = *(ptr_u *)&g_149e4ff08;
                                    v20 = v19;
                                    v21 = ((uint64_t)(uint32_t)v18 << 3) + ((uint64_t)(uint32_t)v18 << 4);
                                    for (;;) {
                                        if (v20->f0x0_64 == v16) {
                                            v20->f0x10_8 = 0;
                                            break;
                                        }
                                        if (v21 == 24) break;
                                        v20 = (void *)v20 + 24;
                                        v21 = v21 - 24;
                                    }
                                    v12 = *(ptr_u *)&local_58[8];
                                    if (v18 >= 1) {
                                        v22 = v18 - 1;
                                        v23 = (void *)v19 + (uint64_t)v22 * 24;
                                        if (*(uint64_u *)v23 == v16) {
                                            *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(v23 + 8);
                                            *(uint32_u *)&g_149e4ff10 = v22;
                                        }
                                    }
                                }
                            } else {
                                sub_144d9c130(v16);
                                v12 = *(ptr_u *)&local_58[8];
                            }
                        }
                        sub_145177040(&local_68, v12);
                        *(uint32_u *)local_70 = v11;
                        v10 = *(uint32_u *)&local_70[4];
                    }
                    v24 = local_68;
                    v25 = v7 + 1;
                    *(uint32_u *)&local_70[4] = v10 + 1;
                    *(uint32_u *)((v24 != 1 ? v24 + (uint64_t)&local_68 : 0) + ((uint64_t)(uint32_t)v10 << 2)) = *(uint32_u *)((v8 == 1 ? 0 : v8 + (uint64_t)local_58) + ((uint64_t)v7 << 2));
                    if (v25 >= *(int8_t *)(*(uint64_u *)&local_58[16] + 43)) break;
                    v7 = v25;
                }
            }
            if ((void *)local_70 != a2) {
                v26 = *(uint32_u *)&local_70[4];
                a2->f0x4_32 = 0;
                if (v26 != 0) {
                    v27 = local_68;
                    v28 = v27 == 1 ? 0 : (uint64_t)&local_68 + v27;
                    sub_140d01950(a2, v26);
                    v29 = a2->f0x8_64;
                    v30 = (void *)(v29 == 1 ? 0 : (uint64_t)&a2->f0x8_64 + v29);
                    if (v26 == 1) {
                        *(uint32_u *)v30 = *(uint32_u *)v28;
                    } else {
                        memcpy(v30, v28, (uint64_t)v26 << 2);
                    }
                    a2->f0x4_32 = v26;
                }
            }
            sub_140d016b0(local_70);
            sub_140d017b0(local_70);
            goto L_b4;
        }
    }
    if (a1->f0x29_8 != 255) {
        return;
    }
    sub_140092750(local_70, sub_144d9e2f0(a1->f0x0_64, 0xa84519b2));
    v31 = *(ptr_u *)local_70;
    *(uint64_u *)local_58 = 1;
    *(uint64_u *)local_60 = 0;
    sub_140d015f0(v31, local_60);
    if ((void *)local_60 != a2) {
        v32 = *(uint32_u *)&local_60[4];
        a2->f0x4_32 = 0;
        if (v32 != 0) {
            v33 = *(uint64_u *)local_58;
            v34 = v33 == 1 ? 0 : (uint64_t)local_58 + v33;
            sub_140d01950(a2, v32);
            v35 = a2->f0x8_64;
            v36 = (void *)(v35 == 1 ? 0 : (uint64_t)&a2->f0x8_64 + v35);
            if (v32 == 1) {
                *(uint32_u *)v36 = *(uint32_u *)v34;
            } else {
                memcpy(v36, v34, (uint64_t)v32 << 2);
            }
            a2->f0x4_32 = v32;
        }
    }
L_b4:
    sub_140d016b0(local_60);
    sub_140d017b0(local_60);
    return;
}

void sub_140d015f0(struct s_140d015f0_0 *a1, struct s_140d015f0_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v4;
    void *v3, *v5;

    if ((((uint64_t)a1 + 16 != (uint64_t)a2) & (uint8_t)sub_140d01680(a1)) != 1) {
        return;
    }
    a2->f0x4_32 = 0;
    v1 = a1->f0x14_32;
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x18_64;
    v3 = (void *)(v2 == 1 ? 0 : v2 + (uint64_t)a1 + 24);
    sub_140d01950(a2, v1);
    v4 = a2->f0x8_64;
    v5 = (void *)(v4 == 1 ? 0 : v4 + (uint64_t)a2 + 8);
    if (v1 == 1) {
        *(uint32_u *)v5 = *(uint32_u *)v3;
    } else {
        memcpy(v5, v3, (uint64_t)v1 << 2);
    }
    a2->f0x4_32 = v1;
    return;
}

int8_t sub_140d01680(struct s_140d01680_0 *a1)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_140299090(a1);
    if ((uint8_t)v1 != 0) {
        v2 = a1->f0x4_8 == 23;
    } else {
        v2 = 0;
    }
    return v2;
}

void sub_140d016b0(struct s_140d016b0_0 *a1)
{
    int32_t v1, v5;
    uint64_t v2, v3, v4, v8;
    struct s_140d016b0_32 *v6, *v7;
    uint32_t v9;
    void *v10;

    v1 = a1->f0x4_32;
    a1->f0x4_32 = (uint32_t)v1 & 0x80000000;
    if (v1 < 0) {
        sub_145177040((void *)a1 + 8, 0);
        a1->f0x4_32 = 0;
    } else {
        v2 = a1->f0x8_64;
        v3 = v2 + (uint64_t)&a1->f0x8_64;
        if (((v3 == 0) | (v2 == 1)) == 0) {
            v4 = *(uint64_u *)&g_149e4ff18;
            if (((v4 <= v3) & (v4 != 0) & (v4 + 0x1000000 > v3)) != 0) {
                v5 = *(uint32_u *)&g_149e4ff10;
                if (v5 != 0) {
                    v6 = *(ptr_u *)&g_149e4ff08;
                    v7 = v6;
                    v8 = ((uint64_t)(uint32_t)v5 << 3) + ((uint64_t)(uint32_t)v5 << 4);
                    do {
                        if (v7->f0x0_64 == v3) {
                            v7->f0x10_8 = 0;
                            break;
                        }
                        v7 = (void *)v7 + 24;
                        v8 = v8 - 24;
                    } while (v8 != 0);
                    if (v5 >= 1) {
                        v9 = v5 - 1;
                        v10 = (void *)v6 + (uint64_t)v9 * 24;
                        if (*(uint64_u *)v10 == v3) {
                            *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(v10 + 8);
                            *(uint32_u *)&g_149e4ff10 = v9;
                        }
                    }
                }
            } else {
                sub_144d9c130(v3);
            }
        }
        sub_140194af0((void *)a1 + 8);
    }
    a1->f0x0_32 = 0;
    return;
}

void sub_140d017b0(struct s_140d017b0_0 *a1)
{
    uint64_t v1, v2, v3, v7, v10, v11, v12, v16;
    int32_t v4, v13;
    struct s_140d017b0_32 *v5, *v6;
    uint32_t v8, v17;
    void *v9, *v18;
    struct s_140d017b0_33 *v14, *v15;

    a1->f0x4_32 = 0;
    v1 = a1->f0x8_64;
    v2 = v1 + (uint64_t)&a1->f0x8_64;
    if (((v2 == 0) | (v1 == 1)) == 0) {
        v3 = *(uint64_u *)&g_149e4ff18;
        if (((v3 <= v2) & (v3 != 0) & (v3 + 0x1000000 > v2)) != 0) {
            v4 = *(uint32_u *)&g_149e4ff10;
            if (v4 != 0) {
                v5 = *(ptr_u *)&g_149e4ff08;
                v6 = v5;
                v7 = ((uint64_t)(uint32_t)v4 << 3) + ((uint64_t)(uint32_t)v4 << 4);
                for (;;) {
                    if (v6->f0x0_64 == v2) {
                        v6->f0x10_8 = 0;
                        break;
                    }
                    if (v7 == 24) break;
                    v6 = (void *)v6 + 24;
                    v7 = v7 - 24;
                }
                if (v4 >= 1) {
                    v8 = v4 - 1;
                    v9 = (void *)v5 + (uint64_t)v8 * 24;
                    if (*(uint64_u *)v9 == v2) {
                        *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(v9 + 8);
                        *(uint32_u *)&g_149e4ff10 = v8;
                    }
                }
            }
        } else {
            sub_144d9c130(v2);
        }
    }
    sub_140194af0((void *)a1 + 8);
    a1->f0x0_32 = 0;
    v10 = a1->f0x8_64;
    v11 = v10 + (uint64_t)&a1->f0x8_64;
    if (((v11 == 0) | (v10 == 1)) != 0) {
        sub_140194af0((void *)a1 + 8); return;
    }
    v12 = *(uint64_u *)&g_149e4ff18;
    if (((v12 <= v11) & (v12 != 0) & (v12 + 0x1000000 > v11)) != 0) {
        v13 = *(uint32_u *)&g_149e4ff10;
        if (v13 == 0) {
            sub_140194af0((void *)a1 + 8); return;
        }
        v14 = *(ptr_u *)&g_149e4ff08;
        v15 = v14;
        v16 = ((uint64_t)(uint32_t)v13 << 3) + ((uint64_t)(uint32_t)v13 << 4);
        do {
            if (v15->f0x0_64 == v11) {
                v15->f0x10_8 = 0;
                break;
            }
            v15 = (void *)v15 + 24;
            v16 = v16 - 24;
        } while (v16 != 0);
        if (v13 >= 1) {
            v17 = v13 - 1;
            v18 = (void *)v14 + (uint64_t)v17 * 24;
            if (*(uint64_u *)v18 == v11) {
                *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(v18 + 8);
                *(uint32_u *)&g_149e4ff10 = v17;
            }
        }
    } else {
        sub_144d9c130(v11);
    }
    sub_140194af0((void *)a1 + 8); return;
}

void sub_140d01950(struct s_140d01950_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v3, v7;
    int32_t v4;
    struct s_140d01950_32 *v5, *v6;
    uint32_t v8;
    void *v9;

    if (a1->f0x0_32 >= a2) {
        return;
    }
    v1 = a1->f0x8_64;
    v2 = v1 + (uint64_t)&a1->f0x8_64;
    if (((v2 == 0) | (v1 == 1)) == 0) {
        v3 = *(uint64_u *)&g_149e4ff18;
        if (((v3 <= v2) & (v3 != 0) & (v3 + 0x1000000 > v2)) != 0) {
            v4 = *(uint32_u *)&g_149e4ff10;
            if (v4 != 0) {
                v5 = *(ptr_u *)&g_149e4ff08;
                v6 = v5;
                v7 = ((uint64_t)(uint32_t)v4 << 3) + ((uint64_t)(uint32_t)v4 << 4);
                for (;;) {
                    if (v6->f0x0_64 == v2) {
                        v6->f0x10_8 = 0;
                        break;
                    }
                    if (v7 == 24) break;
                    v6 = (void *)v6 + 24;
                    v7 = v7 - 24;
                }
                if (v4 >= 1) {
                    v8 = v4 - 1;
                    v9 = (void *)v5 + (uint64_t)v8 * 24;
                    if (*(uint64_u *)v9 == v2) {
                        *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(v9 + 8);
                        *(uint32_u *)&g_149e4ff10 = v8;
                    }
                }
            }
        } else {
            sub_144d9c130(v2);
        }
    }
    sub_140194af0((void *)a1 + 8);
    a1->f0x0_32 = 0;
    if (a1->f0x8_64 == 1) {
        sub_145177040((void *)a1 + 8, sub_140d01a50(a2));
    }
    a1->f0x0_32 = a2;
    return;
}

void *sub_140d01a50(uint64_t a1)
{
    uint64_t v1, v2, v3, v6;
    void *v4, *v8, *v9;
    uint32_t v5;
    int64_t v7;

    v1 = a1 << 2;
    if (*(uint8_t *)&g_149e4ff30 != 1) {
        return sub_144d9c140(4, v1);
    }
    v2 = *(uint64_u *)&g_149e4ff20;
    v3 = (v2 + 3) & 0xfffffffffffffffc;
    if (v3 + v1 > *(uint64_u *)&g_149e4ff28) {
        __trap("bp");
    }
    v4 = (void *)(v3 + *(uint64_u *)&g_149e4ff18);
    sub_144ec6720();
    v5 = *(uint32_u *)&g_149e4ff10;
    v6 = v3 - v2 + v1;
    if (v5 != *(uint32_u *)&g_149e4ff14) {
        v7 = v5;
    } else {
        sub_142449060(v5 + 16, v5);
        v7 = *(uint32_u *)&g_149e4ff10;
    }
    v8 = *(ptr_u *)&g_149e4ff08;
    *(uint32_u *)&g_149e4ff10 = v7 + 1;
    v9 = v8 + (uint64_t)(uint32_t)v7 * 24;
    *(ptr_u *)v9 = v4;
    *(uint64_u *)(v9 + 8) = v6;
    *(uint8_t *)(v9 + 16) = 1;
    sub_144ec6670();
    *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 + v6;
    return v4;
}
