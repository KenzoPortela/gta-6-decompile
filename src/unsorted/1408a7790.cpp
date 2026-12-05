#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1408a7790.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140006180.h"
#include "unsorted/140066170.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/1401784d0.h"
#include "unsorted/140253860.h"
#include "unsorted/140394aa0.h"
#include "unsorted/140643e70.h"
#include "unsorted/140670e00.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/145408690.h"
#include "unsorted/145408710.h"
#include "unsorted/1455db8cc.h"

void sub_1408a7790(uint8_t a1)
{
    sub_1408a77f0();
    *(uint8_t *)&g_14ab7f998 = 0;
    if (a1 == 0) {
        return;
    }
    sub_145408690();
    sub_145408710();
    sub_1408a77d0(); return;
}

void sub_1408a77d0(void)
{
    struct class_1462b0490 *v1;

    v1 = ((struct class_1462b0490 *)(*(ptr_u *)&g_149df7878));
    if (v1 == NULL) {
        return;
    }
    v1->vt->vf5(v1); return;
}

void sub_1408a77f0(void)
{
    uint64_t v1;
    struct s_1408a77f0_32 *v2;

    if (*(uint16_u *)&g_149df7860 != 0) {
        v1 = 0;
        do {
            v2 = ((struct s_1400b3550_70 *)(*(ptr_u *)(*(uint64_u *)&g_149df7858 + (v1 << 3))));
            if (v2->f0x348_32 == 0) break;
            sub_1408a78b0(((struct class_14654fca0 *)(v2)));
            v1 = v1 + 1;
        } while (v1 < *(uint16_u *)&g_149df7860);
    }
    return;
}

void class_1462b0490::vf5(float a2)
{
    int32_t v1;
    uint64_t v2;
    struct s_1408a7830_32 *v3;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
    v1 = this->f0xa0c_32;
    if (__builtin_expect(!!(v1 <= 0), 1)) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab7f9a0))); return;
    }
    v2 = 0;
    for (;;) {
        v3 = ((struct s_140257190_3 *)(*(ptr_u *)(((char *)((void *)this)) + 8 + ((uint32_t)*(uint16_u *)(((char *)((void *)this)) + (v2 << 1) + 2316) << 4) + 8)));
        if (v3 != NULL) {
            v3->f0x14_f32 = a2 + v3->f0x14_f32;
            v3->f0x18_f32 = a2;
        }
        v2 = v2 + 1;
        if ((uint64_t)v1 == v2) break;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab7f9a0))); return;
}

void sub_1408a78b0(struct s_1408a78b0_0 *a1)
{
    struct s_1408a78b0_34 *v1;
    struct s_1408a78b0_35 *v2, *v23;
    uint64_t v3, v15, v27;
    int32_t v4;
    bool v5, v9, v14, v17, v18, v21, v26, v29, v34, v38;
    uint32_t v6, v7, v8, v10, v11, v16, v22, v24, v25, v28, v30, v32;
    int64_t v12, v13, v19, v20, v31, v33, v35, v36, v37;
    uint64_t local_48;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = ((struct s_1408a78b0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    v2 = (struct s_1408a78b0_35 *)v1->f0x1470_64;
    v3 = (uint64_t)v1 + ((uint64_t)v2->f0x3988_32 << 2) + 5216;
    v4 = *(uint32_u *)v3;
    *(uint32_u *)v3 = 0;
    v5 = v4 < 1;
    if (!v5) {
        v6 = v2->f0x20_32 - 1;
        v2->f0x20_32 = v6;
        if ((uint8_t)v6 == 0) {
            if ((v6 & 0xff0000) == 0) {
                if ((v6 & 0xff00) != 0) {
                    v7 = v2->f0x20_32;
                    for (;;) {
                        v8 = v2->f0x20_32;
                        v9 = v7 == v8;
                        v2->f0x20_32 = v9 ? v7 & 0xffff00ff : v8;
                        v10 = v9 ? (uint64_t)v7 : (uint64_t)v8;
                        if (v7 != v8) {
                            v7 = v10;
                        } else {
                            break;
                        }
                    }
                    v11 = (v10 >> 8) & 0xff;
                    if (v11 != 0) {
                        v12 = v2->f0x28_64;
                        local_48 = v12;
                        for (;;) {
                            if (__builtin_expect(!!(v12 < 0), 1)) {
                                if ((uint8_t)sub_1400062d0(((char *)((void *)v2)) + 40, v11, &local_48) != 0) break;
                                v12 = local_48;
                            } else {
                                v13 = v2->f0x28_64;
                                v14 = v12 == v13;
                                v2->f0x28_64 = v14 ? v12 + ((uint64_t)v11 << 32) : (uint64_t)v13;
                                v12 = v14 ? v12 : v13;
                                if (local_48 == (uint64_t)v12) break;
                                local_48 = v12;
                            }
                        }
                    }
                }
            } else {
                v15 = v6;
                for (;;) {
                    if (((uint32_t)v15 & 0xff0000) == 0) break;
                    v16 = v2->f0x20_32;
                    v17 = (uint32_t)v15 == v16;
                    v2->f0x20_32 = v17 ? (uint32_t)(v15 - 0x10000) : v16;
                    v18 = (uint32_t)v15 != v16;
                    if (__builtin_expect(!!(v18), 1)) {
                        v15 = v17 ? (uint64_t)(uint32_t)v15 : (uint64_t)v16;
                    } else {
                        v19 = v2->f0x30_64;
                        for (;;) {
                            local_48 = v19;
                            for (;;) {
                                if (__builtin_expect(!!(v19 > -1), 1)) {
                                    v20 = v2->f0x30_64;
                                    v21 = v19 == v20;
                                    v2->f0x30_64 = v21 ? v19 + 4294967296 : v20;
                                    v19 = v21 ? v19 : v20;
                                    if (local_48 == (uint64_t)v19) goto break_b41;
                                    break;
                                }
                                if ((uint8_t)sub_1400062d0(((char *)((void *)v2)) + 48, 1, &local_48) != 0) goto break_b41;
                                v19 = local_48;
                            }
                        }
                    }
                break_b41:
                    if (!v18) break;
                }
            }
        }
    }
    if (a1->f0x368_32 != 0) {
        v22 = a1->f0x368_32;
        a1->f0x368_32 = v22 + 0x80000000;
        if (v22 != 0) {
            sub_1401784d0(((void *)(a1->f0x370_64)));
        }
        a1->f0x368_32 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v23 = (struct s_1408a78b0_35 *)v1->f0x1470_64;
    *(uint32_u *)(((char *)((void *)v1)) + 5216 + ((uint64_t)v23->f0x3988_32 << 2)) = v4;
    if (v5) {
        return;
    }
    v24 = v23->f0x20_32;
    for (;;) {
        if (__builtin_expect(!!((v24 & 0x1ff0000) == 0), 0)) {
            v25 = v23->f0x20_32;
            v26 = v24 == v25;
            v23->f0x20_32 = v26 ? v24 + 1 : v25;
            if (v24 == v25) break;
            v24 = v26 ? (uint64_t)v24 : (uint64_t)v25;
        } else {
            v27 = v24;
            v28 = v23->f0x20_32;
            v29 = v24 == v28;
            v23->f0x20_32 = v29 ? v24 + 256 : v28;
            if (v24 != v28) {
                v24 = v29 ? v27 : (uint64_t)v28;
                continue;
            }
            v30 = ((uint32_t)v23->f0x28_64 >> 7) & 0xffffff;
            v31 = v23->f0x28_64;
            v32 = v30;
            while (v32 != 0) {
                if (v31 < 4294967296) {
                    pause();
                    v31 = v23->f0x28_64;
                } else {
                    v33 = v23->f0x28_64;
                    v34 = v31 == v33;
                    v23->f0x28_64 = v34 ? v31 + -4294967296 : v33;
                    v35 = v34 ? v31 : v33;
                    if (v31 == v35) goto L_b27;
                    v31 = v35;
                }
                v32 = v32 - 1;
            }
            v36 = v23->f0x28_64;
            do {
                local_48 = v36;
                for (; v36 <= 4294967295; v36 = local_48) {
                    if ((uint8_t)sub_140006180(((char *)((void *)v23)) + 40, 1, &local_48) != 0) goto L_b27;
                }
                v37 = v23->f0x28_64;
                v38 = v36 == v37;
                v23->f0x28_64 = v38 ? v36 + -4294967296 : v37;
                v36 = v38 ? v36 : v37;
            } while (local_48 != (uint64_t)v36);
        L_b27:
            v24 = v27;
        }
    }
    return;
}
