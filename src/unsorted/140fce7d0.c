#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140fce7d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14003bf10.h"
#include "unsorted/1400bc5a0.h"
#include "unsorted/140323580.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/1404246d0.h"
#include "unsorted/1404660e0.h"
#include "unsorted/140c69310.h"
#include "unsorted/142006fd0.h"
#include "unsorted/143202490.h"
#include "unsorted/144f4b590.h"
#include "unsorted/1451728c0.h"
#include "unsorted/145574d00.h"

void sub_140fce7d0(struct s_140fce7d0_0 *a1)
{
    struct s_140c69450_0 *v1;
    uint64_t v2, v8, v12, v27, v32;
    struct s_140fce7d0_32 *v3;
    int64_t v4, v46, v48, v50, v51, v52;
    struct s_140fce7d0_33 *v5;
    float v6;
    uint32_t v7, v9, v11, v13, v17, v42, v43, v45, v47;
    bool v10, v44, v49, v53;
    uint16_t v14, v24, v33, v40, v41;
    void *v15, *v16, *v20, *v21, *v22, *v23, *v25, *v26, *v28, *v29, *v30, *v31, *v34, *v35, *v36, *v37,
        *v38, *v39;
    struct s_140fce7d0_34 *v18;
    struct s_140fce7d0_35 *v19;
    uint8_t local_98[48];

    v1 = *(ptr_u *)&g_14a210cb0;
    v2 = sub_144f4b590(v1, *(uint32_u *)&g_149975380);
    *(uint64_u *)local_98 = v2;
    if (v2 != 0) {
        sub_140c69310(v1, local_98);
    }
    *(ptr_u *)&local_98[24] = (void *)a1 + 64;
    *(ptr_u *)&local_98[32] = (void *)a1 + 96;
    a1->f0x40_16 = 0;
    a1->f0x50_16 = 0;
    a1->f0x60_16 = 0;
    v3 = *(ptr_u *)&g_148012740;
    v4 = v3->f0xc_32;
    *(uint32_u *)&local_98[8] = v3->f0x10_32;
    v5 = *(ptr_u *)&g_148012738;
    v6 = (float)(int64_t)(uint64_t)v5->f0xc_32 * 0.75f;
    *(uint32_u *)&local_98[16] = v5->f0x10_32;
    v7 = a1->f0x20_32;
    for (;;) {
        v8 = v7;
        if ((v7 & 0x1ff0000) == 0) {
            v9 = a1->f0x20_32;
            v10 = v7 == v9;
            a1->f0x20_32 = v10 ? v7 + 1 : v9;
            if (v7 != v9) {
                v7 = v10 ? v8 : (uint64_t)v9;
                continue;
            }
            v11 = a1->f0x14_32;
            if (v11 != 0) {
                if (((*(uint32_u *)&local_98[8] > (uint32_t)f32_to_i64_trunc((float)v4 * 0.75f)) | (*(uint32_u *)&local_98[16] > (uint32_t)f32_to_i64_trunc(v6))) == 0) {
                    *(ptr_u *)&local_98[16] = (void *)a1 + 56;
                    *(ptr_u *)&local_98[40] = (void *)a1 + 88;
                    *(ptr_u *)&local_98[8] = (void *)a1 + 72;
                    v12 = (v8 & 0xffffffffffff0000) | 1;
                    v13 = 0;
                    for (;;) {
                        v14 = v12 - 1;
                        v15 = (void *)(a1->f0x18_64 + ((uint32_t)v14 << 5));
                        if (*(uint64_u *)v15 == 0) goto continue_b46;
                        if (*(uint32_u *)(v15 + 8) == 0) goto continue_b46;
                        v16 = v15 + 24;
                        v17 = *(uint32_u *)v16;
                        if (*(uint16_u *)(v15 + 28) == 0) {
                            if (v17 == 0) {
                                sub_143202490(v15);
                                if ((uint8_t)sub_145574d00(*(uint32_u *)v16) == 0) {
                                    if ((*(uint8_t *)(v15 + 30) & 4) == 0) goto continue_b46;
                                    v18 = *(ptr_u *)&g_148012738;
                                    if ((~*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v14 << 2)) & v18->f0x30_32) == 0) {
                                        v19 = (struct s_140fce7d0_35 *)(v13 * v18->f0x8_32 + v18->f0x0_64);
                                    } else {
                                        v19 = NULL;
                                    }
                                    if ((uint8_t)sub_142006fd0(v19->f0x1c_32, v19->f0x20_64) == 0) {
                                        v20 = *(ptr_u *)&local_98[8];
                                        v21 = (void *)a1 + 80;
                                    } else {
                                        if ((uint32_t)sub_1451728c0(v19) == 0) goto continue_b46;
                                        v20 = *(ptr_u *)&local_98[16];
                                        v21 = *(ptr_u *)&local_98[24];
                                    }
                                } else {
                                    v20 = *(ptr_u *)&local_98[8];
                                    v21 = (void *)a1 + 80;
                                }
                            } else {
                                if ((uint8_t)sub_145574d00(v17) == 0) goto continue_b46;
                                v20 = *(ptr_u *)&local_98[8];
                                v21 = (void *)a1 + 80;
                            }
                        } else {
                            if (v17 != 0) {
                                *(uint32_u *)v16 = 0;
                            }
                            v22 = v15 + 30;
                            if ((*(uint8_t *)v22 & 1) == 0) goto continue_b46;
                            v23 = *(ptr_u *)&local_98[24];
                            v24 = *(uint16_u *)v23;
                            v25 = *(ptr_u *)*(uint64_u *)&local_98[16];
                            *(uint16_u *)v23 = v24 + 1;
                            *(uint16_u *)(v25 + ((uint64_t)v24 << 1)) = v14;
                            if ((*(uint8_t *)v22 & 2) != 0) goto continue_b46;
                            v20 = *(ptr_u *)&local_98[40];
                            v21 = *(ptr_u *)&local_98[32];
                        }
                        v26 = *(ptr_u *)v20;
                        v27 = *(uint16_u *)v21;
                        *(uint16_u *)v21 = v27 + 1;
                        *(uint16_u *)(v26 + (v27 << 1)) = v14;
                    continue_b46:
                        if (a1->f0x14_32 > (uint16_t)v12) {
                            v13 = (uint16_t)v12;
                            v12 = (uint32_t)v12 + 1;
                        } else {
                            break;
                        }
                    }
                } else {
                    v28 = (void *)a1->f0x18_64;
                    v29 = (void *)a1->f0x38_64;
                    v30 = (void *)a1->f0x58_64;
                    v31 = (void *)a1->f0x48_64;
                    v32 = (__clobbered_r10 & 0xffffffffffff0000) | 1;
                    for (;;) {
                        v33 = v32 - 1;
                        v34 = v28 + ((uint32_t)v33 << 5);
                        if (*(uint64_u *)v34 == 0 || *(uint32_u *)(v34 + 8) == 0) goto continue_140fce9f1;
                        if (*(uint16_u *)(v34 + 28) == 0) {
                            v35 = (void *)a1 + 80;
                            v36 = v31;
                        } else {
                            v37 = v34 + 24;
                            if (*(uint32_u *)v37 != 0) {
                                *(uint32_u *)v37 = 0;
                            }
                            v38 = v34 + 30;
                            if ((*(uint8_t *)v38 & 1) == 0) goto continue_140fce9f1;
                            v39 = *(ptr_u *)&local_98[24];
                            v40 = *(uint16_u *)v39;
                            *(uint16_u *)v39 = v40 + 1;
                            *(uint16_u *)(v29 + ((uint64_t)v40 << 1)) = v33;
                            if ((*(uint8_t *)v38 & 2) != 0) goto continue_140fce9f1;
                            v35 = *(ptr_u *)&local_98[32];
                            v36 = v30;
                        }
                        v41 = *(uint16_u *)v35;
                        *(uint16_u *)v35 = v41 + 1;
                        *(uint16_u *)(v36 + ((uint64_t)v41 << 1)) = v33;
                    continue_140fce9f1:
                        if (v11 > (uint16_t)v32) {
                            v32 = (uint32_t)v32 + 1;
                        } else {
                            break;
                        }
                    }
                }
            }
            sub_140323580((void *)a1 + 32);
            v42 = f32_to_i64_trunc(f32_round_ceil((float)(int32_t)(uint32_t)a1->f0x40_16 * 0.02f));
            a1->f0x64_32 = v42 < 4 ? v42 : 4;
            return;
        }
        v43 = a1->f0x20_32;
        v44 = v7 == v43;
        a1->f0x20_32 = v44 ? v7 + 256 : v43;
        if (v7 != v43) {
            v7 = v44 ? v8 : (uint64_t)v43;
            continue;
        }
        v45 = ((uint32_t)a1->f0x28_64 >> 7) & 0xffffff;
        if (v45 != 0) {
            v46 = a1->f0x28_64;
            v47 = v45;
            for (;;) {
                if (v46 < 4294967296) {
                    pause();
                    v46 = a1->f0x28_64;
                } else {
                    v48 = a1->f0x28_64;
                    v49 = v46 == v48;
                    a1->f0x28_64 = v49 ? v46 + -4294967296 : v48;
                    v50 = v49 ? v46 : v48;
                    if (v46 == v50) goto L_b19;
                    v46 = v50;
                }
                if (v47 == 1) break;
                v47 = v47 - 1;
            }
        }
        v51 = a1->f0x28_64;
        do {
            *(uint64_u *)local_98 = v51;
            for (; v51 <= 4294967295; v51 = *(uint64_u *)local_98) {
                if ((uint8_t)sub_140006180((void *)a1 + 40, 1, local_98) != 0) goto L_b19;
            }
            v52 = a1->f0x28_64;
            v53 = v51 == v52;
            a1->f0x28_64 = v53 ? v51 + -4294967296 : v52;
            v51 = v53 ? v51 : v52;
        } while (*(uint64_u *)local_98 != (uint64_t)v51);
    L_b19:
        v7 = v8;
    }
}
