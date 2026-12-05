#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140d02b40.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140080df0.h"
#include "unsorted/140633770.h"
#include "unsorted/1408be9b0.h"
#include "unsorted/14094cc20.h"
#include "unsorted/14329d660.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1450705c0.h"

void sub_140d02b40(void)
{
    uint32_t v1, v2, v7, v10, v13, v14, v20, v23, v26, v27, v31, v32, v36, v39, v40, v43, v46, v48, v50,
        v51;
    void *v3, *v4, *v8, *v15, *v16, *v17, *v21, *v28, *v33, *v35, *v41, *v45, *v47, *v49;
    uint128_t v5, v6;
    uint64_t v9, v11, v22, v24, v29, v30, v34, v37, v42, v44, v52;
    struct s_140d02b40_32 *v12;
    struct s_140d02b40_33 *v18;
    uint8_t v19;
    struct s_140d02b40_34 *v25;
    struct s_140d02b40_35 *v38;

    v1 = *(uint32_u *)&g_148528240;
    *(uint8_t *)(g_148528168 + v1) = 0;
    v2 = *(uint32_u *)&g_1498f6a24;
    *(uint32_u *)&g_148528240 = v1 ^ 1;
    if (v2 == 1) {
        v3 = (void *)&g_1466fdda0;
        v4 = (void *)&g_1466fdda0;
    } else {
        v3 = (void *)&g_14670a698;
        v4 = (void *)&g_1466508c8;
    }
    v5 = *(uint32_u *)v3;
    v6 = *(uint32_u *)v4;
    v7 = *(uint32_u *)&g_1485283b4;
    if (v7 != 0) {
        v8 = *(ptr_u *)&g_1485283b8;
        v9 = 0;
        for (;;) {
            v10 = *(uint32_u *)(v8 + v9);
            v11 = (uint64_t)v10 & 0x1ffff;
            if (v11 != 0x1ffff) {
                v12 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3));
                if (v12 != NULL) {
                    v13 = *(uint32_u *)(v12->f0x28_64 + (v11 << 2));
                    if (((v13 >> 17) & 0x3ff) == v10 >> 22) {
                        v14 = v12->f0x30_32;
                        if ((v13 & v14) == v14) {
                            v15 = (void *)v12->f0x0_64;
                            if (v15 != NULL) {
                                v16 = v15 + (uint32_t)v11 * v12->f0x8_32;
                                v17 = *(ptr_u *)(v16 + 40);
                                if (v17 != NULL) {
                                    v18 = (struct s_140d02b40_33 *)sub_1450705c0(v17);
                                    if (v18 != NULL) {
                                        v19 = v18->f0x40_8;
                                        v18->f0x40_8 = v19 & 0xfb;
                                        sub_14094cc20(v16, (v19 & 0xa) != 0);
                                    }
                                }
                            }
                        }
                    }
                }
            }
            v9 = v9 + 4;
            if ((uint64_t)v7 << 2 == v9) break;
        }
    }
    v20 = *(uint32_u *)&g_1485283c4;
    if (v20 != 0) {
        v21 = *(ptr_u *)&g_1485283c8;
        v22 = 0;
        for (;;) {
            v23 = *(uint32_u *)(v21 + v22);
            v24 = (uint64_t)v23 & 0x1ffff;
            if (v24 != 0x1ffff) {
                v25 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v23 >> 17) & 0x1f) << 3));
                if (v25 != NULL) {
                    v26 = *(uint32_u *)(v25->f0x28_64 + (v24 << 2));
                    if (((v26 >> 17) & 0x3ff) == v23 >> 22) {
                        v27 = v25->f0x30_32;
                        if ((v26 & v27) == v27) {
                            v28 = (void *)v25->f0x0_64;
                            if (v28 != NULL) {
                                sub_1432a7750(v28 + (uint32_t)v24 * v25->f0x8_32, 0);
                            }
                        }
                    }
                }
            }
            v22 = v22 + 4;
            if ((uint64_t)v20 << 2 == v22) break;
        }
    }
    sub_140d02ff0(g_1485281e0 + (uint64_t)*(uint32_u *)&g_148528240 * 48, v6, v5);
    *(uint32_u *)&g_1485283b4 = 0;
    v29 = *(uint64_u *)&g_1485283b8;
    if (v29 != 0) {
        sub_144d9c130(v29);
    }
    *(uint64_u *)&g_1485283b8 = 0;
    *(uint32_u *)&g_1485283c4 = 0;
    *(uint32_u *)&g_1485283b0 = 0;
    v30 = *(uint64_u *)&g_1485283c8;
    if (v30 != 0) {
        sub_144d9c130(v30);
    }
    *(uint64_u *)&g_1485283c8 = 0;
    *(uint32_u *)&g_1485283c0 = 0;
    if ((uint8_t)sub_140633770() != 0) {
        v31 = *(uint32_u *)&g_148528374;
        *(uint32_u *)&g_1485283a4 = 0;
        if (*(uint32_u *)&g_1485283a0 < v31) {
            sub_1432a7790(v31);
        }
        v32 = *(uint32_u *)&g_148528370;
        v33 = *(ptr_u *)&g_148528378;
        if (v32 == 0) {
            v34 = 0;
        } else {
            v35 = v33;
            v34 = 0;
            while (*(uint64_u *)v35 == 0) {
                v34 = v34 + 1;
                if (v32 == v34) {
                    sub_140004380();
                    sub_140d02fb0(); return;
                }
                v35 = v35 + 16;
            }
        }
        if ((uint32_t)v34 == v32) {
            sub_140004380();
            sub_140d02fb0(); return;
        }
        for (;;) {
            v36 = *(uint32_u *)(v33 + ((uint64_t)(uint32_t)v34 << 4) + 8);
            v37 = (uint64_t)v36 & 0x1ffff;
            if (v37 != 0x1ffff) {
                v38 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v36 >> 17) & 0x1f) << 3));
                if (v38 != NULL) {
                    v39 = *(uint32_u *)(v38->f0x28_64 + (v37 << 2));
                    if (((v39 >> 17) & 0x3ff) == v36 >> 22 && (v40 = v38->f0x30_32, (v39 & v40) == v40)) {
                        v41 = (void *)v38->f0x0_64;
                        if (v41 != NULL) {
                            v42 = *(uint64_u *)(v41 + (uint32_t)v37 * v38->f0x8_32 + 40);
                            if (v42 != 0) {
                                v43 = *(uint32_u *)&g_1485283a4;
                                if (v43 == *(uint32_u *)&g_1485283a0) {
                                    sub_1432a7790((v43 < 2 ? 1 : v43 >> 1) + v43);
                                    v44 = *(uint32_u *)&g_1485283a4;
                                } else {
                                    v44 = v43;
                                }
                                v45 = *(ptr_u *)&g_1485283a8;
                                *(uint32_u *)&g_1485283a4 = v44 + 1;
                                *(uint64_u *)(v45 + ((uint64_t)(uint32_t)v44 << 3)) = v42;
                            }
                        }
                    }
                }
            }
            for (;;) {
                v46 = (uint32_t)v34 + 1;
                if (v46 >= v32) {
                    if (v46 == v32) {
                        sub_140004380();
                        sub_140d02fb0(); return;
                    }
                    v34 = v46;
                } else {
                    if (*(uint64_u *)(v33 + ((uint64_t)v46 << 4)) != 0) break;
                    v34 = v46;
                }
            }
            v34 = v46;
        }
    } else {
        v47 = *(ptr_u *)&g_148528378;
        v48 = *(uint32_u *)&g_148528374;
        if (v48 != 0) {
            v49 = v47;
            v50 = v48;
            for (;;) {
                if (*(uint64_u *)v49 != 0) {
                    v51 = v50 - 1;
                    *(uint64_u *)v49 = 0;
                    *(uint32_u *)&g_148528374 = v51;
                    v50 = v51;
                }
                if (v50 == 0) break;
                v49 = v49 + 16;
            }
        }
        if (*(uint32_u *)&g_148528370 != 0) {
            if (v47 != NULL) {
                sub_144d9c130(v47);
            }
            *(uint64_u *)&g_148528378 = 0;
            *(uint32_u *)&g_148528370 = 0;
        }
        *(uint32_u *)&g_1485283a4 = 0;
        v52 = *(uint64_u *)&g_1485283a8;
        if (v52 != 0) {
            sub_144d9c130(v52);
        }
        *(uint64_u *)&g_1485283a8 = 0;
        *(uint32_u *)&g_1485283a0 = 0;
    }
    sub_140004380();
    sub_140d02fb0(); return;
}

void sub_140d02fb0(void)
{
    *(uint8_t *)&g_147b94420 = *(uint8_t *)&g_147b94420 ^ 1;
    *(uint8_t *)sub_140d02fd0() = 255;
    return;
}

void *sub_140d02fd0(void)
{
    return (void *)&g_147b94404 + *(uint32_u *)&g_147b94420;
}

float sub_140d02ff0(struct s_140d02ff0_0 *a1, float a2, float a3)
{
    uint32_t v1, v3, v5;
    struct s_140d02ff0_32 *v2;
    uint64_t v4, v6;
    float v7, v8, v9, v10;

    a1->f0x0_8 = 1;
    v1 = a1->f0x14_32;
    if (v1 != 0) {
        v2 = (struct s_140d02ff0_32 *)a1->f0x18_64;
        v3 = v1;
        for (;;) {
            if (v2->f0x0_64 != 0) {
                v2->f0x0_64 = 0;
                if (v2->f0x4a_16 != 0) {
                    v4 = v2->f0x40_64;
                    if (v4 != 0) {
                        sub_144d9c130(v4);
                        v3 = a1->f0x14_32;
                    }
                }
                v5 = v3 - 1;
                a1->f0x14_32 = v5;
                v3 = v5;
            }
            if (v3 == 0) break;
            v2 = (void *)v2 + 80;
        }
    }
    if (a1->f0x10_32 != 0) {
        v6 = a1->f0x18_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        a1->f0x18_64 = 0;
        a1->f0x10_32 = 0;
    }
    v7 = a2 * 0.5f;
    v8 = f32_min_x86(v7, a3 * 0.5f);
    v9 = 1.0f / f32_max_x86(v7 - v8, 0.0001f);
    v10 = v9 * as_f32(as_u32(v8) ^ 0x80000000);
    a1->f0x4_f32 = v9;
    a1->f0x8_f32 = v10;
    *(uint64_u *)((void *)a1 + 32) = 0xff7fffffff7fffff;
    *(uint64_u *)((void *)a1 + 40) = 0xff7fffffff7fffff;
    return v10;
}
