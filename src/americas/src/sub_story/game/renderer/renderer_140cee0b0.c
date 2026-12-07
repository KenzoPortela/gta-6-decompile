#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140cee0b0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"
#include "americas/src/sub_story/game/network/network_1404dd080.h"
#include "americas/src/sub_story/game/stats/stats_1404e2f40.h"
#include "americas/src/sub_story/game/control/control_140754f60.h"
#include "americas/src/sub_story/game/audio/audio_14076b190.h"
#include "americas/src/sub_story/game/peds/peds_1407bab10.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140b1ed80.h"
#include "americas/src/sub_story/game/peds/peds_140fc99f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c2720.h"
#include "americas/src/sub_story/game/network/network_141226960.h"
#include "americas/src/sub_story/game/streaming/streaming_141791970.h"
#include "americas/src/sub_story/game/task/ai_141791cf0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d86d60.h"
#include "americas/src/sub_story/game/scene/scene_141fe5680.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebae30.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/streaming/streaming_144dd1900.h"
#include "americas/src/sub_story/game/streaming/streaming_1454164a0.h"

int32_t sub_140cee0b0(struct s_140cee0b0_0 *a1, void *a2, void *a3, struct s_140cee0b0_3 *a4)
{
    void *v1, *v10, *v15, *v18, *v21;
    int64_t v2;
    uint64_t v3, v4, v5, v6, v7, v9, v24, v26;
    int32_t v8, v11, v13, v14, v17, v19, v20, v22, v25, v27;
    uint128_t v12, v16;
    struct s_140cee6d0_3 *v23;
    uint128_t local_58;

    v1 = (void *)a1 + 144;
    sub_140004b40(v1);
    v2 = a4->f0x20_64;
    v3 = (__clobbered_rdx & 0xffffffffffffff00) | 3;
    if (v2 >= 0) {
        v4 = a4->f0x0_64;
        if (v4 != 0) {
            v5 = a4->f0x8_64;
            if (v5 != 0) {
                if (__builtin_expect(!!(v2 == 0), 0)) {
                    v6 = sub_140cee650(a1, a2, a3, a4, a4->f0x34_32, 0);
                    v7 = (__clobbered_rdx & 0xffffffffffffff00) | 5;
                    if ((uint8_t)v6 != 0) {
                        v3 = (v7 & 0xffffffffffffff00) | 2;
                    } else {
                        sub_140cee280(a4, v7);
                        v3 = (v7 & 0xffffffffffffff00) | 2;
                    }
                } else {
                    v8 = a1->f0x60_32;
                    if (v8 != 0) {
                        local_58 = *(uint128_u *)a4;
                        v9 = sub_144dd1900(&local_58, 16, 0);
                        v10 = (void *)a1->f0x68_64;
                        v11 = v8 - 1;
                        v12 = (uint8_t)v9 & 0x7f;
                        v13 = (uint32_t)v9 >> 7;
                        for (;;) {
                            v14 = v13 & v11;
                            v15 = v10 + (uint64_t)v14 * 400;
                            v16 = *(uint128_t *)v15;
                            v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v17 != 0) {
                                v18 = v15 + 16;
                                v19 = (uint16_t)v17;
                                do {
                                    v20 = ctz32(v19);
                                    v21 = v18 + (uint64_t)v20 * 24;
                                    if (*(uint64_u *)(v21 + 8) != v5 || *(uint64_u *)v21 != v4) goto continue_140cee252;
                                    v22 = (v14 << 4) | v20;
                                    if (v22 == -1) goto break_b11;
                                    v23 = *(ptr_u *)(v10 + (uint64_t)(v22 >> 4) * 400 + (uint64_t)(v20 & 0xf) * 24 + 32);
                                    if (v23 == NULL) {
                                        v3 = ((uint64_t)v18 & 0xffffffffffffff00) | 2;
                                        goto L_b12;
                                    }
                                    if ((uint8_t)sub_140cee6d0(a1, a2, a3, v23, a4) != 0) {
                                        v3 = (__clobbered_rdx & 0xffffffffffffff00) | 2;
                                        goto L_b12;
                                    }
                                    v24 = (__clobbered_rdx & 0xffffffffffffff00) | 4;
                                    sub_140cee280(a4, v24);
                                    v3 = (v24 & 0xffffffffffffff00) | 2;
                                    goto L_b12;
                                continue_140cee252:
                                    v25 = (v19 - 1) & v19;
                                    v19 = v25;
                                } while (v19 != 0);
                            }
                            if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) break;
                            v13 = v14 + 1;
                        }
                    }
                break_b11:
                    if (__builtin_expect(!!((uint8_t)sub_140cee290(a1, a2, a3, a4) == 0), 0)) {
                        v26 = (__clobbered_rdx & 0xffffffffffffff00) | 6;
                        sub_140cee280(a4, v26);
                        v3 = (v26 & 0xffffffffffffff00) | 2;
                    } else {
                        v3 = (__clobbered_rdx & 0xffffffffffffff00) | 2;
                    }
                }
            }
        }
    }
L_b12:
    sub_140cee280(a4, v3);
    v27 = ((uint64_t)a3 & 0xffffffffffffff00) | (uint8_t)((uint8_t)(a4->f0x58_8 - 1) < 2);
    sub_144d9dab0(v1);
    return v27;
}

void sub_140cee280(struct s_140cee280_0 *a1, uint8_t a2)
{
    if (__builtin_expect(!!(a1->f0x58_8 == 0), 1)) {
        a1->f0x58_8 = a2;
    }
    return;
}

int8_t sub_140cee290(struct s_140cee290_0 *a1, void *a2, void *a3, struct s_140cee290_3 *a4)
{
    uint64_t v1, v2, v3, v4, v6, v7, v10, v11, v12, v16, v19, v20, v23, v24, v31, v32, v34, v35;
    void *v5, *v14, *v18, *v21, *v25, *v26, *v27, *v28;
    struct s_140cee290_32 *v8;
    struct s_140cee290_33 *v9;
    uint32_t v13, v17, v22, v33, v36;
    struct s_141791cf0_0 *v15;
    struct s_140cee290_34 *v29;
    uint8_t v30;
    uint64_t local_80;
    uint64_t local_78;
    uint8_t local_70[41];

    v1 = a4->f0x0_64;
    v2 = a4->f0x8_64;
    if (((v2 != 0) & (v1 != 0)) == 1) {
        v3 = a4->f0x10_64;
        v4 = a4->f0x18_64;
        if (((v1 ^ v3) | (v2 ^ v4)) != 0) {
            if (((v4 == 0) | (v3 == 0)) == 0) {
                v5 = (void *)sub_140cee6c0(a1->f0x60_32, a1->f0x68_64, (void *)a4 + 16);
                if (v5 != NULL) goto L_b10;
                v6 = (__clobbered_rdx & 0xffffffffffffff00) | 7;
                sub_140cee280(a4, v6);
                return 0;
            }
        }
    }
    v7 = sub_140b1ed80(*(uint64_u *)&g_14abb75a0, a4->f0x38_32);
    if (__builtin_expect(!!(v7 == 0), 0)) {
        v6 = (__clobbered_rdx & 0xffffffffffffff00) | 8;
        sub_140cee280(a4, v6);
        return 0;
    }
    v8 = *(ptr_u *)v7;
    if (__builtin_expect(!!(v8 == NULL || v8->f0x30_16 != 0 || a1->f0x70_64 != 0), 0)) {
        v6 = (__clobbered_rdx & 0xffffffffffffff00) | 8;
        sub_140cee280(a4, v6);
        return 0;
    }
    v5 = NULL;
L_b10:
    v9 = (struct s_140cee290_33 *)sub_142ebae30(a4);
    if (v9 == NULL) {
        v6 = (__clobbered_rdx & 0xffffffffffffff00) | 9;
        sub_140cee280(a4, v6);
        return 0;
    }
    v9->f0x40_32 = a4->f0x3c_32;
    VCALL(v9, 16)(v9, a4->f0x20_64);
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 9))(v5, v9, a4->f0x3c_32)   == 0) {
            sub_140cee280(a4, 10);
            VCALL(v9, 3)(v9, 1);
            return 0;
        }
    }
    v10 = a1->f0x70_64;
    local_80 = (uint64_t)a2;
    local_78 = (uint64_t)a3;
    if (v10 == 0) {
        v12 = a4->f0x10_64;
        v11 = a4->f0x18_64;
        if ((v11 != a4->f0x8_64 || v12 != a4->f0x0_64) && ((v11 != 0) & (v12 != 0)) != 0) {
            sub_141791970(a1, v9);
        } else {
            a1->f0x70_64 = (uint64_t)v9;
            v13 = a1->f0x54_32;
            if (v13 != 0) {
                v14 = (void *)v9 + 32;
                v15 = (struct s_141791cf0_0 *)(a1->f0x58_64 + 8);
                v16 = ((uint64_t)v13 << 3) + ((uint64_t)v13 << 4);
                do {
                    sub_141791cf0(v15, local_70, v14);
                    v17 = *(uint32_u *)&local_70[12];
                    v18 = *(ptr_u *)local_70;
                    v19 = v17 & 0xf;
                    v20 = v17 >> 4;
                    if (__builtin_expect(!!(*(uint8_t *)&local_70[16] == 1), 1)) {
                        *(uint128_u *)(v18 + v20 * 400 + v19 * 24 + 16) = *(uint128_u *)v14;
                    }
                    *(ptr_u *)(v18 + v20 * 400 + v19 * 24 + 32) = v9;
                    v15 = (void *)v15 + 24;
                    v16 = v16 - 24;
                } while (v16 != 0);
            }
        }
    } else {
        sub_141791970(a1, v9);
    }
    v21 = (void *)v9 + 32;
    sub_141791cf0((void *)a1 + 96, local_70, v21);
    v22 = *(uint32_u *)&local_70[12];
    if (__builtin_expect(!!(*(uint8_t *)&local_70[16] == 0), 0)) {
        v24 = v22 & 0xf;
        v23 = v22 >> 4;
        v25 = *(ptr_u *)local_70;
    } else {
        v25 = *(ptr_u *)local_70;
        v23 = v22 >> 4;
        v24 = v22 & 0xf;
        *(uint128_u *)(v25 + v23 * 400 + v24 * 24 + 16) = *(uint128_u *)v21;
    }
    v26 = (void *)local_78;
    v27 = (void *)local_80;
    *(ptr_u *)(v25 + v23 * 400 + v24 * 24 + 32) = v9;
    VCALL(v9, 17)(v9, a4->f0x45_8 & 1);
    if (a4->f0x48_64 != 0) {
        if (__builtin_expect(!!(VCALL(v9, 7)(v9)   == 0), 0)) {
            if (VCALL(v9, 7)(v9)   == 0) goto L_b24;
        }
        v28 = (void *)VCALL(v9, 15)(v9);
        VCALL(v28, 3)(v28, a4->f0x48_64);
    }
L_b24:
    if (a4->f0x47_8 == 3) {
        VCALL(v9, 11)(v9, a4->f0x48_64, a4->f0x45_8 & 1);
    }
    v29 = (struct s_140cee290_34 *)a4->f0x50_64;
    if (v29 == NULL) {
        v30 = 0;
    } else {
        v31 = v29->f0x10_64;
        v30 = 1;
        if (v31 == 0 || v31 == 0x3afff4417f || v31 == 0x7fffffff) {
            v32 = v29->f0x18_64;
            if (v32 == 0 || v32 == 0x7fffffff || v32 == 0x3afff4417f) {
                v30 = 0;
            } else {
                v30 = 1;
            }
        }
    }
    v33 = a4->f0x34_32;
    v34 = VCALL(v27, 1)(v27);
    v35 = a4->f0x28_64;
    v36 = *(uint32_u *)v26;
    *(uint32_u *)local_70 = v36;
    *(ptr_u *)&local_70[8] = v9;
    *(uint32_u *)&local_70[16] = v34;
    *(uint32_u *)&local_70[20] = 0xffffffff;
    *(uint32_u *)&local_70[24] = v33;
    *(uint64_u *)&local_70[32] = v35;
    *(uint8_t *)&local_70[40] = v30;
    ((void (*)(FD_ANYARGS))sub_140754f60)(a1, local_70, v36);
    sub_140cee280(a4, 2);
    return 1;
}

int8_t sub_140cee650(struct s_140cee650_0 *a1, void *a2, void *a3, struct s_1454164a0_2 *a4, uint32_t a5, uint8_t a6)
{
    uint32_t v1;
    uint8_t v2;
    struct s_140cee9a0_3 *v3;
    bool v4;

    v1 = a5;
    v2 = a6;
    v3 = (struct s_140cee9a0_3 *)sub_140cee6c0(a1->f0x60_32, a1->f0x68_64, a4);
    v4 = v3 != NULL;
    if (__builtin_expect(!!(v4), 0)) {
        sub_140cee9a0(a1, a2, a3, v3, v1, 1, v2);
    }
    return v4;
}

uint64_t sub_140cee6c0(uint32_t a1, void *a2, struct s_1454164a0_2 *a3)
{
    return sub_1454164a0(a1, a2, a3);
}

int8_t sub_140cee6d0(struct s_140cee6d0_0 *a1, void *a2, void *a3, struct s_140cee6d0_3 *a4, uint64_t a5)
{
    uint64_t rbx;
    struct s_140cee6d0_32 *v1;
    struct s_140cee6d0_33 *v2, *v8;
    struct s_140cee6d0_34 *v3;
    uint32_t v4, v5, v9, v22;
    void *v6, *v14, *v15;
    uint64_t v7, v10, v11, v12, v17, v19, v20, v23;
    uint8_t v13, v18, v21;
    struct s_140cee6d0_35 *v16;
    uint8_t local_75;
    uint8_t local_74[12];
    uint8_t local_68[38];

    v1 = (struct s_140cee6d0_32 *)a5;
    *(ptr_u *)&local_74[4] = a3;
    sub_141fe5680(&local_75, a4, v1);
    v1->f0x46_8 = local_75;
    v2 = (struct s_140cee6d0_33 *)a4->f0x30_64;
    if (v2 != NULL && (v2->f0x28_64 != v1->f0x18_64 || v2->f0x20_64 != v1->f0x10_64)) {
        v3 = (struct s_140cee6d0_34 *)sub_140cee6c0(a1->f0x60_32, a1->f0x68_64, (void *)v1 + 16);
        if (__builtin_expect(!!(v3 == NULL), 0)) {
            return 0;
        }
        sub_1408fa480(a4, local_68);
        sub_1408fa480(v3, local_74);
        v4 = *(uint32_u *)local_68;
        if (v4 == 0xa1212100) {
            rbx = 0;
        } else if (v4 == 0) {
            rbx = 0;
        } else {
            v5 = *(uint32_u *)local_74;
            if (v4 == v5 || v5 == 0xa1212100 || v5 == 0) {
                rbx = 0;
            } else {
                sub_141d86d60(a1, a4);
                rbx = 1;
            }
        }
        v6 = (void *)a4->f0x38_64;
        v7 = sub_142ebd250(v3, *(uint32_u *)(v6 != NULL ? (uint64_t)v6 + 8 : (uint64_t)&g_14671a1d0), v1->f0x3c_32);
        v8 = (struct s_140cee6d0_33 *)a4->f0x30_64;
        VCALL(v8, 10)(v8, a4);
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v3, 9))(v3, a4, v1->f0x3c_32)   == 0), 0)) {
            if (v7 != 0) {
                VCALL(v3, 9)(v3, v7, v1->f0x3c_32);
            }
            VCALL(v8, 9)(v8, a4, v1->f0x3c_32);
        }
        if ((uint8_t)rbx != 0) {
            sub_141791970(a1, a4);
        }
    }
    v9 = v1->f0x3c_32;
    if (a4->f0x40_32 != v9) {
        a4->f0x40_32 = v9;
    }
    v10 = a4->f0x18_64;
    v11 = VCALL(a4, 16)(a4, v1->f0x20_64);
    v12 = sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | a4->f0x44_8);
    v13 = v1->f0x45_8 & 1;
    if (__builtin_expect(!!((uint8_t)v12 != v13), 0)) {
        VCALL(a4, 17)(a4, v13);
    }
    if (v1->f0x48_64 != 0) {
        if (VCALL(a4, 7)(a4)   == 0) {
            if (VCALL(a4, 7)(a4)   == 0) goto L_b21;
        }
        v14 = (void *)VCALL(a4, 7)(a4);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v14, 4))(v14, v1->f0x48_64)   == 0) {
            v15 = (void *)VCALL(a4, 15)(a4);
            VCALL(v15, 3)(v15, v1->f0x48_64);
        }
    }
L_b21:
    if (v1->f0x47_8 == 3) {
        VCALL(a4, 11)(a4, v1->f0x48_64, v1->f0x45_8 & 1);
    }
    v17 = v11 - v10;
    v16 = (struct s_140cee6d0_35 *)v1->f0x50_64;
    if (v16 == NULL) {
        v18 = 0;
    } else {
        v19 = v16->f0x10_64;
        v18 = 1;
        if (v19 == 0 || v19 == 0x3afff4417f || v19 == 0x7fffffff) {
            v20 = v16->f0x18_64;
            if (v20 == 0 || v20 == 0x7fffffff || v20 == 0x3afff4417f) {
                v18 = 0;
            } else {
                v18 = 1;
            }
        }
    }
    v21 = v1->f0x46_8;
    v22 = v1->f0x34_32;
    v23 = VCALL(a2, 1)(a2);
    *(uint32_u *)local_68 = *(uint32_u *)*(uint64_u *)&local_74[4];
    *(ptr_u *)&local_68[8] = a4;
    *(uint64_u *)&local_68[16] = v17;
    *(uint32_u *)&local_68[24] = v23;
    *(uint32_u *)&local_68[28] = 0xffffffff;
    *(uint32_u *)&local_68[32] = v22;
    *(uint8_t *)&local_68[36] = v21;
    *(uint8_t *)&local_68[37] = v18;
    sub_140fc99f0(a1, local_68);
    return 1;
}

void sub_140cee9a0(struct s_140cee9a0_0 *a1, void *a2, void *a3, struct s_140cee9a0_3 *a4, uint32_t a5, uint8_t a6, uint8_t a7)
{
    uint8_t v1, v2;
    uint32_t v3, v10, v13, v33, v38, v40, v41, v44, v46, v47, v48, v49;
    uint16_t v4;
    uint64_t v5, v8, v9, v15, v16, v35;
    bool v6;
    void *v7, *v12, *v14, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29,
        *v30, *v31, *v32, *v34, *v37, *v42, *v45;
    struct s_140cee9a0_32 *v11;
    uint128_t v36, v39, v43;
    uint8_t local_68[36];

    if (a4 == NULL) {
        return;
    }
    v1 = a7;
    v2 = a6;
    v3 = a5;
    v4 = a4->f0x10_16;
    if (v4 != 0) {
        v5 = (uint64_t)v4 + 1;
        do {
            sub_140cee9a0(a1, a2, a3, *(uint64_u *)(a4->f0x8_64 + (v5 << 3) - 16), v3, v2, 0);
            v5 = v5 - 1;
        } while (v5 > 1);
    }
    v6 = v1 != 0;
    if (!v6) {
        v7 = (void *)a4->f0x30_64;
        if (v7 != NULL) {
            VCALL(v7, 10)(v7, a4);
        }
    }
    if (v2 != 0) {
        v8 = a4->f0x18_64;
        v9 = VCALL(a2, 1)(a2);
        *(uint32_u *)local_68 = *(uint32_u *)a3;
        *(ptr_u *)&local_68[8] = a4;
        *(uint32_u *)&local_68[16] = v9;
        *(uint32_u *)&local_68[20] = 0xffffffff;
        *(uint64_u *)&local_68[24] = v8;
        *(uint32_u *)&local_68[32] = v3;
        sub_14122a920(a1, local_68);
    }
    if (__builtin_expect(!!(a1->f0x70_64 == (uint64_t)a4), 1)) {
        a1->f0x70_64 = 0;
        v10 = a1->f0x54_32;
        if (v10 != 0) {
            v11 = (struct s_140cee9a0_32 *)a1->f0x58_64;
            v12 = (void *)v11 + (uint64_t)v10 * 24;
            do {
                v13 = v11->f0x8_32;
                if (v13 == 0) goto continue_b50;
                v14 = (void *)v11->f0x10_64;
                v15 = (uint64_t)v13 * 400;
                v16 = 0;
                do {
                    v17 = v14 + v16;
                    if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                        *(uint8_t *)v17 = 128;
                    }
                    v18 = v17 + 1;
                    if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                        *(uint8_t *)v18 = 128;
                    }
                    v19 = v17 + 2;
                    if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                        *(uint8_t *)v19 = 128;
                    }
                    v20 = v17 + 3;
                    if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                        *(uint8_t *)v20 = 128;
                    }
                    v21 = v17 + 4;
                    if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                        *(uint8_t *)v21 = 128;
                    }
                    v22 = v17 + 5;
                    if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                        *(uint8_t *)v22 = 128;
                    }
                    v23 = v17 + 6;
                    if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                        *(uint8_t *)v23 = 128;
                    }
                    v24 = v17 + 7;
                    if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                        *(uint8_t *)v24 = 128;
                    }
                    v25 = v17 + 8;
                    if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                        *(uint8_t *)v25 = 128;
                    }
                    v26 = v17 + 9;
                    if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                        *(uint8_t *)v26 = 128;
                    }
                    v27 = v17 + 10;
                    if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                        *(uint8_t *)v27 = 128;
                    }
                    v28 = v17 + 11;
                    if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                        *(uint8_t *)v28 = 128;
                    }
                    v29 = v17 + 12;
                    if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                        *(uint8_t *)v29 = 128;
                    }
                    v30 = v17 + 13;
                    if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                        *(uint8_t *)v30 = 128;
                    }
                    v31 = v17 + 14;
                    if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                        *(uint8_t *)v31 = 128;
                    }
                    v32 = v17 + 15;
                    if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                        *(uint8_t *)v32 = 128;
                    }
                    v16 = v16 + 400;
                } while (v15 != v16);
            continue_b50:
                v11->f0xc_32 = 0;
                v11 = (void *)v11 + 24;
            } while (v11 != v12);
        }
    } else if (!v6) {
        sub_141d86d60(a1, a4);
    }
    VCALL(a4, 4)(a4);
    v33 = a1->f0x60_32;
    if (v33 == 0) {
        VCALL(a4, 3)(a4, 1); return;
    }
    v34 = (void *)a4 + 32;
    *(uint128_t *)local_68 = *(uint128_u *)v34;
    v35 = sub_144dd1900(local_68, 16, 0);
    v37 = (void *)a1->f0x68_64;
    v36 = *(uint128_u *)v34;
    v38 = v33 - 1;
    v39 = (uint8_t)v35 & 0x7f;
    v40 = (uint32_t)v35 >> 7;
    for (;;) {
        v41 = v40 & v38;
        v42 = v37 + (uint64_t)v41 * 400;
        v43 = *(uint128_t *)v42;
        v44 = movemask8x16(v_eq8x16(v43, v_shuffle8x16(v39, v39, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v44 != 0) {
            v45 = v42 + 16;
            v46 = (uint16_t)v44;
            do {
                v47 = ctz32(v46);
                if (v36 != *(uint128_u *)(v45 + (uint64_t)v47 * 24)) goto continue_140ceec53;
                v48 = v47 | (v41 << 4);
                if (v48 == -1) {
                    VCALL(a4, 3)(a4, 1); return;
                }
                sub_141d86f60((void *)a1 + 96, v48);
                VCALL(a4, 3)(a4, 1); return;
            continue_140ceec53:
                v49 = (v46 - 1) & v46;
                v46 = v49;
            } while (v46 != 0);
        }
        if (movemask8x16(v_select8x16(v43, v_neg8x16(v43), v43) & v_ne8x16(v43, 0)) != 0) break;
        v40 = v41 + 1;
    }
    VCALL(a4, 3)(a4, 1); return;
}
