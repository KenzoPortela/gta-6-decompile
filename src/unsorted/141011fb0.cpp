#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141011fb0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140049600.h"
#include "unsorted/1404be590.h"
#include "unsorted/1404dd290.h"
#include "unsorted/140ac0700.h"
#include "unsorted/140fd2cb0.h"
#include "unsorted/1411ffb00.h"
#include "unsorted/1414e6b70.h"
#include "unsorted/141669750.h"
#include "unsorted/1418199c0.h"
#include "unsorted/141fe5780.h"
#include "unsorted/142012d80.h"
#include "unsorted/142ebd1a0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1450e0d10.h"
#include "unsorted/1455db8cc.h"

void class_1463951d0::vf4(struct s_141011fb0_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint8_t a6, uint32_t a7)
{
    uint32_t v1, v3, v10, v12, v13, v14, v18, v21, v25, v32, v33, v34, v36, v58;
    void *v2, *v4, *v7, *v22, *v23, *v28, *v29, *v35, *v38, *v39, *v40, *v41, *v42, *v43, *v44, *v45,
        *v46, *v47, *v48, *v49, *v50, *v51, *v52, *v53, *v57, *v60, *v61, *v62, *v63, *v64, *v65, *v66,
        *v67, *v68, *v69, *v70, *v71, *v72, *v73, *v74, *v75;
    uint64_t v5, v6, v8, v11, v15, v19, v24, v30, v31, v37, v54, v55, v56, v59, v76;
    struct s_141011fb0_33 *v9;
    uint128_t v16;
    struct s_141011fb0_36 *v17;
    struct s_141011fb0_38 *v20;
    struct s_141011fb0_39 *v26;
    int32_t v27;
    uint64_t local_1e8;
    uint64_t local_1e0;
    uint64_t local_1d8;
    uint32_t local_1cc;
    uint128_t local_1c8;
    uint8_t local_1b8[48];
    uint128_t local_188;
    uint8_t local_178[67];
    uint8_t local_130[24];
    uint8_t local_101[89];
    uint8_t local_a8[15];
    uint8_t local_99[89];

    v1 = a2->f0xe8_32 & 0x380000;
    local_1e8 = a4;
    if (v1 == 0x180000 && (this->f0x28_8 & 0x10) != 0) {
        return;
    }
    v2 = (void *)sub_1404dd470(a2->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    this->sub_142ebd830(&local_1cc);
    v3 = local_1cc;
    v4 = ((char *)(v2)) + 400;
    v5 = sub_142ebd860(((struct class_146396d00 *)(v4)), v3);
    if (a5 == 0) {
        return;
    }
    if ((uint8_t)v5 == 0) {
        return;
    }
    if (a6 != 0) {
        v6 = 2;
    } else {
        v6 = 2 - (uint32_t)(uint8_t)this->vf2(a2);
    }
    v7 = *(ptr_u *)v2;
    local_1e0 = (uint64_t)v4;
    v8 = VTCALL(v7, 1)(v2);
    v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
    v10 = ((uint64_t)a2 - v9->f0x0_64) / v9->f0x8_32;
    v11 = (uint64_t)local_101 & 0xfffffffffffffff0;
    if (v11 != 0) {
        v12 = v10 & 0x1ffff;
        v13 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v12 << 2));
        *(uint32_u *)v11 = v8;
        *(uint32_u *)(v11 + 4) = (v13 & 0xfffe0000) | v12;
        *(uint32_u *)(v11 + 8) = v6;
    }
    local_1d8 = v11;
    *(ptr_u *)&local_101[65] = (void *)sub_142ebd920;
    *(ptr_u *)&local_101[73] = (void *)sub_140ac0700;
    *(ptr_u *)&local_101[81] = (void *)sub_140004380;
    sub_1450e1440(((struct s_1408f7fa0_0 *)(&local_1c8)), 1);
    *(uint128_u *)(local_1e8 + 8) = local_1c8;
    *(uint8_t *)local_1b8 = 0;
    *(uint8_t *)&local_1b8[8] = 0;
    *(uint8_t *)&local_1b8[40] = 0;
    *(uint8_t *)&local_1b8[44] = 0;
    sub_1450e1440(((struct s_1408f7fa0_0 *)(&local_188)), 0);
    sub_1450e1440(((struct s_1408f7fa0_0 *)(local_178)), 0);
    *(uint32_u *)&local_178[52] = 0;
    *(v256_u *)&local_178[16] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_178[56] = 0xa1212100;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v14 = a7;
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint8_t *)&local_178[64] = 0;
    }
    *(uint16_u *)&local_178[65] = 0;
    *(uint32_u *)&local_178[32] = this->f0x1c_32;
    v15 = this->sub_141669750();
    v16 = local_1c8;
    *(uint32_u *)&local_178[52] = v15;
    *(uint64_u *)&local_1b8[40] = (v6 << 32) + 1;
    *(uint32_u *)&local_178[48] = v14;
    local_188 = v16;
    *(uint32_u *)&local_178[44] = v8;
    v17 = (struct s_141011fb0_36 *)sub_1411ffe60(v3);
    if (v17 != NULL && (*(uint8_t *)(v17->f0x10_64 + 868) & 2) != 0) {
        *(uint32_u *)&local_178[44] = 0;
    }
    v18 = this->f0x20_32;
    v19 = local_1d8;
    if (v18 != 0) {
        v20 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14999f118));
        if (v20 != NULL) {
            if (v20->f0x20_8 != 1 || v20->f0x21_8 == 1) {
                v21 = v20->f0x14_32;
                if (v21 == 0) goto L_b73;
                v22 = (void *)v20->f0x18_64;
                v23 = *(ptr_u *)&g_14ab83ec0;
                v24 = 0;
                for (;;) {
                    v25 = *(uint32_u *)(((char *)(v22)) + v24);
                    v26 = ((struct s_140049890_34 *)(((char *)(v23)) + v25));
                    if (*(uint32_u *)((v25 != 0 ? (uint64_t)v26 : (uint64_t)v25) + 32) == v18) break;
                    v24 = v24 + 4;
                    if ((uint64_t)v21 << 2 == v24) goto L_b73;
                }
            } else {
                v27 = v20->f0x14_32 - 1;
                if (v27 < 0) goto L_b73;
                v28 = (void *)v20->f0x18_64;
                v29 = *(ptr_u *)&g_14ab83ec0;
                v30 = 0;
                v31 = (uint32_t)v27;
                for (;;) {
                    v32 = (uint32_t)(v30 + v31) >> 1;
                    v33 = *(uint32_u *)(((char *)(v28)) + ((uint64_t)v32 << 2));
                    v26 = ((struct s_140049890_34 *)(((char *)(v29)) + v33));
                    v34 = *(uint32_u *)((v33 != 0 ? (uint64_t)v26 : (uint64_t)v33) + 32);
                    if (v34 == v18) break;
                    if (v34 > v18) {
                        v31 = v32 - 1;
                    } else {
                        v30 = v32 + 1;
                    }
                    if ((int32_t)v30 > (int32_t)v31) goto L_b73;
                }
            }
            if (v26 != NULL && v26->f0x19_8 == 1) {
                sub_142012d80(((struct s_1404bf820_0 *)(local_130)), a2->f0xf8_16, v26, *(uint16_u *)(local_1e8 + 4));
                sub_1414e6b70(((struct s_1414e6b70_0 *)(local_1b8)), ((struct s_1404bf940_1 *)(local_130)));
                v35 = *(ptr_u *)&local_130[16];
                v36 = *(uint32_u *)&local_130[8];
                if (v36 != 0) {
                    v37 = 0;
                    do {
                        v38 = ((char *)(v35)) + v37;
                        if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                            *(uint8_t *)v38 = 128;
                        }
                        v39 = ((char *)(v38)) + 1;
                        if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                            *(uint8_t *)v39 = 128;
                        }
                        v40 = ((char *)(v38)) + 2;
                        if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                            *(uint8_t *)v40 = 128;
                        }
                        v41 = ((char *)(v38)) + 3;
                        if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                            *(uint8_t *)v41 = 128;
                        }
                        v42 = ((char *)(v38)) + 4;
                        if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                            *(uint8_t *)v42 = 128;
                        }
                        v43 = ((char *)(v38)) + 5;
                        if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                            *(uint8_t *)v43 = 128;
                        }
                        v44 = ((char *)(v38)) + 6;
                        if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                            *(uint8_t *)v44 = 128;
                        }
                        v45 = ((char *)(v38)) + 7;
                        if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                            *(uint8_t *)v45 = 128;
                        }
                        v46 = ((char *)(v38)) + 8;
                        if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                            *(uint8_t *)v46 = 128;
                        }
                        v47 = ((char *)(v38)) + 9;
                        if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                            *(uint8_t *)v47 = 128;
                        }
                        v48 = ((char *)(v38)) + 10;
                        if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                            *(uint8_t *)v48 = 128;
                        }
                        v49 = ((char *)(v38)) + 11;
                        if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                            *(uint8_t *)v49 = 128;
                        }
                        v50 = ((char *)(v38)) + 12;
                        if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                            *(uint8_t *)v50 = 128;
                        }
                        v51 = ((char *)(v38)) + 13;
                        if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                            *(uint8_t *)v51 = 128;
                        }
                        v52 = ((char *)(v38)) + 14;
                        if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                            *(uint8_t *)v52 = 128;
                        }
                        v53 = ((char *)(v38)) + 15;
                        if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                            *(uint8_t *)v53 = 128;
                        }
                        v37 = v37 + 80;
                    } while (((uint64_t)v36 << 4) + ((uint64_t)v36 << 6) != v37);
                    v35 = *(ptr_u *)&local_130[16];
                }
                *(uint32_u *)&local_130[12] = 0;
                if (v35 != NULL) {
                    sub_144d9c130(((uint64_t)(v35)));
                }
            }
        }
    }
L_b73:
    v54 = *(uint64_u *)&local_101[73];
    if (v54 != 0) {
        ((fn_t)v54)((uint64_t)local_99 & 0xfffffffffffffff0, v19);
    }
    v55 = *(uint64_u *)&local_101[81];
    v56 = a5;
    *(uint64_u *)&local_99[65] = *(uint64_u *)&local_101[65];
    *(uint64_u *)&local_99[73] = v54;
    *(uint64_u *)&local_99[81] = v55;
    sub_1418199c0(local_1e0, ((struct s_141819a70_1 *)(local_1b8)), v56, ((struct s_14006be10_32 *)(local_a8)));
    if (*(uint8_t *)local_1b8 == 1) {
        v57 = *(ptr_u *)&local_1b8[24];
        v58 = *(uint32_u *)&local_1b8[16];
        if (v58 != 0) {
            v59 = 0;
            do {
                v60 = ((char *)(v57)) + v59;
                if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
                    *(uint8_t *)v60 = 128;
                }
                v61 = ((char *)(v60)) + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
                    *(uint8_t *)v61 = 128;
                }
                v62 = ((char *)(v60)) + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
                    *(uint8_t *)v62 = 128;
                }
                v63 = ((char *)(v60)) + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v63)) {
                    *(uint8_t *)v63 = 128;
                }
                v64 = ((char *)(v60)) + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v64)) {
                    *(uint8_t *)v64 = 128;
                }
                v65 = ((char *)(v60)) + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v65)) {
                    *(uint8_t *)v65 = 128;
                }
                v66 = ((char *)(v60)) + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
                    *(uint8_t *)v66 = 128;
                }
                v67 = ((char *)(v60)) + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v67)) {
                    *(uint8_t *)v67 = 128;
                }
                v68 = ((char *)(v60)) + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v68)) {
                    *(uint8_t *)v68 = 128;
                }
                v69 = ((char *)(v60)) + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
                    *(uint8_t *)v69 = 128;
                }
                v70 = ((char *)(v60)) + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
                    *(uint8_t *)v70 = 128;
                }
                v71 = ((char *)(v60)) + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v71)) {
                    *(uint8_t *)v71 = 128;
                }
                v72 = ((char *)(v60)) + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v72)) {
                    *(uint8_t *)v72 = 128;
                }
                v73 = ((char *)(v60)) + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v73)) {
                    *(uint8_t *)v73 = 128;
                }
                v74 = ((char *)(v60)) + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v74)) {
                    *(uint8_t *)v74 = 128;
                }
                v75 = ((char *)(v60)) + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v75)) {
                    *(uint8_t *)v75 = 128;
                }
                v59 = v59 + 80;
            } while (((uint64_t)v58 << 4) + ((uint64_t)v58 << 6) != v59);
            v57 = *(ptr_u *)&local_1b8[24];
        }
        *(uint32_u *)&local_1b8[20] = 0;
        if (v57 != NULL) {
            sub_144d9c130(((uint64_t)(v57)));
        }
    }
    v76 = *(uint64_u *)&local_101[81];
    if (v76 != 0) {
        ((fn_t)v76)(v19);
    }
    return;
}
