#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1405d0b60.h"
#include "unsorted/140006180.h"
#include "unsorted/140007980.h"
#include "unsorted/14001a900.h"
#include "unsorted/14003bf10.h"
#include "unsorted/14004c030.h"
#include "unsorted/1402ad250.h"
#include "unsorted/140323580.h"
#include "unsorted/140465670.h"
#include "unsorted/143b70860.h"
#include "unsorted/144fcdf20.h"
#include "unsorted/144ff6650.h"

uint64_t sub_1405d0b60(struct s_1405d0b60_0 *a1, struct s_1405d0b60_1 *a2)
{
    uint32_t v1, v2, v5, v6, v16, v19, v21, v23, v31, v33, v35;
    bool v3, v7, v13, v20, v25, v29, v32, v37, v41;
    void *v4, *v15, *v17;
    struct s_1405d0b60_32 *v8;
    struct s_1405d0b60_33 *v9;
    uint64_t v10, v11, v12, v14, v18, v30;
    int64_t v22, v24, v26, v27, v28, v34, v36, v38, v39, v40;
    uint64_t local_40;

    v1 = *(uint32_u *)&g_14927f8b8;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = *(uint32_u *)&g_14927f8b8;
            v3 = v1 == v2;
            *(uint32_u *)&g_14927f8b8 = v3 ? v1 + 1 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = (void *)sub_143b70da0(a1, a2->f0x70_32);
            sub_140323580(((struct s_14002cd70_36 *)(&g_14927f8b8)));
            if (v4 != NULL) {
                return (uint64_t)v4;
            }
            if ((uint8_t)sub_144fcdf20((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x4_8, a1->f0x5_8) != 0) {
                return 0;
            }
            sub_144ff6650(a1);
            if ((uint8_t)sub_143b70de0(a1, a2->f0x70_32) == 0) {
                return 0;
            }
            v5 = *(uint32_u *)&g_14927f8b8;
            for (;;) {
                if ((v5 & 0x10000ff) == 0) {
                    v6 = *(uint32_u *)&g_14927f8b8;
                    v7 = v5 == v6;
                    *(uint32_u *)&g_14927f8b8 = v7 ? v5 | 0x1000000 : v6;
                    if (v5 != v6) {
                        v5 = v7 ? (uint64_t)v5 : (uint64_t)v6;
                        continue;
                    }
                    v4 = (void *)sub_143b70da0(a1, a2->f0x70_32);
                    if (v4 != NULL) {
                        sub_140465670(((struct s_14002cd70_36 *)(&g_14927f8b8)));
                        return (uint64_t)v4;
                    }
                    v8 = ((struct class_146628a10 *)(*(ptr_u *)&g_14928d888));
                    if (v8->f0xc_32 != v8->f0x10_32 && (v9 = ((struct s_14003bf10_33 *)(*(uint64_u *)&g_149276d08)), v9->f0xc_32 - v9->f0x10_32 >= a1->f0x44_32)) {
                        v10 = v8->f0x20_64;
                        for (;;) {
                            if ((uint32_t)v10 == 0x1fffe) break;
                            v11 = (uint64_t)(uint32_t)v10 << 2;
                            v12 = v8->f0x20_64;
                            v13 = v10 == v12;
                            v8->f0x20_64 = v13 ? (*(uint32_u *)(v8->f0x28_64 + v11) & 0x1ffff) | (v10 & 0xffffffff00000000) : v12;
                            if (v10 == v12) {
                                v8->f0x10_32 = v8->f0x10_32 + 1;
                                v14 = v8->f0x28_64 + v11;
                                *(uint32_u *)v14 = *(uint32_u *)v14 | v8->f0x30_32;
                                v15 = (void *)v8->f0x0_64;
                                if (v15 == NULL) break;
                                v4 = ((char *)(v15)) + v8->f0x8_32 * (uint32_t)v10;
                                if (v8->f0x18_64 != 0) {
                                    sub_14004c030(v8, v4);
                                }
                                ((struct class_14652cb48 *)((struct class_14652cb48 *)v4))->ctor(a1, a2);
                                v16 = *(uint32_u *)&g_14a9ec5a4;
                                v17 = *(ptr_u *)&g_14a9ec5a8;
                                *(uint32_u *)&g_14a9ec5a4 = v16 + 1;
                                *(ptr_u *)(((char *)(v17)) + ((uint64_t)v16 << 3)) = v4;
                                sub_140465670(((struct s_14002cd70_36 *)(&g_14927f8b8)));
                                return (uint64_t)v4;
                            }
                            v10 = v13 ? v10 : v12;
                        }
                        __trap("bp");
                    }
                    v4 = NULL;
                    sub_140465670(((struct s_14002cd70_36 *)(&g_14927f8b8)));
                    return (uint64_t)v4;
                }
                v18 = v5;
                v19 = *(uint32_u *)&g_14927f8b8;
                v20 = v5 == v19;
                *(uint32_u *)&g_14927f8b8 = v20 ? v5 + 0x10000 : v19;
                if (v5 != v19) {
                    v5 = v20 ? v18 : (uint64_t)v19;
                    continue;
                }
                v21 = ((uint32_t)*(uint64_u *)&g_14927f8c8 >> 7) & 0xffffff;
                v22 = *(uint64_u *)&g_14927f8c8;
                v23 = v21;
                while (v23 != 0) {
                    if (v22 < 4294967296) {
                        pause();
                        v22 = *(uint64_u *)&g_14927f8c8;
                    } else {
                        v24 = *(uint64_u *)&g_14927f8c8;
                        v25 = v22 == v24;
                        *(uint64_u *)&g_14927f8c8 = v25 ? v22 + -4294967296 : v24;
                        v26 = v25 ? v22 : v24;
                        if (v22 == v26) goto L_b35;
                        v22 = v26;
                    }
                    v23 = v23 - 1;
                }
                v27 = *(uint64_u *)&g_14927f8c8;
                do {
                    local_40 = v27;
                    for (; v27 <= 4294967295; v27 = local_40) {
                        if ((uint8_t)sub_140006180(&g_14927f8c8, 1, &local_40) != 0) goto L_b35;
                    }
                    v28 = *(uint64_u *)&g_14927f8c8;
                    v29 = v27 == v28;
                    *(uint64_u *)&g_14927f8c8 = v29 ? v27 + -4294967296 : v28;
                    v27 = v29 ? v27 : v28;
                } while (local_40 != (uint64_t)v27);
            L_b35:
                v5 = v18;
            }
        } else {
            v30 = v1;
            v31 = *(uint32_u *)&g_14927f8b8;
            v32 = v1 == v31;
            *(uint32_u *)&g_14927f8b8 = v32 ? v1 + 256 : v31;
            if (v1 != v31) {
                v1 = v32 ? v30 : (uint64_t)v31;
                continue;
            }
            v33 = ((uint32_t)*(uint64_u *)&g_14927f8c0 >> 7) & 0xffffff;
            v34 = *(uint64_u *)&g_14927f8c0;
            v35 = v33;
            while (v35 != 0) {
                if (v34 < 4294967296) {
                    pause();
                    v34 = *(uint64_u *)&g_14927f8c0;
                } else {
                    v36 = *(uint64_u *)&g_14927f8c0;
                    v37 = v34 == v36;
                    *(uint64_u *)&g_14927f8c0 = v37 ? v34 + -4294967296 : v36;
                    v38 = v37 ? v34 : v36;
                    if (v34 == v38) goto L_b16;
                    v34 = v38;
                }
                v35 = v35 - 1;
            }
            v39 = *(uint64_u *)&g_14927f8c0;
            do {
                local_40 = v39;
                for (; v39 <= 4294967295; v39 = local_40) {
                    if ((uint8_t)sub_140006180(&g_14927f8c0, 1, &local_40) != 0) goto L_b16;
                }
                v40 = *(uint64_u *)&g_14927f8c0;
                v41 = v39 == v40;
                *(uint64_u *)&g_14927f8c0 = v41 ? v39 + -4294967296 : v40;
                v39 = v41 ? v39 : v40;
            } while (local_40 != (uint64_t)v39);
        L_b16:
            v1 = v30;
        }
    }
}
