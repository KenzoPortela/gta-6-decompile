#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1400e8a70.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/1400063f0.h"
#include "unsorted/140006c10.h"
#include "unsorted/140054df0.h"
#include "unsorted/140610570.h"
#include "unsorted/1409d9030.h"
#include "unsorted/1414b29a0.h"
#include "unsorted/142571370.h"
#include "unsorted/144446b90.h"
#include "unsorted/144d9df60.h"
#include "unsorted/144d9eda0.h"
#include "unsorted/144d9edb0.h"
#include "unsorted/144e4f4b0.h"
#include "unsorted/144e4f4e0.h"
#include "unsorted/144e51210.h"
#include "unsorted/144eaa740.h"
#include "unsorted/144eaa760.h"
#include "unsorted/144f665e0.h"
#include "unsorted/144f66610.h"
#include "unsorted/144f66640.h"
#include "unsorted/14501e9e0.h"
#include "unsorted/145350ed0.h"
#include "unsorted/1454bd9c0.h"
#include "unsorted/1454bde90.h"
#include "unsorted/145560bb0.h"
#include "unsorted/1455ae050.h"
#include "unsorted/1455ae0a0.h"
#include "unsorted/1455db8cc.h"

uint64_t sub_1400e8a70(void)
{
    struct s_1400e8a70_32 *v1;
    uint32_t v2, v4, v5, v7, v9, v10;
    uint64_t v3, v8;
    struct s_1400e8a70_33 *v6;
    uint32_t local_50;
    uint32_t local_4c;
    uint8_t local_48[12];
    uint64_t local_38;

    local_38 = (uint64_t)&g_14aad3da0;
    sub_145350ed0(&local_38, local_48);
    v1 = *(ptr_u *)local_48;
    v2 = *(uint32_u *)&local_48[8];
    if (((v2 != -1) | (v1 != NULL)) == 1) {
        v3 = v2;
        do {
            sub_144eaa740(v1->f0xc_32, v3, &local_4c);
            v4 = local_4c;
            if (__builtin_expect(!!((uint8_t)sub_144f66610(&g_14aad3da0, v4) != 0), 0)) {
                sub_144d9edb0(*(uint32_u *)&g_14aad3da8, &local_50, v4);
                sub_144f66640(local_50, 1);
                sub_144d9edb0(*(uint32_u *)&g_14aad3da8, &local_50, v4);
                sub_144f665e0(local_50);
            }
            sub_144eaa760(local_48);
            v1 = *(ptr_u *)local_48;
            v5 = *(uint32_u *)&local_48[8];
            v3 = v5;
        } while (((v5 != -1) | (v1 != NULL)) != 0);
    }
    local_38 = (uint64_t)&g_14aad3da0;
    sub_145350ed0(&local_38, local_48);
    v6 = *(ptr_u *)local_48;
    v7 = *(uint32_u *)&local_48[8];
    if (((v7 != -1) | (v6 != NULL)) != 1) {
        return (uint64_t)v6;
    }
    v8 = v7;
    do {
        sub_144eaa740(v6->f0xc_32, v8, &local_4c);
        v9 = local_4c;
        if ((uint8_t)sub_1400e9ba0(v9) != 0) {
            sub_144d9edb0(*(uint32_u *)&g_14aad3da8, &local_50, v9);
            sub_144f66640(local_50, 1);
            sub_144d9edb0(*(uint32_u *)&g_14aad3da8, &local_50, v9);
            sub_144f665e0(local_50);
        }
        sub_144eaa760(local_48);
        v6 = *(ptr_u *)local_48;
        v10 = *(uint32_u *)&local_48[8];
        v8 = v10;
    } while (((v10 != -1) | (v6 != NULL)) != 0);
    return (uint64_t)v6;
}

void sub_1400e8c20(struct s_1400e8c20_0 *a1, uint8_t a2)
{
    a1->f0x19_8 = a1->f0x19_8 & ~a2;
    return;
}

void sub_1400e8c30(struct s_1400e8c30_0 *a1)
{
    uint32_t v1, v3, v4, v5, v7, v8, v13, v19, v20, v22, v23, v24, v26, v27, v32;
    uint16_t v2;
    bool v6, v11, v14, v15, v18, v21, v25, v30, v33, v34, v37;
    int64_t v9, v10, v16, v17, v28, v29, v35, v36;
    uint64_t v12, v31;
    uint64_t local_30;

    if (a1->f0x4_8 != 1) {
        return;
    }
    v1 = a1->f0x8_32;
    if (((uint8_t)v1 & 1) == 0) {
        v2 = v1;
    } else {
        sub_1455ae050(0);
        v2 = a1->f0x8_32;
    }
    if (((uint8_t)v2 & 2) != 0) {
        sub_1455ae050(1);
        v2 = a1->f0x8_32;
    }
    if (((uint8_t)v2 & 4) != 0) {
        sub_1455ae050(2);
        v2 = a1->f0x8_32;
    }
    if (((uint8_t)v2 & 8) != 0) {
        sub_1455ae050(3);
        v2 = a1->f0x8_32;
    }
    if (((uint8_t)v2 & 0x10) != 0) {
        sub_1455ae050(4);
        v2 = a1->f0x8_32;
    }
    if (((uint8_t)v2 & 0x20) != 0) {
        sub_1455ae050(5);
        v2 = a1->f0x8_32;
    }
    if (((uint8_t)v2 & 0x40) != 0) {
        sub_1455ae050(6);
        v2 = a1->f0x8_32;
    }
    if ((int8_t)v2 <= -1) {
        sub_1455ae050(7);
        v2 = a1->f0x8_32;
    }
    if ((v2 >> 8) & 1) {
        sub_1455ae050(8);
    }
    if (a1->f0x0_32 == 0) {
        v3 = *(uint32_u *)&g_14764b248 - 1;
        *(uint32_u *)&g_14764b248 = v3;
        if ((uint8_t)v3 != 0) {
            return;
        }
        if ((v3 & 0xff0000) == 0) {
            if ((v3 & 0xff00) == 0) {
                return;
            }
            v4 = *(uint32_u *)&g_14764b248;
            for (;;) {
                v5 = *(uint32_u *)&g_14764b248;
                v6 = v4 == v5;
                *(uint32_u *)&g_14764b248 = v6 ? v4 & 0xffff00ff : v5;
                v7 = v6 ? (uint64_t)v4 : (uint64_t)v5;
                if (v4 != v5) {
                    v4 = v7;
                } else {
                    break;
                }
            }
            v8 = (v7 >> 8) & 0xff;
            if (v8 == 0) {
                return;
            }
            v9 = *(uint64_u *)&g_14764b250;
            local_30 = v9;
            for (;;) {
                if (v9 < 0) {
                    if ((uint8_t)sub_1400062d0(&g_14764b250, v8, &local_30) != 0) break;
                    v9 = local_30;
                } else {
                    v10 = *(uint64_u *)&g_14764b250;
                    v11 = v9 == v10;
                    *(uint64_u *)&g_14764b250 = v11 ? v9 + ((uint64_t)v8 << 32) : (uint64_t)v10;
                    v9 = v11 ? v9 : v10;
                    if (local_30 == (uint64_t)v9) break;
                    local_30 = v9;
                }
            }
        } else {
            v12 = v3;
            do {
                if (((uint32_t)v12 & 0xff0000) == 0) {
                    return;
                }
                v13 = *(uint32_u *)&g_14764b248;
                v14 = (uint32_t)v12 == v13;
                *(uint32_u *)&g_14764b248 = v14 ? (uint32_t)(v12 - 0x10000) : v13;
                v15 = (uint32_t)v12 != v13;
                if (v15) {
                    v12 = v14 ? (uint64_t)(uint32_t)v12 : (uint64_t)v13;
                } else {
                    v16 = *(uint64_u *)&g_14764b258;
                    for (;;) {
                        local_30 = v16;
                        for (;;) {
                            if (v16 > -1) {
                                v17 = *(uint64_u *)&g_14764b258;
                                v18 = v16 == v17;
                                *(uint64_u *)&g_14764b258 = v18 ? v16 + 4294967296 : v17;
                                v16 = v18 ? v16 : v17;
                                if (local_30 == (uint64_t)v16) goto break_b49;
                                break;
                            }
                            if ((uint8_t)sub_1400062d0(&g_14764b258, 1, &local_30) != 0) goto break_b49;
                            v16 = local_30;
                        }
                    }
                }
            break_b49:;
            } while (v15);
        }
    } else {
        v19 = *(uint32_u *)&g_14764b248;
        for (;;) {
            v20 = *(uint32_u *)&g_14764b248;
            v21 = v19 == v20;
            *(uint32_u *)&g_14764b248 = v21 ? v19 & 0xfeffffff : v20;
            v22 = v21 ? (uint64_t)v19 : (uint64_t)v20;
            if (v19 != v20) {
                v19 = v22;
            } else {
                break;
            }
        }
        if ((v22 & 0xff0000) == 0) {
            if ((v22 & 0xff00) == 0) {
                return;
            }
            v23 = *(uint32_u *)&g_14764b248;
            for (;;) {
                v24 = *(uint32_u *)&g_14764b248;
                v25 = v23 == v24;
                *(uint32_u *)&g_14764b248 = v25 ? v23 & 0xffff00ff : v24;
                v26 = v25 ? (uint64_t)v23 : (uint64_t)v24;
                if (v23 != v24) {
                    v23 = v26;
                } else {
                    break;
                }
            }
            v27 = (v26 >> 8) & 0xff;
            if (v27 == 0) {
                return;
            }
            v28 = *(uint64_u *)&g_14764b250;
            local_30 = v28;
            for (;;) {
                if (v28 < 0) {
                    if ((uint8_t)sub_1400062d0(&g_14764b250, v27, &local_30) != 0) break;
                    v28 = local_30;
                } else {
                    v29 = *(uint64_u *)&g_14764b250;
                    v30 = v28 == v29;
                    *(uint64_u *)&g_14764b250 = v30 ? v28 + ((uint64_t)v27 << 32) : (uint64_t)v29;
                    v28 = v30 ? v28 : v29;
                    if (local_30 == (uint64_t)v28) break;
                    local_30 = v28;
                }
            }
        } else {
            v31 = v22 & 0xfeffffff;
            do {
                if (((uint32_t)v31 & 0xff0000) == 0) {
                    return;
                }
                v32 = *(uint32_u *)&g_14764b248;
                v33 = (uint32_t)v31 == v32;
                *(uint32_u *)&g_14764b248 = v33 ? (uint32_t)(v31 - 0x10000) : v32;
                v34 = (uint32_t)v31 != v32;
                if (v34) {
                    v31 = v33 ? (uint64_t)(uint32_t)v31 : (uint64_t)v32;
                } else {
                    v35 = *(uint64_u *)&g_14764b258;
                    for (;;) {
                        local_30 = v35;
                        for (;;) {
                            if (v35 > -1) {
                                v36 = *(uint64_u *)&g_14764b258;
                                v37 = v35 == v36;
                                *(uint64_u *)&g_14764b258 = v37 ? v35 + 4294967296 : v36;
                                v35 = v37 ? v35 : v36;
                                if (local_30 == (uint64_t)v35) goto break_b34;
                                break;
                            }
                            if ((uint8_t)sub_1400062d0(&g_14764b258, 1, &local_30) != 0) goto break_b34;
                            v35 = local_30;
                        }
                    }
                }
            break_b34:;
            } while (v34);
        }
    }
    return;
}

uint64_t sub_1400e8f70(struct s_1400e8f70_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v6, v8, v10, v17, v20, v22, v24, v31, v33, v34, v35, v37, v38, v43, v49, v50, v52,
        v53, v54, v56, v57, v62;
    bool v2, v4, v7, v12, v16, v18, v21, v26, v30, v36, v41, v44, v45, v48, v51, v55, v60, v63, v64, v67;
    uint64_t v5, v19, v42, v61;
    uint64_t v9, v11, v13, v14, v15, v23, v25, v27, v28, v29, v39, v40, v46, v47, v58, v59, v65, v66;
    uint16_t v32;
    uint8_t local_50[16];

    a1->f0x0_32 = a2;
    a1->f0x4_8 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x8_32 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((*(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(a2 >> 5) << 2) + 1960) >> (a2 & 0x1f)) & 1) {
        return (uint64_t)a1;
    }
    *(ptr_u *)&local_50[8] = a1;
    for (;;) {
        v1 = *(uint32_u *)&g_14764b248;
        v2 = a2 == 0;
        if (v2) {
            for (;;) {
                if ((v1 & 0x1ff0000) == 0) {
                    v3 = *(uint32_u *)&g_14764b248;
                    v4 = v1 == v3;
                    *(uint32_u *)&g_14764b248 = v4 ? v1 + 1 : v3;
                    if (v1 == v3) break;
                    v1 = v4 ? (uint64_t)v1 : (uint64_t)v3;
                } else {
                    v5 = v1;
                    v6 = *(uint32_u *)&g_14764b248;
                    v7 = v1 == v6;
                    *(uint32_u *)&g_14764b248 = v7 ? v1 + 256 : v6;
                    if (v1 != v6) {
                        v1 = v7 ? v5 : (uint64_t)v6;
                        continue;
                    }
                    v8 = ((uint32_t)*(uint64_u *)&g_14764b250 >> 7) & 0xffffff;
                    v9 = *(uint64_u *)&g_14764b250;
                    v10 = v8;
                    while (v10 != 0) {
                        if (v9 < 4294967296) {
                            pause();
                            v9 = *(uint64_u *)&g_14764b250;
                        } else {
                            v11 = *(uint64_u *)&g_14764b250;
                            v12 = v9 == v11;
                            *(uint64_u *)&g_14764b250 = v12 ? v9 + -4294967296 : v11;
                            v13 = v12 ? v9 : v11;
                            if (v9 == v13) goto L_b31;
                            v9 = v13;
                        }
                        v10 = v10 - 1;
                    }
                    v14 = *(uint64_u *)&g_14764b250;
                    do {
                        *(uint64_u *)local_50 = v14;
                        for (; v14 <= 4294967295; v14 = *(uint64_u *)local_50) {
                            if ((uint8_t)sub_140006180(&g_14764b250, 1, local_50) != 0) goto L_b31;
                        }
                        v15 = *(uint64_u *)&g_14764b250;
                        v16 = v14 == v15;
                        *(uint64_u *)&g_14764b250 = v16 ? v14 + -4294967296 : v15;
                        v14 = v16 ? v14 : v15;
                    } while (*(uint64_u *)local_50 != (uint64_t)v14);
                L_b31:
                    v1 = v5;
                }
            }
        } else {
            for (;;) {
                if ((v1 & 0x10000ff) == 0) {
                    v17 = *(uint32_u *)&g_14764b248;
                    v18 = v1 == v17;
                    *(uint32_u *)&g_14764b248 = v18 ? v1 | 0x1000000 : v17;
                    if (v1 == v17) break;
                    v1 = v18 ? (uint64_t)v1 : (uint64_t)v17;
                } else {
                    v19 = v1;
                    v20 = *(uint32_u *)&g_14764b248;
                    v21 = v1 == v20;
                    *(uint32_u *)&g_14764b248 = v21 ? v1 + 0x10000 : v20;
                    if (v1 != v20) {
                        v1 = v21 ? v19 : (uint64_t)v20;
                        continue;
                    }
                    v22 = ((uint32_t)*(uint64_u *)&g_14764b258 >> 7) & 0xffffff;
                    v23 = *(uint64_u *)&g_14764b258;
                    v24 = v22;
                    while (v24 != 0) {
                        if (v23 < 4294967296) {
                            pause();
                            v23 = *(uint64_u *)&g_14764b258;
                        } else {
                            v25 = *(uint64_u *)&g_14764b258;
                            v26 = v23 == v25;
                            *(uint64_u *)&g_14764b258 = v26 ? v23 + -4294967296 : v25;
                            v27 = v26 ? v23 : v25;
                            if (v23 == v27) goto L_b24;
                            v23 = v27;
                        }
                        v24 = v24 - 1;
                    }
                    v28 = *(uint64_u *)&g_14764b258;
                    do {
                        *(uint64_u *)local_50 = v28;
                        for (; v28 <= 4294967295; v28 = *(uint64_u *)local_50) {
                            if ((uint8_t)sub_140006180(&g_14764b258, 1, local_50) != 0) goto L_b24;
                        }
                        v29 = *(uint64_u *)&g_14764b258;
                        v30 = v28 == v29;
                        *(uint64_u *)&g_14764b258 = v30 ? v28 + -4294967296 : v29;
                        v28 = v30 ? v28 : v29;
                    } while (*(uint64_u *)local_50 != (uint64_t)v28);
                L_b24:
                    v1 = v19;
                }
            }
        }
        if (*(uint32_u *)(sub_144d9eda0() + 16) == 0) {
            a1 = *(ptr_u *)&local_50[8];
            a1->f0x4_8 = 1;
            a1->f0x8_32 = ((uint32_t)(a2 != 0) << 4) | a1->f0x8_32 | 1;
            sub_1455ae0a0(0);
            v31 = a1->f0x8_32;
            if (((uint8_t)v31 & 2) == 0) {
                v32 = v31;
            } else {
                sub_1455ae0a0(1);
                v32 = a1->f0x8_32;
            }
            if (((uint8_t)v32 & 4) != 0) {
                sub_1455ae0a0(2);
                v32 = a1->f0x8_32;
            }
            if (((uint8_t)v32 & 8) != 0) {
                sub_1455ae0a0(3);
                v32 = a1->f0x8_32;
            }
            if (((uint8_t)v32 & 0x10) != 0) {
                sub_1455ae0a0(4);
                v32 = a1->f0x8_32;
            }
            if (((uint8_t)v32 & 0x20) != 0) {
                sub_1455ae0a0(5);
                v32 = a1->f0x8_32;
            }
            if (((uint8_t)v32 & 0x40) != 0) {
                sub_1455ae0a0(6);
                v32 = a1->f0x8_32;
            }
            if ((int8_t)v32 <= -1) {
                sub_1455ae0a0(7);
                v32 = a1->f0x8_32;
            }
            if ((v32 >> 8) & 1) {
                sub_1455ae0a0(8);
            }
            if (v2) break;
            sub_145560bb0(sub_144d9eda0());
            break;
        }
        if (v2) {
            v33 = *(uint32_u *)&g_14764b248 - 1;
            *(uint32_u *)&g_14764b248 = v33;
            if ((uint8_t)v33 != 0) goto continue_b92;
            if ((v33 & 0xff0000) == 0) {
                if ((v33 & 0xff00) == 0) goto continue_b92;
                v34 = *(uint32_u *)&g_14764b248;
                for (;;) {
                    v35 = *(uint32_u *)&g_14764b248;
                    v36 = v34 == v35;
                    *(uint32_u *)&g_14764b248 = v36 ? v34 & 0xffff00ff : v35;
                    v37 = v36 ? (uint64_t)v34 : (uint64_t)v35;
                    if (v34 != v35) {
                        v34 = v37;
                    } else {
                        break;
                    }
                }
                v38 = (v37 >> 8) & 0xff;
                if (v38 == 0) goto continue_b92;
                v39 = *(uint64_u *)&g_14764b250;
                *(uint64_u *)local_50 = v39;
                for (;;) {
                    if (v39 < 0) {
                        if ((uint8_t)sub_1400062d0(&g_14764b250, v38, local_50) != 0) break;
                        v39 = *(uint64_u *)local_50;
                    } else {
                        v40 = *(uint64_u *)&g_14764b250;
                        v41 = v39 == v40;
                        *(uint64_u *)&g_14764b250 = v41 ? v39 + ((uint64_t)v38 << 32) : (uint64_t)v40;
                        v39 = v41 ? v39 : v40;
                        if (*(uint64_u *)local_50 == (uint64_t)v39) break;
                        *(uint64_u *)local_50 = v39;
                    }
                }
            } else {
                v42 = v33;
                for (;;) {
                    if (((uint32_t)v42 & 0xff0000) == 0) break;
                    v43 = *(uint32_u *)&g_14764b248;
                    v44 = (uint32_t)v42 == v43;
                    *(uint32_u *)&g_14764b248 = v44 ? (uint32_t)(v42 - 0x10000) : v43;
                    v45 = (uint32_t)v42 != v43;
                    if (v45) {
                        v42 = v44 ? (uint64_t)(uint32_t)v42 : (uint64_t)v43;
                    } else {
                        v46 = *(uint64_u *)&g_14764b258;
                        for (;;) {
                            *(uint64_u *)local_50 = v46;
                            for (;;) {
                                if (v46 > -1) {
                                    v47 = *(uint64_u *)&g_14764b258;
                                    v48 = v46 == v47;
                                    *(uint64_u *)&g_14764b258 = v48 ? v46 + 4294967296 : v47;
                                    v46 = v48 ? v46 : v47;
                                    if (*(uint64_u *)local_50 == (uint64_t)v46) goto break_b70;
                                    break;
                                }
                                if ((uint8_t)sub_1400062d0(&g_14764b258, 1, local_50) != 0) goto break_b70;
                                v46 = *(uint64_u *)local_50;
                            }
                        }
                    }
                break_b70:
                    if (!v45) break;
                }
            }
        } else {
            v49 = *(uint32_u *)&g_14764b248;
            for (;;) {
                v50 = *(uint32_u *)&g_14764b248;
                v51 = v49 == v50;
                *(uint32_u *)&g_14764b248 = v51 ? v49 & 0xfeffffff : v50;
                v52 = v51 ? (uint64_t)v49 : (uint64_t)v50;
                if (v49 != v50) {
                    v49 = v52;
                } else {
                    break;
                }
            }
            if ((v52 & 0xff0000) == 0) {
                if ((v52 & 0xff00) == 0) goto continue_b92;
                v53 = *(uint32_u *)&g_14764b248;
                for (;;) {
                    v54 = *(uint32_u *)&g_14764b248;
                    v55 = v53 == v54;
                    *(uint32_u *)&g_14764b248 = v55 ? v53 & 0xffff00ff : v54;
                    v56 = v55 ? (uint64_t)v53 : (uint64_t)v54;
                    if (v53 != v54) {
                        v53 = v56;
                    } else {
                        break;
                    }
                }
                v57 = (v56 >> 8) & 0xff;
                if (v57 == 0) goto continue_b92;
                v58 = *(uint64_u *)&g_14764b250;
                *(uint64_u *)local_50 = v58;
                for (;;) {
                    if (v58 < 0) {
                        if ((uint8_t)sub_1400062d0(&g_14764b250, v57, local_50) != 0) break;
                        v58 = *(uint64_u *)local_50;
                    } else {
                        v59 = *(uint64_u *)&g_14764b250;
                        v60 = v58 == v59;
                        *(uint64_u *)&g_14764b250 = v60 ? v58 + ((uint64_t)v57 << 32) : (uint64_t)v59;
                        v58 = v60 ? v58 : v59;
                        if (*(uint64_u *)local_50 == (uint64_t)v58) break;
                        *(uint64_u *)local_50 = v58;
                    }
                }
            } else {
                v61 = v52 & 0xfeffffff;
                for (;;) {
                    if (((uint32_t)v61 & 0xff0000) == 0) break;
                    v62 = *(uint32_u *)&g_14764b248;
                    v63 = (uint32_t)v61 == v62;
                    *(uint32_u *)&g_14764b248 = v63 ? (uint32_t)(v61 - 0x10000) : v62;
                    v64 = (uint32_t)v61 != v62;
                    if (v64) {
                        v61 = v63 ? (uint64_t)(uint32_t)v61 : (uint64_t)v62;
                    } else {
                        v65 = *(uint64_u *)&g_14764b258;
                        for (;;) {
                            *(uint64_u *)local_50 = v65;
                            for (;;) {
                                if (v65 > -1) {
                                    v66 = *(uint64_u *)&g_14764b258;
                                    v67 = v65 == v66;
                                    *(uint64_u *)&g_14764b258 = v67 ? v65 + 4294967296 : v66;
                                    v65 = v67 ? v65 : v66;
                                    if (*(uint64_u *)local_50 == (uint64_t)v65) goto break_b56;
                                    break;
                                }
                                if ((uint8_t)sub_1400062d0(&g_14764b258, 1, local_50) != 0) goto break_b56;
                                v65 = *(uint64_u *)local_50;
                            }
                        }
                    }
                break_b56:
                    if (!v64) break;
                }
            }
        }
    continue_b92:
        pause();
    }
    return (uint64_t)a1;
}

int32_t sub_1400e9520(struct s_1400e9520_0 *a1, uint32_t a2, void *a3)
{
    uint64_t rbp;
    uint32_t v1, v3, v5, v10, v13, v14, v17, v19, v23, v25, v31, v34, v44, v45, v51, v54, v61, v64, v69;
    uint64_t v2, v4, v6, v9, v12, v16, v20, v22, v24, v26, v27, v33, v37, v38, v41, v42, v43, v50, v53,
        v55, v57, v58, v59, v68, v71, v72;
    void *v7, *v8, *v30, *v32, *v35, *v36, *v40, *v46, *v56, *v60, *v67, *v70;
    struct s_1400e9520_33 *v11;
    uint8_t v15, v28, v29, v52;
    uint16_t v18;
    struct s_1400e9520_34 *v21;
    uint128_t v39;
    v256_t v47, v48, v49, v65, v66;
    struct s_1409db960_0 *v62;
    struct s_1400e9520_35 *v63;
    uint8_t local_518[96];
    uint8_t local_4b8[104];
    uint8_t local_450[1033];

    v1 = a2 & 0xfffffff;
    if (v1 != 0xfffffff) {
        v2 = sub_144e51f40(a2);
        v3 = (rbp & 0xffffffffffffff00) | 1;
        if ((uint8_t)v2 == 0) {
            return v3;
        }
        sub_1400e8f70(local_4b8, 3);
        v4 = (uint64_t)v1 * 0x104949cd;
        v5 = v4 >> 37;
        v6 = (uint64_t)(v1 - v5 * 503) * 160;
        v7 = (void *)a1 + v6;
        v8 = v7 + 32;
        v9 = ((uint64_t)a1->f0x14_32 << 4) + (uint64_t)v8;
        v10 = *(uint32_u *)(v9 + 4);
        if (v10 == 0) {
            sub_1400e8c30(local_4b8);
            return v3;
        }
        *(ptr_u *)&local_518[88] = a3;
        v11 = *(ptr_u *)(v9 + 8);
        v12 = (uint64_t)v10 * 9 + (uint64_t)v10 * 18 + v10;
        while ((v13 = v11->f0x0_32 & 0xfffffff, ((v13 != 0xfffffff) & (v1 == v13)) == 0)) {
            if (__builtin_expect(!!(v12 == 28), 0)) {
                sub_1400e8c30(local_4b8);
                return v3;
            }
            v11 = (void *)v11 + 28;
            v12 = v12 - 28;
        }
        v14 = ((uint32_t)v11->f0x1a_16 >> 5) & 0xf;
        if ((uint16_t)v14 <= 4 && ((uint32_t)v11->f0x18_8 & 1) + 3 <= v14) {
            v3 = 0;
            sub_1400e8c30(local_4b8);
            return v3;
        }
        if (v11->f0x14_16 != 0) {
            v3 = 0;
            sub_1400e8c30(local_4b8);
            return v3;
        }
        *(ptr_u *)&local_518[64] = (void *)a1 + 32;
        if (v11->f0xc_16 != 0) {
            v3 = 0;
            sub_1400e8c30(local_4b8);
            return v3;
        }
        v15 = v11->f0x16_8;
        v16 = sub_144e4f4e0(v15);
        v17 = v11->f0x0_32;
        *(uint64_u *)&local_518[56] = v16;
        sub_144e4f4b0(v17, v15, local_450);
        v18 = v11->f0x1a_16;
        *(uint32_u *)&local_518[44] = *(uint32_u *)local_450;
        if ((v11->f0x19_8 & 0xf1) == 0) {
            v19 = v18;
        } else {
            sub_1400e8c20(v11, 241);
            v19 = v11->f0x1a_16;
        }
        v20 = (uint32_t)v18 & 0x1f;
        *(uint64_u *)&local_518[48] = v20;
        if ((uint16_t)(v19 & 0x1e0) == 160) {
            if (__builtin_expect(!!(!((*(uint32_u *)(a1->f0x16850_64 + ((uint64_t)(v1 >> 5) << 2)) >> (a2 & 0x1f)) & 1)), 1)) {
                if ((v11->f0x18_8 & 0x20) == 0) {
                    v3 = 0;
                    sub_1400e8c30(local_4b8);
                    return v3;
                }
                sub_1425768c0(a1, v11);
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    v21 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                    v21->f0x1440_8 = 1;
                    v22 = sub_1400063f0();
                    v21->f0x1438_64 = v22;
                    v20 = *(uint64_u *)&local_518[48];
                } else {
                    v22 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                a1->f0x8_64 = v22;
                sub_1409d9750(a1, (uint32_t)v20);
                a1->f0x8_64 = 0;
            }
        }
        *(uint64_u *)local_450 = 128;
        *(uint8_t *)&local_450[1032] = 0;
        sub_1414b2b40(local_450, v11);
        v23 = (uint32_t)v11->f0x1a_16 & 0x1e0;
        if ((uint16_t)v23 != 160) {
            sub_142576ce0(v11);
        }
        v24 = *(uint64_u *)(*(uint64_u *)&local_518[64] + v6 + 72) + ((uint64_t)(v5 >> 5) << 2);
        *(uint32_u *)v24 = *(uint32_u *)v24 & rol32(0xfffffffe, (uint8_t)(v4 >> 37) & 0x1f);
        v25 = *(uint32_u *)&local_450[4];
        if (v25 == 0) {
            v26 = v25;
        } else {
            v26 = (uint64_t)v25 << 3;
            v27 = 0;
            do {
                sub_1454bde90(*(uint64_u *)(local_518 + v27 + 208), 1);
                v27 = v27 + 8;
            } while (v26 != v27);
        }
        v28 = v11->f0x18_8;
        if (sub_144d9e070(v11->f0x10_16, v28) != 0) {
            v29 = 1;
        } else {
            v29 = sub_144d9e090(v11->f0x12_16, v28) != 0;
        }
        if ((v28 & 0x40) != 0) {
            v30 = *(ptr_u *)(v7 + 176);
            v31 = *(uint32_u *)(v7 + 172);
            if (v31 != 0) {
                v32 = v30;
                v33 = ((uint64_t)v31 << 3) + ((uint64_t)v31 << 5);
                for (;;) {
                    v34 = *(uint32_u *)(v32 + 24) & 0xfffffff;
                    if (((v34 != 0xfffffff) & (v1 == v34)) != 0) {
                        v30 = v32;
                        break;
                    }
                    if (v33 == 40) {
                        v30 = v30 + (uint64_t)v31 * 40;
                        break;
                    }
                    v32 = v32 + 40;
                    v33 = v33 - 40;
                }
            }
            sub_14501e9e0(v30 + 8);
        }
        v35 = v8 + ((uint64_t)a1->f0x14_32 << 4);
        v36 = v35 + 4;
        v37 = *(uint32_u *)v36 - 1;
        v38 = v37 * 9 + v37 * 18 + v37 + *(uint64_u *)(v35 + 8);
        if (v38 != (uint64_t)v11) {
            v39 = *(uint128_u *)v38;
            *(uint128_u *)&v11->f0xc_16 = *(uint128_u *)(v38 + 12);
            *(uint128_u *)v11 = v39;
            v37 = *(uint32_u *)v36 - 1;
        }
        *(uint32_u *)v36 = v37;
        sub_1400e8c30(local_4b8);
        if ((uint16_t)v23 != 160) {
            v40 = *(ptr_u *)&local_518[56];
            VCALL(v40, 12)(v40, *(uint32_u *)&local_518[44]);
            v41 = v23;
        } else {
            if (v29 == 0) {
                v42 = 0;
                v43 = 0;
                v44 = 0;
                v45 = 0;
            } else {
                v46 = *(ptr_u *)&local_518[56];
                VCALL(v46, 14)(v46, local_450, *(uint32_u *)&local_518[44]);
                v47 = *(v256_u *)&local_450[8];
                v48 = *(v256_u *)&local_450[40];
                v49 = *(v256_u *)&local_450[72];
                v43 = *(uint16_u *)&local_450[2];
                v45 = (__clobbered_r11 & 0xffffffffffffff00) | *(uint8_t *)local_450;
                v44 = (__clobbered_r10 & 0xffffffffffffff00) | *(uint8_t *)&local_450[1];
                v42 = *(uint32_u *)&local_450[4];
                *(uint64_u *)&local_4b8[96] = *(uint64_u *)&local_450[104];
                *(v256_u *)local_4b8 = v47;
                *(v256_u *)&local_4b8[32] = v48;
                *(v256_u *)&local_4b8[64] = v49;
            }
            v50 = *(uint64_u *)&local_518[48];
            *(uint32_u *)&local_518[64] = v42;
            *(uint32_u *)&local_518[84] = v43;
            *(uint32_u *)&local_518[80] = v44;
            *(uint32_u *)&local_518[76] = v45;
            v51 = v50 - 7;
            if ((uint16_t)v50 != 13) {
                if (v51 > 1) {
                    if (((uint32_t)*(uint64_u *)&local_518[48] & 0xfffffffe) != 14) {
                        v52 = 0;
                    } else {
                        sub_14444bd20();
                        v52 = 0;
                    }
                } else {
                    v53 = *(uint64_u *)&g_14764b3f8;
                    if (__builtin_expect(!!(v53 == 0), 1)) {
                        v52 = 0;
                    } else {
                        ((fn_t)*(uint64_u *)*(uint64_u *)&g_146c5b050)(v53, __noarg, v42, v43);
                        v52 = 0;
                    }
                }
            } else {
                v54 = a1->f0x168f0_32;
                if (__builtin_expect(!!(v54 != 0), 1)) {
                    v55 = 0;
                    do {
                        if (*(uint8_t *)((void *)a1 + v55 + 0x168f8) != 0) {
                            v52 = 0;
                            goto L_b56;
                        }
                        v55 = v55 + 8;
                    } while ((uint64_t)v54 << 3 != v55);
                }
                a1->f0x168f0_32 = v54 + 1;
                sub_1409dad30((void *)a1 + ((uint64_t)v54 << 3) + 0x168f4, 32, 1);
                a1->f0x16914_8 = 0;
                v52 = 1;
            }
        L_b56:
            v56 = *(ptr_u *)&local_518[56];
            v57 = *(uint32_u *)&local_518[44];
            v58 = VCALL(v56, 13)(v56, v57);
            VCALL(v56, 8)(v56, v57);
            VCALL(v56, 9)(v56, v58);
            if (v51 > 1) {
                if (((uint32_t)*(uint64_u *)&local_518[48] & 0xfffffffe) == 14) {
                    sub_14444bd50();
                }
            } else {
                v59 = *(uint64_u *)&g_14764b3f8;
                if (v59 != 0) {
                    ((fn_t)*(uint64_u *)*(uint64_u *)&g_146c5b050)(v59);
                }
            }
            if (*(uint64_u *)&local_518[88] == 0) {
                v60 = *(ptr_u *)&local_518[56];
                VCALL(v60, 10)(v60, v58);
                sub_1454bd9c0(a1, a2, 0);
            }
            if (v52 != 0) {
                v61 = a1->f0x168f0_32 - 1;
                a1->f0x168f0_32 = v61;
                sub_1409daae0((void *)a1 + ((uint64_t)v61 << 3) + 0x168f4);
            }
            if (__builtin_expect(!!(((v29 ^ 1) | (*(uint64_u *)&local_518[88] != 0)) != 0), 0)) {
                v41 = v51;
                return (v41 & 0xffffffffffffff00) | 1;
            }
            v62 = *(ptr_u *)&g_147bc5d90;
            if (__builtin_expect(!!(v62 == NULL), 0)) {
                __trap("bp");
            }
            v63 = (struct s_1400e9520_35 *)sub_1409db960(v62, a2, 1);
            v64 = *(uint32_u *)&local_518[64];
            v63->f0x8_8 = *(uint32_u *)&local_518[76];
            v63->f0x9_8 = *(uint32_u *)&local_518[80];
            v63->f0xa_16 = *(uint32_u *)&local_518[84];
            v63->f0xc_32 = v64;
            v65 = *(v256_u *)&local_4b8[32];
            v66 = *(v256_u *)&local_4b8[64];
            *(v256_u *)((void *)v63 + 16) = *(v256_u *)local_4b8;
            *(v256_u *)((void *)v63 + 48) = v65;
            *(v256_u *)((void *)v63 + 80) = v66;
            v63->f0x70_64 = *(uint64_u *)&local_4b8[96];
            v63->f0xa0_8 = 3;
            v67 = *(ptr_u *)&g_147bc5d90;
            if (v67 == NULL) {
                __trap("bp");
            }
            v68 = v63->f0x89_8 == 0 ? (uint64_t)v67 + 24 : (uint64_t)v67 + 176;
            v69 = ((uint64_t)v63 - *(uint64_u *)v68) / *(uint32_u *)(v68 + 8);
            v70 = (void *)(v68 + 144);
            v71 = *(uint64_u *)v70;
            *(uint64_u *)v70 = v71 + 1;
            v63->f0x98_64 = v71;
            v72 = *(uint64_u *)(v68 + 56) + ((uint64_t)(v69 >> 5) << 2);
            *(uint32_u *)v72 = *(uint32_u *)v72 | ((uint32_t)1 << ((uint8_t)v69 & 0x1f));
            v41 = v51;
        }
        return (v41 & 0xffffffffffffff00) | 1;
    }
    return 0;
}

int32_t sub_1400e9ba0(uint32_t a1)
{
    uint32_t v1, v2;

    v1 = a1 & 0x3fffff;
    if (v1 == 0x3fffff || *(uint32_u *)&g_14aad3de4 <= v1) {
        v2 = 0;
    } else {
        v2 = (*(uint64_u *)&g_14aad3dd8 != 0) & (((uint32_t)*(uint8_t *)(*(uint64_u *)&g_14aad3e00 + (v1 >> 3)) >> (a1 & 7)) & 1);
    }
    return v2;
}
