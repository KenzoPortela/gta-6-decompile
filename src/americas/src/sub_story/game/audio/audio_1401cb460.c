#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1401cb460.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/audio/audio_1400580d0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/audio/audio_14006afe0.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/audio/audio_140074630.h"
#include "americas/src/sub_story/game/audio/audio_140074680.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/audio/audio_140093560.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b2080.h"
#include "americas/src/sub_story/game/audio/audio_1401179a0.h"
#include "americas/src/sub_story/game/audio/audio_140127200.h"
#include "americas/src/sub_story/game/audio/audio_140321bf0.h"
#include "americas/src/sub_story/game/audio/audio_14080ce30.h"
#include "americas/src/sub_story/game/peds/peds_140bb1380.h"
#include "americas/src/sub_story/game/peds/peds_140bb1390.h"
#include "americas/src/sub_story/game/audio/audio_140d6ae60.h"
#include "americas/src/sub_story/game/audio/audio_14149dbd0.h"
#include "americas/src/sub_story/game/streaming/streaming_14149dcc0.h"
#include "americas/src/sub_story/game/audio/audio_14245a500.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144eddcc0.h"
#include "americas/src/sub_story/game/audio/audio_144eddd10.h"
#include "americas/src/sub_story/game/audio/audio_144f86dc0.h"
#include "americas/src/sub_story/game/audio/audio_144f86e10.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffdb10.h"
#include "americas/src/sub_story/game/network/network_145086410.h"
#include "americas/src/sub_story/game/network/network_145086440.h"
#include "americas/src/sub_story/game/network/network_145086550.h"
#include "americas/src/sub_story/game/network/network_1450865c0.h"
#include "americas/src/sub_story/game/audio/audio_145103000.h"
#include "americas/src/sub_story/game/audio/audio_145103080.h"
#include "americas/src/sub_story/game/system/system_1453359e0.h"
#include "americas/src/sub_story/game/peds/peds_1456ab1e0.h"

void sub_1401cb460(struct s_1401cb5a0_0 *a1, void *a2, void *a3)
{
    int32_t v1;
    void *v2, *v8, *v14;
    uint128_t v3, v13;
    uint64_t v4, v5, v6, v7, v11, v12, v15;
    float v9, v16;
    bool v10;
    uint8_t local_48[16];

    if (a2 == NULL) {
        return;
    }
    *(uint128_t *)local_48 = 0;
    sub_1401cb630(a1, a2, local_48);
    v1 = *(uint32_u *)&local_48[4];
    v2 = *(ptr_u *)&local_48[8];
    if (__builtin_expect(!!(v1 == 0), 0)) {
        ((float (*)(FD_ANYARGS))sub_1401cb5a0)(a1);
        if (v2 == NULL) {
            return;
        }
        v3 = 0;
    } else {
        v4 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
        v5 = 0;
        v6 = 0;
        for (;;) {
            v7 = v5 * 3;
            v8 = v2 + v5 * 24;
            v9 = *(float_u *)(v8 + 20);
            v10 = f32_unordered(v9, 1.0f);
            if (__builtin_expect(!!(f32_lessgreater(v9, 1.0f) || v10), 0)) {
                if (!(*(float_u *)(v8 + 16) > 0.0f)) {
                    v7 = (uint64_t)v8;
                } else {
                    v7 = 0;
                    do {
                        if (v6 != v7) {
                            v11 = (uint64_t)v2 + v7 + 16;
                            *(float_u *)v11 = v9 * *(float_u *)v11;
                        }
                        v7 = v7 + 24;
                    } while (v4 != v7);
                }
            }
            v5 = v5 + 1;
            v6 = v6 + 24;
            if (v5 != v1) continue;
            v3 = 0;
            v12 = 0;
            do {
                v3 = insert128(v3, as_u32(as_f32((uint32_t)v3) + *(float_u *)(v2 + v12 + 16)), 0, 32);
                v12 = v12 + 24;
            } while (v4 != v12);
            ((float (*)(FD_ANYARGS))sub_1401cb5a0)(a1, v5, v7, 0.0, v3,   &v13);
            v14 = v2;
            v15 = v1;
            do {
                v16 = as_f32((uint32_t)v13) - *(float_u *)(v14 + 16);
                v13 = insert128(v13, as_u32(v16), 0, 32);
                if (0.0f >= v16) {
                    *(uint128_u *)a3 = *(uint128_u *)v14;
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 0.0, v3);
                    return;
                }
                v14 = v14 + 24;
                v15 = v15 - 1;
            } while (v15 != 0);
            break;
        }
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 0.0, v3);
    return;
}

float sub_1401cb5a0(struct s_1401cb5a0_0 *a1, float a2, float a3)
{
    uint32_t v1, v2, v3, v4, v5, v6;

    v1 = a1->f0x618_32;
    v3 = (v1 << 5) ^ v1;
    v2 = a1->f0x61a_16;
    v5 = (v2 >> 1) ^ v2 ^ v3 ^ ((v3 & 0xffff) >> 3);
    v4 = (v2 << 5) ^ v2;
    a1->f0x618_16 = v5;
    v6 = ((v4 & 0xffff) >> 3) ^ v4 ^ v5 ^ ((v5 & 0xffff) >> 1);
    a1->f0x61a_16 = v6;
    return f32_fma((float)(int32_t)(((v5 & 0x7f) << 16) | (v6 & 0xffff)), (a3 - a2) * 1.1920929e-7f, a2);
}

void sub_1401cb630(uint64_t a1, struct s_1401cbb70_0 *a2, struct s_1401cb630_2 *a3)
{
    uint32_t v1, v6, v12, v16, v17, v20, v21;
    uint64_t v2, v3, v8, v18, v22;
    struct s_144dd3390_0 *v4;
    struct s_1401cb630_32 *v5;
    void *v7, *v19, *v23;
    uint8_t v9;
    float v10, v11, v14, v15;
    struct s_1401cb630_33 *v13;
    uint8_t local_338[36];
    uint8_t local_314[12];
    uint8_t local_308[16];
    uint8_t local_2f8[24];
    uint8_t local_2e0[12];
    uint8_t local_2c0[536];

    *(uint64_u *)&local_314[4] = a1;
    *(uint32_u *)&local_2c0[512] = 0;
    *(uint128_u *)&local_2c0[520] = 0;
    sub_1401cbb70(a2, local_2c0);
    v1 = *(uint32_u *)&local_2c0[512];
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    *(uint64_u *)&local_2f8[16] = v1;
    v2 = 0;
    v3 = v1;
    do {
        *(uint128_t *)local_2f8 = 0;
        v4 = (struct s_144dd3390_0 *)sub_144ddb100(2);
        v5 = *(ptr_u *)(local_338 + (v2 << 3) + 120);
        if ((uint8_t)sub_144ffdf80(v4, v5->f0x0_32, local_2f8) == 0) goto continue_b26;
        if ((uint8_t)sub_1401cb9c0(*(uint64_u *)&local_314[4], local_2f8) == 0) goto continue_b26;
        *(uint64_u *)local_2e0 = 0;
        *(uint32_u *)&local_2e0[8] = 0;
        sub_1401cbc20(v5, local_2e0);
        v6 = *(uint32_u *)&local_2e0[8];
        if (v6 == 0) goto continue_b26;
        v7 = *(ptr_u *)local_2e0;
        v8 = 0;
        v9 = 0;
        v10 = 1.0f;
        v11 = 1.0f;
        for (;;) {
            sub_144dd3330(*(uint32_u *)(v7 + (v8 << 2)), local_314);
            v12 = *(uint32_u *)local_314;
            *(uint128_t *)local_308 = 0;
            if ((uint8_t)sub_144dd3360(sub_144ddb100(2), v12, local_308) == 0) goto continue_b18;
            if ((uint8_t)sub_1450865c0(local_308) == 0) goto continue_b18;
            v13 = *(ptr_u *)local_308;
            if ((uint8_t)sub_144dd33e0(v13, *(uint64_u *)&local_308[8], 32, 2) == 0 || v13 == NULL) goto continue_b18;
            v14 = as_f32((uint32_t)((uint64_t (*)(FD_ANYARGS))sub_1401cb910)(*(uint64_u *)&local_314[4], v13));
            if (__builtin_expect(!!(v14 != -1.0f), 1)) {
                if ((v13->f0x1_32 & 3) == 1) {
                    v11 = v11 * v14;
                } else {
                    v10 = v10 * v14;
                }
                v9 = 1;
            }
            if (!f32_lessgreater(v10, 0.0f)) {
                if (!f32_unordered(v10, 0.0f)) {
                    v15 = v10;
                    v16 = as_u32(v11);
                    break;
                }
            }
        continue_b18:
            v8 = v8 + 1;
            if (__builtin_expect(!!(v6 == v8), 1)) {
                v15 = v10;
                v16 = as_u32(v11);
                break;
            }
        }
        v3 = *(uint64_u *)&local_2f8[16];
        if ((v9 & 1) == 0 || !(v15 > 0.0f)) goto continue_b26;
        v17 = a3->f0x4_32;
        if (v17 != a3->f0x0_32) {
            v18 = v17;
            v19 = (void *)a3->f0x8_64;
        } else {
            v20 = (v17 < 2 ? 1 : v17 >> 1) + v17;
            v19 = (void *)sub_144d9c140(8, ((uint64_t)v20 << 3) + ((uint64_t)v20 << 4));
            v21 = a3->f0x4_32;
            if (__builtin_expect(!!(v21 != 0), 0)) {
                memcpy(v19, a3->f0x8_64, ((uint64_t)v21 << 3) + ((uint64_t)v21 << 4));
            }
            v22 = a3->f0x8_64;
            if (__builtin_expect(!!(v22 != 0), 0)) {
                sub_144d9c130(v22);
            }
            a3->f0x8_64 = (uint64_t)v19;
            a3->f0x0_32 = v20;
            v18 = a3->f0x4_32;
        }
        a3->f0x4_32 = v18 + 1;
        v23 = v19 + (uint64_t)(uint32_t)v18 * 24;
        *(uint128_u *)v23 = *(uint128_t *)local_2f8;
        *(float_u *)(v23 + 16) = v15;
        *(uint32_u *)(v23 + 20) = v16;
    continue_b26:
        v2 = v2 + 1;
    } while (v2 != v3);
    return;
}

void sub_1401cb910(struct s_140074680_0 *a1, struct s_1401cb910_1 *a2)
{
    uint8_t v1;
    uint32_t v2;

    v1 = a2->f0x0_8;
    v2 = (uint64_t)v1 - 33;
    if (v2 > 20) {
        if (v1 == 197) {
            sub_1401cc5c0(a1, a2); return;
        }
        return;
    }
    switch ((uint64_t)v2) {
    case 0:
        return;
    case 1:
        ((void (*)(FD_ANYARGS))sub_14245a500)(a1, a2, 188); return;
    case 2:
        ((void (*)(FD_ANYARGS))sub_1401cbef0)(a1, a2, 188); return;
    case 3:
        ((void (*)(FD_ANYARGS))sub_1401cbcf0)(a1, a2, 188); return;
    case 4:
        sub_14245a5b0(a2); return;
    case 5:
        ((void (*)(FD_ANYARGS))sub_1401cbcc0)(a1, a2, 188); return;
    case 6:
        sub_1401cbe90(a2->f0x8_32); return;
    case 7:
        ((void (*)(FD_ANYARGS))sub_1401cc0d0)(a1, a2, 188); return;
    case 8:
        ((void (*)(FD_ANYARGS))sub_1401cc6c0)(a1, a2, 188); return;
    case 9:
        ((void (*)(FD_ANYARGS))sub_14245a5f0)(a1, a2, 188); return;
    case 10:
        ((void (*)(FD_ANYARGS))sub_14245a730)(a1, a2, 188); return;
    case 11:
        ((void (*)(FD_ANYARGS))sub_1401cc010)(a1, a2, 188); return;
    case 12:
        ((void (*)(FD_ANYARGS))sub_1401cbc50)(a1, a2, 188); return;
    case 13:
        ((void (*)(FD_ANYARGS))sub_1401cbaf0)(a1, a2, 188); return;
    case 14:
        sub_14245a7c0(a2); return;
    case 15:
        ((void (*)(FD_ANYARGS))sub_14245a830)(a1, a2, 188); return;
    case 16:
        ((void (*)(FD_ANYARGS))sub_1401cc330)(a1, a2, 188); return;
    case 17:
        ((void (*)(FD_ANYARGS))sub_1401cc330)(a1, a2, 188); return;
    case 18:
        ((void (*)(FD_ANYARGS))sub_14245a8e0)(a1, a2, 188); return;
    case 19:
        ((void (*)(FD_ANYARGS))sub_1401cc060)(a1, a2, 188); return;
    case 20:
        ((void (*)(FD_ANYARGS))sub_1401cbfa0)(a1, a2, 188); return;
    default:
        __unreachable();
    }
}

int32_t sub_1401cb9c0(struct s_1401cb9c0_0 *a1, struct s_1401cb9c0_1 *a2)
{
    uint64_t rsi;
    uint64_t v1;
    uint32_t v2;
    struct s_1401cba40_2 *v3;
    struct s_140093560_0 *v4;
    uint32_t local_1c;

    v1 = sub_144dd33e0(a2->f0x0_64, a2->f0x8_64, 28, 2);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 == 0) {
        return v2;
    }
    v3 = (struct s_1401cba40_2 *)a2->f0x0_64;
    if (v3 == NULL) {
        return v2;
    }
    if ((uint64_t)v3 != sub_145086410()) {
        v4 = (struct s_140093560_0 *)sub_1401cba40(a1->f0x3b8_64, a1->f0x3c0_32, v3);
        if (__builtin_expect(!!(v4 == NULL), 0)) {
            v2 = 0;
        } else {
            local_1c = 0;
            v2 = (uint32_t)sub_140093560(v4, &local_1c);
        }
    }
    return v2;
}

void *sub_1401cba40(void *a1, uint32_t a2, struct s_1401cba40_2 *a3)
{
    struct s_1401cba40_32 *v1;
    void *v2;
    uint32_t v3;
    struct s_1401cba40_33 *v4;

    v1 = *(ptr_u *)&g_14ab5cdf8;
    v2 = (void *)sub_1401cbab0(v1->f0x860_64, v1->f0x868_32, a3);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        return v2;
    }
    if (__builtin_expect(!!(a2 == 0), 0)) {
        v2 = NULL;
    } else {
        v3 = a3->f0x8_32;
        v4 = *(ptr_u *)(a1 + ((uint64_t)(v3 % a2) << 3));
        if (v4 == NULL) {
            return NULL;
        }
        while (v3 != v4->f0x0_32) {
            v4 = (struct s_1401cba40_33 *)v4->f0x10_64;
            if (v4 == NULL) {
                return NULL;
            }
        }
        v2 = (void *)v4->f0x8_64;
    }
    return v2;
}

uint64_t sub_1401cbab0(void *a1, uint32_t a2, struct s_1401cbab0_2 *a3)
{
    uint32_t v1;
    struct s_1401cbab0_32 *v2;

    if (__builtin_expect(!!(a3 == NULL), 1)) {
        return 0;
    }
    if (a2 == 0) {
        return 0;
    }
    v1 = a3->f0x8_32;
    v2 = *(ptr_u *)(a1 + ((uint64_t)(v1 % a2) << 3));
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return 0;
    }
    while (v1 != v2->f0x0_32) {
        v2 = (struct s_1401cbab0_32 *)v2->f0x10_64;
        if (__builtin_expect(!!(v2 == NULL), 1)) {
            return 0;
        }
    }
    return v2->f0x8_64;
}

void sub_1401cbaf0(struct s_144eddd10_0 *a1, void *a2)
{
    uint8_t local_2c[4];

    if (sub_145086440(*(uint32_u *)(a2 + 8), local_2c, 28) != 0) {
        (void)(sub_1401cbb60(a1) == 0);
    }
    return;
}

uint64_t sub_1401cbb60(struct s_144eddd10_0 *a1)
{
    return sub_144eddcc0(a1);
}

void sub_1401cbb70(struct s_1401cbb70_0 *a1, struct s_1401cbb70_1 *a2)
{
    struct s_1401cbc20_0 *v1;
    uint32_t v2, v4;
    int32_t v3;
    uint8_t local_68[32];

    a2->f0x208_64 = 5;
    if (a1->f0x5_8 != 0) {
        v1 = (void *)a1 + 8;
        v2 = 0;
        for (;;) {
            v3 = a2->f0x200_32;
            a2->f0x200_32 = v3 + 1;
            *(ptr_u *)((void *)a2 + ((int64_t)v3 << 3)) = v1;
            *(uint128_u *)&local_68[16] = 0;
            sub_1401cbc20(v1, local_68);
            v4 = v2 + 1;
            v1 = (struct s_1401cbc20_0 *)(((uint64_t)v1 + *(uint64_u *)&local_68[24] + 3) & 0xfffffffffffffffc);
            if (v4 >= a1->f0x5_8) {
                a2->f0x210_64 = (uint64_t)v1 - (uint64_t)a1;
                return;
            }
            v2 = v4;
        }
    }
    v1 = (void *)a1 + 6;
    a2->f0x210_64 = (uint64_t)v1 - (uint64_t)a1;
    return;
}

void sub_1401cbc20(struct s_1401cbc20_0 *a1, struct s_1401cbc20_1 *a2)
{
    uint8_t v1;

    a2->f0x10_64 = 4;
    v1 = a1->f0x4_8;
    a2->f0x0_64 = (uint64_t)a1 + 8;
    a2->f0x8_32 = v1;
    a2->f0x18_64 = (v1 == 0 ? (uint64_t)a1 + 5 : (uint64_t)a1 + ((uint64_t)v1 << 2) + 8) - (uint64_t)a1;
    return;
}

void sub_1401cbc50(struct s_145103080_0 *a1, void *a2)
{
    uint8_t local_2c[4];

    if (sub_145086440(*(uint32_u *)(a2 + 8), local_2c, 28) != 0) {
        (void)(sub_145103000(a1) == 0);
    }
    return;
}

void sub_1401cbcc0(void *a1, void *a2)
{
    sub_140127200(*(uint64_u *)&g_14ab5cdf8);
    return;
}

void sub_1401cbcf0(struct s_1401cbd90_0 *a1, struct s_1401cbcf0_1 *a2)
{
    struct s_140bb1390_1 *v1;
    uint128_t v2;
    uint32_t local_74;
    uint8_t local_70[56];

    v1 = (struct s_140bb1390_1 *)sub_145086440(a2->f0x8_32, local_70, 28);
    if (v1 != NULL) {
        v2 = sub_1401cbd90(a1, v1);
        sub_144f86dc0(local_70);
        sub_144dd3330(a2->f0xc_32, &local_74);
        if ((uint8_t)sub_144f86e10(local_70, local_74) != 0) {
            sub_144d9ff70(local_70, insert128(v2, as_u32((float)as_f64((uint64_t)v2)), 0, 32));
            return;
        }
    }
    return;
}

double sub_1401cbd90(struct s_1401cbd90_0 *a1, struct s_140bb1390_1 *a2)
{
    struct s_1401cbe50_0 *v1;
    struct s_1401179a0_0 *v2;
    uint128_t v3;
    uint64_t v4;

    v1 = (struct s_1401cbe50_0 *)sub_140d6aeb0(a1, a2);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v1 = (struct s_1401cbe50_0 *)sub_140bb1380(*(uint64_u *)&g_14ab5cdf8, a2);
        if (v1 == NULL) {
            return 0.0;
        }
    }
    v2 = (struct s_1401179a0_0 *)sub_145103000(a1);
    if (v2 == NULL) {
        return 0.0;
    }
    v3 = sub_1401179a0(v2);
    if (__builtin_expect(!!(0.0 >= as_f64((uint64_t)v3)), 0)) {
        v4 = sub_140321bf0(a1->f0x8_16);
        if (v4 != 0) {
            v3 = *(uint64_u *)v4;
        }
    }
    if (!(as_f64((uint64_t)v3) > 0.0)) {
        return 0.0;
    }
    return sub_1401cbe50(v1, v3);
}

double sub_1401cbe50(struct s_1401cbe50_0 *a1, uint128_t a2)
{
    double v1, v3;
    bool v2;
    uint64_t v4;

    v1 = a1->f0x40_f64;
    v2 = f64_unordered(v1, -1.0);
    if (!f64_lessgreater(v1, -1.0) && !v2) {
        return as_f64((uint64_t)a2) + a1->f0x50_f64;
    }
    v3 = a1->f0x48_f64;
    if (v3 != -1.0 && v3 > v1) {
        v4 = as_u64(as_f64((uint64_t)a2) - v3 + a1->f0x50_f64);
    } else {
        v4 = 0;
    }
    return as_f64(v4);
}

void sub_1401cbe90(uint64_t a1)
{
    uint64_t v1;
    uint128_t v2;
    uint32_t local_54;
    uint8_t local_50[56];

    sub_144f86dc0(local_50);
    sub_144dd3330((uint32_t)a1, &local_54);
    v1 = ((int8_t (*)(FD_ANYARGS))sub_144f86e10)(local_50, local_54,   &v2);
    if ((uint8_t)v1 != 0) {
        sub_144d9ff70(local_50, insert128(v2, as_u32((float)*(int32_u *)&g_14ab5cdd0), 0, 32));
    }
    return;
}

void sub_1401cbef0(struct s_140d6aeb0_0 *a1, struct s_1401cbef0_1 *a2)
{
    struct s_140d6aeb0_1 *v1;
    uint64_t v2, v3;
    uint128_t v4;
    uint32_t local_64;
    uint8_t local_60[56];

    v1 = (struct s_140d6aeb0_1 *)sub_145086440(a2->f0x8_32, local_60, 28);
    if (v1 != NULL) {
        v2 = sub_1401cbf80(a1, v1);
        sub_144f86dc0(local_60);
        sub_144dd3330(a2->f0xc_32, &local_64);
        v3 = ((int8_t (*)(FD_ANYARGS))sub_144f86e10)(local_60, local_64,   &v4);
        if ((uint8_t)v3 != 0) {
            sub_144d9ff70(local_60, insert128(v4, as_u32((float)(int64_t)(uint64_t)(uint32_t)v2), 0, 32));
            return;
        }
    }
    return;
}

int32_t sub_1401cbf80(struct s_140d6aeb0_0 *a1, struct s_140d6aeb0_1 *a2)
{
    struct s_1401cbf80_32 *v1;
    uint32_t v2;

    v1 = (struct s_1401cbf80_32 *)sub_140d6aeb0(a1, a2);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = v1->f0x60_32;
    }
    return v2;
}

void sub_1401cbfa0(struct s_144eddd10_0 *a1, void *a2)
{
    struct s_14149dcc0_1 *v1;
    struct s_14149dcc0_0 *v2;
    uint8_t local_1c[4];

    v1 = (struct s_14149dcc0_1 *)sub_144eddcc0(a1);
    if (v1 != NULL) {
        v2 = (struct s_14149dcc0_0 *)sub_145086440(*(uint32_u *)(a2 + 8), local_1c, 56);
        if (v2 == NULL) {
            v2 = (struct s_14149dcc0_0 *)sub_14149dbd0(a1);
        }
        sub_14149dcc0(v2, v1);
    }
    return;
}

void sub_1401cc010(struct s_1401cc010_0 *a1, struct s_1401cc010_1 *a2)
{
    uint64_t v1, v2;
    uint8_t local_14[4];

    v1 = sub_145086440(a2->f0x8_32, local_14, 28);
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x370_64;
    return;
}

void sub_1401cc060(struct s_144eddd10_0 *a1, void *a2)
{
    struct s_14149dcc0_1 *v1;
    struct s_14149dcc0_0 *v2;
    uint8_t local_1c[4];

    v1 = (struct s_14149dcc0_1 *)sub_140074630(a1);
    if (v1 != NULL) {
        v2 = (struct s_14149dcc0_0 *)sub_145086440(*(uint32_u *)(a2 + 8), local_1c, 56);
        if (v2 == NULL) {
            v2 = (struct s_14149dcc0_0 *)sub_14149dbd0(a1);
        }
        sub_14149dcc0(v2, v1);
    }
    return;
}

void sub_1401cc0d0(struct s_1401cc0d0_0 *a1, struct s_1401cc0d0_1 *a2)
{
    uint64_t v1, v2, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24;
    struct s_1401cc0d0_32 *v3;
    uint128_t v4;
    uint8_t v5;
    double v6, v25;
    uint32_t v7;
    void *v8, *v9, *v10;
    uint32_t local_74;
    uint8_t local_70[56];

    v1 = sub_140321bf0(a1->f0x8_16);
    if (v1 == 0) {
        return;
    }
    v2 = sub_145086440(a2->f0x8_32, local_70, 29);
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_1401cc0d0_32 *)sub_1453359e0(a1);
    if (v3 != NULL && v3->f0xd0_64 == v2) {
        v4 = 0;
    } else {
        v5 = a1->f0x64d_8;
        v6 = *(double_u *)v1;
        v7 = (uint32_t)v5 & 0xf;
        v8 = (void *)a1 + (v7 << 4);
        if (*(uint64_u *)(v8 + 1264) == v2) {
            v9 = v8 + 1256;
        } else {
            v10 = (void *)a1 + 1256;
            v11 = ((uint32_t)((uint64_t)v5 - 1) & 0xf) << 4;
            if (*(uint64_u *)(v10 + v11 + 8) == v2) {
                v9 = v10 + v11;
            } else {
                v12 = ((uint32_t)((uint64_t)v5 + 14) & 0xf) << 4;
                if (*(uint64_u *)(v10 + v12 + 8) == v2) {
                    v9 = v10 + v12;
                } else {
                    v13 = ((uint32_t)((uint64_t)v5 + 13) & 0xf) << 4;
                    if (*(uint64_u *)(v10 + v13 + 8) == v2) {
                        v9 = v10 + v13;
                    } else {
                        v14 = ((uint32_t)((uint64_t)v5 + 12) & 0xf) << 4;
                        if (*(uint64_u *)(v10 + v14 + 8) == v2) {
                            v9 = v10 + v14;
                        } else {
                            v15 = ((uint32_t)((uint64_t)v5 + 11) & 0xf) << 4;
                            if (*(uint64_u *)(v10 + v15 + 8) == v2) {
                                v9 = v10 + v15;
                            } else {
                                v16 = ((uint32_t)((uint64_t)v5 + 10) & 0xf) << 4;
                                if (*(uint64_u *)(v10 + v16 + 8) == v2) {
                                    v9 = v10 + v16;
                                } else {
                                    v17 = ((uint32_t)((uint64_t)v5 + 9) & 0xf) << 4;
                                    if (*(uint64_u *)(v10 + v17 + 8) == v2) {
                                        v9 = v10 + v17;
                                    } else {
                                        v18 = (v7 ^ 8) << 4;
                                        if (*(uint64_u *)(v10 + v18 + 8) == v2) {
                                            v9 = v10 + v18;
                                        } else {
                                            v19 = ((uint32_t)((uint64_t)v5 + 7) & 0xf) << 4;
                                            if (*(uint64_u *)(v10 + v19 + 8) == v2) {
                                                v9 = v10 + v19;
                                            } else {
                                                v20 = ((uint32_t)((uint64_t)v5 + 6) & 0xf) << 4;
                                                if (*(uint64_u *)(v10 + v20 + 8) == v2) {
                                                    v9 = v10 + v20;
                                                } else {
                                                    v21 = ((uint32_t)((uint64_t)v5 + 5) & 0xf) << 4;
                                                    if (*(uint64_u *)(v10 + v21 + 8) == v2) {
                                                        v9 = v10 + v21;
                                                    } else {
                                                        v22 = ((uint32_t)((uint64_t)v5 + 4) & 0xf) << 4;
                                                        if (*(uint64_u *)(v10 + v22 + 8) == v2) {
                                                            v9 = v10 + v22;
                                                        } else {
                                                            v23 = ((uint32_t)((uint64_t)v5 + 3) & 0xf) << 4;
                                                            if (*(uint64_u *)(v10 + v23 + 8) == v2) {
                                                                v9 = v10 + v23;
                                                            } else {
                                                                v24 = ((uint32_t)((uint64_t)v5 + 2) & 0xf) << 4;
                                                                if (*(uint64_u *)(v10 + v24 + 8) == v2) {
                                                                    v9 = v10 + v24;
                                                                } else {
                                                                    v9 = v10 + ((((uint32_t)v5 + 1) & 0xf) << 4);
                                                                    if (*(uint64_u *)(v9 + 8) != v2) {
                                                                        return;
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        v25 = v6 - *(double_u *)v9;
        if (v25 == -1.0) {
            return;
        }
        v4 = (uint128_t)as_u64(v25);
    }
    sub_144f86dc0(local_70);
    sub_144dd3330(a2->f0xc_32, &local_74);
    if ((uint8_t)sub_144f86e10(local_70, local_74) != 0) {
        sub_144d9ff70(local_70, insert128(v4, as_u32((float)as_f64((uint64_t)v4)), 0, 32));
    }
    return;
}

void sub_1401cc330(struct s_1401cc330_0 *a1, struct s_1401cc330_1 *a2)
{
    struct s_1401cba40_2 *v1;
    struct s_1401cc3e0_0 *v2;
    struct s_1401cc330_32 *v3;
    void *v4;
    uint8_t local_3c[4];

    v1 = (struct s_1401cba40_2 *)sub_145086440(a2->f0x8_32, local_3c, 28);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1401cc3e0_0 *)sub_140d6aeb0(a1, v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1401cc330_32 *)sub_1401cc3e0(v2);
    if (v3 != NULL) {
        v4 = (void *)sub_1401cc400(a1->f0x3b8_64, a1->f0x3c0_32, v1, v3->f0x8_64);
        if (__builtin_expect(!!(v4 != NULL), 0)) {
            if ((uint8_t)sub_1456ab1e0(v4, v3->f0x8_64) != 0) {
                return;
            }
        }
    }
    return;
}

void *sub_1401cc3e0(struct s_1401cc3e0_0 *a1)
{
    if (a1->f0x14_32 == 0) {
        return NULL;
    }
    return *(ptr_u *)(a1->f0x20_64 + ((uint64_t)a1->f0x18_32 << 3));
}

uint64_t sub_1401cc400(void *a1, uint32_t a2, struct s_1401cba40_2 *a3, struct s_1401cc4a0_1 *a4)
{
    struct s_1401cc430_0 *v1;

    v1 = (struct s_1401cc430_0 *)sub_1401cba40(a1, a2, a3);
    if (v1 == NULL) {
        return 0;
    }
    return sub_1401cc430(v1, a4);
}

uint64_t sub_1401cc430(struct s_1401cc430_0 *a1, struct s_1401cc4a0_1 *a2)
{
    uint64_t v1, v2, v3;

    if (a1->f0x4_32 == 0) {
        v1 = 0;
    } else {
        v2 = 0;
        v3 = 0;
        for (;;) {
            if ((uint8_t)sub_1401cc4a0(a1->f0x8_64 + v2, a2) != 0) break;
            v3 = v3 + 1;
            if (v3 >= a1->f0x4_32) {
                return 0;
            }
            v2 = v2 + 16;
        }
        v1 = (v3 << 4) + a1->f0x8_64;
    }
    return v1;
}

int8_t sub_1401cc4a0(void *a1, struct s_1401cc4a0_1 *a2)
{
    struct s_1401cc4a0_32 *v1, *v3;
    uint64_t v2, v4, v9;
    uint32_t v5, v7, v10;
    struct s_1401cc4a0_34 *v6;
    void *v8;
    struct s_1401cc4a0_33 *v11;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = *(ptr_u *)a1;
    if (__builtin_expect(!!(((a2 == NULL) | (v1 == NULL)) != 0), 1)) {
        return 0;
    }
    sub_144dd3330(v1->f0x44_32, &local_2c);
    v2 = sub_145086550(local_2c);
    if (v2 == 0) {
        v3 = *(ptr_u *)a1;
        if (v3->f0x48_16 == 0) {
            return 0;
        }
        v4 = 0;
        do {
            sub_144dd3330(*(uint32_u *)((void *)v3 + (v4 << 2) + 76), &local_34);
            v5 = local_34;
            v6 = (struct s_1401cc4a0_34 *)sub_144dd3550(sub_144ddb100(2), v5, 15);
            if (v6 == NULL) goto continue_1401cc59e;
            v7 = v6->f0x8_32;
            if (v7 == a2->f0x8_32) {
                return 1;
            }
        continue_1401cc59e:
            v3 = *(ptr_u *)a1;
            v4 = v4 + 1;
        } while (v4 < v3->f0x48_16);
        return 0;
    }
    v8 = (void *)(v2 + 8);
    if (*(uint32_u *)v8 == 0) {
        return 0;
    }
    v9 = 0;
    do {
        sub_144dd3330(*(uint32_u *)(v2 + (v9 << 2) + 12), &local_30);
        v10 = local_30;
        v11 = (struct s_1401cc4a0_33 *)sub_144dd3550(sub_144ddb100(2), v10, 15);
        if (v11 != NULL) {
            if (__builtin_expect(!!(v11->f0x8_32 == a2->f0x8_32), 1)) {
                return 1;
            }
        }
        v9 = v9 + 1;
    } while (v9 < *(uint32_u *)v8);
    return 0;
}

void sub_1401cc5c0(struct s_140074680_0 *a1, struct s_1401cc5c0_1 *a2)
{
    uint64_t v1;
    struct s_1401179a0_0 *v2;
    uint128_t v3;
    double v4, v7, v8;
    struct s_1401cc5c0_32 *v5;
    struct s_1401cc5c0_33 *v6;

    if (__builtin_expect(!!((a2->f0x1_32 & 0xc) == 4), 0)) {
        v1 = sub_140074680(a1);
        v2 = (struct s_1401179a0_0 *)sub_140074630(a1);
        if (__builtin_expect(!!(((v2 == NULL) | (v1 == 0)) == 0), 1)) {
            v3 = sub_1401179a0(v1 + 16);
            v4 = as_f64((uint64_t)sub_1401179a0(v2));
            if (as_f64((uint64_t)v3) > v4) {
                if (as_f64((uint64_t)v3) > 0.0 && v4 > 0.0) {
                    return;
                }
            }
        }
    }
    if ((a2->f0x1_32 & 0x30) != 16) {
        return;
    }
    v5 = (struct s_1401cc5c0_32 *)sub_14080ce30(a1);
    v6 = (struct s_1401cc5c0_33 *)sub_144eddcc0(a1);
    if (((v6 == NULL) | (v5 == NULL)) == 0) {
        v7 = v5->f0x90_f64;
        v8 = v6->f0x80_f64;
        if (v8 > v7 && v7 > 0.0) {
            if (v8 > 0.0) {
                return;
            }
        }
    }
    return;
}

void sub_1401cc6c0(struct s_1401cc6c0_0 *a1, void *a2)
{
    uint8_t local_1c[4];

    if (sub_145086440(*(uint32_u *)(a2 + 8), local_1c, 29) != 0) {
        sub_1453359e0(a1);
    }
    return;
}
