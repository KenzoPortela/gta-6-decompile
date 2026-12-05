#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140a19b20.h"
#include "unsorted/140006180.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140076c60.h"
#include "unsorted/140234570.h"
#include "unsorted/1402ac110.h"
#include "unsorted/1407d3370.h"
#include "unsorted/140989c90.h"
#include "unsorted/140a1a2b0.h"
#include "unsorted/144ed9e90.h"
#include "unsorted/144ed9f20.h"
#include "unsorted/1455cd990.h"

int8_t sub_140a19b20(struct s_140a19b20_0 *a1)
{
    uint64_t v1;
    bool v2;

    v1 = a1->f0x88_64;
    sub_140a19b80(a1);
    v2 = a1->f0x90_64 != 0;
    if (__builtin_expect(!!(v2), 0)) {
        if (v1 != 0) {
            sub_140a19ce0(a1, sub_140a1a210(a1));
        }
        sub_140a1a2b0(a1->f0xa8_64);
    }
    return v2;
}

void sub_140a19b80(struct s_140a19b80_0 *a1)
{
    struct s_140a19b80_32 *v1;
    struct s_140a19b80_33 *v2, *v3;
    uint64_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;

    v1 = (struct s_140a19b80_32 *)a1->f0x88_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct s_140a19b80_33 *)v1->f0x90_64;
        if (v2 != NULL) {
            if ((void *)v2 != a1) {
                for (;;) {
                    v3 = (struct s_140a19b80_33 *)v2->f0x98_64;
                    if (v3 == NULL) break;
                    if ((void *)v3 == a1) {
                        v2->f0x98_64 = v3->f0x98_64;
                        break;
                    }
                    v2 = v3;
                }
            } else {
                v1->f0x90_64 = v2->f0x98_64;
            }
        }
        a1->f0xa8_64 = 0;
    }
    v4 = a1->f0x80_64 + 26;
    *(uint8_t *)v4 = *(uint8_t *)v4 & 0xdf;
    v5 = a1->f0x80_64 + 28;
    *(uint8_t *)v5 = *(uint8_t *)v5 & 0xf7;
    v6 = a1->f0x80_64 + 28;
    *(uint8_t *)v6 = *(uint8_t *)v6 & 0xef;
    v7 = a1->f0x80_64 + 26;
    *(uint8_t *)v7 = *(uint8_t *)v7 & 0xbf;
    v8 = a1->f0x80_64 + 26;
    *(uint8_t *)v8 = *(uint8_t *)v8 & 0x7f;
    v9 = a1->f0x80_64 + 27;
    *(uint8_t *)v9 = *(uint8_t *)v9 & 0xfe;
    v10 = a1->f0x80_64 + 27;
    *(uint8_t *)v10 = *(uint8_t *)v10 & 0xfd;
    v11 = a1->f0x80_64 + 27;
    *(uint8_t *)v11 = *(uint8_t *)v11 & 0xfb;
    v12 = a1->f0x80_64 + 27;
    *(uint8_t *)v12 = *(uint8_t *)v12 & 0xf7;
    v13 = a1->f0x80_64 + 27;
    *(uint8_t *)v13 = *(uint8_t *)v13 & 0xef;
    v14 = a1->f0x80_64 + 27;
    *(uint8_t *)v14 = *(uint8_t *)v14 & 0xdf;
    v15 = a1->f0x80_64 + 27;
    *(uint8_t *)v15 = *(uint8_t *)v15 & 0xbf;
    a1->f0xce_8 = a1->f0xce_8 & 0x7f;
    a1->f0x88_64 = 0;
    a1->f0x98_64 = 0;
    a1->f0xb0_64 = 0xffffffff00000000;
    if (v1 != NULL) {
        sub_140a19ca0(a1); return;
    }
    return;
}

void sub_140a19ca0(struct s_140a19ca0_0 *a1)
{
    struct s_140a19ca0_32 *v1;

    a1->f0xa8_64 = 0;
    v1 = (struct s_140a19ca0_32 *)a1->f0x90_64;
    while (v1 != NULL) {
        sub_140a19ca0(v1);
        v1 = (struct s_140a19ca0_32 *)v1->f0x98_64;
    }
    return;
}

void sub_140a19ce0(struct s_140a19ce0_0 *a1, void *a2)
{
    struct s_140a19d40_1 *v1;
    struct s_140a19ce0_33 *v2;

    v1 = (struct s_140a19d40_1 *)a1->f0x80_64;
    a1->f0xa8_64 = (uint64_t)a2;
    sub_140a19d40(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 0x141a8), v1);
    v2 = (struct s_140a19ce0_33 *)a1->f0x90_64;
    while (v2 != NULL) {
        sub_140a19ce0(v2, a2);
        v2 = (struct s_140a19ce0_33 *)v2->f0x98_64;
    }
    return;
}

void sub_140a19d40(struct s_140a19d40_0 *a1, struct s_140a19d40_1 *a2)
{
    uint64_t v1, v3, v6, v8, v17, v32, v46, v58, v77;
    void *v2, *v4, *v5;
    uint8_t v7, v11, v12, v13, v48;
    struct s_140a19d40_33 *v9;
    uint16_t v10;
    uint32_t v14, v15, v18, v20, v22, v29, v30, v33, v35, v37, v49, v50, v51, v53, v54, v59, v65, v66,
        v68, v69, v70, v72, v73, v78;
    bool v16, v19, v24, v28, v31, v34, v39, v43, v52, v57, v60, v61, v64, v67, v71, v76, v79, v80, v83;
    int64_t v21, v23, v25, v26, v27, v36, v38, v40, v41, v42, v55, v56, v62, v63, v74, v75, v81, v82;
    struct s_144ed9f20_1 *v44;
    struct s_144ed9e90_0 *v45;
    struct s_144ed9e90_16 *v47;
    uint8_t local_79;
    uint8_t local_78[56];

    v1 = a2->f0x10_16;
    v2 = (void *)a1->f0x68_64;
    v3 = sub_140234570(a1, a2);
    v4 = v2 + ((uint32_t)(v1 * 5) << 4);
    v5 = v4 + 8;
    v6 = *(uint64_u *)v5;
    if (__builtin_expect(!!(v3 == v6), 0)) {
        return;
    }
    if (v6 == 0) {
        v7 = 0;
    } else {
        v7 = (uint8_t)sub_1455cd990(a1, v6);
    }
    *(uint64_u *)&local_78[48] = v1;
    *(uint64_u *)&local_78[40] = v3;
    v8 = sub_1455cd990(a1, v3);
    v9 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v10 = v9->f0x13a4_16 | v9->f0x13a2_16;
    v11 = (uint8_t)v8 | v7;
    v12 = (v10 != 0) & v11;
    v13 = v11 & (v10 == 0);
    local_79 = v12;
    if (!(v12 != 1)) {
        v29 = a1->f0x48_32;
        for (;;) {
            if (__builtin_expect(!!((v29 & 0x10000ff) == 0), 1)) {
                v30 = a1->f0x48_32;
                v31 = v29 == v30;
                a1->f0x48_32 = v31 ? v29 | 0x1000000 : v30;
                if (v29 == v30) break;
                v29 = v31 ? (uint64_t)v29 : (uint64_t)v30;
            } else {
                v32 = v29;
                v33 = a1->f0x48_32;
                v34 = v29 == v33;
                a1->f0x48_32 = v34 ? v29 + 0x10000 : v33;
                if (v29 != v33) {
                    v29 = v34 ? v32 : (uint64_t)v33;
                    continue;
                }
                v35 = ((uint32_t)a1->f0x58_64 >> 7) & 0xffffff;
                v36 = a1->f0x58_64;
                v37 = v35;
                while (v37 != 0) {
                    if (!(v36 < 4294967296)) {
                        v38 = a1->f0x58_64;
                        v39 = v36 == v38;
                        a1->f0x58_64 = v39 ? v36 + -4294967296 : v38;
                        v40 = v39 ? v36 : v38;
                        if (v36 == v40) goto L_b20;
                        v36 = v40;
                    } else {
                        pause();
                        v36 = a1->f0x58_64;
                    }
                    v37 = v37 - 1;
                }
                v41 = a1->f0x58_64;
                do {
                    *(uint64_u *)local_78 = v41;
                    for (; v41 <= 4294967295; v41 = *(uint64_u *)local_78) {
                        if ((uint8_t)sub_140006180((void *)a1 + 88, 1, local_78) != 0) goto L_b20;
                    }
                    v42 = a1->f0x58_64;
                    v43 = v41 == v42;
                    a1->f0x58_64 = v43 ? v41 + -4294967296 : v42;
                    v41 = v43 ? v41 : v42;
                } while (*(uint64_u *)local_78 != (uint64_t)v41);
            L_b20:
                v29 = v32;
            }
        }
    } else {
        if (v13 != 0) {
            v14 = a1->f0x48_32;
            for (;;) {
                if ((v14 & 0x1ff0000) == 0) {
                    v15 = a1->f0x48_32;
                    v16 = v14 == v15;
                    a1->f0x48_32 = v16 ? v14 + 1 : v15;
                    if (v14 == v15) break;
                    v14 = v16 ? (uint64_t)v14 : (uint64_t)v15;
                } else {
                    v17 = v14;
                    v18 = a1->f0x48_32;
                    v19 = v14 == v18;
                    a1->f0x48_32 = v19 ? v14 + 256 : v18;
                    if (v14 != v18) {
                        v14 = v19 ? v17 : (uint64_t)v18;
                        continue;
                    }
                    v20 = ((uint32_t)a1->f0x50_64 >> 7) & 0xffffff;
                    v21 = a1->f0x50_64;
                    v22 = v20;
                    while (v22 != 0) {
                        if (v21 < 4294967296) {
                            pause();
                            v21 = a1->f0x50_64;
                        } else {
                            v23 = a1->f0x50_64;
                            v24 = v21 == v23;
                            a1->f0x50_64 = v24 ? v21 + -4294967296 : v23;
                            v25 = v24 ? v21 : v23;
                            if (v21 == v25) goto L_b37;
                            v21 = v25;
                        }
                        v22 = v22 - 1;
                    }
                    v26 = a1->f0x50_64;
                    do {
                        *(uint64_u *)local_78 = v26;
                        for (; v26 <= 4294967295; v26 = *(uint64_u *)local_78) {
                            if ((uint8_t)sub_140006180((void *)a1 + 80, 1, local_78) != 0) goto L_b37;
                        }
                        v27 = a1->f0x50_64;
                        v28 = v26 == v27;
                        a1->f0x50_64 = v28 ? v26 + -4294967296 : v27;
                        v26 = v28 ? v26 : v27;
                    } while (*(uint64_u *)local_78 != (uint64_t)v26);
                L_b37:
                    v14 = v17;
                }
            }
        }
    }
    v44 = *(ptr_u *)v4;
    if (v44 != NULL) {
        sub_144ed9f20(*(uint64_u *)v5, v44);
    }
    v45 = *(ptr_u *)&local_78[40];
    v46 = *(uint64_u *)&local_78[48];
    *(v256_u *)local_78 = *(v256_u *)(v4 + 16);
    v47 = (struct s_144ed9e90_16 *)sub_144ed9e90(v45, local_78, v46);
    v48 = local_79;
    *(ptr_u *)v4 = v47;
    *(ptr_u *)v5 = v45;
    if (v48 == 0) {
        if (v13 == 0) {
            return;
        }
        v49 = a1->f0x48_32 - 1;
        a1->f0x48_32 = v49;
        if ((uint8_t)v49 != 0) {
            return;
        }
        if ((v49 & 0xff0000) == 0) {
            if ((v49 & 0xff00) == 0) {
                return;
            }
            v50 = a1->f0x48_32;
            for (;;) {
                v51 = a1->f0x48_32;
                v52 = v50 == v51;
                a1->f0x48_32 = v52 ? v50 & 0xffff00ff : v51;
                v53 = v52 ? (uint64_t)v50 : (uint64_t)v51;
                if (v50 != v51) {
                    v50 = v53;
                } else {
                    break;
                }
            }
            v54 = (v53 >> 8) & 0xff;
            if (v54 == 0) {
                return;
            }
            v55 = a1->f0x50_64;
            *(uint64_u *)local_78 = v55;
            for (;;) {
                if (v55 < 0) {
                    if ((uint8_t)sub_1400062d0((void *)a1 + 80, v54, local_78) != 0) break;
                    v55 = *(uint64_u *)local_78;
                } else {
                    v56 = a1->f0x50_64;
                    v57 = v55 == v56;
                    a1->f0x50_64 = v57 ? v55 + ((uint64_t)v54 << 32) : (uint64_t)v56;
                    v55 = v57 ? v55 : v56;
                    if (*(uint64_u *)local_78 == (uint64_t)v55) break;
                    *(uint64_u *)local_78 = v55;
                }
            }
        } else {
            v58 = v49;
            do {
                if (((uint32_t)v58 & 0xff0000) == 0) {
                    return;
                }
                v59 = a1->f0x48_32;
                v60 = (uint32_t)v58 == v59;
                a1->f0x48_32 = v60 ? (uint32_t)(v58 - 0x10000) : v59;
                v61 = (uint32_t)v58 != v59;
                if (v61) {
                    v58 = v60 ? (uint64_t)(uint32_t)v58 : (uint64_t)v59;
                } else {
                    v62 = a1->f0x58_64;
                    for (;;) {
                        *(uint64_u *)local_78 = v62;
                        for (;;) {
                            if (v62 > -1) {
                                v63 = a1->f0x58_64;
                                v64 = v62 == v63;
                                a1->f0x58_64 = v64 ? v62 + 4294967296 : v63;
                                v62 = v64 ? v62 : v63;
                                if (*(uint64_u *)local_78 == (uint64_t)v62) goto break_b71;
                                break;
                            }
                            if ((uint8_t)sub_1400062d0((void *)a1 + 88, 1, local_78) != 0) goto break_b71;
                            v62 = *(uint64_u *)local_78;
                        }
                    }
                }
            break_b71:;
            } while (v61);
        }
    } else {
        v65 = a1->f0x48_32;
        for (;;) {
            v66 = a1->f0x48_32;
            v67 = v65 == v66;
            a1->f0x48_32 = v67 ? v65 & 0xfeffffff : v66;
            v68 = v67 ? (uint64_t)v65 : (uint64_t)v66;
            if (v65 != v66) {
                v65 = v68;
            } else {
                break;
            }
        }
        if ((v68 & 0xff0000) == 0) {
            if ((v68 & 0xff00) == 0) {
                return;
            }
            v69 = a1->f0x48_32;
            for (;;) {
                v70 = a1->f0x48_32;
                v71 = v69 == v70;
                a1->f0x48_32 = v71 ? v69 & 0xffff00ff : v70;
                v72 = v71 ? (uint64_t)v69 : (uint64_t)v70;
                if (v69 != v70) {
                    v69 = v72;
                } else {
                    break;
                }
            }
            v73 = (v72 >> 8) & 0xff;
            if (v73 == 0) {
                return;
            }
            v74 = a1->f0x50_64;
            *(uint64_u *)local_78 = v74;
            for (;;) {
                if (v74 < 0) {
                    if ((uint8_t)sub_1400062d0((void *)a1 + 80, v73, local_78) != 0) break;
                    v74 = *(uint64_u *)local_78;
                } else {
                    v75 = a1->f0x50_64;
                    v76 = v74 == v75;
                    a1->f0x50_64 = v76 ? v74 + ((uint64_t)v73 << 32) : (uint64_t)v75;
                    v74 = v76 ? v74 : v75;
                    if (*(uint64_u *)local_78 == (uint64_t)v74) break;
                    *(uint64_u *)local_78 = v74;
                }
            }
        } else {
            v77 = v68 & 0xfeffffff;
            do {
                if (((uint32_t)v77 & 0xff0000) == 0) {
                    return;
                }
                v78 = a1->f0x48_32;
                v79 = (uint32_t)v77 == v78;
                a1->f0x48_32 = v79 ? (uint32_t)(v77 - 0x10000) : v78;
                v80 = (uint32_t)v77 != v78;
                if (v80) {
                    v77 = v79 ? (uint64_t)(uint32_t)v77 : (uint64_t)v78;
                } else {
                    v81 = a1->f0x58_64;
                    for (;;) {
                        *(uint64_u *)local_78 = v81;
                        for (;;) {
                            if (v81 > -1) {
                                v82 = a1->f0x58_64;
                                v83 = v81 == v82;
                                a1->f0x58_64 = v83 ? v81 + 4294967296 : v82;
                                v81 = v83 ? v81 : v82;
                                if (*(uint64_u *)local_78 == (uint64_t)v81) goto break_b55;
                                break;
                            }
                            if ((uint8_t)sub_1400062d0((void *)a1 + 88, 1, local_78) != 0) goto break_b55;
                            v81 = *(uint64_u *)local_78;
                        }
                    }
                }
            break_b55:;
            } while (v80);
        }
    }
    return;
}

struct s_140a1a210_16 *sub_140a1a210(void *a1)
{
    struct s_140a1a210_16 *v1;

    v1 = (struct s_140a1a210_16 *)sub_1402ac110(*(uint64_u *)&g_14a95dee0 + 432);
    if (v1 != NULL) {
        v1->f0x0_64 = 0;
        v1->f0x8_32 = 0;
        v1->f0x10_64 = 0x1f47f;
        v1->f0x18_64 = 0x1f47f;
        v1->f0x20_64 = 0xffffffffffffffff;
        v1->f0x28_8 = 0;
        sub_140a1a290((void *)v1 + 48);
        v1->f0x50_16 = 0;
        v1->f0x52_8 = 0;
        v1->f0x53_8 = v1->f0x53_8 & 0xf0;
    }
    v1->f0x0_64 = (uint64_t)a1;
    return v1;
}

struct s_140a1a290_0 *sub_140a1a290(struct s_140a1a290_0 *a1)
{
    a1->f0x18_64 = (uint64_t)&g_146622ca0;
    *(uint128_u *)a1 = 0;
    a1->f0x10_64 = 0;
    return a1;
}
