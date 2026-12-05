#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140bec8d0.h"
#include "unsorted/140003340.h"
#include "unsorted/140006180.h"
#include "unsorted/140019da0.h"
#include "unsorted/14006c4f0.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/1401338a0.h"
#include "unsorted/14014a8e0.h"
#include "unsorted/14014ede0.h"
#include "unsorted/1401d71a0.h"
#include "unsorted/140465670.h"
#include "unsorted/140686620.h"
#include "unsorted/14111fb20.h"
#include "unsorted/141219100.h"
#include "unsorted/14139b230.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f61f30.h"

void sub_140bec8d0(uint32_t a1)
{
    struct s_140bec8d0_32 *v1;
    uint32_t v2, v5, v6, v7, v8, v9, v10;
    uint64_t v3;
    void *v4;

    sub_140beca00(a1);
    sub_140beca10(a1);
    sub_140beca20(a1);
    sub_140beca30(a1);
    v1 = *(ptr_u *)&g_147c22df0;
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = (void *)v1->f0x28_64;
        v5 = v1->f0x30_32;
        v3 = 0;
        for (;;) {
            if ((~*(uint32_u *)(v4 + ((uint64_t)((uint32_t)v3 & 0x1ffff) << 2)) & v5) == 0) break;
            v6 = (uint32_t)v3 + 1;
            if (v2 == v6) {
                return;
            }
            v3 = v6;
        }
    }
    for (;;) {
        if ((uint32_t)v3 == v2) {
            return;
        }
        sub_140bec990(v1->f0x8_32 * (uint32_t)v3 + v1->f0x0_64, a1);
        v7 = v1->f0xc_32;
        v8 = v3 + 1;
        v9 = v7 > v8 ? v7 : v8;
        for (;;) {
            if (v9 - 1 == (uint32_t)v3) {
                v3 = v9;
                break;
            }
            v10 = (uint32_t)v3 + 1;
            if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(v10 & 0x1ffff) << 2)) & v1->f0x30_32) == 0) {
                v3 = v10;
                break;
            }
            v3 = v10;
        }
    }
}

void sub_140bec990(struct s_140bec990_0 *a1, uint64_t a2)
{
    if (a1->f0xd4_32 == (uint32_t)a2 && (a1->f0x24_8 & 0x20) != 0) {
        sub_141219100(a1, 8);
        a2 = (uint32_t)a2;
    }
    if (a1->f0xd8_32 == (uint32_t)a2 && (a1->f0x24_8 & 0x40) != 0) {
        sub_141219100(a1, 7);
        a2 = (uint32_t)a2;
    }
    if (a1->f0xdc_32 == (uint32_t)a2) {
        sub_14111ffa0(a1, 4); return;
    }
    return;
}

void sub_140beca00(uint32_t a1)
{
    sub_140beca40(a1); return;
}

void sub_140beca10(uint32_t a1)
{
    sub_140becc00(0, a1); return;
}

void sub_140beca20(uint32_t a1)
{
    sub_140bece60(0, a1); return;
}

void sub_140beca30(uint32_t a1)
{
    sub_140bed0c0(0, a1); return;
}

void sub_140beca40(uint32_t a1)
{
    uint32_t v1, v2, v7, v10, v12, v14;
    bool v3, v11, v16, v20;
    void *v4, *v8;
    struct s_140beca40_32 *v5;
    struct s_140beca40_33 *v6;
    uint64_t v9;
    int64_t v13, v15, v17, v18, v19;
    uint64_t local_40;
    uint32_t local_34;

    v1 = *(uint32_u *)&g_147c229e8;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = *(uint32_u *)&g_147c229e8;
            v3 = v1 == v2;
            *(uint32_u *)&g_147c229e8 = v3 ? v1 | 0x1000000 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            if (*(uint32_u *)&g_147c2299c == 0) {
                sub_140465670(&g_147c229e8); return;
            }
            v4 = *(ptr_u *)&g_147c229a0;
            do {
                v5 = *(ptr_u *)v4;
                sub_140019da0(v5->f0x10_32, &local_34);
                v6 = (struct s_140beca40_33 *)sub_144f61f30(local_34);
                if (v6 == NULL || v6->f0x348_32 != a1) {
                    v4 = v4 + 8;
                } else {
                    v7 = *(uint32_u *)&g_147c2299c;
                    v8 = v4 + 8;
                    memmove(v4, v8, ((uint64_t)v7 << 3) + *(uint64_u *)&g_147c229a0 - (uint64_t)v8);
                    *(uint32_u *)&g_147c2299c = v7 - 1;
                    sub_14139b230((void *)v5 + 8);
                    sub_144d9c130(v5);
                }
            } while ((uint64_t)v4 != ((uint64_t)*(uint32_u *)&g_147c2299c << 3) + *(uint64_u *)&g_147c229a0);
            sub_140465670(&g_147c229e8); return;
        }
        v9 = v1;
        v10 = *(uint32_u *)&g_147c229e8;
        v11 = v1 == v10;
        *(uint32_u *)&g_147c229e8 = v11 ? v1 + 0x10000 : v10;
        if (v1 != v10) {
            v1 = v11 ? v9 : (uint64_t)v10;
            continue;
        }
        v12 = ((uint32_t)*(uint64_u *)&g_147c229f8 >> 7) & 0xffffff;
        v13 = *(uint64_u *)&g_147c229f8;
        v14 = v12;
        while (v14 != 0) {
            if (v13 < 4294967296) {
                pause();
                v13 = *(uint64_u *)&g_147c229f8;
            } else {
                v15 = *(uint64_u *)&g_147c229f8;
                v16 = v13 == v15;
                *(uint64_u *)&g_147c229f8 = v16 ? v13 + -4294967296 : v15;
                v17 = v16 ? v13 : v15;
                if (v13 == v17) goto L_b16;
                v13 = v17;
            }
            v14 = v14 - 1;
        }
        v18 = *(uint64_u *)&g_147c229f8;
        do {
            local_40 = v18;
            for (; v18 <= 4294967295; v18 = local_40) {
                if ((uint8_t)sub_140006180(&g_147c229f8, 1, &local_40) != 0) goto L_b16;
            }
            v19 = *(uint64_u *)&g_147c229f8;
            v20 = v18 == v19;
            *(uint64_u *)&g_147c229f8 = v20 ? v18 + -4294967296 : v19;
            v18 = v20 ? v18 : v19;
        } while (local_40 != (uint64_t)v18);
    L_b16:
        v1 = v9;
    }
}

void sub_140becc00(uint64_t a1, uint32_t a2)
{
    struct s_140becc00_32 *v1;
    uint32_t v2, v3, v6, v10, v12, v17, v19, v21;
    bool v4, v18, v23, v27;
    uint8_t v5;
    void *v7, *v11, *v13, *v15;
    struct s_140becc00_33 *v8, *v14;
    struct s_140becc00_34 *v9;
    uint64_t v16;
    int64_t v20, v22, v24, v25, v26;
    uint64_t local_50;
    uint32_t local_44;

    v1 = (struct s_140becc00_32 *)sub_140686700(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint32_u *)&g_147c22a00;
    for (;;) {
        if ((v2 & 0x10000ff) == 0) {
            v3 = *(uint32_u *)&g_147c22a00;
            v4 = v2 == v3;
            *(uint32_u *)&g_147c22a00 = v4 ? v2 | 0x1000000 : v3;
            if (v2 != v3) {
                v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
                continue;
            }
            v5 = v1->f0x25_8;
            if (v5 != 0) {
                v1->f0x25_8 = v5 - 1;
            }
            v6 = *(uint32_u *)&g_147c229ac;
            if (v6 == 0) {
                sub_140465670(&g_147c22a00); return;
            }
            v7 = *(ptr_u *)&g_147c229b0;
            if (a1 == 0) {
                for (;;) {
                    v8 = *(ptr_u *)v7;
                    sub_140019da0(v8->f0x10_32, &local_44);
                    v9 = (struct s_140becc00_34 *)sub_144f61f30(local_44);
                    if (v9 == NULL || v9->f0x348_32 != a2) {
                        v7 = v7 + 8;
                    } else {
                        v10 = *(uint32_u *)&g_147c229ac;
                        v11 = v7 + 8;
                        memmove(v7, v11, ((uint64_t)v10 << 3) + *(uint64_u *)&g_147c229b0 - (uint64_t)v11);
                        *(uint32_u *)&g_147c229ac = v10 - 1;
                        sub_14139b230((void *)v8 + 8);
                        sub_144d9c130(v8);
                    }
                    if ((uint64_t)v7 == ((uint64_t)*(uint32_u *)&g_147c229ac << 3) + *(uint64_u *)&g_147c229b0) {
                        sub_140465670(&g_147c22a00); return;
                    }
                }
            }
            v12 = v6;
            v13 = v7;
            do {
                v14 = *(ptr_u *)v7;
                if (v14->f0x0_64 != a1) {
                    v7 = v7 + 8;
                } else {
                    v15 = v7 + 8;
                    memmove(v7, v15, v13 + ((uint64_t)v12 << 3) - (uint64_t)v15);
                    *(uint32_u *)&g_147c229ac = v12 - 1;
                    sub_14139b230((void *)v14 + 8);
                    sub_144d9c130(v14);
                    v12 = *(uint32_u *)&g_147c229ac;
                    v13 = *(ptr_u *)&g_147c229b0;
                }
            } while ((uint64_t)v7 != (uint64_t)v13 + ((uint64_t)v12 << 3));
            sub_140465670(&g_147c22a00); return;
        }
        v16 = v2;
        v17 = *(uint32_u *)&g_147c22a00;
        v18 = v2 == v17;
        *(uint32_u *)&g_147c22a00 = v18 ? v2 + 0x10000 : v17;
        if (v2 != v17) {
            v2 = v18 ? v16 : (uint64_t)v17;
            continue;
        }
        v19 = ((uint32_t)*(uint64_u *)&g_147c22a10 >> 7) & 0xffffff;
        v20 = *(uint64_u *)&g_147c22a10;
        v21 = v19;
        while (v21 != 0) {
            if (v20 < 4294967296) {
                pause();
                v20 = *(uint64_u *)&g_147c22a10;
            } else {
                v22 = *(uint64_u *)&g_147c22a10;
                v23 = v20 == v22;
                *(uint64_u *)&g_147c22a10 = v23 ? v20 + -4294967296 : v22;
                v24 = v23 ? v20 : v22;
                if (v20 == v24) goto L_b17;
                v20 = v24;
            }
            v21 = v21 - 1;
        }
        v25 = *(uint64_u *)&g_147c22a10;
        do {
            local_50 = v25;
            for (; v25 <= 4294967295; v25 = local_50) {
                if ((uint8_t)sub_140006180(&g_147c22a10, 1, &local_50) != 0) goto L_b17;
            }
            v26 = *(uint64_u *)&g_147c22a10;
            v27 = v25 == v26;
            *(uint64_u *)&g_147c22a10 = v27 ? v25 + -4294967296 : v26;
            v25 = v27 ? v25 : v26;
        } while (local_50 != (uint64_t)v25);
    L_b17:
        v2 = v16;
    }
}

void sub_140bece60(uint64_t a1, uint32_t a2)
{
    struct s_140bece60_32 *v1;
    uint32_t v2, v3, v6, v10, v12, v17, v19, v21;
    bool v4, v18, v23, v27;
    uint8_t v5;
    void *v7, *v11, *v13, *v15;
    struct s_140bece60_33 *v8, *v14;
    struct s_140bece60_34 *v9;
    uint64_t v16;
    int64_t v20, v22, v24, v25, v26;
    uint64_t local_50;
    uint32_t local_44;

    v1 = (struct s_140bece60_32 *)sub_140686700(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint32_u *)&g_147c22a18;
    for (;;) {
        if ((v2 & 0x10000ff) == 0) {
            v3 = *(uint32_u *)&g_147c22a18;
            v4 = v2 == v3;
            *(uint32_u *)&g_147c22a18 = v4 ? v2 | 0x1000000 : v3;
            if (v2 != v3) {
                v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
                continue;
            }
            v5 = v1->f0x26_8;
            if (v5 != 0) {
                v1->f0x26_8 = v5 - 1;
            }
            v6 = *(uint32_u *)&g_147c229bc;
            if (v6 == 0) {
                sub_140465670(&g_147c22a18); return;
            }
            v7 = *(ptr_u *)&g_147c229c0;
            if (a1 == 0) {
                for (;;) {
                    v8 = *(ptr_u *)v7;
                    sub_140019da0(v8->f0x10_32, &local_44);
                    v9 = (struct s_140bece60_34 *)sub_144f61f30(local_44);
                    if (v9 == NULL || v9->f0x348_32 != a2) {
                        v7 = v7 + 8;
                    } else {
                        v10 = *(uint32_u *)&g_147c229bc;
                        v11 = v7 + 8;
                        memmove(v7, v11, ((uint64_t)v10 << 3) + *(uint64_u *)&g_147c229c0 - (uint64_t)v11);
                        *(uint32_u *)&g_147c229bc = v10 - 1;
                        sub_14139b230((void *)v8 + 8);
                        sub_144d9c130(v8);
                    }
                    if ((uint64_t)v7 == ((uint64_t)*(uint32_u *)&g_147c229bc << 3) + *(uint64_u *)&g_147c229c0) {
                        sub_140465670(&g_147c22a18); return;
                    }
                }
            }
            v12 = v6;
            v13 = v7;
            do {
                v14 = *(ptr_u *)v7;
                if (v14->f0x0_64 != a1) {
                    v7 = v7 + 8;
                } else {
                    v15 = v7 + 8;
                    memmove(v7, v15, v13 + ((uint64_t)v12 << 3) - (uint64_t)v15);
                    *(uint32_u *)&g_147c229bc = v12 - 1;
                    sub_14139b230((void *)v14 + 8);
                    sub_144d9c130(v14);
                    v12 = *(uint32_u *)&g_147c229bc;
                    v13 = *(ptr_u *)&g_147c229c0;
                }
            } while ((uint64_t)v7 != (uint64_t)v13 + ((uint64_t)v12 << 3));
            sub_140465670(&g_147c22a18); return;
        }
        v16 = v2;
        v17 = *(uint32_u *)&g_147c22a18;
        v18 = v2 == v17;
        *(uint32_u *)&g_147c22a18 = v18 ? v2 + 0x10000 : v17;
        if (v2 != v17) {
            v2 = v18 ? v16 : (uint64_t)v17;
            continue;
        }
        v19 = ((uint32_t)*(uint64_u *)&g_147c22a28 >> 7) & 0xffffff;
        v20 = *(uint64_u *)&g_147c22a28;
        v21 = v19;
        while (v21 != 0) {
            if (v20 < 4294967296) {
                pause();
                v20 = *(uint64_u *)&g_147c22a28;
            } else {
                v22 = *(uint64_u *)&g_147c22a28;
                v23 = v20 == v22;
                *(uint64_u *)&g_147c22a28 = v23 ? v20 + -4294967296 : v22;
                v24 = v23 ? v20 : v22;
                if (v20 == v24) goto L_b17;
                v20 = v24;
            }
            v21 = v21 - 1;
        }
        v25 = *(uint64_u *)&g_147c22a28;
        do {
            local_50 = v25;
            for (; v25 <= 4294967295; v25 = local_50) {
                if ((uint8_t)sub_140006180(&g_147c22a28, 1, &local_50) != 0) goto L_b17;
            }
            v26 = *(uint64_u *)&g_147c22a28;
            v27 = v25 == v26;
            *(uint64_u *)&g_147c22a28 = v27 ? v25 + -4294967296 : v26;
            v25 = v27 ? v25 : v26;
        } while (local_50 != (uint64_t)v25);
    L_b17:
        v2 = v16;
    }
}

void sub_140bed0c0(uint64_t a1, uint32_t a2)
{
    struct s_140bed0c0_32 *v1;
    uint32_t v2, v3, v6, v10, v12, v17, v19, v21;
    bool v4, v18, v23, v27;
    uint8_t v5;
    void *v7, *v11, *v13, *v15;
    struct s_140bed0c0_33 *v8, *v14;
    struct s_140bed0c0_34 *v9;
    uint64_t v16;
    int64_t v20, v22, v24, v25, v26;
    uint64_t local_50;
    uint32_t local_44;

    v1 = (struct s_140bed0c0_32 *)sub_140686700(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint32_u *)&g_147c22a30;
    for (;;) {
        if ((v2 & 0x10000ff) == 0) {
            v3 = *(uint32_u *)&g_147c22a30;
            v4 = v2 == v3;
            *(uint32_u *)&g_147c22a30 = v4 ? v2 | 0x1000000 : v3;
            if (v2 != v3) {
                v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
                continue;
            }
            v5 = v1->f0x27_8;
            if (v5 != 0) {
                v1->f0x27_8 = v5 - 1;
            }
            v6 = *(uint32_u *)&g_147c229cc;
            if (v6 == 0) {
                sub_140465670(&g_147c22a30); return;
            }
            v7 = *(ptr_u *)&g_147c229d0;
            if (a1 == 0) {
                for (;;) {
                    v8 = *(ptr_u *)v7;
                    sub_140019da0(v8->f0x10_32, &local_44);
                    v9 = (struct s_140bed0c0_34 *)sub_144f61f30(local_44);
                    if (v9 == NULL || v9->f0x348_32 != a2) {
                        v7 = v7 + 8;
                    } else {
                        v10 = *(uint32_u *)&g_147c229cc;
                        v11 = v7 + 8;
                        memmove(v7, v11, ((uint64_t)v10 << 3) + *(uint64_u *)&g_147c229d0 - (uint64_t)v11);
                        *(uint32_u *)&g_147c229cc = v10 - 1;
                        sub_14139b230((void *)v8 + 8);
                        sub_144d9c130(v8);
                    }
                    if ((uint64_t)v7 == ((uint64_t)*(uint32_u *)&g_147c229cc << 3) + *(uint64_u *)&g_147c229d0) {
                        sub_140465670(&g_147c22a30); return;
                    }
                }
            }
            v12 = v6;
            v13 = v7;
            do {
                v14 = *(ptr_u *)v7;
                if (v14->f0x0_64 != a1) {
                    v7 = v7 + 8;
                } else {
                    v15 = v7 + 8;
                    memmove(v7, v15, v13 + ((uint64_t)v12 << 3) - (uint64_t)v15);
                    *(uint32_u *)&g_147c229cc = v12 - 1;
                    sub_14139b230((void *)v14 + 8);
                    sub_144d9c130(v14);
                    v12 = *(uint32_u *)&g_147c229cc;
                    v13 = *(ptr_u *)&g_147c229d0;
                }
            } while ((uint64_t)v7 != (uint64_t)v13 + ((uint64_t)v12 << 3));
            sub_140465670(&g_147c22a30); return;
        }
        v16 = v2;
        v17 = *(uint32_u *)&g_147c22a30;
        v18 = v2 == v17;
        *(uint32_u *)&g_147c22a30 = v18 ? v2 + 0x10000 : v17;
        if (v2 != v17) {
            v2 = v18 ? v16 : (uint64_t)v17;
            continue;
        }
        v19 = ((uint32_t)*(uint64_u *)&g_147c22a40 >> 7) & 0xffffff;
        v20 = *(uint64_u *)&g_147c22a40;
        v21 = v19;
        while (v21 != 0) {
            if (v20 < 4294967296) {
                pause();
                v20 = *(uint64_u *)&g_147c22a40;
            } else {
                v22 = *(uint64_u *)&g_147c22a40;
                v23 = v20 == v22;
                *(uint64_u *)&g_147c22a40 = v23 ? v20 + -4294967296 : v22;
                v24 = v23 ? v20 : v22;
                if (v20 == v24) goto L_b17;
                v20 = v24;
            }
            v21 = v21 - 1;
        }
        v25 = *(uint64_u *)&g_147c22a40;
        do {
            local_50 = v25;
            for (; v25 <= 4294967295; v25 = local_50) {
                if ((uint8_t)sub_140006180(&g_147c22a40, 1, &local_50) != 0) goto L_b17;
            }
            v26 = *(uint64_u *)&g_147c22a40;
            v27 = v25 == v26;
            *(uint64_u *)&g_147c22a40 = v27 ? v25 + -4294967296 : v26;
            v25 = v27 ? v25 : v26;
        } while (local_50 != (uint64_t)v25);
    L_b17:
        v2 = v16;
    }
}
