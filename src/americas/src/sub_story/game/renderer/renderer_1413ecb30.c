#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ecb30.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/renderer/renderer_140095b40.h"
#include "americas/src/sub_story/game/renderer/renderer_140095c10.h"
#include "americas/src/sub_story/game/renderer/renderer_140095ca0.h"
#include "americas/src/sub_story/game/task/ai_140300240.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d6a30.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d8910.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/renderer/renderer_140be4de0.h"
#include "americas/src/sub_story/game/renderer/renderer_1412d5360.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_144e9d800.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_1450b59f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1456b8520.h"

void sub_1413ecb30(struct class_146500cd0 *a1, uint64_t a2, struct s_1413ed270_1 *a3)
{
    uint32_t v1, v4, v5;
    void *v2;
    uint128_t v3;

    v1 = (uint32_t)a1->f0x8b0_8 & 6;
    if (v1 == 4) {
        sub_1413ed0a0(a2);
    } else {
        if (v1 != 2) {
            return;
        }
        sub_1413ed570(a2);
    }
    a1->f0x8b0_8 = a1->f0x8b0_8 & 0xf9;
    a1->f0x670_64 = sub_1413ed270(a2, a3);
    v2 = (void *)a1 + 1144;
    v3 = *(uint128_u *)v2;
    if ((~v3 & v_eq32x4(__clobbered_xmm1, __clobbered_xmm1)) != 0) {
        sub_1450b6bd0(a1);
    } else if (a1->f0x648_32 != -1) {
        sub_1450b6bd0(a1);
    } else if (a1->f0x64c_32 != -1) {
        sub_1450b6bd0(a1);
    }
    a1->f0x8b0_8 = a1->f0x8b0_8 & 0xfe;
    a1->f0x648_64 = 0xffffffffffffffff;
    *(uint128_u *)v2 = v_eq32x4(v3, v3);
    v4 = a1->f0x690_32;
    if (v4 != -1) {
        sub_140be4de0(v4);
        a1->f0x690_32 = 0xffffffff;
    }
    v5 = a1->f0x68c_32;
    if (v5 == -1) {
        return;
    }
    sub_140be4de0(v5);
    a1->f0x68c_32 = 0xffffffff;
    return;
}

void sub_1413ecc30(struct class_146500cd0 *a1, uint64_t a2, struct s_1413ece80_1 *a3)
{
    uint32_t v1, v4, v5;
    void *v2;
    uint128_t v3;

    v1 = (uint32_t)a1->f0x8b0_8 & 6;
    if (v1 != 0) {
        if (v1 != 2) {
            return;
        }
        sub_1413ed570(a2);
    } else {
        sub_1413ecd20(a2);
    }
    a1->f0x8b0_8 = (a1->f0x8b0_8 & 0xf9) | 4;
    a1->f0x670_64 = sub_1413ece80(a2, a3);
    v2 = (void *)a1 + 1144;
    v3 = *(uint128_u *)v2;
    if ((~v3 & v_eq32x4(__clobbered_xmm1, __clobbered_xmm1)) != 0) {
        sub_1450b6bd0(a1);
    } else if (a1->f0x648_32 != -1) {
        sub_1450b6bd0(a1);
    } else if (a1->f0x64c_32 != -1) {
        sub_1450b6bd0(a1);
    }
    a1->f0x8b0_8 = a1->f0x8b0_8 & 0xfe;
    a1->f0x648_64 = 0xffffffffffffffff;
    *(uint128_u *)v2 = v_eq32x4(v3, v3);
    v4 = a1->f0x690_32;
    if (v4 != -1) {
        sub_140be4de0(v4);
        a1->f0x690_32 = 0xffffffff;
    }
    v5 = a1->f0x68c_32;
    if (v5 != -1) {
        sub_140be4de0(v5);
        a1->f0x68c_32 = 0xffffffff;
    }
    return;
}

void sub_1413ecd20(uint64_t a1)
{
    uint32_t v1, v2, v6, v8, v9, v12, v14, v15, v16, v18, v20;
    uint64_t v3, v5, v19;
    void *v4, *v10, *v13;
    uint128_t v7, v11;
    struct s_1413ecd20_32 *v17;

    sub_140004b40(&g_148fc71e0);
    v1 = *(uint32_u *)&g_148fc71b0;
    if (v1 == 0) {
        sub_144d9dab0(&g_148fc71e0); return;
    }
    v2 = v1 - 1;
    v3 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
    v4 = *(ptr_u *)&g_148fc71b8;
    v5 = ((v3 >> 33) ^ v3) * 0xc4ceb9fe1a85ec53;
    v6 = (v5 >> 33) ^ v5;
    v7 = (uint8_t)v6 & 0x7f;
    v8 = v6 >> 7;
    for (;;) {
        v9 = v8 & v2;
        v10 = v4 + (uint64_t)v9 * 272;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = v10 + 16;
            v14 = (uint16_t)v12;
            for (;;) {
                v15 = ctz32(v14);
                if (*(uint64_u *)(v13 + (v15 << 4)) == a1) {
                    v16 = (v9 << 4) | v15;
                    if (v16 == -1) {
                        sub_144d9dab0(&g_148fc71e0); return;
                    }
                    v17 = *(ptr_u *)(v4 + (uint64_t)(v16 >> 4) * 272 + ((v15 & 0xf) << 4) + 24);
                    v18 = atomic_add32((uint64_t)&v17->f0x1d0_32, 0xffffffff);
                    if (v18 != 1) {
                        sub_144d9dab0(&g_148fc71e0); return;
                    }
                    sub_1403d6cf0(v17);
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v17, 224);
                    v19 = sub_1456b8530(*(uint32_u *)&g_148fc71b0, *(uint64_u *)&g_148fc71b8, a1);
                    if ((uint32_t)v19 == -1) {
                        sub_144d9dab0(&g_148fc71e0); return;
                    }
                    sub_1403d8910(&g_148fc71b0, (uint32_t)v19);
                    sub_144d9dab0(&g_148fc71e0); return;
                }
                v20 = (v14 - 1) & v14;
                if (v20 == 0) break;
                v14 = v20;
            }
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    sub_144d9dab0(&g_148fc71e0); return;
}

uint64_t sub_1413ece80(uint64_t a1, struct s_1413ece80_1 *a2)
{
    uint32_t v1, v2, v6, v8, v9, v12, v14, v15, v16, v18, v19, v24;
    uint64_t v3, v5, v23, v25;
    void *v4, *v10, *v13, *v22;
    uint128_t v7, v11;
    struct s_1413ece80_34 *v17;
    struct s_1413ece80_32 *v20;
    uint16_t v21;
    uint64_t local_50;
    uint8_t local_48[17];

    local_50 = a1;
    sub_140004b40(&g_148fc7200);
    v1 = *(uint32_u *)&g_148fc71c0;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
        v4 = *(ptr_u *)&g_148fc71c8;
        v5 = ((v3 >> 33) ^ v3) * 0xc4ceb9fe1a85ec53;
        v6 = (v5 >> 33) ^ v5;
        v7 = (uint8_t)v6 & 0x7f;
        v8 = v6 >> 7;
        for (;;) {
            v9 = v8 & v2;
            v10 = v4 + (uint64_t)v9 * 272;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = v10 + 16;
                v14 = (uint16_t)v12;
                for (;;) {
                    v15 = ctz32(v14);
                    if (*(uint64_u *)(v13 + (v15 << 4)) == a1) {
                        v16 = (v9 << 4) | v15;
                        if (v16 == -1) goto break_b4;
                        v17 = *(ptr_u *)(v4 + (uint64_t)(v16 >> 4) * 272 + ((v15 & 0xf) << 4) + 24);
                        if (v17 == NULL) goto break_b4;
                        v18 = atomic_add32((uint64_t)&v17->f0x1d0_32, 1);
                        goto L_b11;
                    }
                    v19 = (v14 - 1) & v14;
                    if (v19 == 0) break;
                    v14 = v19;
                }
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
            v8 = v9 + 1;
        }
    }
break_b4:
    v20 = (struct s_1413ece80_32 *)a2->f0x10_64;
    v21 = v20->f0x18_16;
    if (v21 == 0) {
        v17 = NULL;
        sub_144d9dab0(&g_148fc7200);
        return (uint64_t)v17;
    }
    v22 = (void *)v20->f0x10_64;
    v23 = 0;
    for (;;) {
        if ((uint32_t)sub_144f42210(*(uint64_u *)(*(uint64_u *)*(uint64_u *)(v22 + (v23 << 3)) + 3224) + 8, 0x13dd6ef, 0) == 1) break;
        v23 = v23 + 1;
        if (v21 == v23) {
            v17 = NULL;
            sub_144d9dab0(&g_148fc7200);
            return (uint64_t)v17;
        }
    }
    v17 = (struct s_1413ece80_34 *)sub_144f97130(480);
    if (v17 != NULL) {
        sub_140095c10(v17, a2, a1, 0, 1);
    }
    sub_140095ca0(&g_148fc71c0, local_48, &local_50);
    if (*(uint8_t *)&local_48[16] == 1) {
        v24 = *(uint32_u *)&local_48[12];
        v25 = ((v24 & 0xf) << 4) + ((uint64_t)(v24 >> 4) * 272 + *(uint64_u *)local_48);
        *(uint64_u *)(v25 + 16) = a1;
        *(ptr_u *)(v25 + 24) = v17;
    }
L_b11:
    sub_144e9d800(a2);
    a2->f0x9e_8 = a2->f0x9e_8 | 1;
    sub_144d9dab0(&g_148fc7200);
    return (uint64_t)v17;
}

void sub_1413ed0a0(uint64_t a1)
{
    uint32_t v1, v2, v6, v7, v10, v11, v14, v16, v17, v18, v20, v21, v23, v24, v27, v29, v30, v31, v32,
        v33;
    uint64_t v3, v4;
    void *v5, *v12, *v15, *v22, *v25, *v28;
    uint128_t v8, v9, v13, v26;
    struct s_1413ed0a0_32 *v19;

    sub_140004b40(&g_148fc7200);
    v1 = *(uint32_u *)&g_148fc71c0;
    if (v1 == 0) {
        sub_144d9dab0(&g_148fc7200); return;
    }
    v2 = v1 - 1;
    v3 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
    v4 = ((v3 >> 33) ^ v3) * 0xc4ceb9fe1a85ec53;
    v5 = *(ptr_u *)&g_148fc71c8;
    v6 = (v4 >> 33) ^ v4;
    v7 = v6 >> 7;
    v8 = (uint8_t)v6 & 0x7f;
    v9 = v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v10 = v7;
    for (;;) {
        v11 = v10 & v2;
        v12 = v5 + (uint64_t)v11 * 272;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v9));
        if (v14 != 0) {
            v15 = v12 + 16;
            v16 = (uint16_t)v14;
            for (;;) {
                v17 = ctz32(v16);
                if (*(uint64_u *)(v15 + (v17 << 4)) == a1) {
                    v18 = (v11 << 4) | v17;
                    if (v18 == -1) {
                        sub_144d9dab0(&g_148fc7200); return;
                    }
                    v19 = *(ptr_u *)(v5 + (uint64_t)(v18 >> 4) * 272 + ((v17 & 0xf) << 4) + 24);
                    v20 = atomic_add32((uint64_t)&v19->f0x1d0_32, 0xffffffff);
                    if (v20 != 1) {
                        sub_144d9dab0(&g_148fc7200); return;
                    }
                    sub_1403d6cf0(v19);
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v19, 224);
                    v21 = *(uint32_u *)&g_148fc71c0;
                    if (v21 == 0) {
                        sub_144d9dab0(&g_148fc7200); return;
                    }
                    v22 = *(ptr_u *)&g_148fc71c8;
                    v23 = v21 - 1;
                    for (;;) {
                        v24 = v7 & v23;
                        v25 = v22 + (uint64_t)v24 * 272;
                        v26 = *(uint128_t *)v25;
                        v27 = movemask8x16(v_eq8x16(v26, v9));
                        if (v27 != 0) {
                            v28 = v25 + 16;
                            v29 = (uint16_t)v27;
                            for (;;) {
                                v30 = ctz32(v29);
                                if (*(uint64_u *)(v28 + (v30 << 4)) == a1) {
                                    v31 = v30 | (v24 << 4);
                                    if (v31 == -1) {
                                        sub_144d9dab0(&g_148fc7200); return;
                                    }
                                    sub_1403d8910(&g_148fc71c0, v31);
                                    sub_144d9dab0(&g_148fc7200); return;
                                }
                                v32 = (v29 - 1) & v29;
                                if (v32 == 0) break;
                                v29 = v32;
                            }
                        }
                        if (movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0)) != 0) {
                            sub_144d9dab0(&g_148fc7200); return;
                        }
                        v7 = v24 + 1;
                    }
                }
                v33 = (v16 - 1) & v16;
                if (v33 == 0) break;
                v16 = v33;
            }
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
        v10 = v11 + 1;
    }
    sub_144d9dab0(&g_148fc7200); return;
}

uint64_t sub_1413ed270(uint64_t a1, struct s_1413ed270_1 *a2)
{
    uint32_t v1, v2, v6, v8, v9, v12, v14, v15, v16, v18, v19, v24;
    uint64_t v3, v5, v23, v25;
    void *v4, *v10, *v13, *v22;
    uint128_t v7, v11;
    struct s_1413ed270_34 *v17;
    struct s_1413ed270_32 *v20;
    uint16_t v21;
    uint64_t local_50;
    uint8_t local_48[17];

    local_50 = a1;
    sub_140004b40(&g_148fc71e0);
    v1 = *(uint32_u *)&g_148fc71b0;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
        v4 = *(ptr_u *)&g_148fc71b8;
        v5 = ((v3 >> 33) ^ v3) * 0xc4ceb9fe1a85ec53;
        v6 = (v5 >> 33) ^ v5;
        v7 = (uint8_t)v6 & 0x7f;
        v8 = v6 >> 7;
        for (;;) {
            v9 = v8 & v2;
            v10 = v4 + (uint64_t)v9 * 272;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = v10 + 16;
                v14 = (uint16_t)v12;
                for (;;) {
                    v15 = ctz32(v14);
                    if (*(uint64_u *)(v13 + (v15 << 4)) == a1) {
                        v16 = (v9 << 4) | v15;
                        if (v16 == -1) goto break_b4;
                        v17 = *(ptr_u *)(v4 + (uint64_t)(v16 >> 4) * 272 + ((v15 & 0xf) << 4) + 24);
                        if (v17 == NULL) goto break_b4;
                        v18 = atomic_add32((uint64_t)&v17->f0x1d0_32, 1);
                        goto L_b15;
                    }
                    v19 = (v14 - 1) & v14;
                    if (v19 == 0) break;
                    v14 = v19;
                }
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
            v8 = v9 + 1;
        }
    }
break_b4:
    v20 = (struct s_1413ed270_32 *)a2->f0x10_64;
    v21 = v20->f0x18_16;
    if (v21 == 0) {
        v17 = NULL;
        sub_144d9dab0(&g_148fc71e0);
        return (uint64_t)v17;
    }
    v22 = (void *)v20->f0x10_64;
    v23 = 0;
    for (;;) {
        if ((uint32_t)sub_144f42210(*(uint64_u *)(*(uint64_u *)*(uint64_u *)(v22 + (v23 << 3)) + 3224) + 8, 0x13dd6ef, 0) == 1) break;
        v23 = v23 + 1;
        if (v21 == v23) {
            v17 = NULL;
            sub_144d9dab0(&g_148fc71e0);
            return (uint64_t)v17;
        }
    }
    v17 = (struct s_1413ed270_34 *)sub_144f97130(480);
    if (v17 != NULL) {
        sub_140095c10(v17, a2, a1, 0, 0);
    }
    sub_140095ca0(&g_148fc71b0, local_48, &local_50);
    if (*(uint8_t *)&local_48[16] == 1) {
        v24 = *(uint32_u *)&local_48[12];
        v25 = ((v24 & 0xf) << 4) + ((uint64_t)(v24 >> 4) * 272 + *(uint64_u *)local_48);
        *(uint64_u *)(v25 + 16) = a1;
        *(ptr_u *)(v25 + 24) = v17;
    }
L_b15:
    sub_144e9d800(a2);
    a2->f0x9e_8 = a2->f0x9e_8 | 1;
    sub_144d9dab0(&g_148fc71e0);
    return (uint64_t)v17;
}

void sub_1413ed480(struct class_146500cd0 *a1, uint64_t a2, struct s_1413ed740_1 *a3)
{
    uint32_t v1, v4, v5;
    void *v2;
    uint128_t v3;

    v1 = (uint32_t)a1->f0x8b0_8 & 6;
    if (v1 != 4) {
        if (v1 != 0) {
            return;
        }
        sub_1413ecd20(a2);
    } else {
        sub_1413ed0a0(a2);
    }
    a1->f0x8b0_8 = (a1->f0x8b0_8 & 0xf9) | 2;
    a1->f0x670_64 = sub_1413ed740(a2, a3);
    v2 = (void *)a1 + 1144;
    v3 = *(uint128_u *)v2;
    if ((~v3 & v_eq32x4(__clobbered_xmm1, __clobbered_xmm1)) != 0) {
        sub_1450b6bd0(a1);
    } else if (a1->f0x648_32 != -1) {
        sub_1450b6bd0(a1);
    } else if (a1->f0x64c_32 != -1) {
        sub_1450b6bd0(a1);
    }
    a1->f0x8b0_8 = a1->f0x8b0_8 & 0xfe;
    a1->f0x648_64 = 0xffffffffffffffff;
    *(uint128_u *)v2 = v_eq32x4(v3, v3);
    v4 = a1->f0x690_32;
    if (v4 != -1) {
        sub_140be4de0(v4);
        a1->f0x690_32 = 0xffffffff;
    }
    v5 = a1->f0x68c_32;
    if (v5 != -1) {
        sub_140be4de0(v5);
        a1->f0x68c_32 = 0xffffffff;
    }
    return;
}

void sub_1413ed570(uint64_t a1)
{
    uint32_t v1, v2, v6, v7, v10, v11, v14, v16, v17, v18, v20, v21, v23, v24, v27, v29, v30, v31, v32,
        v33;
    uint64_t v3, v4;
    void *v5, *v12, *v15, *v22, *v25, *v28;
    uint128_t v8, v9, v13, v26;
    struct s_1413ed570_32 *v19;

    sub_140004b40(&g_148fc7220);
    v1 = *(uint32_u *)&g_148fc71d0;
    if (v1 == 0) {
        sub_144d9dab0(&g_148fc7220); return;
    }
    v2 = v1 - 1;
    v3 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
    v4 = ((v3 >> 33) ^ v3) * 0xc4ceb9fe1a85ec53;
    v5 = *(ptr_u *)&g_148fc71d8;
    v6 = (v4 >> 33) ^ v4;
    v7 = v6 >> 7;
    v8 = (uint8_t)v6 & 0x7f;
    v9 = v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v10 = v7;
    for (;;) {
        v11 = v10 & v2;
        v12 = v5 + (uint64_t)v11 * 272;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v9));
        if (v14 != 0) {
            v15 = v12 + 16;
            v16 = (uint16_t)v14;
            for (;;) {
                v17 = ctz32(v16);
                if (*(uint64_u *)(v15 + (v17 << 4)) == a1) {
                    v18 = (v11 << 4) | v17;
                    if (v18 == -1) {
                        sub_144d9dab0(&g_148fc7220); return;
                    }
                    v19 = *(ptr_u *)(v5 + (uint64_t)(v18 >> 4) * 272 + ((v17 & 0xf) << 4) + 24);
                    v20 = atomic_add32((uint64_t)&v19->f0x1d0_32, 0xffffffff);
                    if (v20 != 1) {
                        sub_144d9dab0(&g_148fc7220); return;
                    }
                    sub_1403d6cf0(v19);
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v19, 224);
                    v21 = *(uint32_u *)&g_148fc71d0;
                    if (v21 == 0) {
                        sub_144d9dab0(&g_148fc7220); return;
                    }
                    v22 = *(ptr_u *)&g_148fc71d8;
                    v23 = v21 - 1;
                    for (;;) {
                        v24 = v7 & v23;
                        v25 = v22 + (uint64_t)v24 * 272;
                        v26 = *(uint128_t *)v25;
                        v27 = movemask8x16(v_eq8x16(v26, v9));
                        if (v27 != 0) {
                            v28 = v25 + 16;
                            v29 = (uint16_t)v27;
                            for (;;) {
                                v30 = ctz32(v29);
                                if (*(uint64_u *)(v28 + (v30 << 4)) == a1) {
                                    v31 = v30 | (v24 << 4);
                                    if (v31 == -1) {
                                        sub_144d9dab0(&g_148fc7220); return;
                                    }
                                    sub_1403d8910(&g_148fc71d0, v31);
                                    sub_144d9dab0(&g_148fc7220); return;
                                }
                                v32 = (v29 - 1) & v29;
                                if (v32 == 0) break;
                                v29 = v32;
                            }
                        }
                        if (movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0)) != 0) {
                            sub_144d9dab0(&g_148fc7220); return;
                        }
                        v7 = v24 + 1;
                    }
                }
                v33 = (v16 - 1) & v16;
                if (v33 == 0) break;
                v16 = v33;
            }
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
        v10 = v11 + 1;
    }
    sub_144d9dab0(&g_148fc7220); return;
}

uint64_t sub_1413ed740(uint64_t a1, struct s_1413ed740_1 *a2)
{
    uint32_t v1, v2, v6, v8, v9, v12, v14, v15, v16, v18, v19, v24;
    uint64_t v3, v5, v23, v25;
    void *v4, *v10, *v13, *v22;
    uint128_t v7, v11;
    struct s_1413ed740_34 *v17;
    struct s_1413ed740_32 *v20;
    uint16_t v21;
    uint64_t local_50;
    uint8_t local_48[17];

    local_50 = a1;
    sub_140004b40(&g_148fc7220);
    v1 = *(uint32_u *)&g_148fc71d0;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
        v4 = *(ptr_u *)&g_148fc71d8;
        v5 = ((v3 >> 33) ^ v3) * 0xc4ceb9fe1a85ec53;
        v6 = (v5 >> 33) ^ v5;
        v7 = (uint8_t)v6 & 0x7f;
        v8 = v6 >> 7;
        for (;;) {
            v9 = v8 & v2;
            v10 = v4 + (uint64_t)v9 * 272;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = v10 + 16;
                v14 = (uint16_t)v12;
                for (;;) {
                    v15 = ctz32(v14);
                    if (*(uint64_u *)(v13 + (v15 << 4)) == a1) {
                        v16 = (v9 << 4) | v15;
                        if (v16 == -1) goto break_b4;
                        v17 = *(ptr_u *)(v4 + (uint64_t)(v16 >> 4) * 272 + ((v15 & 0xf) << 4) + 24);
                        if (v17 == NULL) goto break_b4;
                        v18 = atomic_add32((uint64_t)&v17->f0x1d0_32, 1);
                        goto L_b11;
                    }
                    v19 = (v14 - 1) & v14;
                    if (v19 == 0) break;
                    v14 = v19;
                }
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
            v8 = v9 + 1;
        }
    }
break_b4:
    v20 = (struct s_1413ed740_32 *)a2->f0x10_64;
    v21 = v20->f0x18_16;
    if (v21 == 0) {
        v17 = NULL;
        sub_144d9dab0(&g_148fc7220);
        return (uint64_t)v17;
    }
    v22 = (void *)v20->f0x10_64;
    v23 = 0;
    for (;;) {
        if ((uint32_t)sub_144f42210(*(uint64_u *)(*(uint64_u *)*(uint64_u *)(v22 + (v23 << 3)) + 3224) + 8, 0x13dd6ef, 0) == 1) break;
        v23 = v23 + 1;
        if (v21 == v23) {
            v17 = NULL;
            sub_144d9dab0(&g_148fc7220);
            return (uint64_t)v17;
        }
    }
    v17 = (struct s_1413ed740_34 *)sub_144f97130(480);
    if (v17 != NULL) {
        sub_140095c10(v17, a2, a1, 1, 0);
    }
    sub_140095ca0(&g_148fc71d0, local_48, &local_50);
    if (*(uint8_t *)&local_48[16] == 1) {
        v24 = *(uint32_u *)&local_48[12];
        v25 = ((v24 & 0xf) << 4) + ((uint64_t)(v24 >> 4) * 272 + *(uint64_u *)local_48);
        *(uint64_u *)(v25 + 16) = a1;
        *(ptr_u *)(v25 + 24) = v17;
    }
L_b11:
    sub_144e9d800(a2);
    a2->f0x9e_8 = a2->f0x9e_8 | 1;
    sub_144d9dab0(&g_148fc7220);
    return (uint64_t)v17;
}
