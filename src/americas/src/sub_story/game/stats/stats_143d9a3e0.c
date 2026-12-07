#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_143d9a3e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/peds/peds_1407c2e40.h"
#include "americas/src/sub_story/game/stats/stats_1408d8720.h"
#include "americas/src/sub_story/game/stats/stats_1408d8770.h"
#include "americas/src/sub_story/game/peds/peds_140bb4a40.h"
#include "americas/src/sub_story/game/text/text_1410fbf80.h"
#include "americas/src/sub_story/game/network/network_1412d8ae0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e5fa0.h"
#include "americas/src/sub_story/game/task/ai_1416b0e20.h"
#include "americas/src/sub_story/game/network/network_141de3b80.h"
#include "americas/src/sub_story/game/stats/stats_143d981e0.h"
#include "americas/src/sub_story/game/stats/stats_143d98240.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t sub_143d9a3e0(void *a1, uint64_t a2)
{
    uint32_t v1;

    if (__builtin_expect(!!((uint32_t)(a2 - 4) <= 1), 1)) {
        return 4;
    }
    if ((uint32_t)a2 == 1) {
        return 4;
    }
    if (__builtin_expect(!!((uint32_t)a2 - 2 > 1 || a1 == NULL), 0)) {
        v1 = 0;
    } else {
        v1 = (uint32_t)strlen(a1);
    }
    return v1;
}

int32_t sub_143d9a420(uint64_t a1)
{
    return (uint32_t)a1 < 6 ? (uint32_t)((uint64_t)0x6070b0b05ff >> ((uint8_t)(a1 << 3) & 0x3f)) : 255;
}

void sub_143d9a450(uint32_t a1, struct s_143d9a450_1 *a2)
{
    a2->f0x0_32 = 0;
    a2->f0x4_16 = 0xff00;
    if (a1 != 5) {
        if (a1 - 2 <= 1) {
            a2->f0x4_8 = 1;
            a2->f0x0_32 = 1;
            return;
        }
    } else {
        a2->f0x0_64 = 0x100000009;
    }
    return;
}

void sub_143d9a490(struct s_143d9a490_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1;

    if (a1->f0x8_8 == 1) {
        v1 = a1->f0x0_64;
        if (v1 != 0) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 1);
            a3 = (uint32_t)a3;
        }
        a1->f0x8_8 = 0;
    }
    a1->f0x0_64 = (uint64_t)a2;
    a1->f0xc_32 = a3;
    return;
}

void *sub_143d9a4e0(uint32_t a1, void *a2, uint32_t a3, uint64_t a4)
{
    uint32_t v1, v2, v3, v5, v6;
    void *v4, *v17, *v28, *v40, *v51;
    uint128_t v7;
    uint64_t v8, v9, v10, v15, v16, v18, v19, v20, v23, v26, v27, v29, v30, v31, v32, v33, v38, v39, v41,
        v42, v43, v46, v49, v50, v52, v53;
    uint16_t v11, v12, v13, v14, v21, v22, v24, v25, v34, v35, v36, v37, v44, v45, v47, v48;
    uint8_t local_468[42];
    uint8_t local_438[1024];

    sub_140004b40(&g_149844728);
    sub_143d981e0(local_468);
    memset(local_438, 0, 1024);
    v1 = (uint32_t)sub_143d9a8f0(local_438, a1, a2, a3, a4, local_468);
    v2 = *(uint32_u *)&g_14983e700;
    if (4096 - v2 < v1 || *(uint32_u *)&g_14983e704 >= 512) {
        *(uint32_u *)&g_14983e700 = 0;
        *(uint32_u *)&g_14983e704 = 0;
        v3 = 0;
    } else {
        v3 = v2;
    }
    v4 = (void *)&g_14983d700 + v3;
    memcpy(v4, local_438, (int64_t)(int32_t)v1);
    sub_143d9a490(local_468, v4, a1);
    v5 = *(uint32_u *)&g_14983e704;
    v6 = *(uint32_u *)&g_149844708;
    if (__builtin_expect(!!(v5 >= v6), 0)) {
        v7 = *(uint128_u *)local_468;
        *(uint32_u *)&g_149844708 = v6 + 1;
        v8 = (int64_t)(int32_t)v6 * 48;
        v9 = v8 + (uint64_t)g_14983e708;
        *(uint128_u *)v9 = v7;
        if (v9 != (uint64_t)local_468) {
            v10 = v8 + (uint64_t)g_14983e720;
            v11 = *(uint16_u *)v10;
            v12 = *(uint16_u *)&local_468[24];
            if (__builtin_expect(!!(v11 == v12 || *(uint16_u *)(g_14983e722 + v8) == 0), 1)) {
                v13 = v11;
                v14 = v12;
            } else {
                v15 = *(uint64_u *)(g_14983e718 + v8);
                if (v15 == 0) {
                    v13 = v11;
                    v14 = v12;
                } else {
                    sub_144d9c130(v15);
                    v13 = *(uint16_u *)v10;
                    v14 = *(uint16_u *)&local_468[24];
                }
            }
            if (v13 != v14) {
                *(uint16_u *)v10 = v14;
                *(uint16_u *)(g_14983e722 + v8) = v14;
                if (v14 == 0) {
                    *(uint64_u *)(g_14983e718 + v8) = 0;
                    goto L_b32;
                }
                v16 = sub_144d9c140(8, (uint32_t)v14 << 4);
                *(uint64_u *)(g_14983e718 + v8) = v16;
                v14 = *(uint16_u *)v10;
            } else {
                v16 = *(uint64_u *)(g_14983e718 + v8);
            }
            if (__builtin_expect(!!(v14 != 0), 0)) {
                v17 = *(ptr_u *)&local_468[16];
                v18 = (uint32_t)v14 << 4;
                v19 = 0;
                do {
                    *(uint128_u *)(v16 + v19) = *(uint128_u *)(v17 + v19);
                    v19 = v19 + 16;
                } while (v18 != v19);
            }
        L_b32:
            v20 = v8 + (uint64_t)g_14983e730;
            v21 = *(uint16_u *)v20;
            v22 = *(uint16_u *)&local_468[40];
            v23 = v8 + (uint64_t)g_14983e728;
            if (__builtin_expect(!!(v21 == v22 || *(uint16_u *)(g_14983e732 + v8) == 0), 0)) {
                v24 = v21;
                v25 = v22;
            } else {
                v26 = *(uint64_u *)v23;
                if (v26 == 0) {
                    v24 = v21;
                    v25 = v22;
                } else {
                    sub_144d9c130(v26);
                    v24 = *(uint16_u *)v20;
                    v25 = *(uint16_u *)&local_468[40];
                }
            }
            if (v24 != v25) {
                *(uint16_u *)v20 = v25;
                *(uint16_u *)(g_14983e732 + v8) = v25;
                if (v25 == 0) {
                    *(uint64_u *)v23 = 0;
                    goto L_b37;
                }
                v27 = sub_144d9c140(8, (uint32_t)v25 << 3);
                *(uint64_u *)v23 = v27;
                v25 = *(uint16_u *)v20;
            } else {
                v27 = *(uint64_u *)v23;
            }
            if (v25 != 0) {
                v28 = *(ptr_u *)&local_468[32];
                v29 = (uint32_t)v25 << 3;
                v30 = 0;
                for (;;) {
                    *(uint64_u *)(v27 + v30) = *(uint64_u *)(v28 + v30);
                    v30 = v30 + 8;
                    if (v29 == v30) break;
                }
            }
        }
    } else {
        sub_1408d8770(g_14983e708 + (uint64_t)v5 * 48);
        v31 = (uint64_t)*(uint32_u *)&g_14983e704 * 48;
        v32 = v31 + (uint64_t)g_14983e708;
        *(uint128_u *)v32 = *(uint128_u *)local_468;
        if (v32 != (uint64_t)local_468) {
            v33 = v31 + (uint64_t)g_14983e720;
            v34 = *(uint16_u *)v33;
            v35 = *(uint16_u *)&local_468[24];
            if (__builtin_expect(!!(v34 == v35 || *(uint16_u *)(g_14983e722 + v31) == 0), 0)) {
                v36 = v34;
                v37 = v35;
            } else {
                v38 = *(uint64_u *)(g_14983e718 + v31);
                if (v38 == 0) {
                    v36 = v34;
                    v37 = v35;
                } else {
                    sub_144d9c130(v38);
                    v36 = *(uint16_u *)v33;
                    v37 = *(uint16_u *)&local_468[24];
                }
            }
            if (v36 != v37) {
                *(uint16_u *)v33 = v37;
                *(uint16_u *)(g_14983e722 + v31) = v37;
                if (v37 == 0) {
                    *(uint64_u *)(g_14983e718 + v31) = 0;
                    goto L_b19;
                }
                v39 = sub_144d9c140(8, (uint32_t)v37 << 4);
                *(uint64_u *)(g_14983e718 + v31) = v39;
                v37 = *(uint16_u *)v33;
            } else {
                v39 = *(uint64_u *)(g_14983e718 + v31);
            }
            if (__builtin_expect(!!(v37 != 0), 1)) {
                v40 = *(ptr_u *)&local_468[16];
                v41 = (uint32_t)v37 << 4;
                v42 = 0;
                do {
                    *(uint128_u *)(v39 + v42) = *(uint128_u *)(v40 + v42);
                    v42 = v42 + 16;
                } while (v41 != v42);
            }
        L_b19:
            v43 = v31 + (uint64_t)g_14983e730;
            v44 = *(uint16_u *)v43;
            v45 = *(uint16_u *)&local_468[40];
            v46 = v31 + (uint64_t)g_14983e728;
            if (v44 == v45 || *(uint16_u *)(g_14983e732 + v31) == 0) {
                v47 = v44;
                v48 = v45;
            } else {
                v49 = *(uint64_u *)v46;
                if (v49 == 0) {
                    v47 = v44;
                    v48 = v45;
                } else {
                    sub_144d9c130(v49);
                    v47 = *(uint16_u *)v43;
                    v48 = *(uint16_u *)&local_468[40];
                }
            }
            if (v47 != v48) {
                *(uint16_u *)v43 = v48;
                *(uint16_u *)(g_14983e732 + v31) = v48;
                if (v48 == 0) {
                    *(uint64_u *)v46 = 0;
                    goto L_b37;
                }
                v50 = sub_144d9c140(8, (uint32_t)v48 << 3);
                *(uint64_u *)v46 = v50;
                v48 = *(uint16_u *)v43;
            } else {
                v50 = *(uint64_u *)v46;
            }
            if (v48 != 0) {
                v51 = *(ptr_u *)&local_468[32];
                v52 = (uint32_t)v48 << 3;
                v53 = 0;
                for (;;) {
                    *(uint64_u *)(v50 + v53) = *(uint64_u *)(v51 + v53);
                    v53 = v53 + 8;
                    if (v52 == v53) break;
                }
            }
        }
    }
L_b37:
    *(uint32_u *)&g_14983e700 = *(uint32_u *)&g_14983e700 + v1;
    *(uint32_u *)&g_14983e704 = *(uint32_u *)&g_14983e704 + 1;
    sub_1408d8720(local_468);
    sub_144d9dab0(&g_149844728);
    return v4;
}

int32_t sub_143d9a8f0(struct s_143d9a8f0_0 *a1, uint32_t a2, void *a3, int32_t a4, uint64_t a5, uint64_t a6)
{
    void *rax;
    uint32_t v1, v4, v13, v16, v20, v28;
    uint8_t v2, v8, v11, v31;
    uint64_t v3, v10, v17, v18, v22, v26, v30;
    void *v5, *v12, *v14, *v15, *v25, *v27, *v29;
    struct s_143d9a8f0_32 *v6;
    uint8_t v7;
    bool v9;
    uint16_t v19, v24;
    struct s_143d9a8f0_33 *v21, *v23;
    uint64_t local_78;
    uint8_t local_70[6];
    uint8_t local_68[6];
    uint8_t local_60[6];
    uint8_t local_58[6];
    uint8_t local_50[16];

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = 0;
    } else {
        if (a3 == NULL) {
            a3 = (void *)sub_1410fbf80(a2, 1);
            rax = a3;
        }
        a1->f0x0_8 = 0;
        v2 = *(uint8_t *)a3;
        v3 = ((uint64_t)rax & 0xffffffffffffff00) | v2;
        if (v2 == 0) {
            v4 = 1024;
        } else {
            v5 = (void *)a5;
            v4 = 1024;
            v6 = (struct s_143d9a8f0_32 *)a6;
            for (;;) {
                if (__builtin_expect(!!((uint8_t)v3 != 126), 1)) {
                    a1->f0x0_8 = v3;
                    a3 = a3 + 1;
                    v4 = v4 - 1;
                    a1 = (void *)a1 + 1;
                } else {
                    v7 = *(uint8_t *)(a3 + 1);
                    v3 = (v3 & 0xffffffffffffff00) | 126;
                    if (__builtin_expect(!!((((uint32_t)((int32_t)v7 - 58) < 0xfffffff6) | (v7 == 48)) == 0), 0)) {
                        v8 = *(uint8_t *)(a3 + 2);
                        v9 = v8 == 126;
                        if (!v9) {
                            if (v8 == 0) {
                                a1->f0x0_8 = v3;
                                a3 = a3 + 1;
                                v4 = v4 - 1;
                                a1 = (void *)a1 + 1;
                                goto L_b8;
                            }
                            if (*(uint8_t *)(a3 + 3) != 126) {
                                a1->f0x0_8 = v3;
                                a3 = a3 + 1;
                                v4 = v4 - 1;
                                a1 = (void *)a1 + 1;
                                goto L_b8;
                            }
                        }
                        v10 = (int64_t)v7 - 49;
                        if ((int32_t)v10 >= a4) {
                            a3 = a3 - v9 + 4;
                            v11 = *(uint8_t *)a3;
                            if (v11 != 0) {
                                v3 = v11;
                                continue;
                            }
                            break;
                        }
                        *(ptr_u *)&local_50[8] = a3;
                        v12 = v5 + (v10 << 4);
                        v13 = *(uint32_u *)(v12 + 8);
                        v14 = *(ptr_u *)v12;
                        local_78 = (uint64_t)v12;
                        if ((uint8_t)sub_140bb4a40(v14, v13, v8) == 0) {
                            v15 = (void *)sub_143d9ac20(v13, v8);
                            if (v15 == NULL) {
                                v16 = v13;
                            } else {
                                sub_143d9a450(v13, local_70);
                                v17 = sub_143d9a420(v13);
                                v18 = sub_143d9a3e0(v14, v13);
                                v19 = *(uint16_u *)&local_70[4];
                                v20 = *(uint32_u *)local_70;
                                *(uint32_u *)local_58 = 0;
                                *(uint16_u *)&local_58[4] = 0xff01;
                                v21 = (struct s_143d9a8f0_33 *)local_78;
                                *(uint32_u *)local_50 = v20;
                                *(uint16_u *)&local_50[4] = v19;
                                v6 = (struct s_143d9a8f0_32 *)a6;
                                VCALL(v15, 3)(v15, a1, v4, 11, local_58, v21, v18, (uint8_t)v17, local_50);
                                v16 = v21->f0x8_32;
                            }
                        } else if (v14 == NULL) {
                            v16 = v13;
                        } else {
                            *(uint32_u *)local_60 = 0;
                            *(uint16_u *)&local_60[4] = 0xff01;
                            v22 = (uint32_t)strlen(v14);
                            *(uint32_u *)local_68 = 0;
                            *(uint16_u *)&local_68[4] = 0xff01;
                            sub_140593650(a1, v4, (__clobbered_r8 & 0xffffffffffffff00) | 11, local_68, v14, v22, 11, local_60);
                            v23 = (struct s_143d9a8f0_33 *)local_78;
                            v16 = v23->f0x8_32;
                        }
                        if (v16 != 0) {
                            v24 = v6->f0x18_16;
                            v25 = (void *)v6->f0x10_64;
                            if (v24 != v6->f0x1a_16) {
                                v26 = v24;
                                v27 = v25;
                            } else {
                                v28 = (uint64_t)v24 + 16;
                                v27 = (void *)sub_144d9c140(8, v28 << 4);
                                if (v24 != 0) {
                                    memcpy(v27, v25, (uint32_t)v24 << 4);
                                }
                                if (__builtin_expect(!!(v25 != NULL), 0)) {
                                    sub_144d9c130(v25);
                                }
                                v6 = (struct s_143d9a8f0_32 *)a6;
                                v6->f0x1a_16 = v28;
                                v6->f0x10_64 = (uint64_t)v27;
                                v26 = v6->f0x18_16;
                            }
                            v29 = (void *)local_78;
                            v6->f0x18_16 = v26 + 1;
                            *(uint128_u *)(v27 + ((uint32_t)(uint16_t)v26 << 4)) = *(uint128_u *)v29;
                        }
                        if (a1 == NULL) {
                            v30 = 0;
                        } else {
                            v30 = strlen(a1);
                        }
                        v3 = (int32_t)v30;
                        a3 = (void *)(*(uint64_u *)&local_50[8] - v9 + 4);
                        v4 = v4 - (uint32_t)v30;
                        v5 = (void *)a5;
                        a1 = (void *)a1 + v3;
                    } else {
                        a1->f0x0_8 = v3;
                        a3 = a3 + 1;
                        v4 = v4 - 1;
                        a1 = (void *)a1 + 1;
                    }
                }
            L_b8:
                v31 = *(uint8_t *)a3;
                v3 = (v3 & 0xffffffffffffff00) | v31;
                if (v31 == 0) break;
                if ((int32_t)v4 <= 1) break;
            }
        }
        a1->f0x0_8 = 0;
        v1 = 1025 - v4;
    }
    return v1;
}

void *sub_143d9ac20(int32_t a1, int8_t a2)
{
    uint16_t v1, v8;
    struct s_143d9ac20_32 *v2, *v4;
    uint64_t v3, v5, v10, v12, v15, v16, v17;
    void *v6, *v13, *v18;
    int32_t v7;
    struct s_143d9ac20_33 *v9, *v11;
    int8_t v14, v19;

    v1 = *(uint16_u *)&g_149844720;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_149844718;
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)v4 + (v5 << 5);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = (struct s_143d9ac20_32 *)(v7 < a1 ? (uint64_t)v6 + 32 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 == (uint64_t)v2 + ((uint32_t)v1 << 5) || v4->f0x0_32 != (uint32_t)a1) {
        return NULL;
    }
    v8 = v4->f0x18_16;
    if (v8 == 0) {
        return NULL;
    }
    v9 = (struct s_143d9ac20_33 *)v4->f0x10_64;
    v10 = v8;
    v11 = v9;
    do {
        v12 = v10 >> 1;
        v13 = (void *)v11 + (v12 << 4);
        v14 = *(uint8_t *)v13;
        v10 = v14 >= a2 ? v12 : ~v12 + v10;
        v11 = (struct s_143d9ac20_33 *)(v14 < a2 ? (uint64_t)v13 + 16 : (uint64_t)v11);
    } while ((int64_t)v10 > 0);
    v15 = ((uint32_t)v8 << 4) + (uint64_t)v9;
    if (__builtin_expect(!!((uint64_t)v11 != v15 && v11->f0x0_8 == (uint8_t)a2), 0)) {
        v9 = v11;
    } else {
        v16 = v8;
        do {
            v17 = v16 >> 1;
            v18 = (void *)v9 + (v17 << 4);
            v19 = *(uint8_t *)v18;
            v16 = v19 > 47 ? v17 : ~v17 + v16;
            v9 = (struct s_143d9ac20_33 *)(v19 < 48 ? (uint64_t)v18 + 16 : (uint64_t)v9);
        } while ((int64_t)v16 > 0);
        if ((uint64_t)v9 == v15 || v9->f0x0_8 != 48) {
            return NULL;
        }
    }
    return (void *)v9->f0x8_64;
}
