#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140651480.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14014ede0.h"
#include "unsorted/1401a5930.h"
#include "unsorted/1402e3aa0.h"
#include "unsorted/140323580.h"
#include "unsorted/143f3c620.h"
#include "unsorted/145044160.h"

uint64_t sub_140651480(struct class_1465a8b10 *a1, struct s_140651480_1 *a2, uint32_t a3, uint8_t a4, uint8_t a5, uint32_t a6)
{
    uint32_t v1, v2, v4, v7, v12, v23, v26, v28, v30, v32;
    bool v3, v8, v20, v29, v34, v38;
    uint64_t v5, v9, v10, v13, v14, v15, v17, v18, v19, v21, v24, v27;
    void *v6, *v22;
    uint8_t v11;
    struct s_140651480_32 *v16;
    struct s_140651480_33 *v25;
    int64_t v31, v33, v35, v36, v37;
    uint8_t local_51;
    uint8_t local_50[16];

    if ((uint8_t)sub_145044930(a2->f0x30_8, a2->f0x9c_32) == 0) {
        *(uint32_u *)&local_50[12] = a3;
        local_51 = a4;
        v1 = a1->f0xf08_32;
        for (;;) {
            if ((v1 & 0x1ff0000) == 0) {
                v2 = a1->f0xf08_32;
                v3 = v1 == v2;
                a1->f0xf08_32 = v3 ? v1 + 1 : v2;
                if (v1 != v2) {
                    v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                    continue;
                }
                v4 = a1->f0xe0_32;
                v5 = a1->f0xe4_32;
                for (;;) {
                    if ((uint32_t)v5 != v4) goto continue_1406515a2;
                    v6 = NULL;
                    sub_140323580((void *)a1 + 3848);
                    return (uint64_t)v6;
                continue_1406515a2:
                    v7 = a1->f0xe4_32;
                    v8 = (uint32_t)v5 == v7;
                    a1->f0xe4_32 = v8 ? (uint32_t)(v5 + 1) : v7;
                    v9 = v8 ? v5 : (uint64_t)v7;
                    if ((uint32_t)v5 == v7) {
                        v10 = (uint64_t)a1 + ((uint64_t)(uint32_t)v9 << 2) + 232;
                        *(uint32_u *)v10 = 0x1ffff;
                        if ((uint32_t)v9 == v4) {
                            v6 = NULL;
                            sub_140323580((void *)a1 + 3848);
                            return (uint64_t)v6;
                        }
                        v11 = local_51;
                        v12 = *(uint32_u *)&local_50[12];
                        if (v11 <= 4 && ((uint32_t)21 >> ((uint32_t)v11 & 0x1f)) & 1) {
                            v13 = (uint32_t)(int16_t)v12;
                            v14 = a1->f0x40_64 + (uint64_t)(uint32_t)(int8_t)(uint8_t)(v12 >> 16) * 72;
                            if (*(uint8_t *)(*(uint64_u *)(v14 + 16) + v13 * 336 + 328) == 0) {
                                v15 = *(uint64_u *)(v14 + 40) + (v13 << 1);
                                *(uint16_u *)v15 = *(uint16_u *)v15 + 1;
                            } else {
                                sub_1401a5930(a1, a2, v12);
                            }
                        }
                        v16 = *(ptr_u *)&g_14ab5cff8;
                        v17 = v16->f0x20_64;
                        for (;;) {
                            if ((uint32_t)v17 == 0x1fffe) break;
                            v18 = (uint64_t)(uint32_t)v17 << 2;
                            v19 = v16->f0x20_64;
                            v20 = v17 == v19;
                            v16->f0x20_64 = v20 ? (*(uint32_u *)(v16->f0x28_64 + v18) & 0x1ffff) | (v17 & 0xffffffff00000000) : v19;
                            if (v17 == v19) {
                                v16->f0x10_32 = v16->f0x10_32 + 1;
                                v21 = v16->f0x28_64 + v18;
                                *(uint32_u *)v21 = *(uint32_u *)v21 | v16->f0x30_32;
                                v22 = (void *)v16->f0x0_64;
                                if (v22 == NULL) break;
                                v6 = v22 + v16->f0x8_32 * (uint32_t)v17;
                                if (v16->f0x18_64 != 0) {
                                    sub_14004c030(v16, v6);
                                }
                                sub_143f3c620(v6, a2, v12, local_51, a5);
                                v23 = a6;
                                if (v23 != 5) {
                                    v24 = (uint64_t)v6 + (v23 >> 3) + 10;
                                    *(uint8_t *)v24 = *(uint8_t *)v24 | (uint8_t)((uint32_t)1 << ((uint8_t)v23 & 7));
                                }
                                v25 = *(ptr_u *)&g_14ab5cff8;
                                v26 = (uint32_t)(((uint64_t)v6 - v25->f0x0_64) / v25->f0x8_32) & 0x1ffff;
                                *(uint32_u *)v10 = (*(uint32_u *)(v25->f0x28_64 + ((uint64_t)v26 << 2)) & 0xfffe0000) | v26;
                                sub_140323580((void *)a1 + 3848);
                                return (uint64_t)v6;
                            }
                            v17 = v20 ? v17 : v19;
                        }
                        __trap("bp");
                    }
                    v5 = v9;
                }
            } else {
                v27 = v1;
                v28 = a1->f0xf08_32;
                v29 = v1 == v28;
                a1->f0xf08_32 = v29 ? v1 + 256 : v28;
                if (v1 != v28) {
                    v1 = v29 ? v27 : (uint64_t)v28;
                    continue;
                }
                v30 = ((uint32_t)a1->f0xf10_64 >> 7) & 0xffffff;
                v31 = a1->f0xf10_64;
                v32 = v30;
                while (v32 != 0) {
                    if (v31 < 4294967296) {
                        pause();
                        v31 = a1->f0xf10_64;
                    } else {
                        v33 = a1->f0xf10_64;
                        v34 = v31 == v33;
                        a1->f0xf10_64 = v34 ? v31 + -4294967296 : v33;
                        v35 = v34 ? v31 : v33;
                        if (v31 == v35) goto L_b18;
                        v31 = v35;
                    }
                    v32 = v32 - 1;
                }
                v36 = a1->f0xf10_64;
                do {
                    *(uint64_u *)local_50 = v36;
                    for (; v36 <= 4294967295; v36 = *(uint64_u *)local_50) {
                        if ((uint8_t)sub_140006180((void *)a1 + 3856, 1, local_50) != 0) goto L_b18;
                    }
                    v37 = a1->f0xf10_64;
                    v38 = v36 == v37;
                    a1->f0xf10_64 = v38 ? v36 + -4294967296 : v37;
                    v36 = v38 ? v36 : v37;
                } while (*(uint64_u *)local_50 != (uint64_t)v36);
            L_b18:
                v1 = v27;
            }
        }
    }
    return 0;
}
