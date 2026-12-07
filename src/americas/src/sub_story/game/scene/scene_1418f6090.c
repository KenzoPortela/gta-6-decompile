#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1418f6090.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/scene/scene_1400ff250.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"
#include "americas/src/sub_story/game/animation/animation_140392f90.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/system/system_1405139a0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/network/network_1406ca1d0.h"
#include "americas/src/sub_story/game/peds/peds_1406ca240.h"
#include "americas/src/sub_story/game/peds/peds_1406ca280.h"
#include "americas/src/sub_story/game/network/network_1406ca770.h"
#include "americas/src/sub_story/game/scene/scene_1406f68f0.h"
#include "americas/src/sub_story/game/control/control_1406f8830.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/camera/camera_140d8c280.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfeae0.h"
#include "americas/src/sub_story/game/renderer/renderer_140e04ea0.h"
#include "americas/src/sub_story/game/system/system_140e8ecf0.h"
#include "americas/src/sub_story/game/network/network_1411c66f0.h"
#include "americas/src/sub_story/game/streaming/streaming_141789060.h"
#include "americas/src/sub_story/game/network/network_141ca4760.h"
#include "americas/src/sub_story/game/task/ai_1424d46d0.h"
#include "americas/src/sub_story/game/peds/peds_1424da890.h"
#include "americas/src/sub_story/game/peds/peds_143d58f10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6490.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc64b0.h"
#include "americas/src/sub_story/game/peds/peds_144fdec40.h"
#include "americas/src/sub_story/game/audio/audio_1451e71c0.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"

int32_t sub_1418f6090(struct s_1418f6090_0 *a1)
{
    struct s_1418f6090_32 *v1;
    struct s_1418f6090_33 *v2;
    struct s_140d8dcb0_0 *v3;
    struct s_1418f6090_35 *v4;
    uint32_t v5;
    struct s_1406ca280_0 *v6;
    struct s_1418f6090_36 *v7;
    struct s_1418f6090_37 *v8;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;

    v1 = (struct s_1418f6090_32 *)sub_140dffb70(a1->f0x8_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1418f6090_33 *)sub_145309310(v1->f0x10_32, v1->f0x48_64);
    if (v2 == NULL) {
        return 0;
    }
    local_28 = v1->f0x70_64;
    local_30 = v1->f0x80_64;
    v3 = (struct s_140d8dcb0_0 *)sub_14012eb00(v1->f0xc0_64, v1->f0xc8_32);
    local_38 = (uint64_t)v3;
    if (v3 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_1418f62a0(v3) != 0), 0)) {
            sub_1424da890(v1->f0xc0_64, v1->f0xc8_32, v3);
            local_38 = 0;
        }
    }
    v4 = (struct s_1418f6090_35 *)sub_1418f62d0(a1, *(uint64_u *)(v2->f0x8_64 + 88), &local_28, &local_30, &local_38);
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        if ((uint8_t)sub_1451e71c0(v1) != 0) {
            v5 = 0;
        } else {
            sub_140e004a0(v1);
            v5 = 0;
        }
    } else {
        sub_140e95480(v1, v4, local_28, local_30, local_38);
        if ((uint8_t)sub_1418f6280(v4->f0x54_32) != 0) {
            v5 = 4;
        } else {
            v6 = (struct s_1406ca280_0 *)local_38;
            if (v6 == NULL) {
                return 3;
            }
            v7 = (struct s_1418f6090_36 *)sub_1406ca280(v6);
            if (v7 == NULL) {
                if ((uint8_t)(*(uint8_t *)(local_38 + 250) - 12) < 3) {
                    return 1;
                }
                return 3;
            }
            v8 = (struct s_1418f6090_37 *)sub_140e942c0(v6);
            if (v8 != NULL) {
                if (__builtin_expect(!!((v8->f0x190_8 & 0x10) != 0), 0)) {
                    sub_143d5c830(v7, v4->f0x0_32);
                    return (uint64_t)((uint8_t)(*(uint8_t *)(local_38 + 250) - 12) > 2) * 3 + 2;
                }
                if (__builtin_expect(!!((uint8_t)sub_1418f67a0(a1, v6, v8, v7, v4) != 0), 0)) {
                    return 5;
                }
            }
            if ((uint8_t)sub_1406ca240(v7->f0x240_32, (uint8_t)v7->f0x29c_32) != 0) {
                sub_143d5c7f0(v7);
            }
            if ((uint8_t)(*(uint8_t *)(local_38 + 250) - 12) < 3) {
                return 1;
            }
            v5 = 3;
        }
    }
    return v5;
}

int8_t sub_1418f6280(uint32_t a1)
{
    uint64_t v1;
    uint8_t v2;

    if (__builtin_expect(!!(a1 != 0), 0)) {
        v1 = sub_141ca4760(a1);
        v2 = v1 == 0;
    } else {
        v2 = 0;
    }
    return v2;
}

int32_t sub_1418f62a0(struct s_140d8dcb0_0 *a1)
{
    uint64_t rax;
    struct s_144fc0880_0 *v1;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 != NULL) {
        rax = sub_140d8dcb0(a1, v1);
        a1 = (struct s_140d8dcb0_0 *)__clobbered_rcx;
    }
    return ((uint64_t)a1 & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)rax);
}

void *sub_1418f62d0(struct s_1418f62d0_0 *a1, struct s_1418f62d0_1 *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v3;
    struct s_1418f62d0_32 *v2;
    uint64_t v4, v6;
    struct s_1418f62d0_33 *v5;
    struct s_1418f62d0_34 *v7;
    struct s_1418f6450_0 *v8;

    v1 = (void *)a5;
    if (__builtin_expect(!!((uint8_t)sub_145309330(a2->f0xc_32, a2->f0x10_64) == 0), 0)) {
        return NULL;
    }
    v2 = (struct s_1418f62d0_32 *)sub_140dffb70(a1->f0x8_32);
    v3 = (void *)v2->f0x68_64;
    if ((uint8_t)sub_1418f63f0(a2, v3) != 0) {
        if (__builtin_expect(!!((uint8_t)sub_1418f64f0(a1->f0x8_32) == 0), 1)) {
            return v3;
        }
        v4 = sub_1418f6480(a2->f0xc_32, a2->f0x10_64);
        if (v4 == 0) {
            return v3;
        }
        *(uint64_u *)a3 = v4;
        return v3;
    }
    v5 = (struct s_1418f62d0_33 *)sub_140578fe0(v2->f0x10_32, v2->f0x48_64);
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        v6 = v5->f0x20_64;
        v7 = (struct s_1418f62d0_34 *)v5->f0x30_64;
        if (((v7 == NULL) | (v6 == 0)) == 0) {
            *(uint64_u *)a4 = v6;
            *(ptr_u *)a3 = v7;
            goto L_b9;
        }
        v7 = *(ptr_u *)a3;
    } else {
        v7 = (struct s_1418f62d0_34 *)sub_1418f6610(a2, sub_144fdec40(v2->f0xc0_64, v2->f0xc8_32), v1);
        *(ptr_u *)a3 = v7;
    }
    if (v7 == NULL) {
        return NULL;
    }
L_b9:
    v8 = (struct s_1418f6450_0 *)sub_1418f64c0(a1->f0x8_32);
    v3 = (void *)sub_1418f6450(v8, v7->f0x40_32);
    if (v3 != NULL) {
        return v3;
    }
    return (void *)v7->f0x48_64;
}

int8_t sub_1418f63f0(struct s_1418f63f0_0 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2, v4;
    struct s_1418f63f0_32 *v3;

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        return 0;
    }
    v1 = a1->f0xc_32;
    if (v1 < 1) {
        return 0;
    }
    v2 = 0;
    do {
        v3 = *(ptr_u *)(a1->f0x10_64 + (v2 << 3));
        if (v3 == NULL) goto continue_b6;
        v4 = VCALL(v3, 1)(v3, 0xbcfa40bf);
        if ((uint8_t)v4 != 0) {
            if (__builtin_expect(!!(v3->f0x48_64 == (uint64_t)a2), 1)) {
                return 1;
            }
        }
    continue_b6:
        v2 = v2 + 1;
    } while ((uint32_t)v1 != v2);
    return 0;
}

uint64_t sub_1418f6450(struct s_1418f6450_0 *a1, uint32_t a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x8_64;
        v3 = v1;
        do {
            if (*(uint32_u *)v2 == a2) {
                return (uint64_t)v2;
            }
            v2 = v2 + 704;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    return 0;
}

uint64_t sub_1418f6480(uint32_t a1, void *a2)
{
    void *v1;
    uint64_t v2;

    if (a1 != 0) {
        v1 = *(ptr_u *)a2;
        if (v1 != NULL) {
            v2 = ((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0x3eb43c60)   != 0 ? (uint64_t)v1 : 0;
            return v2;
        }
    }
    return 0;
}

void *sub_1418f64c0(uint32_t a1)
{
    struct s_1418f64c0_33 *v1;
    uint64_t v2;

    v1 = *(ptr_u *)(sub_140dffb70(a1) + 72);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        v2 = 0;
    } else {
        v2 = v1->f0x18_64;
    }
    return (void *)(v2 == 0 ? v2 : v2 + 152);
}

int32_t sub_1418f64f0(uint32_t a1)
{
    uint64_t rsi;
    struct s_1418f64f0_32 *v1;
    uint32_t v2, v4;
    struct s_1418f64f0_33 *v3;
    uint64_t v5, v7;
    void *v6;
    uint8_t local_20[8];

    v1 = (struct s_1418f64f0_32 *)sub_140dffb70(a1);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        v2 = 0;
    } else {
        v3 = (struct s_1418f64f0_33 *)v1->f0xa0_64;
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x20_64 + 92);
            v5 = sub_144fc6490(v4);
            v2 = (rsi & 0xffffffffffffff00) | 1;
            if ((uint8_t)v5 != 0) {
                return v2;
            }
            if ((uint8_t)sub_144fc64b0(v4) != 0) {
                return v2;
            }
        }
        v6 = (void *)v1->f0x48_64;
        if (v6 == NULL) {
            sub_1406f8830(local_20);
            v7 = *(uint32_u *)local_20;
        } else {
            v7 = *(uint64_u *)v6;
            *(uint64_u *)local_20 = v7;
        }
        v2 = (uint32_t)sub_1418f6570(v7);
    }
    return v2;
}

int8_t sub_1418f6570(uint32_t a1)
{
    struct s_1418f6570_32 *v1;
    uint32_t v2, v4, v6, v7, v10, v12, v13, v14;
    void *v3, *v8, *v11;
    uint128_t v5, v9;

    v1 = *(ptr_u *)&g_14a4b9c50;
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x2d0_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)v1->f0x2d8_64;
    v4 = v2 - 1;
    v5 = (uint8_t)a1 & 0x7f;
    v6 = a1 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = v3 + (uint64_t)v7 * 400;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = v8 + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (__builtin_expect(!!(*(uint32_u *)(v11 + (uint64_t)v13 * 24) == a1), 0)) {
                    return (v13 | (v7 << 4)) != -1;
                }
                v14 = (v12 - 1) & v12;
                v12 = v14;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return 0;
}

void *sub_1418f6610(struct s_1418f6610_0 *a1, uint64_t a2, void *a3)
{
    uint64_t v1, v3, v11;
    int32_t v2, v8;
    struct s_1418f6610_32 *v4;
    uint32_t v5, v6;
    struct s_1418f6610_35 *v7;
    struct s_1418f6610_33 *v9;
    struct s_1424d8880_1 *v10;

    v1 = *(uint64_u *)&g_146df5b88;
    v2 = a1->f0xc_32;
    v3 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    *(uint64_u *)&g_146df5b88 = v3;
    if (v2 < 1) {
        v4 = NULL;
    } else {
        v5 = f32_to_i32_trunc((float)v2 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v3 & 0x7fff));
        if (__builtin_expect(!!(a3 == NULL), 1)) {
            v6 = v2;
            do {
                v4 = *(ptr_u *)(a1->f0x10_64 + ((uint64_t)v5 << 3));
                if (v4 == NULL) goto continue_b17;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 1))(v4, 0x3eb43c60)   == 0) goto continue_b17;
                v7 = (struct s_1418f6610_35 *)v4->f0x48_64;
                if (v7 == NULL || v7->f0x68_32 != 0) goto continue_b17;
                if (v7->f0x80_64 == 0) {
                    return (void *)v4;
                }
                if (sub_1424d8730(v7, a2) != 0) {
                    return (void *)v4;
                }
            continue_b17:
                v5 = (int32_t)(v5 + 1) % v2;
                v6 = v6 - 1;
            } while (v6 != 0);
            v4 = NULL;
        } else {
            v8 = v2;
            do {
                v4 = *(ptr_u *)(a1->f0x10_64 + ((uint64_t)v5 << 3));
                if (v4 == NULL) goto continue_b23;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 1))(v4, 0x3eb43c60)   == 0) goto continue_b23;
                v9 = (struct s_1418f6610_33 *)v4->f0x48_64;
                if (v9 == NULL || v9->f0x68_32 != 0) goto continue_b23;
                if (v9->f0x80_64 == 0) {
                    return (void *)v4;
                }
                v10 = *(ptr_u *)a3;
                if (v10 != NULL) {
                    if ((uint8_t)sub_1424d8860(v9, v10, a2) != 0) {
                        return (void *)v4;
                    }
                }
                v11 = sub_1424d8730(v9, a2);
                if (v11 == 0) goto continue_b23;
                *(uint64_u *)a3 = v11;
                return (void *)v4;
            continue_b23:
                v5 = (int32_t)(v5 + 1) % v2;
                v8 = v8 - 1;
            } while (v8 != 0);
            v4 = NULL;
        }
    }
    return (void *)v4;
}

int32_t sub_1418f67a0(struct s_1418f67a0_0 *a1, struct s_1418f67a0_1 *a2, struct s_1418f69e0_0 *a3, struct s_1418f67a0_3 *a4, uint64_t a5)
{
    struct s_1418f67a0_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;
    uint32_t v12, v19;
    struct s_1418f67a0_34 *v13;
    uint8_t v14;
    struct s_1418f67a0_35 *v15;
    uint64_t v16, v18;
    struct s_140dfffb0_0 *v17;
    uint8_t local_b8[36];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if ((uint8_t)(a2->f0xfa_8 - 12) < 3) {
        return 0;
    }
    v1 = (struct s_1418f67a0_32 *)a5;
    if (v1->f0x5f_8 != 1) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_1418f69e0(a3) == 0), 1)) {
        sub_140e001a0(a1->f0x8_32, local_b8);
        local_78 = *(uint128_t *)((void *)a2 + 112);
        sub_144dc3790(&local_78, &local_88);
        v2 = v_fsub32x4(local_88, *(uint128_u *)local_b8);
        v3 = v_fmul32x4(v2, v2);
        if (__builtin_expect(!!(!(400.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))))), 1)) {
            return 0;
        }
        VCALL(a2, 138)(a2, &local_58, 0);
        VCALL(a2, 142)(a2, &local_68, 0);
        v4 = v_fsub32x4(*(uint128_t *)local_b8, local_58);
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = rsqrtps(v7);
        v9 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v4, local_68), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8)), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        if (!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))))) {
            return 0;
        }
    }
    v11 = sub_140dfffc0(a1, 0.0);
    if (as_f32((uint32_t)v11) > as_f32((uint32_t)sub_140e00280(a4->f0x2c4_8))) {
        return 0;
    }
    v12 = a1->f0x8_32;
    v13 = *(ptr_u *)(sub_140dffb70(v12) + 72);
    if (v13 == NULL) {
        v14 = 0;
        v15 = NULL;
    } else {
        v15 = (struct s_1418f67a0_35 *)v13->f0x18_64;
        if (v15 == NULL) {
            v14 = 0;
            v15 = NULL;
        } else {
            v14 = (uint8_t)sub_140299090(v15->f0x8_64);
        }
    }
    sub_140e002e0(local_b8);
    if (v1->f0x61_8 == 1) {
        if (__builtin_expect(!!(v14 == 0), 0)) {
            *(uint32_u *)&local_b8[4] = 1;
            v16 = 0;
        } else {
            v17 = (struct s_140dfffb0_0 *)v15->f0x8_64;
            *(uint32_u *)&local_b8[4] = (uint32_t)sub_140dfffb0(v17);
            v16 = sub_141789060(v17);
        }
        *(uint32_u *)&local_b8[8] = v16;
    }
    if (v1->f0x60_8 == 1) {
        if (__builtin_expect(!!(v14 == 0), 0)) {
            v18 = 1;
        } else {
            v18 = sub_1411c66f0(v15->f0x8_64);
        }
        *(uint32_u *)local_b8 = v18;
    }
    sub_140e001a0(v12, &local_88);
    *(uint128_t *)&local_b8[16] = local_88;
    *(uint32_u *)&local_b8[32] = v1->f0x0_32;
    v19 = (uint32_t)sub_140e04ea0(a4, local_b8);
    return v19;
}

int32_t sub_1418f69e0(struct s_1418f69e0_0 *a1)
{
    struct s_1418f69e0_32 *v1;

    if (__builtin_expect(!!((int8_t)a1->f0x192_8 < 0), 0)) {
        v1 = (struct s_1418f69e0_32 *)sub_140e8f270(a1->f0x88_64, a1->f0x19a_8, 0);
        if (v1 != NULL) {
            return sub_140e01060(v1->f0xb8_32);
        }
    }
    return 0;
}
