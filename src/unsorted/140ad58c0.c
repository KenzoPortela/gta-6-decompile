#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140ad58c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004430.h"
#include "unsorted/140032520.h"
#include "unsorted/140037a50.h"
#include "unsorted/140056a20.h"
#include "unsorted/140056cb0.h"
#include "unsorted/14005a470.h"
#include "unsorted/144e7f410.h"
#include "unsorted/1455db8cc.h"

void sub_140ad58c0(uint64_t a1, uint64_t a2, uint32_t a3, uint32_t a4, uint64_t a5, uint8_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v2, v4, v7, v9, v12, v13, v15, v16, v18, v20, v23, v25, v32;
    uint8_t v3;
    struct s_140ad58c0_35 *v5;
    uint16_t v6, v8, v10, v14, v17;
    bool v11;
    struct s_140ad58c0_36 *v19;
    struct s_140ad58c0_37 *v21, *v22;
    void *v24, *v26, *v27, *v28, *v29, *v30, *v31, *v33, *v34;
    uint8_t local_58[16];

    v1 = a8;
    v2 = a7;
    v3 = a6;
    v4 = a5;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    v6 = *(uint16_u *)&g_14840dada;
    if (v6 != 0) {
        v7 = (uint64_t)v5 + ((uint64_t)((uint32_t)v6 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v7 != a1) {
            *(uint64_u *)v7 = a1;
            v5->f0x20_64 = v5->f0x20_64 | ((uint64_t)16 << ((uint8_t)v6 & 3));
        }
    }
    v8 = *(uint16_u *)&g_14840dade;
    if (v8 != 0) {
        v9 = (uint64_t)v5 + ((uint64_t)((uint32_t)v8 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v9 != a2) {
            *(uint64_u *)v9 = a2;
            v5->f0x20_64 = v5->f0x20_64 | ((uint64_t)16 << ((uint8_t)v8 & 3));
        }
    }
    v10 = *(uint16_u *)&g_14840dadc;
    v11 = v3 != 0;
    v12 = v11 ? v2 : 0;
    if (v10 != 0) {
        v13 = (uint64_t)v5 + ((uint64_t)((uint32_t)v10 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v13 != v12) {
            *(uint64_u *)v13 = v12;
            v5->f0x20_64 = v5->f0x20_64 | ((uint64_t)16 << ((uint8_t)v10 & 3));
        }
    }
    v14 = *(uint16_u *)&g_14840dae0;
    v15 = v11 ? v1 : 0;
    if (v14 != 0) {
        v16 = (uint64_t)v5 + ((uint64_t)((uint32_t)v14 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v16 != v15) {
            *(uint64_u *)v16 = v15;
            v5->f0x20_64 = v5->f0x20_64 | ((uint64_t)16 << ((uint8_t)v14 & 3));
        }
    }
    v17 = *(uint16_u *)&g_14840dae2;
    if (v17 != 0) {
        v18 = (uint64_t)v5 + ((uint64_t)((uint32_t)v17 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v18 != v4) {
            *(uint64_u *)v18 = v4;
            v5->f0x20_64 = v5->f0x20_64 | ((uint64_t)16 << ((uint8_t)v17 & 3));
        }
    }
    v19 = *(ptr_u *)&g_14840dad0;
    v20 = v19->f0xc70_64 + (uint64_t)((*(uint32_u *)(v19->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_14840dad8 << 2)) >> 15) & 0x1ff) * 24;
    v5->f0x12298_64 = v20;
    v21 = *(ptr_u *)(v19->f0xc60_64 + ((uint64_t)*(uint8_t *)(v20 + 5) << 3));
    v22 = (struct s_140ad58c0_37 *)v5->f0x10_64;
    if (v22 != v21) {
        if (v21 == NULL || v22 == NULL) {
            v23 = 0x700002f0ff;
        } else {
            v24 = (void *)v22->f0xe8_64;
            if (v24 == NULL) {
                v25 = 4113;
            } else {
                v26 = (void *)v21->f0xe8_64;
                if (v26 == NULL) {
                    v25 = 4113;
                } else if (*(uint64_u *)v24 != *(uint64_u *)v26) {
                    v25 = 4113;
                } else if (v21->f0x108_8 != v22->f0x108_8) {
                    v25 = 4113;
                } else {
                    v25 = 0;
                }
            }
            v27 = (void *)v22->f0xf0_64;
            if (v27 == NULL) {
                v25 = v25 | 0x2022;
            } else {
                v28 = (void *)v21->f0xf0_64;
                if (v28 == NULL) {
                    v25 = v25 | 0x2022;
                } else if (*(uint64_u *)v27 != *(uint64_u *)v28) {
                    v25 = v25 | 0x2022;
                } else if (v21->f0x109_8 != v22->f0x109_8) {
                    v25 = v25 | 0x2022;
                }
            }
            v29 = (void *)v22->f0xf8_64;
            if (v29 == NULL) {
                v25 = v25 | 0x4044;
            } else {
                v30 = (void *)v21->f0xf8_64;
                if (v30 == NULL) {
                    v25 = v25 | 0x4044;
                } else if (*(uint64_u *)v29 != *(uint64_u *)v30) {
                    v25 = v25 | 0x4044;
                } else if (v21->f0x10a_8 != v22->f0x10a_8) {
                    v25 = v25 | 0x4044;
                }
            }
            v31 = (void *)v22->f0x100_64;
            if (v31 == NULL) {
                v32 = v25 | 0x8088;
                v23 = v32 | 0x20000;
            } else {
                v33 = (void *)v21->f0x100_64;
                if (v33 == NULL) {
                    v25 = v25 | 0x8088;
                } else if (*(uint64_u *)v31 != *(uint64_u *)v33) {
                    v25 = v25 | 0x8088;
                } else if (v21->f0x10b_8 != v22->f0x10b_8) {
                    v25 = v25 | 0x8088;
                }
                v23 = v25 | 0x20000;
            }
        }
        v5->f0x10_64 = (uint64_t)v21;
        v5->f0x20_64 = v5->f0x20_64 | v23;
    }
    *(uint32_u *)local_58 = a3;
    *(uint32_u *)&local_58[4] = 0;
    *(uint32_u *)&local_58[8] = v3;
    *(uint32_u *)&local_58[12] = a4;
    sub_144e89080(v5, local_58, 4, 0);
    v5->f0x121a4_8 = 1;
    sub_140056a20(v5, (a4 + 63) >> 6, 1, 1);
    if ((*(uint32_u *)v5->f0x12198_64 & 0xc000000) != 0) {
        return;
    }
    if ((uint8_t)sub_144e88f60(v5) == 0) {
        return;
    }
    v34 = (void *)v5->f0x12198_64;
    while ((*(uint32_u *)v34 & 0xe000000) != 0x2000000) {
        sub_140037a50(v34, 0, 1);
    }
    sub_140056cb0(v5, __noarg, __noarg); return;
}
