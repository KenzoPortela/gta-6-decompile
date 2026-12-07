#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141b5b6d0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/peds/peds_140a5c2e0.h"
#include "americas/src/sub_story/game/control/control_140bdbaf0.h"
#include "americas/src/sub_story/game/network/network_140f59650.h"
#include "americas/src/sub_story/game/audio/audio_1410f15d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14111b4e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/ArgumentError.h"
#include "americas/src/sub_story/game/streaming/streaming_145723fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_145723fd0.h"
#include "americas/src/sub_story/game/network/network_1458642e0.h"
#include "americas/src/sub_story/game/network/network_145864320.h"
#include "americas/src/sub_story/game/frontend/frontend_145f1ba70.h"

void sub_141b5b6d0(void *a1, struct s_141b5b6d0_1 *a2, void *a3)
{
    uint64_t v1, v2, v4, v6, v9, v12, v13, v15;
    struct s_141b5b6d0_34 *v3;
    struct s_141b5b6d0_35 *v5;
    void *v7, *v8, *v10, *v14;
    struct s_1458642e0_2 *v11;
    struct class_14663bde0 *v16;
    uint8_t local_88[16];
    uint8_t local_78[24];
    uint64_t local_60;
    uint8_t local_58[24];
    uint64_t local_40;

    v1 = *(uint64_u *)(*(uint64_u *)a3 + 72);
    *(uint64_u *)local_88 = 0;
    *(uint64_u *)&local_88[8] = v1;
    v2 = sub_14111b4e0(a2);
    *(uint32_u *)local_58 = v2;
    *(ptr_u *)&local_58[8] = local_88;
    *(ptr_u *)&local_58[16] = a3;
    local_40 = (uint64_t)local_58;
    if ((*(uint8_t *)(a2->f0x38_64 + 16) & 1) != 0) {
        if ((uint8_t)sub_141b5b890((uint32_t)v2, local_88, a2) != 0) {
            if ((uint8_t)sub_141b5b860(a2->f0x38_64) != 0) {
                sub_145864320(&local_40, a2);
            }
        }
    }
    v3 = *(ptr_u *)local_88;
    if (v3 == NULL) {
        *(uint8_t *)a1 = *(uint8_t *)(*(uint64_u *)a3 + 184) ^ 1;
        return;
    }
    while (v3->f0x0_64 != 0) {
        v4 = sub_14111b4e0(a2);
        v5 = *(ptr_u *)local_88;
        *(uint32_u *)local_78 = v4;
        *(ptr_u *)&local_78[8] = local_88;
        *(ptr_u *)&local_78[16] = a3;
        local_60 = (uint64_t)local_78;
        v6 = v5->f0x8_64;
        v7 = (void *)v5 + 16;
        v8 = v7;
        v9 = 0;
        while (*(uint64_u *)v8 == -2) {
            v9 = v9 + 1;
            if (v9 > v6) break;
            v8 = v8 + 24;
        }
        v10 = v7 + v9 * 24 + 16;
        v11 = *(ptr_u *)v10;
        sub_145864790(v5, v10);
        if ((uint8_t)sub_1458642e0(*(uint32_u *)local_78, *(uint64_u *)&local_78[8], v11) != 0) {
            sub_145864320(&local_60, v11);
        }
        v3 = *(ptr_u *)local_88;
        if (v3 == NULL) {
            *(uint8_t *)a1 = *(uint8_t *)(*(uint64_u *)a3 + 184) ^ 1;
            return;
        }
    }
    *(uint8_t *)a1 = *(uint8_t *)(*(uint64_u *)a3 + 184) ^ 1;
    v12 = v3->f0x8_64;
    v13 = v12 + 1;
    v14 = (void *)v3 + 16;
    v15 = v13 + (v12 == -1);
    do {
        if (*(uint64_u *)v14 != -2) {
            *(uint64_u *)v14 = 0xfffffffffffffffe;
        }
        v14 = v14 + 24;
        v15 = v15 - 1;
    } while (v15 != 0);
    v16 = *(ptr_u *)&g_14abcc310;
    v16->vt->vf12__purecall(v16, v3, v13);
    return;
}

int8_t sub_141b5b860(struct s_141b5ba50_0 *a1)
{
    uint8_t local_13;
    uint8_t local_12[1];
    uint8_t local_11;

    local_11 = 0;
    sub_141b5ba50(a1, &local_13, &local_11, local_12);
    return local_11 & local_13;
}

int8_t sub_141b5b890(uint64_t a1, struct s_141b5b890_1 *a2, struct s_141b5b890_2 *a3)
{
    uint32_t v1, v2, v3, v4;
    struct s_141b5b890_32 *v5;
    uint64_t v6, v7, v11, v12, v13, v14;
    void *v8, *v10;
    struct s_141b5b890_33 *v9, *v15;

    v1 = a3->f0x10_32;
    v2 = v1 & 0x1f;
    v3 = v1 >> 5;
    if (v3 == (uint32_t)a1) {
        if (v2 == 1) {
            sub_1458644d0(a2, a3);
            a1 = (uint32_t)a1;
        }
    } else {
        if (v2 != 1) {
            v4 = v2;
            a3->f0x10_32 = ((uint32_t)a1 << 5) | v4;
            return v3 != (uint32_t)a1;
        }
        v5 = (struct s_141b5b890_32 *)a2->f0x0_64;
        if (v5 == NULL) {
            v4 = 1;
            a3->f0x10_32 = ((uint32_t)a1 << 5) | v4;
            return v3 != (uint32_t)a1;
        }
        v6 = (((uint32_t)(uint64_t)a3 >> 8) & 0xff) + ((((uint32_t)(uint64_t)a3 >> 16) & 0xff) + (((uint32_t)(uint64_t)a3 >> 24) + ((((uint64_t)a3 >> 32) & 0xff) + ((((uint64_t)a3 >> 40) & 0xff) + ((((uint64_t)a3 >> 48) & 0xff) + ((uint64_t)a3 >> 56) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f;
        v7 = ((uint64_t)((uint32_t)(uint64_t)a3 & 0xf8) + 0xaeb265043c16cb05 + v6 * 0x1003f) & v5->f0x8_64;
        v8 = (void *)v5 + v7 * 24;
        v9 = v8 + 16;
        if (v9->f0x0_64 == -2 || *(uint64_u *)(v8 + 24) != v7) {
            v4 = 1;
            a3->f0x10_32 = ((uint32_t)a1 << 5) | v4;
            return v3 != (uint32_t)a1;
        }
        v10 = (void *)v5 + 16;
        v11 = v7;
        v12 = v7;
        v13 = 0xffffffffffffffff;
        for (;;) {
            if (v12 != v7) {
                v14 = v9->f0x0_64;
            } else {
                v14 = v9->f0x0_64;
                if (v9->f0x10_64 == (uint64_t)a3) {
                    if (v7 != v11) {
                        *(uint64_u *)(v10 + v13 * 24) = v14;
                    } else if (v14 != -1) {
                        v9->f0x0_64 = 0xfffffffffffffffe;
                        v15 = v10 + v14 * 24;
                        *(uint128_u *)v9 = *(uint128_u *)v15;
                        v9->f0x10_64 = v15->f0x10_64;
                        v9 = v15;
                    }
                    v9->f0x0_64 = 0xfffffffffffffffe;
                    v5->f0x0_64 = v5->f0x0_64 - 1;
                    v4 = a3->f0x10_32 & 0x1f;
                    break;
                }
            }
            if (v14 == -1) {
                v4 = 1;
                break;
            }
            v9 = v10 + v14 * 24;
            v12 = *(uint64_u *)((void *)v9 + 8);
            v13 = v11;
            v11 = v14;
        }
        a3->f0x10_32 = ((uint32_t)a1 << 5) | v4;
    }
    return v3 != (uint32_t)a1;
}

void sub_141b5ba50(struct s_141b5ba50_0 *a1, void *a2, uint64_t a3, uint64_t a4)
{
    struct s_141b5ba50_32 *v1;
    struct s_141b5ba50_33 *v2;
    uint8_t v3;
    uint32_t v4, v6, v7;
    uint64_t v5;
    uint8_t local_47;
    uint8_t local_46;
    uint8_t local_45;
    uint8_t local_44;
    uint8_t local_43;
    uint8_t local_42;
    uint8_t local_41;

    v1 = (struct s_141b5ba50_32 *)a1->f0x58_64;
    v2 = (struct s_141b5ba50_33 *)v1->f0xc8_64;
    sub_141b5bbc0(a1, &local_41, 1, (void *)v1 + 272, a3, a4);
    if (local_41 != 1) {
        v3 = 0;
    } else {
        v4 = v2->f0x18_32;
        sub_140f59960(a1->f0x58_64, &local_42, v4);
        if (local_42 != 1) {
            v3 = 0;
        } else {
            v5 = sub_141b5bd80(a1, &local_43, v4, v1->f0xf0_64, a3, a4);
            if (local_43 != 1) {
                v3 = 0;
            } else {
                if ((a1->f0x14_8 & 4) != 0) {
                    if ((a1->f0x10_8 & 1) == 0) {
                        sub_1445e5e00(a1);
                    }
                } else {
                    v6 = v2->f0x1c_32;
                    sub_140f59990(a1->f0x58_64, &local_44, v6);
                    if (local_44 != 1) {
                        v3 = 0;
                        *(uint8_t *)a2 = v3;
                        return;
                    }
                    sub_141b5bff0(a1, &local_45, v6, v1->f0xf8_64, a3, a4);
                    if (local_45 != 1) {
                        v3 = 0;
                        *(uint8_t *)a2 = v3;
                        return;
                    }
                    v7 = v2->f0x20_32;
                    sub_140f599c0(a1->f0x58_64, &local_46, v7);
                    if (local_46 != 1) {
                        v3 = 0;
                        *(uint8_t *)a2 = v3;
                        return;
                    }
                    sub_141b5c260(a1, &local_47, v7, v1->f0x100_64, a3, a4);
                    if (local_47 != 1) {
                        v3 = 0;
                        *(uint8_t *)a2 = v3;
                        return;
                    }
                }
                v3 = 1;
            }
        }
    }
    *(uint8_t *)a2 = v3;
    return;
}

void sub_141b5bbc0(struct s_141b5bbc0_0 *a1, void *a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint8_t v1;
    struct s_141b5bbc0_32 *v2;
    uint64_t v3, v8, v9, v10, v13;
    void *v4, *v11, *v12, *v14, *v15;
    struct s_141b5bbc0_33 *v5;
    struct s_1410f1740_2 *v6;
    struct s_1410f1740_1 *v7;
    uint8_t local_64;
    uint8_t local_63;
    uint8_t local_62;
    uint8_t local_61[1];
    uint8_t local_60[32];

    v1 = 1;
    if (a3 == 0) {
        *(uint8_t *)a2 = v1;
        return;
    }
    v2 = (struct s_141b5bbc0_32 *)a1->f0x58_64;
    *(ptr_u *)&local_60[8] = (void *)v2 + 80;
    v3 = 0;
    for (;;) {
        if ((a1->f0x10_8 & 1) != 0 && (v4 = (uint64_t)a4 + (v3 << 5), *(uint64_u *)(v4 + 24) == (uint64_t)v4 + 16)) {
            v5 = (struct s_141b5bbc0_33 *)v2->f0xc8_64;
            if ((uint64_t)v5 != *(uint64_u *)&local_60[8]) {
                *(uint64_u *)&local_60[16] = a1->f0x50_64 + 608;
                do {
                    v6 = (struct s_1410f1740_2 *)v5->f0x68_64;
                    if (v6 != NULL) {
                        v7 = *(ptr_u *)&local_60[16];
                        *(ptr_u *)&local_60[24] = v5;
                        sub_1410f1740(local_61, v7, v6, 1);
                        v5 = *(ptr_u *)&local_60[24];
                    }
                    v5 = (struct s_141b5bbc0_33 *)v5->f0x78_64;
                } while ((uint64_t)v5 != *(uint64_u *)&local_60[8]);
            }
        } else {
            v8 = (uint32_t)v3;
            sub_140f59c50(a1, &local_62, local_60, v8, sub_1401ec9a0, 0);
            if (local_62 != 1) break;
            sub_140f59bc0(a1->f0x58_64, &local_63, v8, sub_1401ec9a0, *(uint64_u *)local_60);
            if (local_63 == 0) {
                sub_140f59c50(a1, &local_64, local_60, v8, sub_1401ec9a0, 1);
                if (local_64 != 1) break;
            }
            if ((a1->f0x10_8 & 1) != 0) {
                v9 = *(uint64_u *)local_60;
                v10 = (uint64_t)a4 + (v3 << 5) + 8;
                if (*(uint64_u *)v10 != v9) {
                    v11 = (void *)a5;
                    v12 = (void *)a6;
                    *(uint64_u *)v10 = v9;
                    *(uint8_t *)v11 = 1;
                    *(uint8_t *)v12 = 1;
                }
            } else if (a4 != NULL) {
                v13 = *(uint64_u *)local_60;
                v14 = a4 + (v3 << 5);
                v15 = v14 + 16;
                *(ptr_u *)v14 = v2;
                *(uint64_u *)(v14 + 8) = v13;
                *(ptr_u *)v15 = v15;
                *(ptr_u *)(v14 + 24) = v15;
            }
        }
        v3 = v3 + 1;
        if (v3 == a3) {
            *(uint8_t *)a2 = v1;
            return;
        }
    }
    v1 = 0;
    *(uint8_t *)a2 = v1;
    return;
}

int8_t sub_141b5bd80(struct s_141b5bd80_0 *a1, void *a2, uint32_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint8_t v1;
    struct s_141b5bd80_32 *v2;
    uint32_t v3, v6;
    void *v4, *v17, *v20, *v22;
    uint64_t v5, v8, v9, v11, v14, v18, v19, v21, v23, v24;
    bool v7;
    struct s_141b5bd80_33 *v10, *v13, *v16;
    struct s_1410f1740_2 *v12;
    struct s_1445e5ed0_1 *v15;
    uint8_t local_6c;
    uint8_t local_6b;
    uint8_t local_6a;
    uint8_t local_69[9];
    uint8_t local_60[32];

    *(uint64_u *)&local_69[1] = a4;
    if (a3 == 0) {
        v1 = 1;
        *(uint8_t *)a2 = v1;
        return v1;
    }
    v2 = (struct s_141b5bd80_32 *)a1->f0x58_64;
    v3 = a1->f0x18_32;
    *(ptr_u *)&local_60[8] = a2;
    v4 = (void *)v2 + 80;
    *(uint32_u *)&local_60[20] = v2->f0x30_32;
    v5 = 0;
    for (;;) {
        v6 = a1->f0x10_32;
        v7 = ((uint8_t)v6 & 1) != 0;
        if (v7) {
            v8 = v5 << 5;
            v9 = *(uint64_u *)&local_69[1] + v8;
            if (*(uint64_u *)(v9 + 24) == v9 + 16) {
                v10 = (struct s_141b5bd80_33 *)v2->f0xc8_64;
                if (v10 == v4) {
                    v11 = v6;
                    goto L_b12;
                }
                *(uint64_u *)&local_60[24] = a1->f0x50_64 + 608;
                do {
                    v11 = v10->f0x38_64;
                    v12 = *(ptr_u *)(v11 + v8 + 24);
                    if (v12 != NULL) {
                        ((void (*)(FD_ANYARGS))sub_1410f1740)(local_69, *(uint64_u *)&local_60[24], v12, 1,   &v11);
                    }
                    v10 = (struct s_141b5bd80_33 *)v10->f0x78_64;
                } while (v10 != v4);
                goto L_b12;
            }
        }
        if (*(uint32_u *)&local_60[20] == v3) {
            v13 = (struct s_141b5bd80_33 *)v2->f0xc8_64;
            v14 = v5 << 5;
            v15 = *(ptr_u *)(v13->f0x38_64 + v14 + 24);
            v16 = v13;
            do {
                v16 = (struct s_141b5bd80_33 *)v16->f0x78_64;
                if (v16 != v4) continue;
                if (v7) {
                    v11 = *(uint64_u *)&local_69[1];
                    v17 = (void *)(v11 + v14);
                    if (v17 != v15) {
                        sub_1445e5ed0(v17, v15);
                        v11 = a5;
                        *(uint8_t *)v11 = 1;
                        v13 = (struct s_141b5bd80_33 *)v2->f0xc8_64;
                    }
                } else {
                    v11 = v6;
                }
                for (;;) {
                    if (v13 == v4) goto L_b12;
                    ((void (*)(FD_ANYARGS))sub_140f5a6c0)(v13->f0x38_64 + v14,   &v11);
                    v13 = (struct s_141b5bd80_33 *)v13->f0x78_64;
                }
            } while ((uint64_t)v15 == *(uint64_u *)(v16->f0x38_64 + v14 + 24));
        }
        v18 = (uint32_t)v5;
        sub_140f59c50(a1, &local_6b, local_60, v18, sub_145723fc0, 0);
        if (local_6b != 1) break;
        ((void (*)(FD_ANYARGS))sub_140f59bc0)(a1->f0x58_64, &local_6c, v18, sub_145723fc0, *(uint64_u *)local_60,   &v11);
        if (local_6c == 0) {
            ((void (*)(FD_ANYARGS))sub_140f59c50)(a1, &local_6a, local_60, v18, sub_145723fc0, 1,   &v11);
            if (local_6a != 1) break;
        }
        if ((a1->f0x10_8 & 1) != 0) {
            v19 = *(uint64_u *)local_60;
            v11 = v5 << 5;
            if (*(uint64_u *)(*(uint64_u *)&local_69[1] + v11 + 8) != v19) {
                v20 = (void *)a5;
                v21 = *(uint64_u *)&local_69[1] + v11 + 8;
                v22 = (void *)a6;
                *(uint64_u *)v21 = v19;
                *(uint8_t *)v20 = 1;
                *(uint8_t *)v22 = 1;
                v11 = (v21 & 0xffffffffffffff00) | 1;
            }
        } else if (*(uint64_u *)&local_69[1] != 0) {
            v23 = *(uint64_u *)local_60;
            v24 = *(uint64_u *)&local_69[1] + (v5 << 5);
            v11 = v24 + 16;
            *(ptr_u *)v24 = v2;
            *(uint64_u *)(v24 + 8) = v23;
            *(uint64_u *)v11 = v11;
            *(uint64_u *)(v24 + 24) = v11;
        }
    L_b12:
        v5 = v5 + 1;
        if (v5 == a3) {
            v1 = 1;
            a2 = *(ptr_u *)&local_60[8];
            *(uint8_t *)a2 = v1;
            return v1;
        }
    }
    v1 = 0;
    a2 = *(ptr_u *)&local_60[8];
    *(uint8_t *)a2 = v1;
    return v1;
}

int8_t sub_141b5bff0(struct s_141b5bff0_0 *a1, void *a2, uint32_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint8_t v1;
    struct s_141b5bff0_32 *v2;
    uint32_t v3, v6;
    void *v4, *v17, *v20, *v22;
    uint64_t v5, v8, v9, v11, v14, v18, v19, v21, v23, v24;
    bool v7;
    struct s_141b5bff0_33 *v10, *v13, *v16;
    struct s_1410f1740_2 *v12;
    struct s_1445e5ed0_1 *v15;
    uint8_t local_6c;
    uint8_t local_6b;
    uint8_t local_6a;
    uint8_t local_69[9];
    uint8_t local_60[32];

    *(uint64_u *)&local_69[1] = a4;
    if (a3 == 0) {
        v1 = 1;
        *(uint8_t *)a2 = v1;
        return v1;
    }
    v2 = (struct s_141b5bff0_32 *)a1->f0x58_64;
    v3 = a1->f0x18_32;
    *(ptr_u *)&local_60[8] = a2;
    v4 = (void *)v2 + 80;
    *(uint32_u *)&local_60[20] = v2->f0x30_32;
    v5 = 0;
    for (;;) {
        v6 = a1->f0x10_32;
        v7 = ((uint8_t)v6 & 1) != 0;
        if (v7) {
            v8 = v5 << 5;
            v9 = *(uint64_u *)&local_69[1] + v8;
            if (*(uint64_u *)(v9 + 24) == v9 + 16) {
                v10 = (struct s_141b5bff0_33 *)v2->f0xc8_64;
                if (v10 == v4) {
                    v11 = v6;
                    goto L_b12;
                }
                *(uint64_u *)&local_60[24] = a1->f0x50_64 + 608;
                do {
                    v11 = v10->f0x40_64;
                    v12 = *(ptr_u *)(v11 + v8 + 24);
                    if (v12 != NULL) {
                        ((void (*)(FD_ANYARGS))sub_1410f1740)(local_69, *(uint64_u *)&local_60[24], v12, 1,   &v11);
                    }
                    v10 = (struct s_141b5bff0_33 *)v10->f0x78_64;
                } while (v10 != v4);
                goto L_b12;
            }
        }
        if (*(uint32_u *)&local_60[20] == v3) {
            v13 = (struct s_141b5bff0_33 *)v2->f0xc8_64;
            v14 = v5 << 5;
            v15 = *(ptr_u *)(v13->f0x40_64 + v14 + 24);
            v16 = v13;
            do {
                v16 = (struct s_141b5bff0_33 *)v16->f0x78_64;
                if (v16 != v4) continue;
                if (v7) {
                    v11 = *(uint64_u *)&local_69[1];
                    v17 = (void *)(v11 + v14);
                    if (v17 != v15) {
                        sub_1445e5ed0(v17, v15);
                        v11 = a5;
                        *(uint8_t *)v11 = 1;
                        v13 = (struct s_141b5bff0_33 *)v2->f0xc8_64;
                    }
                } else {
                    v11 = v6;
                }
                for (;;) {
                    if (v13 == v4) goto L_b12;
                    ((void (*)(FD_ANYARGS))sub_140f5a6c0)(v13->f0x40_64 + v14,   &v11);
                    v13 = (struct s_141b5bff0_33 *)v13->f0x78_64;
                }
            } while ((uint64_t)v15 == *(uint64_u *)(v16->f0x40_64 + v14 + 24));
        }
        v18 = (uint32_t)v5;
        sub_140f59c50(a1, &local_6b, local_60, v18, sub_145723fd0, 0);
        if (local_6b != 1) break;
        ((void (*)(FD_ANYARGS))sub_140f59bc0)(a1->f0x58_64, &local_6c, v18, sub_145723fd0, *(uint64_u *)local_60,   &v11);
        if (local_6c == 0) {
            ((void (*)(FD_ANYARGS))sub_140f59c50)(a1, &local_6a, local_60, v18, sub_145723fd0, 1,   &v11);
            if (local_6a != 1) break;
        }
        if ((a1->f0x10_8 & 1) != 0) {
            v19 = *(uint64_u *)local_60;
            v11 = v5 << 5;
            if (*(uint64_u *)(*(uint64_u *)&local_69[1] + v11 + 8) != v19) {
                v20 = (void *)a5;
                v21 = *(uint64_u *)&local_69[1] + v11 + 8;
                v22 = (void *)a6;
                *(uint64_u *)v21 = v19;
                *(uint8_t *)v20 = 1;
                *(uint8_t *)v22 = 1;
                v11 = (v21 & 0xffffffffffffff00) | 1;
            }
        } else if (*(uint64_u *)&local_69[1] != 0) {
            v23 = *(uint64_u *)local_60;
            v24 = *(uint64_u *)&local_69[1] + (v5 << 5);
            v11 = v24 + 16;
            *(ptr_u *)v24 = v2;
            *(uint64_u *)(v24 + 8) = v23;
            *(uint64_u *)v11 = v11;
            *(uint64_u *)(v24 + 24) = v11;
        }
    L_b12:
        v5 = v5 + 1;
        if (v5 == a3) {
            v1 = 1;
            a2 = *(ptr_u *)&local_60[8];
            *(uint8_t *)a2 = v1;
            return v1;
        }
    }
    v1 = 0;
    a2 = *(ptr_u *)&local_60[8];
    *(uint8_t *)a2 = v1;
    return v1;
}

void sub_141b5c260(struct s_141b5c260_0 *a1, void *a2, uint32_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint8_t v1;
    struct s_141b5c260_32 *v2;
    uint32_t v3, v6;
    void *v4, *v17, *v20, *v22;
    uint64_t v5, v8, v9, v11, v14, v18, v19, v21, v23, v24;
    bool v7;
    struct s_141b5c260_33 *v10, *v13, *v16;
    struct s_1410f1740_2 *v12;
    struct s_1445e5ed0_1 *v15;
    uint8_t local_6c;
    uint8_t local_6b;
    uint8_t local_6a;
    uint8_t local_69[9];
    uint8_t local_60[32];

    *(uint64_u *)&local_69[1] = a4;
    if (a3 == 0) {
        v1 = 1;
        *(uint8_t *)a2 = v1;
        return;
    }
    v2 = (struct s_141b5c260_32 *)a1->f0x58_64;
    v3 = a1->f0x18_32;
    *(ptr_u *)&local_60[8] = a2;
    v4 = (void *)v2 + 80;
    *(uint32_u *)&local_60[20] = v2->f0x30_32;
    v5 = 0;
    for (;;) {
        v6 = a1->f0x10_32;
        v7 = ((uint8_t)v6 & 1) != 0;
        if (v7) {
            v8 = v5 << 5;
            v9 = *(uint64_u *)&local_69[1] + v8;
            if (*(uint64_u *)(v9 + 24) == v9 + 16) {
                v10 = (struct s_141b5c260_33 *)v2->f0xc8_64;
                if (v10 == v4) {
                    v11 = v6;
                    goto L_b12;
                }
                *(uint64_u *)&local_60[24] = a1->f0x50_64 + 608;
                do {
                    v11 = v10->f0x48_64;
                    v12 = *(ptr_u *)(v11 + v8 + 24);
                    if (v12 != NULL) {
                        ((void (*)(FD_ANYARGS))sub_1410f1740)(local_69, *(uint64_u *)&local_60[24], v12, 1,   &v11);
                    }
                    v10 = (struct s_141b5c260_33 *)v10->f0x78_64;
                } while (v10 != v4);
                goto L_b12;
            }
        }
        if (*(uint32_u *)&local_60[20] == v3) {
            v13 = (struct s_141b5c260_33 *)v2->f0xc8_64;
            v14 = v5 << 5;
            v15 = *(ptr_u *)(v13->f0x48_64 + v14 + 24);
            v16 = v13;
            do {
                v16 = (struct s_141b5c260_33 *)v16->f0x78_64;
                if (v16 != v4) continue;
                if (v7) {
                    v11 = *(uint64_u *)&local_69[1];
                    v17 = (void *)(v11 + v14);
                    if (v17 != v15) {
                        sub_1445e5ed0(v17, v15);
                        v11 = a5;
                        *(uint8_t *)v11 = 1;
                        v13 = (struct s_141b5c260_33 *)v2->f0xc8_64;
                    }
                } else {
                    v11 = v6;
                }
                for (;;) {
                    if (v13 == v4) goto L_b12;
                    ((void (*)(FD_ANYARGS))sub_140f5a6c0)(v13->f0x48_64 + v14,   &v11);
                    v13 = (struct s_141b5c260_33 *)v13->f0x78_64;
                }
            } while ((uint64_t)v15 == *(uint64_u *)(v16->f0x48_64 + v14 + 24));
        }
        v18 = (uint32_t)v5;
        sub_140f59c50(a1, &local_6b, local_60, v18, sub_145f1ba70, 0);
        if (local_6b != 1) break;
        ((void (*)(FD_ANYARGS))sub_140f59bc0)(a1->f0x58_64, &local_6c, v18, sub_145f1ba70, *(uint64_u *)local_60,   &v11);
        if (local_6c == 0) {
            ((void (*)(FD_ANYARGS))sub_140f59c50)(a1, &local_6a, local_60, v18, sub_145f1ba70, 1,   &v11);
            if (local_6a != 1) break;
        }
        if ((a1->f0x10_8 & 1) != 0) {
            v19 = *(uint64_u *)local_60;
            v11 = v5 << 5;
            if (*(uint64_u *)(*(uint64_u *)&local_69[1] + v11 + 8) != v19) {
                v20 = (void *)a5;
                v21 = *(uint64_u *)&local_69[1] + v11 + 8;
                v22 = (void *)a6;
                *(uint64_u *)v21 = v19;
                *(uint8_t *)v20 = 1;
                *(uint8_t *)v22 = 1;
                v11 = (v21 & 0xffffffffffffff00) | 1;
            }
        } else if (*(uint64_u *)&local_69[1] != 0) {
            v23 = *(uint64_u *)local_60;
            v24 = *(uint64_u *)&local_69[1] + (v5 << 5);
            v11 = v24 + 16;
            *(ptr_u *)v24 = v2;
            *(uint64_u *)(v24 + 8) = v23;
            *(uint64_u *)v11 = v11;
            *(uint64_u *)(v24 + 24) = v11;
        }
    L_b12:
        v5 = v5 + 1;
        if (v5 == a3) {
            v1 = 1;
            a2 = *(ptr_u *)&local_60[8];
            *(uint8_t *)a2 = v1;
            return;
        }
    }
    v1 = 0;
    a2 = *(ptr_u *)&local_60[8];
    *(uint8_t *)a2 = v1;
    return;
}
