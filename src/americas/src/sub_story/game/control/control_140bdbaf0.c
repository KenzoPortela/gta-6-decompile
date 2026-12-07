#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140bdbaf0.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/control/control_1402bf7b0.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a869e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa02d0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/network/network_140dc7cd0.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/task/ai_140ef66d0.h"
#include "americas/src/sub_story/game/network/network_140f59650.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6b780.h"
#include "americas/src/sub_story/game/renderer/renderer_1411810c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1413b4f80.h"
#include "americas/src/sub_story/game/frontend/frontend_1416d80a0.h"
#include "americas/src/sub_story/game/network/network_1416e5e30.h"
#include "americas/src/sub_story/game/renderer/renderer_141784db0.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/network/network_141b67370.h"
#include "americas/src/sub_story/game/audio/audio_141cb7170.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445df980.h"
#include "americas/src/sub_story/3rdparty/scaleform/ArgumentError.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/control/control_145490090.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457de110.h"
#include "americas/src/sub_story/game/audio/audio_1458f5d50.h"
#include "americas/src/sub_story/game/text/text_145f1a240.h"

void sub_140bdbaf0(struct s_140bdbaf0_0 *a1, void *a2, uint32_t a3)
{
    struct s_140bdbaf0_32 *v1;
    uint64_t v2, v13, v16, v17, v19, v20, v21, v22, v24, v25, v26;
    uint32_t v3, v6, v14, v15, v28;
    struct s_140bdbaf0_33 *v4;
    uint8_t v5;
    void *v7, *v8, *v18;
    struct s_140bdbaf0_35 *v9, *v10, *v11, *v12;
    struct class_14663bde0 *v23;
    struct class_14663bde0 *v27;
    uint8_t local_4c[4];
    uint64_t local_48;
    uint64_t local_40;

    v1 = (struct s_140bdbaf0_32 *)a1->f0x50_64;
    v3 = v1->f0x80_32 - 1;
    v2 = a3;
    v1->f0x80_32 = v3;
    v4 = *(ptr_u *)(v1->f0xb0_64 + ((uint64_t)v3 << 3));
    local_40 = (uint64_t)v1 + 328;
    sub_140bdbff0(&local_40, local_4c, &local_48, v2, v4);
    if (__builtin_expect(!!(*(uint8_t *)local_4c == 1), 1)) {
        if (__builtin_expect(!!(a3 <= 10 && ((uint32_t)1031 >> (a3 & 0x1f)) & 1), 0)) {
            sub_140bdc540(a1, local_4c, v4, v2);
            if (__builtin_expect(!!(*(uint8_t *)local_4c != 0), 0)) {
                v5 = 1;
                *(uint8_t *)a2 = v5;
                return;
            }
        }
        v6 = *(uint32_u *)v4->f0x8_64;
        if (__builtin_expect(!!((((v6 & 0x70) > 79) & ((v6 & 6) != 2)) == 0 && a3 <= 16 && ((uint32_t)0x1877f >> (a3 & 0x1f)) & 1), 0)) {
            sub_141784f00(a1, v4);
            sub_1457de110(a1, local_48);
            v5 = 1;
            *(uint8_t *)a2 = v5;
            return;
        }
        v7 = (void *)v1 + 112;
        v8 = (void *)sub_140bdbdb0(a1, a3, v4, local_48);
        if (a3 == 11) {
            sub_140f6b790(v7, v4);
            v9 = *(ptr_u *)v8;
            v10 = (struct s_140bdbaf0_35 *)(a1->f0x58_64 + 64);
            v9->f0x0_64 = v10->f0x0_64;
            v9->f0x8_64 = (uint64_t)v10;
            *(ptr_u *)(v10->f0x0_64 + 8) = v9;
            v10->f0x0_64 = (uint64_t)v9;
        } else {
            v11 = *(ptr_u *)v8;
            v12 = (struct s_140bdbaf0_35 *)(a1->f0x58_64 + 64);
            v13 = v12->f0x0_64;
            v11->f0x0_64 = v13;
            v11->f0x8_64 = (uint64_t)v12;
            *(ptr_u *)(v12->f0x0_64 + 8) = v11;
            v12->f0x0_64 = (uint64_t)v11;
            if (__builtin_expect(!!((a3 & 0xfffffffe) == 12), 1)) {
                v14 = v1->f0x84_32;
                if (v14 < v1->f0x78_32) {
                    *(ptr_u *)(v1->f0xd0_64 + ((uint64_t)v14 << 3)) = v8;
                    v15 = v14;
                } else {
                    v16 = v1->f0xd8_64;
                    v17 = v1->f0xe0_64;
                    v18 = (void *)v1->f0xe8_64;
                    v19 = v16 + 1;
                    if (v16 == -1) {
                        if (v17 >> 1 > v19) {
                            sub_145f1a240((void *)v1 + 208, v18, v19);
                        }
                    } else if (v17 < v19) {
                        v20 = (v19 >> 2) + v19;
                        if (v17 != v20) {
                            if (__builtin_expect(!!(v20 == 0), 1)) {
                                v21 = v1->f0xd0_64;
                                if (v21 == 0) {
                                    v22 = 0;
                                    goto L_b16;
                                }
                                v23 = *(ptr_u *)&g_14abcc310;
                                v23->vt->vf12__purecall(v23, v21, v13);
                                v24 = 0;
                                v22 = 0;
                            } else {
                                v25 = v1->f0xd0_64;
                                v22 = (v20 + 3) & 0xfffffffffffffffc;
                                v26 = v22 << 3;
                                if (v25 != 0) {
                                    v27 = *(ptr_u *)&g_14abcc310;
                                    v24 = v27->vt->vf11__purecall(v27, v25, v26);
                                } else {
                                    *(uint32_u *)local_4c = 2;
                                    v24 = VCALL(v18, 10)(v18, v26, local_4c);
                                }
                            }
                            v1->f0xd0_64 = v24;
                        L_b16:
                            v1->f0xe0_64 = v22;
                        }
                    }
                    v1->f0xd8_64 = v19;
                    *(ptr_u *)(v1->f0xd0_64 + (v19 << 3) - 8) = v8;
                    v15 = v1->f0x84_32;
                    v1->f0x78_32 = v1->f0x78_32 + 1;
                }
                v28 = v15 + 1;
                v1->f0x84_32 = v28;
                v5 = 1;
                *(uint8_t *)a2 = v5;
                return;
            }
        }
        sub_140f6b790(v7, v8);
        v5 = 1;
        *(uint8_t *)a2 = v5;
        return;
    }
    v5 = 0;
    *(uint8_t *)a2 = v5;
    return;
}

void *sub_140bdbdb0(struct s_140bdbdb0_0 *a1, uint32_t a2, void *a3, uint64_t a4)
{
    struct s_140bdbdb0_32 *v1;
    struct s_140bdbfb0_2 *v2;
    uint64_t v3;
    struct s_140bdbee0_16 *v4;

    v1 = (struct s_140bdbdb0_32 *)a1->f0x50_64;
    v2 = (struct s_140bdbfb0_2 *)sub_140bdbeb0(v1, a2);
    if (__builtin_expect(!!((*(uint8_t *)(g_14663eaf0 + ((uint64_t)(uint32_t)sub_140bdbe50(a2) << 1)) & 0x10) == 0), 0)) {
        v3 = 0;
    } else {
        v3 = sub_140bdbe70(a1);
    }
    v4 = (struct s_140bdbee0_16 *)sub_140bdbee0(v1->f0x268_64, v1->f0x270_64, a2, v2, a3, a4, v3);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v1->f0x88_64 = (uint64_t)v4 + 104;
    }
    return (void *)v4 + 136;
}

int32_t sub_140bdbe50(uint32_t a1)
{
    uint32_t v1;

    if (a1 > 16) {
        v1 = 2;
    } else {
        v1 = *(uint32_u *)(g_14663fe3c + ((uint64_t)a1 << 2));
    }
    return v1;
}

uint64_t sub_140bdbe70(struct s_140bdbe70_0 *a1)
{
    int32_t v1;
    uint64_t v2, v3;

    v1 = a1->f0x20_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = 0;
        v3 = 0;
        for (;;) {
            v2 = sub_1445e3520(a1, *(uint64_u *)(a1->f0x38_64 + (v3 << 3)), v2);
            v3 = v3 + 1;
            if (__builtin_expect(!!(v1 == v3), 1)) {
                return v2;
            }
        }
    }
    return 0;
}

void *sub_140bdbeb0(struct s_140bdbeb0_0 *a1, uint32_t a2)
{
    void *v1;

    if (__builtin_expect(!!((*(uint8_t *)(g_14663eaf0 + ((uint64_t)(uint32_t)sub_140bdbe50(a2) << 1)) & 0x20) != 0), 0)) {
        v1 = (void *)a1->f0x88_64;
    } else {
        v1 = NULL;
    }
    return v1;
}

struct s_140bdbee0_16 *sub_140bdbee0(struct s_140bdbee0_0 *a1, uint64_t a2, uint32_t a3, struct s_140bdbfb0_2 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    struct s_140bdbfb0_2 *v1;
    uint64_t v2, v3, v6;
    struct s_140bdbee0_16 *v4;
    uint128_t v5;

    v1 = (struct s_140bdbfb0_2 *)a5;
    v2 = a6;
    v3 = a7;
    v4 = (struct s_140bdbee0_16 *)((uint64_t (*)(FD_ANYARGS))sub_140aa0b20)(a1, 168, a1->f0x0_8,   &v5);
    if (v4 != NULL) {
        v6 = a2 + 88;
        *(uint128_u *)v4 = v_eq32x4(v5, v5);
        v4->f0x10_32 = 15;
        v4->f0x18_32 = a3;
        v4->f0x20_64 = v3;
        sub_140bdbfb0((void *)v4 + 40, v4, a4);
        sub_140bdbfb0((void *)v4 + 72, v4, v1);
        v4->f0x68_64 = (uint64_t)v4;
        v4->f0x70_64 = v6;
        v4->f0x78_64 = (uint64_t)&v4->f0x78_64;
        v4->f0x80_64 = (uint64_t)&v4->f0x78_64;
        v4->f0x88_64 = (uint64_t)v4;
        v4->f0x90_64 = v2;
        v4->f0x98_64 = (uint64_t)&v4->f0x98_64;
        v4->f0xa0_64 = (uint64_t)&v4->f0x98_64;
    }
    return v4;
}

struct s_140bdbfb0_0 *sub_140bdbfb0(struct s_140bdbfb0_0 *a1, void *a2, struct s_140bdbfb0_2 *a3)
{
    uint128_t xmm0;

    *(uint128_u *)a1 = v_eq32x4(xmm0, xmm0);
    a1->f0x10_64 = (uint64_t)a2;
    a1->f0x18_64 = (uint64_t)a3;
    if (a3 != NULL) {
        a1->f0x0_64 = a3->f0x10_64;
        a1->f0x8_64 = (uint64_t)&a3->f0x10_64;
        *(ptr_u *)(a3->f0x10_64 + 8) = a1;
        a3->f0x10_64 = (uint64_t)a1;
    }
    return a1;
}

__regs_t sub_140bdbff0(void *a1, void *a2, void *a3, uint64_t a4, uint64_t a5)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint128_t xmm0;
    uint64_t r10;
    uint64_t r11;
    struct s_140bdbff0_33 *v1;
    uint64_t v2, v8, v9, v11, v12, v14, v15, v16, v17, v18, v19, v20, v22, v23, v24, v26, v27, v28, v30,
        v31, v33, v41;
    struct s_140bdbff0_34 *v3, *v34, *v35, *v36, *v37, *v39;
    struct s_140bdbff0_35 *v4;
    uint32_t v5, v6, v10, v21, v25, v29, v32;
    uint8_t v7;
    uint128_t v13;
    struct s_140bdbff0_36 *v38, *v40;
    uint8_t local_60[8];
    uint8_t local_58[24];
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = r15;
    local_10 = r14;
    local_18 = r12;
    local_20 = rsi;
    local_28 = rdi;
    local_30 = rbp;
    local_38 = rbx;
    v1 = *(ptr_u *)a1;
    v2 = (uint32_t)a4;
    v3 = *(ptr_u *)(a5 + 8);
    v4 = (struct s_140bdbff0_35 *)v1->f0x0_64;
    *(ptr_u *)a3 = v3;
    v5 = v3->f0x0_32;
    v6 = v5 & 6;
    v7 = v6 != 2;
    if (__builtin_expect(!!((((v5 & 0x70) > 79) & v7) == 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_140bdc3f0)(local_58, v3,   &xmm0);
        rbx = (rbx & 0xffffffffffffff00) | 1;
        if (__builtin_expect(!!((uint32_t)a4 <= 16), 0)) {
            switch (v2) {
            case 0:
                v8 = sub_140d04ef0(local_58);
                ((void (*)(FD_ANYARGS))sub_141cb7170)(local_58, (uint8_t)v8,   &xmm0);
                *(uint64_u *)a3 = *(uint8_t *)&local_58[16] == 0 ? (uint64_t)v1 + 104 : (uint64_t)v1 + 128;
                rbx = (uint64_t)local_58;
                goto L_b45;
            case 1:
                ((uint64_t (*)(FD_ANYARGS))sub_141b676a0)(local_58, local_60,   &xmm0);
                if (*(uint8_t *)local_60 == 1) {
                    v9 = ((uint64_t (*)(FD_ANYARGS))sub_1411810c0)(v1, (uint128_t)*(uint64_u *)&local_58[16] ^ u128(0x8000000000000000, 0x8000000000000000),   &xmm0);
                    rbx = (uint64_t)local_60;
                    goto L_b44;
                }
                rbx = 0;
                break;
            case 2:
                ((void (*)(FD_ANYARGS))sub_1416e5e30)(local_58, local_60,   &xmm0);
                if (__builtin_expect(!!(*(uint8_t *)local_60 == 1), 1)) {
                    v10 = -*(uint32_u *)&local_58[16];
                    v11 = ((uint64_t (*)(FD_ANYARGS))sub_140ef66d0)(v1, v10,   &xmm0);
                    rbx = v10;
                    *(uint64_u *)a3 = v11;
                    goto L_b45;
                }
                rbx = 0;
                break;
            case 3:
                if ((*(uint32_u *)local_58 & 0x1f) == 2) {
                    v12 = *(uint32_u *)&local_58[16] + 1;
                    goto L_b24;
                }
                ((uint64_t (*)(FD_ANYARGS))sub_141b676a0)(local_58, local_60,   &xmm0);
                if (*(uint8_t *)local_60 == 1) {
                    v13 = (uint128_t)as_u64(*(double_u *)&local_58[16] + 1.0);
                    goto L_b21;
                }
                rbx = 0;
                break;
            case 4:
                ((void (*)(FD_ANYARGS))sub_1416e5e30)(local_58, local_60,   &xmm0);
                if (*(uint8_t *)local_60 == 1) {
                    v12 = *(uint32_u *)&local_58[16] + 1;
                    goto L_b24;
                }
                rbx = 0;
                break;
            case 5:
                if (__builtin_expect(!!((*(uint32_u *)local_58 & 0x1f) == 2), 0)) {
                    v12 = *(uint32_u *)&local_58[16] - 1;
                    *(uint32_u *)&local_58[16] = v12;
                    goto L_b25;
                }
                ((uint64_t (*)(FD_ANYARGS))sub_141b676a0)(local_58, local_60,   &xmm0);
                if (*(uint8_t *)local_60 == 1) {
                    v13 = (uint128_t)as_u64(*(double_u *)&local_58[16] + -1.0);
                    goto L_b21;
                }
                rbx = 0;
                break;
            case 6:
                ((void (*)(FD_ANYARGS))sub_1416e5e30)(local_58, local_60,   &xmm0);
                if (__builtin_expect(!!(*(uint8_t *)local_60 == 1), 1)) {
                    v12 = *(uint32_u *)&local_58[16] - 1;
                    goto L_b24;
                }
                rbx = 0;
                break;
            case 7:
                if ((*(uint32_u *)local_58 & 0x1f) != 12) {
                    v14 = *(uint64_u *)(v4->f0x208_64 + 208);
                    v9 = ((void * (*)(FD_ANYARGS))sub_140d416d0)(v1, v14, 2, 0,   &xmm0);
                    goto L_b44;
                }
                if (*(uint64_u *)&local_58[16] == 0) {
                    v15 = *(uint64_u *)(v4->f0x208_64 + 208);
                } else {
                    v15 = *(uint64_u *)(*(uint64_u *)a3 + 8);
                    if (v15 == 0) {
                        v16 = ((uint64_t (*)(FD_ANYARGS))sub_140d3d260)(v1, 0,   &xmm0);
                        *(uint64_u *)a3 = v16;
                        goto L_b45;
                    }
                }
                v17 = ((void * (*)(FD_ANYARGS))sub_140d416d0)(v1, v15, 2, 0,   &xmm0);
                *(uint64_u *)a3 = v17;
                goto L_b45;
            case 8:
                ((void (*)(FD_ANYARGS))sub_1458f5d50)(local_58, local_60, v4->f0x10_64,   &xmm0);
                if (*(uint8_t *)local_60 != 1) {
                    rbx = 0;
                } else {
                    v18 = *(uint64_u *)&local_58[16];
                    *(uint64_u *)local_60 = v18;
                    v19 = v18 + 24;
                    *(uint32_u *)v19 = *(uint32_u *)v19 + 1;
                    v20 = ((uint64_t (*)(FD_ANYARGS))sub_1416d8170)(v1, local_60,   &xmm0);
                    v21 = *(uint32_u *)v19;
                    *(uint64_u *)a3 = v20;
                    *(uint32_u *)v19 = v21 - 1;
                    if (v21 == 1) {
                        v22 = v18;
                        goto L_b35;
                    }
                    rbx = (v18 & 0xffffffffffffff00) | 1;
                }
                break;
            case 9:
                sub_1445df980(v4, local_60, *(uint32_u *)local_58, *(uint64_u *)&local_58[16]);
                v23 = ((uint64_t (*)(FD_ANYARGS))sub_1416d8170)(v1, local_60,   &xmm0);
                *(uint64_u *)a3 = v23;
                v18 = *(uint64_u *)local_60;
                v24 = v18 + 24;
                v25 = *(uint32_u *)v24;
                *(uint32_u *)v24 = v25 - 1;
                if (v25 == 1) {
                    v22 = (uint64_t)local_60;
                    goto L_b35;
                }
                v26 = (uint64_t)local_60;
                rbx = (v26 & 0xffffffffffffff00) | 1;
                break;
            case 10:
                ((void (*)(FD_ANYARGS))sub_1416e5e30)(local_58, local_60,   &xmm0);
                if (*(uint8_t *)local_60 == 1) {
                    v27 = ~*(uint32_u *)&local_58[16];
                    v28 = ((uint64_t (*)(FD_ANYARGS))sub_140ef66d0)(v1, v27,   &xmm0);
                    goto L_b26;
                }
                rbx = 0;
                break;
            case 11: case 12:
                break;
            case 13: case 14: case 15: case 16:
                v29 = *(uint32_u *)local_58;
                if (__builtin_expect(!!((v29 & 0x1e) < 10), 0)) {
                    v30 = v29;
                } else if ((v29 >> 9) & 1) {
                    ((uint128_t (*)(FD_ANYARGS))sub_141a1bbd0)(local_58,   &v30,   &xmm0);
                } else {
                    ((uint64_t (*)(FD_ANYARGS))sub_145282af0)(local_58,   &v30,   &xmm0);
                }
                v3 = *(ptr_u *)a3;
                v31 = __clobbered_r9;
                r10 = __clobbered_r10;
                r11 = __clobbered_r11;
                r15 = (uint64_t)a3;
                goto L_b48;
            default:
                __unreachable();
            }
        }
    L_b3:
        v32 = *(uint32_u *)local_58;
        *(uint8_t *)a2 = rbx;
        if (__builtin_expect(!!((v32 & 0x1e) < 10), 0)) {
            return __regs(  v32,   xmm0);
        }
        if ((v32 >> 9) & 1) {
            ((uint128_t (*)(FD_ANYARGS))sub_141a1bbd0)(local_58,   &xmm0,   &v30);
            return __regs(  v30,   xmm0);
        }
        ((uint64_t (*)(FD_ANYARGS))sub_145282af0)(local_58,   &xmm0,   &v30);
        return __regs(  v30,   xmm0);
    }
    v31 = a4;
    v30 = ((uint64_t)v6 & 0xffffffffffffff00) | v7;
L_b48:
    if ((uint32_t)a4 > 16) {
        *(uint8_t *)a2 = 1;
        return __regs(  v30,   xmm0);
    }
    v33 = *(int32_u *)(g_14676aae8 + (v2 << 2)) + (uint64_t)g_14676aae8;
    switch (v2) {
    case 0:
        v34 = (void *)v1 + 152;
        v30 = (uint64_t)g_14676aae8;
        *(ptr_u *)a3 = v34;
        break;
    case 1:
        v35 = (void *)v1 + 168;
        v30 = (uint64_t)g_14676aae8;
        *(ptr_u *)a3 = v35;
        break;
    case 2: case 4: case 6: case 10:
        v36 = (void *)v1 + 184;
        v30 = (uint64_t)g_14676aae8;
        *(ptr_u *)a3 = v36;
        break;
    case 3: case 5:
        v30 = sub_140dc8130(v3->f0x8_64);
        if ((uint8_t)v30 != 0) {
            v37 = (void *)v1 + 184;
        } else {
            v37 = (void *)v1 + 168;
        }
        *(ptr_u *)a3 = v37;
        break;
    case 7:
        v38 = (struct s_140bdbff0_36 *)v4->f0x208_64;
        v39 = (struct s_140bdbff0_34 *)((void * (*)(FD_ANYARGS))sub_140d416d0)(v1, v38->f0xd0_64, 2, 0,   &xmm0);
        goto L_b63;
    case 8: case 9: case 15: case 16:
        v40 = (struct s_140bdbff0_36 *)v4->f0x240_64;
        v39 = (struct s_140bdbff0_34 *)((void * (*)(FD_ANYARGS))sub_140d416d0)(v1, v40->f0xd0_64, 2, 0,   &xmm0);
        goto L_b63;
    case 11: case 12: case 14:
        v30 = (uint64_t)g_14676aae8;
        break;
    case 13:
        v39 = (struct s_140bdbff0_34 *)((void * (*)(FD_ANYARGS))sub_1445e5d50)(v1, v3->f0x0_32, v3->f0x8_64, 1,   &xmm0);
        goto L_b63;
    default:
        __indirect_jump(__undef64(),   g_14676aae8,   v33,   v3,   rbx,   v2,   a2,   v1,   a3,   v31,   r10,   r11,   v2,   v4,   r15);
    }
    *(uint8_t *)a2 = 1;
    return __regs(  v30,   xmm0);
L_b35:
    ((struct s_140d0a190_0 * (*)(FD_ANYARGS))sub_140d0a190)(v18, __noarg,   &xmm0);
    rbx = (v22 & 0xffffffffffffff00) | 1;
    goto L_b3;
L_b21:
    *(uint64_u *)&local_58[16] = v13;
    v28 = ((uint64_t (*)(FD_ANYARGS))sub_1411810c0)(v1, v13,   &xmm0);
L_b26:
    *(uint64_u *)a3 = v28;
    goto L_b3;
L_b24:
    *(uint32_u *)&local_58[16] = v12;
L_b25:
    v41 = ((uint64_t (*)(FD_ANYARGS))sub_140ef66d0)(v1, v12,   &xmm0);
    *(uint64_u *)a3 = v41;
    goto L_b3;
L_b44:
    *(uint64_u *)a3 = v9;
    rbx = (rbx & 0xffffffffffffff00) | 1;
    goto L_b3;
L_b45:
    rbx = (rbx & 0xffffffffffffff00) | 1;
    goto L_b3;
L_b63:
    v30 = (uint64_t)v39;
    *(ptr_u *)a3 = v39;
    *(uint8_t *)a2 = 1;
    return __regs(  v30,   xmm0);
}

void sub_140bdc3f0(struct s_140bdc3f0_0 *a1, struct s_140bdc3f0_1 *a2)
{
    int32_t v1, v2, v5, v6, v7, v9, v11;
    uint8_t v3;
    uint64_t v4, v10;
    struct s_140bdc3f0_32 *v8;
    uint32_t local_30;

    v1 = a2->f0x0_32;
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    v2 = ((v1 >> 3) & 0xf) - 4;
    if (v2 > 6) {
        return;
    }
    switch ((uint64_t)v2) {
    case 0:
        v3 = a2->f0x10_8;
        a1->f0x0_32 = 1;
        a1->f0x10_8 = v3;
        break;
    case 1:
        v4 = a2->f0x10_64;
        a1->f0x0_32 = 4;
        a1->f0x10_64 = v4;
        break;
    case 2:
        v5 = a2->f0x10_32;
        a1->f0x0_32 = 2;
        a1->f0x10_32 = v5;
        break;
    case 3:
        v5 = a2->f0x10_32;
        a1->f0x0_32 = 3;
        a1->f0x10_32 = v5;
        break;
    case 4:
        sub_140a86ad0(a1, a2->f0x10_64); return;
    case 5:
        sub_140dc9340(&local_30, a2->f0x10_64);
        sub_140ea9430(a1, &local_30);
        v6 = local_30;
        if (__builtin_expect(!!((v6 & 0x1e) >= 10), 0)) {
            if ((v6 >> 9) & 1) {
                sub_141a1bbd0(&local_30);
            } else {
                sub_145282af0(&local_30);
            }
        }
        break;
    case 6:
        v7 = (v1 >> 1) & 3;
        if (__builtin_expect(!!(v7 == 1), 0)) {
            a1->f0x0_32 = 12;
            a1->f0x10_64 = 0;
        } else {
            v8 = (struct s_140bdc3f0_32 *)a2->f0x8_64;
            v9 = (uint32_t)(v7 != 2) << 6;
            if ((v8->f0x88_8 & 0x20) == 0) {
                v10 = (uint64_t)&local_30;
                v11 = v9 | 8;
            } else {
                v10 = (uint64_t)&local_30;
                v11 = v9 | 9;
            }
            *(uint64_u *)(v10 + 8) = 0;
            *(ptr_u *)(v10 + 16) = v8;
            *(uint32_u *)v10 = v11;
            sub_145490090(a1, v10);
        }
        break;
    default:
        __unreachable();
    }
    return;
}

void sub_140bdc540(struct s_140bdc540_0 *a1, void *a2, void *a3, uint32_t a4)
{
    struct s_140bdc540_32 *v1;
    uint8_t v2;
    struct s_140bdc540_33 *v3;
    uint128_t v4;
    void *v5, *v7, *v8;
    struct s_140bdc540_36 *v6;
    struct s_140bdc540_37 *v9;
    struct s_140bdc540_41 *v10;

    v1 = *(ptr_u *)a3;
    if (__builtin_expect(!!((v1->f0x10_32 & 0x1f) == 15), 0)) {
        if (v1->f0x18_32 != a4) {
            v2 = 0;
            *(uint8_t *)a2 = v2;
            return;
        }
        v3 = (struct s_140bdc540_33 *)v1->f0x60_64;
        if (v3->f0x18_64 != (uint64_t)v3 + 16) {
            v2 = 0;
            *(uint8_t *)a2 = v2;
            return;
        }
        ((void (*)(FD_ANYARGS))sub_140f5a6c0)((void *)v1 + 72,   &v4);
        v5 = (void *)v1->f0x8_64;
        *(ptr_u *)(v1->f0x0_64 + 8) = v5;
        *(uint64_u *)v5 = v1->f0x0_64;
        *(uint128_u *)v1 = v_eq32x4(v4, v4);
        v6 = (struct s_140bdc540_36 *)a1->f0x50_64;
        v7 = (void *)v6 + 112;
        if (__builtin_expect(!!((uint8_t)sub_140dc9de0(*(uint64_u *)(v3->f0x8_64 + 8)) == 0), 0)) {
            v8 = (void *)sub_1413b5470(a1, 2, v3, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v6->f0x18_64 + 24) + 40) + 544), 0);
            if (v8 == NULL) {
                v2 = 0;
                *(uint8_t *)a2 = v2;
                return;
            }
            sub_140f6b790(v7, v8);
            v9 = (struct s_140bdc540_37 *)a1->f0x58_64;
            v10 = *(ptr_u *)v8;
            v10->f0x0_64 = v9->f0x40_64;
            v10->f0x8_64 = (uint64_t)&v9->f0x40_64;
            *(ptr_u *)(v9->f0x40_64 + 8) = v10;
            v9->f0x40_64 = (uint64_t)v10;
        } else {
            ((void (*)(FD_ANYARGS))sub_140f6b790)(v7, v3,   &v9);
        }
        v2 = 1;
        *(uint8_t *)a2 = v2;
        return;
    }
    v2 = 0;
    *(uint8_t *)a2 = v2;
    return;
}
