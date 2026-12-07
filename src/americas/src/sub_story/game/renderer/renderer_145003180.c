#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145003180.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_140054d50.h"
#include "americas/src/sub_story/game/task/ai_14013fff0.h"
#include "americas/src/sub_story/game/peds/peds_140487ac0.h"

void sub_145003180(struct s_145003180_0 *a1, uint8_t a2)
{
    uint8_t v1, v2, v3;
    uint16_t v4, v5, v7, v10, v40, v43, v45, v50, v51;
    uint64_t v6, v8, v14, v15, v18, v19, v21, v24, v25, v27, v28, v31, v32, v34, v35;
    void *v9, *v11, *v16, *v20, *v26, *v33, *v37, *v38, *v39, *v41, *v46, *v49;
    int32_t v12, v22, v29, v36, v42, v44, v48;
    int32_t v13, v17, v23, v30, v47;

    v1 = atomic_xchg8((uint64_t)&a1->f0x194_8, 1);
    v2 = v1;
    for (;;) {
        if ((v2 & 1) == 0) break;
        v3 = atomic_xchg8((uint64_t)&a1->f0x194_8, 1);
        v2 = v3;
    }
    if (a2 == 0 || *(uint32_u *)(a1->f0xf0_64 + 240) < 3) {
        a1->f0x188_8 = 0;
        v4 = atomic_xchg16((uint64_t)&a1->f0x184_16, 0xffff);
        v5 = v4;
        if (__builtin_expect(!!(v4 == 0xffff), 1)) {
            (void)(atomic_xchg8((uint64_t)&a1->f0x194_8, 0));
            return;
        }
        do {
            v6 = *(uint64_u *)&g_147649c28 + (uint64_t)a1->f0x186_16 * 6;
            v7 = atomic_cas16(v6, 0xfffe, 0xffff);
        } while (v7 != 0xfffe);
        a1->f0x186_16 = 0xffff;
        if (__builtin_expect(!!(v4 == 0xfffe), 1)) {
            (void)(atomic_xchg8((uint64_t)&a1->f0x194_8, 0));
            return;
        }
        do {
            v8 = *(uint64_u *)&g_147649c28 + (uint64_t)v5 * 6;
            v9 = (void *)(v8 + 2);
            v10 = *(uint16_u *)v9;
            v11 = (void *)(v8 + 4);
            v12 = (uint32_t)*(uint8_t *)v11 - 1;
            if (v12 > 6) goto L_b14;
            switch ((uint64_t)v12) {
            case 0:
                if (((uint8_t)~*(uint32_u *)(a1->f0x38_64 + ((uint64_t)v10 << 2)) & 0x1f) != 0) {
                    v5 = v10;
                    break;
                }
                if (a1->f0x197_8 == 1 && !((*(uint32_u *)(a1->f0xa0_64 + ((uint64_t)((uint32_t)v10 >> 5) << 2)) >> ((uint32_t)v10 & 0x1f)) & 1)) {
                    v5 = v10;
                } else {
                    v13 = a1->f0x98_32;
                    if (v13 < 1) {
                        sub_145003600(a1, v10);
                        v5 = __clobbered_rcx;
                    } else {
                        v14 = (int64_t)v13 << 4;
                        v15 = 0;
                        for (;;) {
                            v16 = (void *)a1 + v15;
                            if (((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)(v16 + 72)))(*(uint64_u *)(v16 + 80), v10)   == 0) {
                                v5 = __clobbered_rcx;
                                break;
                            }
                            v15 = v15 + 16;
                            if (v14 == v15) {
                                sub_145003600(a1, v10);
                                v5 = __clobbered_rcx;
                                break;
                            }
                        }
                    }
                }
                break;
            case 1:
                if (((uint8_t)~*(uint32_u *)(a1->f0x38_64 + ((uint64_t)v10 << 2)) & 0x1f) == 0) {
                    v5 = v10;
                    break;
                }
                if (a1->f0x197_8 == 1 && !((*(uint32_u *)(a1->f0xa0_64 + ((uint64_t)((uint32_t)v10 >> 5) << 2)) >> ((uint32_t)v10 & 0x1f)) & 1)) {
                    sub_1450036f0(a1, v10);
                    v5 = (uint16_t)(uint64_t)a1;
                } else {
                    v17 = a1->f0x98_32;
                    if (v17 < 1) {
                        v5 = v10;
                        break;
                    }
                    v18 = (uint64_t)(uint32_t)v17 << 4;
                    v19 = 0;
                    do {
                        v20 = (void *)a1 + v19;
                        if (((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)(v20 + 72)))(*(uint64_u *)(v20 + 80), v10)   == 0) {
                            sub_1450036f0(a1, v10);
                            v5 = (uint16_t)(uint64_t)a1;
                            goto L_b14;
                        }
                        v19 = v19 + 16;
                    } while (v18 != v19);
                    v5 = __clobbered_rcx;
                }
                break;
            case 2:
                v21 = a1->f0xa0_64 + ((uint64_t)((uint32_t)v10 >> 5) << 2);
                v22 = *(uint32_u *)v21;
                if ((v22 >> ((uint32_t)v10 & 0x1f)) & 1) {
                    v5 = v10;
                    break;
                }
                *(uint32_u *)v21 = v22 | ((uint32_t)1 << ((uint8_t)v10 & 0x1f));
                v23 = a1->f0x98_32;
                if (v23 < 1) {
                    sub_145003600(a1, v10);
                    v5 = __clobbered_rcx;
                } else {
                    v24 = (int64_t)v23 << 4;
                    v25 = 0;
                    for (;;) {
                        v26 = (void *)a1 + v25;
                        if (((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)(v26 + 72)))(*(uint64_u *)(v26 + 80), v10)   == 0) {
                            v5 = __clobbered_rcx;
                            break;
                        }
                        v25 = v25 + 16;
                        if (v24 == v25) {
                            sub_145003600(a1, v10);
                            v5 = __clobbered_rcx;
                            break;
                        }
                    }
                }
                break;
            case 3:
                v27 = a1->f0xa0_64 + ((uint64_t)((uint32_t)v10 >> 5) << 2);
                *(uint32_u *)v27 = *(uint32_u *)v27 & rol32(0xfffffffe, (uint8_t)v10 & 0x1f);
                if (((uint8_t)~*(uint32_u *)(a1->f0x38_64 + ((uint64_t)v10 << 2)) & 0x1f) == 0) {
                    v5 = v10;
                    break;
                }
                sub_1450036f0(a1, v10);
                v5 = (uint16_t)(uint64_t)a1;
                break;
            case 4:
                if (a1->f0x195_8 == 1) {
                    v28 = a1->f0xa0_64 + ((uint64_t)((uint32_t)v10 >> 5) << 2);
                    v29 = *(uint32_u *)v28;
                    if ((v29 >> ((uint32_t)v10 & 0x1f)) & 1) {
                        v5 = v10;
                    } else {
                        *(uint32_u *)v28 = v29 | ((uint32_t)1 << ((uint8_t)v10 & 0x1f));
                        v30 = a1->f0x98_32;
                        if (v30 < 1) {
                            sub_145003600(a1, v10);
                            v5 = __clobbered_rcx;
                        } else {
                            v31 = (int64_t)v30 << 4;
                            v32 = 0;
                            for (;;) {
                                v33 = (void *)a1 + v32;
                                if (((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)(v33 + 72)))(*(uint64_u *)(v33 + 80), v10)   == 0) {
                                    v5 = __clobbered_rcx;
                                    break;
                                }
                                v32 = v32 + 16;
                                if (v31 == v32) {
                                    sub_145003600(a1, v10);
                                    v5 = __clobbered_rcx;
                                    break;
                                }
                            }
                        }
                    }
                } else {
                    v34 = a1->f0xa0_64 + ((uint64_t)((uint32_t)v10 >> 5) << 2);
                    *(uint32_u *)v34 = *(uint32_u *)v34 & rol32(0xfffffffe, (uint8_t)v10 & 0x1f);
                    if (((uint8_t)~*(uint32_u *)(a1->f0x38_64 + ((uint64_t)v10 << 2)) & 0x1f) != 0) {
                        sub_1450036f0(a1, v10);
                        if (a1->f0x196_8 != 1) {
                            v5 = (uint16_t)(uint64_t)a1;
                            break;
                        }
                        sub_1450037c0(a1, v10);
                        v5 = (uint16_t)(uint64_t)a1;
                        break;
                    }
                    v5 = v10;
                }
                if (a1->f0x196_8 == 1) {
                    sub_1450037c0(a1, v10);
                    v5 = (uint16_t)(uint64_t)a1;
                }
                break;
            case 5:
                v35 = a1->f0xb0_64 + ((uint64_t)((uint32_t)v10 >> 5) << 2);
                v36 = *(uint32_u *)v35;
                if ((v36 >> ((uint32_t)v10 & 0x1f)) & 1) {
                    v5 = v10;
                    break;
                }
                *(uint32_u *)v35 = v36 | ((uint32_t)1 << ((uint8_t)v10 & 0x1f));
                a1->f0x174_32 = a1->f0x174_32 + 1;
                v37 = (void *)a1->f0x30_64;
                v38 = v37 + ((uint32_t)a1->f0x190_16 << 5);
                v39 = v38 + 8;
                v40 = *(uint16_u *)v39;
                v41 = *(ptr_u *)v38;
                *(uint16_u *)v39 = v40 + 1;
                *(uint16_u *)(v41 + ((uint64_t)v40 << 1)) = v10;
                v42 = a1->f0x2c_32;
                if ((int32_t)v42 < 2) {
                    v5 = v42;
                    break;
                }
                v43 = a1->f0x190_16;
                if (*(uint16_u *)v39 >= a1->f0x108_16) {
                    v44 = ((uint32_t)v43 + 1) % v42;
                    a1->f0x190_16 = v44;
                    v45 = v44;
                } else {
                    v45 = v43;
                }
                v46 = v37 + ((uint32_t)v45 << 5);
                if (*(uint16_u *)(v46 + 8) != *(uint16_u *)(v46 + 10)) {
                    v5 = v42;
                    break;
                }
                v47 = 2;
                for (;;) {
                    v48 = ((uint32_t)v45 + 1) % v42;
                    v49 = v37 + ((uint32_t)(uint16_t)v48 << 5);
                    if (((*(uint16_u *)(v49 + 8) == *(uint16_u *)(v49 + 10)) & (v47 < (int32_t)v42)) != 0) {
                        v45 = v48;
                        v47 = v47 + 1;
                    } else {
                        break;
                    }
                }
                a1->f0x190_16 = v48;
                v5 = v42;
                break;
            case 6:
                sub_14013fff0(a1);
                v5 = __clobbered_rcx;
                break;
            default:
                __unreachable();
            }
        L_b14:
            *(uint16_u *)v9 = 0xffff;
            v50 = atomic_xchg16(v8, 0xffff);
            (void)(atomic_xchg8((uint64_t)v11, 0));
            v51 = atomic_add16((uint64_t)&g_147649c30, 0xffff);
            v5 = v50;
        } while (v5 <= 0xfffd);
    }
    (void)(atomic_xchg8((uint64_t)&a1->f0x194_8, 0));
    return;
}

void sub_145003600(struct s_145003600_0 *a1, uint16_t a2)
{
    uint32_t v1;
    void *v2, *v5, *v6, *v9;
    uint64_t v3, v4, v7;
    int16_t v8;

    v1 = (uint32_t)sub_145003680(a1);
    v2 = (void *)a1->f0x18_64;
    v3 = (uint64_t)a2 << 2;
    v4 = a1->f0x38_64 + v3;
    v5 = v2 + ((uint64_t)v1 << 5);
    *(uint32_u *)v4 = (*(uint32_u *)v4 & 0xffffffe0) | (v1 & 0x1f);
    v6 = v5 + 8;
    v7 = a1->f0x38_64 + v3;
    v8 = *(uint16_u *)v6;
    *(uint32_u *)v7 = (*(uint32_u *)v7 & 0x1f) | ((uint32_t)*(uint16_u *)v6 << 5);
    v9 = *(ptr_u *)v5;
    *(uint16_u *)v6 = v8 + 1;
    *(uint16_u *)(v9 + ((uint64_t)v8 << 1)) = a2;
    a1->f0x170_32 = a1->f0x170_32 + 1;
    return;
}

int32_t sub_145003680(struct s_145003680_0 *a1)
{
    uint16_t v1, v10;
    void *v2;
    uint64_t v3, v8;
    int32_t v4, v7, v9;
    uint32_t v5, v6;

    v1 = a1->f0x20_16;
    if (v1 != 0) {
        v2 = (void *)a1->f0x18_64;
        v3 = a1->f0x178_16;
        v4 = a1->f0x168_32;
        v5 = v1;
        v6 = 0xffffffff;
        for (;;) {
            v7 = v3 + 1;
            v8 = (uint32_t)v3;
            v9 = v7 >= v1 ? 0 : v7;
            v10 = *(uint16_u *)(v2 + (v8 << 5) + 8);
            if (v4 > v10) {
                if (v10 == 0) {
                    return v8;
                }
                v6 = v8;
                v4 = v10;
            }
            if (v5 == 1) {
                return (uint64_t)v6;
            }
            v3 = (uint32_t)v9;
            v5 = v5 - 1;
        }
    }
    return 0xffffffff;
}

void sub_1450036f0(struct s_1450036f0_0 *a1, uint16_t a2)
{
    uint64_t v1, v2, v5, v9, v10;
    int32_t v3, v4;
    void *v6, *v7;
    int16_t v8;

    v1 = (uint32_t)a2 << 2;
    v2 = a1->f0x38_64 + v1;
    v3 = *(uint32_u *)v2;
    v5 = a1->f0x18_64 + ((v3 & 0x1f) << 5);
    v4 = v3 >> 5;
    v6 = (void *)(v5 + 8);
    v7 = *(ptr_u *)v5;
    v8 = *(uint32_u *)v6 - 1;
    *(uint16_u *)v6 = v8;
    *(uint16_u *)(v7 + ((uint64_t)(uint16_t)(v3 >> 5) << 1)) = *(uint16_u *)(v7 + ((uint64_t)v8 << 1));
    *(uint8_t *)v2 = *(uint8_t *)v2 | 0x1f;
    v9 = a1->f0x38_64 + v1;
    *(uint32_u *)v9 = *(uint32_u *)v9 | 0xffffffe0;
    if (v4 < *(uint16_u *)v6) {
        v10 = a1->f0x38_64 + ((uint64_t)*(uint16_u *)(*(uint64_u *)v5 + ((uint64_t)v4 << 1)) << 2);
        *(uint32_u *)v10 = (*(uint32_u *)v10 & 0x1f) | (v3 & 0xffffffe0);
    }
    a1->f0x170_32 = a1->f0x170_32 - 1;
    return;
}

int8_t sub_145003780(struct s_145003780_0 *a1, uint16_t a2)
{
    struct s_145003780_32 *v1;
    uint8_t v2;
    uint32_t v3, v4;

    v1 = *(ptr_u *)&g_1499ab078;
    if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)a2 << 2)) & v1->f0x30_32) != 0 || v1->f0x0_64 == 0) {
        v2 = 0;
    } else {
        v3 = a2;
        v4 = *(uint32_u *)(a1->f0x10_64 + ((uint64_t)(v3 >> 5) << 2));
        v2 = !((v4 >> (v3 & 0x1f)) & 1);
    }
    return v2;
}

void sub_1450037c0(struct s_1450037c0_0 *a1, uint16_t a2)
{
    uint32_t v1, v3, v4, v6, v13;
    uint64_t v2, v11;
    void *v5, *v7, *v8, *v10;
    uint16_t v9, v12;

    v1 = a2;
    if (__builtin_expect(!!((int32_t)a1->f0xbc_32 <= (int32_t)v1), 1)) {
        return;
    }
    v2 = a1->f0xb0_64 + ((uint64_t)(v1 >> 5) << 2);
    v3 = *(uint32_u *)v2;
    if (!((v3 >> (v1 & 0x1f)) & 1)) {
        return;
    }
    *(uint32_u *)v2 = ~((uint32_t)1 << ((uint8_t)a2 & 0x1f)) & v3;
    a1->f0x174_32 = a1->f0x174_32 - 1;
    v4 = a1->f0x2c_32;
    if (v4 == 0) {
        return;
    }
    v5 = (void *)a1->f0x30_64;
    v6 = 0;
    do {
        v7 = v5 + ((uint32_t)(uint16_t)v6 << 5);
        v8 = v7 + 8;
        v9 = *(uint16_u *)v8;
        if (v9 == 0) goto continue_14500383a;
        v10 = *(ptr_u *)v7;
        v11 = 0;
        do {
            if (*(uint16_u *)(v10 + (v11 << 1)) == a2) {
                v12 = v9 - 1;
                *(uint16_u *)v8 = v12;
                *(uint16_u *)(v10 + ((uint64_t)(uint32_t)v11 << 1)) = *(uint16_u *)(v10 + ((uint64_t)v12 << 1));
                a1->f0x190_16 = v6;
                return;
            }
            v11 = v11 + 1;
        } while (v9 != v11);
    continue_14500383a:
        v13 = v6 + 1;
        v6 = v13;
    } while (v4 > (uint16_t)v6);
    return;
}
