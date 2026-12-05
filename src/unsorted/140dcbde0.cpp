#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140dcbde0.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/140014c50.h"
#include "unsorted/1400317f0.h"
#include "unsorted/14005c700.h"
#include "unsorted/1400b2470.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1452ef740.h"

void class_1463dde30::vf16()
{
    struct s_140dcbde0_32 *v1;
    uint64_t v2, v4;
    uint32_t v3, v6, v7;
    struct s_140dcbde0_33 *v5;
    void *v8, *v9, *v10;
    struct s_140dcbde0_34 *v11;
    uint16_t v12;
    uint8_t local_58[21];

    if (this->f0xee4_32 == 0) {
        return;
    }
    v1 = ((struct s_140dcbde0_32 *)(((char *)((void *)this)) + 3824));
    v2 = 0;
    for (;;) {
        v3 = v1->f0x0_32;
        v4 = (uint64_t)v3 & 0x1ffff;
        if (v4 == 0x1ffff) {
            v1->f0x8_64 = 0;
        } else {
            v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
            if (v5 == NULL) {
                v1->f0x8_64 = 0;
            } else {
                v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
                if (((v6 >> 17) & 0x3ff) != v3 >> 22) {
                    v1->f0x8_64 = 0;
                } else {
                    v7 = v5->f0x30_32;
                    if ((v6 & v7) != v7) {
                        v1->f0x8_64 = 0;
                    } else {
                        v8 = (void *)v5->f0x0_64;
                        if (v8 == NULL) {
                            v1->f0x8_64 = 0;
                        } else {
                            v9 = ((char *)(v8)) + (uint32_t)v4 * v5->f0x8_32;
                            v10 = ((char *)(v9)) + 40;
                            if (*(uint64_u *)v10 == 0) {
                                v1->f0x8_64 = 0;
                            } else {
                                sub_1452ef740(((struct s_1400016d0_33 *)(v9)), (uint64_t)1 << (this->f0xc_8 & 0x3f));
                                v11 = ((struct s_14005d3e0_43 *)(*(ptr_u *)v10));
                                if ((int16_t)v11->f0x14_16 < 0) {
                                    v12 = v1->f0x62_16;
                                    *(ptr_u *)local_58 = v9;
                                    *(ptr_u *)&local_58[8] = v11;
                                    *(uint16_u *)&local_58[16] = v12 & 0x1f;
                                    *(uint16_u *)&local_58[18] = (v12 >> 13) & 1 ? ((uint32_t)v12 >> 5) & 0xff : 0xffff;
                                    *(uint8_t *)&local_58[20] = 0;
                                    sub_140dcbf30(((struct s_140dcbf30_0 *)(this->f0x770_64)), ((struct s_140014c50_0 *)(local_58)));
                                }
                            }
                        }
                    }
                }
            }
        }
        v2 = v2 + 1;
        if (v2 >= this->f0xee4_32) break;
        v1 = ((struct s_140dcbde0_32 *)(((char *)((void *)v1)) + 112));
    }
    return;
}

void sub_140dcbf30(struct s_140dcbf30_0 *a1, struct s_140dcbf30_1 *a2)
{
    uint32_t v1, v2, v8, v13, v14, v17, v18, v20, v21, v22, v24, v25, v30, v37, v39, v41;
    bool v3, v19, v23, v28, v31, v32, v35, v38, v43, v47;
    uint64_t v4, v5, v7, v9, v10, v11, v12, v15, v29, v36;
    void *v6, *v16;
    int64_t v26, v27, v33, v34, v40, v42, v44, v45, v46;
    uint64_t local_48;

    v1 = a1->f0x168_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = a1->f0x168_32;
            v3 = v1 == v2;
            a1->f0x168_32 = v3 ? v1 | 0x1000000 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = (int64_t)(int32_t)a1->f0x184_32 << 4;
            v5 = v4 + (uint64_t)g_148563f10;
            v6 = *(ptr_u *)v5;
            v7 = v4 + (uint64_t)g_148563f0c;
            v8 = *(uint32_u *)v7;
            if (v8 != 0) {
                v9 = a2->f0x0_64;
                v10 = 0;
                do {
                    if (*(uint64_u *)(((char *)(v6)) + v10) == v9) goto L_b27;
                    v10 = v10 + 24;
                } while (((uint64_t)v8 << 3) + ((uint64_t)v8 << 4) != v10);
            }
            v11 = v4 + (uint64_t)g_148563f08;
            if (v8 != *(uint32_u *)v11) {
                v12 = v8;
            } else {
                v13 = (v8 > 1 ? v8 >> 1 : 1) + v8;
                v6 = (void *)sub_144d9c140(8, ((uint64_t)v13 << 3) + ((uint64_t)v13 << 4));
                v14 = *(uint32_u *)v7;
                if (v14 != 0) {
                    memcpy(v6, ((void *)(*(uint64_u *)v5)), ((uint64_t)v14 << 3) + ((uint64_t)v14 << 4));
                }
                v15 = *(uint64_u *)v5;
                if (v15 != 0) {
                    sub_144d9c130(v15);
                }
                *(ptr_u *)v5 = v6;
                *(uint32_u *)v11 = v13;
                v12 = *(uint32_u *)v7;
            }
            *(uint32_u *)v7 = (uint32_t)v12 + 1;
            v16 = ((char *)(v6)) + v12 * 24;
            *(uint64_u *)(((char *)(v16)) + 16) = a2->f0x10_64;
            *(uint128_u *)v16 = *(uint128_u *)a2;
        L_b27:
            v17 = a1->f0x168_32;
            for (;;) {
                v18 = a1->f0x168_32;
                v19 = v17 == v18;
                a1->f0x168_32 = v19 ? v17 & 0xfeffffff : v18;
                v20 = v19 ? (uint64_t)v17 : (uint64_t)v18;
                if (v17 != v18) {
                    v17 = v20;
                } else {
                    break;
                }
            }
            if ((v20 & 0xff0000) == 0) {
                if ((v20 & 0xff00) == 0) {
                    return;
                }
                v21 = a1->f0x168_32;
                for (;;) {
                    v22 = a1->f0x168_32;
                    v23 = v21 == v22;
                    a1->f0x168_32 = v23 ? v21 & 0xffff00ff : v22;
                    v24 = v23 ? (uint64_t)v21 : (uint64_t)v22;
                    if (v21 != v22) {
                        v21 = v24;
                    } else {
                        break;
                    }
                }
                v25 = (v24 >> 8) & 0xff;
                if (v25 == 0) {
                    return;
                }
                v26 = a1->f0x170_64;
                local_48 = v26;
                for (;;) {
                    if (v26 < 0) {
                        if ((uint8_t)sub_1400062d0(((char *)((void *)a1)) + 368, v25, &local_48) != 0) break;
                        v26 = local_48;
                    } else {
                        v27 = a1->f0x170_64;
                        v28 = v26 == v27;
                        a1->f0x170_64 = v28 ? v26 + ((uint64_t)v25 << 32) : (uint64_t)v27;
                        v26 = v28 ? v26 : v27;
                        if (local_48 == (uint64_t)v26) break;
                        local_48 = v26;
                    }
                }
            } else {
                v29 = v20 & 0xfeffffff;
                do {
                    if (((uint32_t)v29 & 0xff0000) == 0) {
                        return;
                    }
                    v30 = a1->f0x168_32;
                    v31 = (uint32_t)v29 == v30;
                    a1->f0x168_32 = v31 ? (uint32_t)(v29 - 0x10000) : v30;
                    v32 = (uint32_t)v29 != v30;
                    if (v32) {
                        v29 = v31 ? (uint64_t)(uint32_t)v29 : (uint64_t)v30;
                    } else {
                        v33 = a1->f0x178_64;
                        for (;;) {
                            local_48 = v33;
                            for (;;) {
                                if (v33 > -1) {
                                    v34 = a1->f0x178_64;
                                    v35 = v33 == v34;
                                    a1->f0x178_64 = v35 ? v33 + 4294967296 : v34;
                                    v33 = v35 ? v33 : v34;
                                    if (local_48 == (uint64_t)v33) goto break_b41;
                                    break;
                                }
                                if ((uint8_t)sub_1400062d0(((char *)((void *)a1)) + 376, 1, &local_48) != 0) goto break_b41;
                                v33 = local_48;
                            }
                        }
                    }
                break_b41:;
                } while (v32);
            }
            return;
        }
        v36 = v1;
        v37 = a1->f0x168_32;
        v38 = v1 == v37;
        a1->f0x168_32 = v38 ? v1 + 0x10000 : v37;
        if (v1 != v37) {
            v1 = v38 ? v36 : (uint64_t)v37;
            continue;
        }
        v39 = ((uint32_t)a1->f0x178_64 >> 7) & 0xffffff;
        v40 = a1->f0x178_64;
        v41 = v39;
        while (v41 != 0) {
            if (v40 < 4294967296) {
                pause();
                v40 = a1->f0x178_64;
            } else {
                v42 = a1->f0x178_64;
                v43 = v40 == v42;
                a1->f0x178_64 = v43 ? v40 + -4294967296 : v42;
                v44 = v43 ? v40 : v42;
                if (v40 == v44) goto L_b16;
                v40 = v44;
            }
            v41 = v41 - 1;
        }
        v45 = a1->f0x178_64;
        do {
            local_48 = v45;
            for (; v45 <= 4294967295; v45 = local_48) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 376, 1, &local_48) != 0) goto L_b16;
            }
            v46 = a1->f0x178_64;
            v47 = v45 == v46;
            a1->f0x178_64 = v47 ? v45 + -4294967296 : v46;
            v45 = v47 ? v45 : v46;
        } while (local_48 != (uint64_t)v45);
    L_b16:
        v1 = v36;
    }
}
