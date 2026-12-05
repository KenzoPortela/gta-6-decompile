#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14013c6e0.h"
#include "unsorted/140006180.h"
#include "unsorted/140007980.h"
#include "unsorted/140007de0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140040580.h"
#include "unsorted/14004c030.h"
#include "unsorted/14013c540.h"
#include "unsorted/1402ad250.h"
#include "unsorted/14031a840.h"
#include "unsorted/140323580.h"
#include "unsorted/140465670.h"
#include "unsorted/1406d9230.h"
#include "unsorted/140db67a0.h"

void sub_14013c6e0(uint32_t a1)
{
    uint32_t v1, v2, v6, v7, v17, v19, v20, v22, v29, v31, v33, v41, v43, v45;
    bool v3, v8, v13, v30, v35, v39, v42, v47, v51;
    uint64_t v4, v10, v11, v12, v14, v25, v28, v40;
    struct s_1402aef60_1 *v5;
    struct s_14013c6e0_32 *v9;
    void *v15, *v16, *v18, *v24, *v26;
    struct s_14013c6e0_33 *v21;
    struct s_14013c6e0_34 *v23;
    uint8_t v27;
    int64_t v32, v34, v36, v37, v38, v44, v46, v48, v49, v50;
    uint8_t local_58[17];
    uint32_t local_3c;

    v1 = *(uint32_u *)&g_14927f8d0;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = *(uint32_u *)&g_14927f8d0;
            v3 = v1 == v2;
            *(uint32_u *)&g_14927f8d0 = v3 ? v1 + 1 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = ((uint64_t)(sub_14031a8f0(a1)));
            sub_140323580(((struct s_14002cd70_36 *)(&g_14927f8d0)));
            if (v4 != 0) {
                return;
            }
            v5 = (struct s_1402aef60_1 *)sub_140db67a0(a1);
            if (v5 == NULL) {
                return;
            }
            v6 = *(uint32_u *)&g_14927f8d0;
            for (;;) {
                if ((v6 & 0x10000ff) == 0) {
                    v7 = *(uint32_u *)&g_14927f8d0;
                    v8 = v6 == v7;
                    *(uint32_u *)&g_14927f8d0 = v8 ? v6 | 0x1000000 : v7;
                    if (v6 != v7) {
                        v6 = v8 ? (uint64_t)v6 : (uint64_t)v7;
                        continue;
                    }
                    if (sub_14031a8f0(a1) != 0) {
                        sub_140465670(((struct s_14002cd70_36 *)(&g_14927f8d0))); return;
                    }
                    v9 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492defc8));
                    if (v9->f0xc_32 == v9->f0x10_32) {
                        sub_140465670(((struct s_14002cd70_36 *)(&g_14927f8d0))); return;
                    }
                    v10 = v9->f0x20_64;
                    for (;;) {
                        if ((uint32_t)v10 == 0x1fffe) break;
                        v11 = (uint64_t)(uint32_t)v10 << 2;
                        v12 = v9->f0x20_64;
                        v13 = v10 == v12;
                        v9->f0x20_64 = v13 ? (*(uint32_u *)(v9->f0x28_64 + v11) & 0x1ffff) | (v10 & 0xffffffff00000000) : v12;
                        if (v10 == v12) {
                            v9->f0x10_32 = v9->f0x10_32 + 1;
                            v14 = v9->f0x28_64 + v11;
                            *(uint32_u *)v14 = *(uint32_u *)v14 | v9->f0x30_32;
                            v15 = (void *)v9->f0x0_64;
                            if (v15 == NULL) break;
                            v16 = ((char *)(v15)) + v9->f0x8_32 * (uint32_t)v10;
                            if (v9->f0x18_64 != 0) {
                                sub_14004c030(v9, v16);
                            }
                            ((struct class_14652c9b8 *)((struct class_14652c9b8 *)v16))->ctor_2(v5);
                            v17 = *(uint32_u *)&g_14927f8ec;
                            v18 = *(ptr_u *)&g_14927f8f0;
                            *(uint32_u *)&g_14927f8ec = v17 + 1;
                            if (v18 != NULL) {
                                *(ptr_u *)(((char *)(v18)) + ((uint64_t)v17 << 3)) = v16;
                            }
                            v19 = *(uint32_u *)(((char *)(v16)) + 112);
                            local_3c = v19;
                            sub_1406d9230(((struct s_14016dd30_0 *)(&g_14927f8f8)), ((struct s_1400155c0_1 *)(local_58)), &local_3c);
                            if (*(uint8_t *)&local_58[16] == 1) {
                                v20 = *(uint32_u *)&local_58[12];
                                *(uint32_u *)((uint64_t)(v20 >> 4) * 80 + *(uint64_u *)local_58 + ((uint64_t)(v20 & 0xf) << 2) + 16) = v19;
                            }
                            v21 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_149283b60));
                            if (v21 == NULL) {
                                sub_140465670(((struct s_14002cd70_36 *)(&g_14927f8d0))); return;
                            }
                            v22 = v21->f0x4_32;
                            if (v22 == 0) {
                                sub_140465670(((struct s_14002cd70_36 *)(&g_14927f8d0))); return;
                            }
                            v23 = ((struct s_14013c6e0_34 *)(*(ptr_u *)(((char *)(v18)) + ((uint64_t)v17 << 3))));
                            v24 = (void *)v21->f0x8_64;
                            v25 = 0;
                            do {
                                v26 = ((char *)(v24)) + v25;
                                if (*(uint32_u *)v26 != a1) goto continue_b56;
                                sub_1402aee20(((struct class_14652c9b8 *)(v23)), ((struct s_140007de0_32 *)(*(uint64_u *)(((char *)(v26)) + 16))));
                                if (*(uint64_u *)&g_149283b68 == 0) {
                                    v27 = 0;
                                } else {
                                    v27 = *(uint8_t *)(((char *)(v26)) + 8);
                                }
                                v23->f0x188_8 = v27;
                            continue_b56:
                                v25 = v25 + 24;
                            } while (((uint64_t)v22 << 3) + ((uint64_t)v22 << 4) != v25);
                            sub_140465670(((struct s_14002cd70_36 *)(&g_14927f8d0))); return;
                        }
                        v10 = v13 ? v10 : v12;
                    }
                    __trap("bp");
                }
                v28 = v6;
                v29 = *(uint32_u *)&g_14927f8d0;
                v30 = v6 == v29;
                *(uint32_u *)&g_14927f8d0 = v30 ? v6 + 0x10000 : v29;
                if (v6 != v29) {
                    v6 = v30 ? v28 : (uint64_t)v29;
                    continue;
                }
                v31 = ((uint32_t)*(uint64_u *)&g_14927f8e0 >> 7) & 0xffffff;
                v32 = *(uint64_u *)&g_14927f8e0;
                v33 = v31;
                while (v33 != 0) {
                    if (v32 < 4294967296) {
                        pause();
                        v32 = *(uint64_u *)&g_14927f8e0;
                    } else {
                        v34 = *(uint64_u *)&g_14927f8e0;
                        v35 = v32 == v34;
                        *(uint64_u *)&g_14927f8e0 = v35 ? v32 + -4294967296 : v34;
                        v36 = v35 ? v32 : v34;
                        if (v32 == v36) goto L_b35;
                        v32 = v36;
                    }
                    v33 = v33 - 1;
                }
                v37 = *(uint64_u *)&g_14927f8e0;
                do {
                    *(uint64_u *)local_58 = v37;
                    for (; v37 <= 4294967295; v37 = *(uint64_u *)local_58) {
                        if ((uint8_t)sub_140006180(&g_14927f8e0, 1, local_58) != 0) goto L_b35;
                    }
                    v38 = *(uint64_u *)&g_14927f8e0;
                    v39 = v37 == v38;
                    *(uint64_u *)&g_14927f8e0 = v39 ? v37 + -4294967296 : v38;
                    v37 = v39 ? v37 : v38;
                } while (*(uint64_u *)local_58 != (uint64_t)v37);
            L_b35:
                v6 = v28;
            }
        } else {
            v40 = v1;
            v41 = *(uint32_u *)&g_14927f8d0;
            v42 = v1 == v41;
            *(uint32_u *)&g_14927f8d0 = v42 ? v1 + 256 : v41;
            if (v1 != v41) {
                v1 = v42 ? v40 : (uint64_t)v41;
                continue;
            }
            v43 = ((uint32_t)*(uint64_u *)&g_14927f8d8 >> 7) & 0xffffff;
            v44 = *(uint64_u *)&g_14927f8d8;
            v45 = v43;
            while (v45 != 0) {
                if (v44 < 4294967296) {
                    pause();
                    v44 = *(uint64_u *)&g_14927f8d8;
                } else {
                    v46 = *(uint64_u *)&g_14927f8d8;
                    v47 = v44 == v46;
                    *(uint64_u *)&g_14927f8d8 = v47 ? v44 + -4294967296 : v46;
                    v48 = v47 ? v44 : v46;
                    if (v44 == v48) goto L_b16;
                    v44 = v48;
                }
                v45 = v45 - 1;
            }
            v49 = *(uint64_u *)&g_14927f8d8;
            do {
                *(uint64_u *)local_58 = v49;
                for (; v49 <= 4294967295; v49 = *(uint64_u *)local_58) {
                    if ((uint8_t)sub_140006180(&g_14927f8d8, 1, local_58) != 0) goto L_b16;
                }
                v50 = *(uint64_u *)&g_14927f8d8;
                v51 = v49 == v50;
                *(uint64_u *)&g_14927f8d8 = v51 ? v49 + -4294967296 : v50;
                v49 = v51 ? v49 : v50;
            } while (*(uint64_u *)local_58 != (uint64_t)v49);
        L_b16:
            v1 = v40;
        }
    }
}
