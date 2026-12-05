#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140cdd0f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/1401784d0.h"
#include "unsorted/140643e70.h"
#include "unsorted/1409934b0.h"
#include "unsorted/1455db8cc.h"

void sub_140cdd0f0(void)
{
    void *v1, *v5;
    struct s_140cdd0f0_33 *v2;
    struct s_140cdd0f0_34 *v3, *v26;
    struct s_140cdd0f0_35 *v4;
    uint64_t v6, v18, v30;
    int32_t v7;
    bool v8, v12, v17, v20, v21, v24, v29, v32, v37, v41;
    uint32_t v9, v10, v11, v13, v14, v19, v25, v27, v28, v31, v33, v35;
    int64_t v15, v16, v22, v23, v34, v36, v38, v39, v40;
    uint64_t local_48;

    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(ptr_u *)v1;
    v3 = (struct s_140cdd0f0_34 *)v2->f0x1470_64;
    v4 = *(ptr_u *)(g_14abc3c38 + ((int64_t)(int32_t)v2->f0x1458_32 << 3));
    if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v5 = (void *)*(uint64_t __seg_gs *)0x58;
        v6 = v3->f0x3988_32;
        v7 = *(uint32_u *)(*(uint64_u *)v5 + (v6 << 2) + 5216);
        if (*(uint8_t *)(*(uint64_u *)(v5 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v6 = v3->f0x3988_32;
        }
    } else {
        v6 = v3->f0x3988_32;
        v7 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v6 << 2) + 5216);
    }
    *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v6 << 2) + 5216) = 0;
    v8 = v7 < 1;
    if (!v8) {
        v9 = v3->f0x20_32 - 1;
        v3->f0x20_32 = v9;
        if ((uint8_t)v9 == 0) {
            if ((v9 & 0xff0000) == 0) {
                if ((v9 & 0xff00) != 0) {
                    v10 = v3->f0x20_32;
                    for (;;) {
                        v11 = v3->f0x20_32;
                        v12 = v10 == v11;
                        v3->f0x20_32 = v12 ? v10 & 0xffff00ff : v11;
                        v13 = v12 ? (uint64_t)v10 : (uint64_t)v11;
                        if (v10 != v11) {
                            v10 = v13;
                        } else {
                            break;
                        }
                    }
                    v14 = (v13 >> 8) & 0xff;
                    if (v14 != 0) {
                        v15 = v3->f0x28_64;
                        local_48 = v15;
                        for (;;) {
                            if (v15 < 0) {
                                if ((uint8_t)sub_1400062d0((void *)v3 + 40, v14, &local_48) != 0) break;
                                v15 = local_48;
                            } else {
                                v16 = v3->f0x28_64;
                                v17 = v15 == v16;
                                v3->f0x28_64 = v17 ? v15 + ((uint64_t)v14 << 32) : (uint64_t)v16;
                                v15 = v17 ? v15 : v16;
                                if (local_48 == (uint64_t)v15) break;
                                local_48 = v15;
                            }
                        }
                    }
                }
            } else {
                v18 = v9;
                for (;;) {
                    if (((uint32_t)v18 & 0xff0000) == 0) break;
                    v19 = v3->f0x20_32;
                    v20 = (uint32_t)v18 == v19;
                    v3->f0x20_32 = v20 ? (uint32_t)(v18 - 0x10000) : v19;
                    v21 = (uint32_t)v18 != v19;
                    if (v21) {
                        v18 = v20 ? (uint64_t)(uint32_t)v18 : (uint64_t)v19;
                    } else {
                        v22 = v3->f0x30_64;
                        for (;;) {
                            local_48 = v22;
                            for (;;) {
                                if (v22 > -1) {
                                    v23 = v3->f0x30_64;
                                    v24 = v22 == v23;
                                    v3->f0x30_64 = v24 ? v22 + 4294967296 : v23;
                                    v22 = v24 ? v22 : v23;
                                    if (local_48 == (uint64_t)v22) goto break_b43;
                                    break;
                                }
                                if ((uint8_t)sub_1400062d0((void *)v3 + 48, 1, &local_48) != 0) goto break_b43;
                                v22 = local_48;
                            }
                        }
                    }
                break_b43:
                    if (!v21) break;
                }
            }
        }
    }
    if (v4->f0x70_32 != 0) {
        v25 = v4->f0x70_32;
        v4->f0x70_32 = v25 + 0x80000000;
        if (v25 != 0) {
            sub_1401784d0(v4->f0x78_64);
        }
        v4->f0x70_32 = 0;
    }
    v26 = (struct s_140cdd0f0_34 *)v2->f0x1470_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)v26->f0x3988_32 << 2) + 5216) = v7;
    if (v8) {
        return;
    }
    v27 = v26->f0x20_32;
    for (;;) {
        if ((v27 & 0x1ff0000) == 0) {
            v28 = v26->f0x20_32;
            v29 = v27 == v28;
            v26->f0x20_32 = v29 ? v27 + 1 : v28;
            if (v27 == v28) break;
            v27 = v29 ? (uint64_t)v27 : (uint64_t)v28;
        } else {
            v30 = v27;
            v31 = v26->f0x20_32;
            v32 = v27 == v31;
            v26->f0x20_32 = v32 ? v27 + 256 : v31;
            if (v27 != v31) {
                v27 = v32 ? v30 : (uint64_t)v31;
                continue;
            }
            v33 = ((uint32_t)v26->f0x28_64 >> 7) & 0xffffff;
            v34 = v26->f0x28_64;
            v35 = v33;
            while (v35 != 0) {
                if (v34 < 4294967296) {
                    pause();
                    v34 = v26->f0x28_64;
                } else {
                    v36 = v26->f0x28_64;
                    v37 = v34 == v36;
                    v26->f0x28_64 = v37 ? v34 + -4294967296 : v36;
                    v38 = v37 ? v34 : v36;
                    if (v34 == v38) goto L_b29;
                    v34 = v38;
                }
                v35 = v35 - 1;
            }
            v39 = v26->f0x28_64;
            do {
                local_48 = v39;
                for (; v39 <= 4294967295; v39 = local_48) {
                    if ((uint8_t)sub_140006180((void *)v26 + 40, 1, &local_48) != 0) goto L_b29;
                }
                v40 = v26->f0x28_64;
                v41 = v39 == v40;
                v26->f0x28_64 = v41 ? v39 + -4294967296 : v40;
                v39 = v41 ? v39 : v40;
            } while (local_48 != (uint64_t)v39);
        L_b29:
            v27 = v30;
        }
    }
    return;
}
