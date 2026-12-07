#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143e9f5b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vfx/vfx_1404a94c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14093e830.h"
#include "americas/src/sub_story/game/streaming/streaming_141450350.h"
#include "americas/src/sub_story/game/streaming/streaming_141868ff0.h"
#include "americas/src/sub_story/game/streaming/streaming_143338920.h"
#include "americas/src/sub_story/game/streaming/streaming_14333a330.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_143e9f5b0(struct s_143e9f5b0_0 *a1, struct s_143e9f5b0_1 *a2)
{
    struct s_143e9f5b0_33 *rax;
    uint8_t v1;
    uint32_t v2, v3, v4, v5, v6, v8, v14, v16, v19, v25, v27, v32;
    struct s_143e9f5b0_35 *v7;
    uint16_t v9, v15, v20, v26, v30;
    struct s_143e9f5b0_33 *v10, *v21;
    uint64_t v11, v12, v17, v18, v22, v23, v28, v29, v33;
    void *v13, *v24, *v31;

    v1 = a1->f0x0_32;
    if ((v1 & 0x40) == 0) {
        v2 = 0;
    } else {
        v3 = a2->f0x10_32;
        if (v3 != a1->f0x20_32) {
            v2 = 0;
            rax = (struct s_143e9f5b0_33 *)(uint64_t)v3;
        } else {
            rax = (struct s_143e9f5b0_33 *)(((uint64_t)v3 & 0xffffffffffffff00) | 1);
            if (a1->f0x4_32 == 1) {
                return (uint64_t)rax;
            }
            v2 = 64;
        }
    }
    if ((v1 & 4) != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v4 = a1->f0x10_32 & a2->f0x18_32;
        if ((v4 & 0x7fffffff) == 0) {
            rax = (struct s_143e9f5b0_33 *)(uint64_t)v4;
        } else {
            rax = (struct s_143e9f5b0_33 *)(((uint64_t)v4 & 0xffffffffffffff00) | 1);
            if (a1->f0x4_32 == 1) {
                return (uint64_t)rax;
            }
            v2 = v2 | 4;
        }
    }
    v5 = a1->f0x0_32;
    if (((uint8_t)v5 & 8) != 0) {
        v6 = a2->f0xc_32;
        if (v6 != a1->f0x14_32) {
            rax = (struct s_143e9f5b0_33 *)(uint64_t)v6;
        } else {
            rax = (struct s_143e9f5b0_33 *)(((uint64_t)v6 & 0xffffffffffffff00) | 1);
            if (a1->f0x4_32 == 1) {
                return (uint64_t)rax;
            }
            v2 = v2 | 8;
        }
    }
    if (((uint8_t)v5 & 3) != 0) {
        v7 = (struct s_143e9f5b0_35 *)a2->f0x0_64;
        if (v7 != NULL) {
            if (((uint8_t)v5 & 1) != 0) {
                rax = (struct s_143e9f5b0_33 *)sub_141450350(v7->f0x28_64, v7->f0x30_16, a1->f0x8_32);
                if ((uint8_t)(uint64_t)rax != 0) {
                    rax = (struct s_143e9f5b0_33 *)(((uint64_t)rax & 0xffffffffffffff00) | 1);
                    if (a1->f0x4_32 == 1) {
                        return (uint64_t)rax;
                    }
                    v2 = v2 | 1;
                }
            }
            if (((uint8_t)v5 & 2) != 0) {
                rax = (struct s_143e9f5b0_33 *)sub_14333a330(v7->f0x18_64, v7->f0x20_16, a1->f0xc_32);
                if ((uint8_t)(uint64_t)rax != 0) {
                    rax = (struct s_143e9f5b0_33 *)(((uint64_t)rax & 0xffffffffffffff00) | 1);
                    if (a1->f0x4_32 == 1) {
                        return (uint64_t)rax;
                    }
                    v2 = v2 | 2;
                }
            }
        }
    }
    if (((uint8_t)v5 & 0x10) != 0) {
        v8 = a2->f0x8_32;
        if ((uint8_t)sub_14093e910() != 0) {
            rax = (struct s_143e9f5b0_33 *)sub_1433397d0(v8);
            if ((uint8_t)(uint64_t)rax != 0) goto L_b39;
        }
        rax = *(ptr_u *)&g_14abb9aa8;
        if (rax != NULL) {
            v9 = rax->f0x68_16;
            if (v9 != 0) {
                v10 = (struct s_143e9f5b0_33 *)rax->f0x60_64;
                v11 = v9;
                rax = v10;
                do {
                    v12 = v11 >> 1;
                    v13 = (void *)rax + v12 * 40;
                    v14 = *(uint32_u *)v13;
                    v11 = v14 >= v8 ? v12 : ~v12 + v11;
                    rax = (struct s_143e9f5b0_33 *)(v14 < v8 ? (uint64_t)v13 + 40 : (uint64_t)rax);
                } while ((int64_t)v11 > 0);
                if ((uint64_t)rax != (uint64_t)v10 + (uint64_t)v9 * 40 && rax->f0x0_32 == v8) {
                    v15 = rax->f0x20_16;
                    if (v15 != 0) {
                        rax = (struct s_143e9f5b0_33 *)rax->f0x18_64;
                        v16 = a1->f0x18_32;
                        v17 = (uint64_t)((uint32_t)v15 << 4) * 3;
                        v18 = 0;
                        while (*(uint32_u *)((void *)rax + v18) != v16) {
                            v18 = v18 + 48;
                            if (v17 == v18) goto L_b39;
                        }
                        rax = (struct s_143e9f5b0_33 *)(((uint64_t)rax & 0xffffffffffffff00) | 1);
                        if (a1->f0x4_32 == 1) {
                            return (uint64_t)rax;
                        }
                        v2 = v2 | 0x10;
                    }
                }
            }
        }
    }
L_b39:
    if (((uint8_t)v5 & 0x20) != 0) {
        v19 = a2->f0x8_32;
        if ((uint8_t)sub_14093e910() != 0) {
            rax = (struct s_143e9f5b0_33 *)sub_1433397d0(v19);
            if ((uint8_t)(uint64_t)rax != 0) goto L_b55;
        }
        rax = *(ptr_u *)&g_14abb9aa8;
        if (rax != NULL) {
            v20 = rax->f0x68_16;
            if (v20 != 0) {
                v21 = (struct s_143e9f5b0_33 *)rax->f0x60_64;
                v22 = v20;
                rax = v21;
                do {
                    v23 = v22 >> 1;
                    v24 = (void *)rax + v23 * 40;
                    v25 = *(uint32_u *)v24;
                    v22 = v25 >= v19 ? v23 : ~v23 + v22;
                    rax = (struct s_143e9f5b0_33 *)(v25 < v19 ? (uint64_t)v24 + 40 : (uint64_t)rax);
                } while ((int64_t)v22 > 0);
                if ((uint64_t)rax != (uint64_t)v21 + (uint64_t)v20 * 40 && rax->f0x0_32 == v19) {
                    v26 = rax->f0x20_16;
                    if (v26 != 0) {
                        rax = (struct s_143e9f5b0_33 *)rax->f0x18_64;
                        v27 = a1->f0x1c_32;
                        v28 = (uint64_t)((uint32_t)v26 << 4) * 3;
                        v29 = 0;
                        while (*(uint32_u *)((void *)rax + v29) != v27) {
                            v29 = v29 + 48;
                            if (v28 == v29) goto L_b55;
                        }
                        rax = (struct s_143e9f5b0_33 *)(((uint64_t)rax & 0xffffffffffffff00) | 1);
                        if (a1->f0x4_32 == 1) {
                            return (uint64_t)rax;
                        }
                        v2 = v2 | 0x20;
                    }
                }
            }
        }
    }
L_b55:
    if ((int8_t)v5 <= -1) {
        v30 = a2->f0x38_16;
        if (v30 == 0) {
            rax = (struct s_143e9f5b0_33 *)(uint64_t)v30;
        } else {
            v31 = (void *)a2->f0x30_64;
            v32 = a1->f0x24_32;
            v33 = 0;
            while (*(uint32_u *)(v31 + (v33 << 3)) != v32) {
                v33 = v33 + 1;
                if (v30 == v33) {
                    rax = (struct s_143e9f5b0_33 *)(uint64_t)v30;
                    goto L_b63;
                }
            }
            rax = (struct s_143e9f5b0_33 *)(((uint64_t)v30 & 0xffffffffffffff00) | 1);
            if (a1->f0x4_32 == 1) {
                return (uint64_t)rax;
            }
            v2 = v2 | 0x80;
        }
    }
L_b63:
    if ((v5 >> 8) & 1) {
        rax = (struct s_143e9f5b0_33 *)(uint64_t)a2->f0x28_32;
        if (a1->f0x28_64 == (uint64_t)rax) {
            rax = (struct s_143e9f5b0_33 *)(((uint64_t)rax & 0xffffffffffffff00) | 1);
            if (a1->f0x4_32 == 1) {
                return (uint64_t)rax;
            }
            v2 = v2 | 0x100;
        }
    }
    rax = (struct s_143e9f5b0_33 *)(((uint64_t)rax & 0xffffffffffffff00) | (uint8_t)(((v2 ^ v5) | a1->f0x4_32) == 0));
    return (uint64_t)rax;
}
