#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141857a20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/system/system_14006cfb0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_14025cfe0.h"
#include "americas/src/sub_story/game/task/ai_1406983f0.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/audio/audio_140ae3280.h"
#include "americas/src/sub_story/game/audio/audio_140ae34f0.h"
#include "americas/src/sub_story/game/vfx/vfx_14105dcc0.h"
#include "americas/src/sub_story/game/vfx/vfx_1412669b0.h"
#include "americas/src/sub_story/game/vfx/vfx_1412669d0.h"
#include "americas/src/sub_story/game/frontend/frontend_14144ee00.h"
#include "americas/src/sub_story/game/frontend/frontend_14167f190.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14286f870.h"
#include "americas/src/sub_story/game/script/script_142b1d770.h"
#include "americas/src/sub_story/game/script/script_142b1ecf0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/task/ai_1453219e0.h"

void class_14637c770::vf40(struct s_1400016d0_33 *a2)
{
    struct s_141857a20_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;
    struct s_1412669d0_0 *v11;

    sub_14144ee00(((struct class_14637e0e0 *)(this)));
    sub_141857b00(((struct class_14637e0e0 *)(this)));
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_147c34ad8));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            *(ptr_u *)v10 = ((char *)((void *)this)) + 224;
            this->f0x110_64 = (uint64_t)v10;
            sub_141857e70(this);
            v11 = (struct s_1412669d0_0 *)this->f0x10_64;
            if (__builtin_expect(!!(v11 != NULL), 0)) {
                if ((uint8_t)sub_1412669b0(v11) != 0) {
                    sub_141857d80(((struct class_14637e0e0 *)(this)), a2, 1); return;
                }
            }
            return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_141857b00(struct s_141857b00_0 *a1)
{
    if (__builtin_expect(!!(a1->f0x68_32 == 2), 0)) {
        sub_141857b70(a1);
    } else {
        sub_141680320(a1);
    }
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a1, 47))(a1)   == 0 && a1->f0x68_32 == 2), 0)) {
        sub_14286f870(a1->f0x5c_32);
        a1->f0x68_32 = 0;
    }
    return;
}

uint64_t sub_141857b50(void *a1)
{
    return VCALL(a1, 46)(a1);
}

int8_t class_14637c770::vf46()
{
    return this->f0x190_32 != 3;
}

void sub_141857b70(struct s_141857b70_0 *a1)
{
    uint32_t v1;
    struct s_141857b70_32 *v2;
    uint64_t v3;
    uint32_t local_5c;
    uint8_t local_58[64];

    sub_141680320(a1);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 46))(a1)   == 0) {
        return;
    }
    sub_141857cb0(a1, &local_5c);
    v1 = local_5c;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    sub_145071840(((struct s_1400ff690_0 *)(local_58)));
    VCALL(a1, 19)(a1, local_58);
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(local_58))) == 0) {
        return;
    }
    if (__builtin_expect(!!(a1->f0x20_64 == 0), 0)) {
        v2 = (struct s_141857b70_32 *)sub_144f97130(24);
        if (v2 == NULL) {
            a1->f0x20_64 = 0;
            return;
        }
        v2->f0x0_64 = 0x1ffff00000000;
        *(uint128_u *)(((char *)((void *)v2)) + 8) = 0;
        a1->f0x20_64 = (uint64_t)v2;
    }
    v3 = sub_142b1df80(((struct s_1401013c0_1 *)(local_58)), v1, 0);
    sub_142b1d7b0(((struct s_14025cfe0_0 *)(a1->f0x20_64)), (uint32_t)v3);
    if ((uint8_t)sub_1453219e0(((struct s_14025cfe0_0 *)(a1->f0x20_64))) != 0) {
        sub_142b1ecf0((uint32_t)v3, VCALL(a1, 48)(a1));
    }
    return;
}

int8_t class_14637e0e0::vf46()
{
    bool v1;

    v1 = (uint32_t)sub_141857c80(((struct s_140001550_33 *)(((char *)((void *)this)) + 224))) != 0;
    return v1;
}

int32_t sub_141857c80(struct s_141857c80_0 *a1)
{
    uint32_t v1, v4;
    uint64_t v2, v3;

    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 5);
        v3 = 0;
        v4 = 0;
        for (;;) {
            v4 = v4 + (*(uint32_u *)(((char *)((void *)a1)) + v3 + 20) < 3);
            v3 = v3 + 40;
            if (v2 == v3) {
                return v4;
            }
        }
    }
    return 0;
}

void sub_141857cb0(struct s_141857cb0_0 *a1, void *a2)
{
    uint32_t v1, v4;
    uint64_t v2;
    void *v3;
    struct s_141857cb0_32 *v5;
    uint32_t local_1c;

    VCALL(a1, 49)(a1, &local_1c);
    v1 = local_1c;
    if (v1 == 0) {
        v2 = VCALL(a1, 34)(a1);
        v3 = (void *)a1->f0x18_64;
        if (v3 == NULL) {
            v4 = 0;
        } else {
            v5 = (struct s_141857cb0_32 *)VCALL(v3, 3)(v3, (uint32_t)v2);
            if (v5 == NULL) {
                v4 = 0;
            } else {
                v4 = v5->f0x40_32;
            }
        }
    } else {
        v4 = v1;
    }
    *(uint32_u *)a2 = v4;
    return;
}

int32_t class_14637e340::vf46()
{
    uint64_t rsi;
    struct s_141857d10_32 *v1;
    uint64_t v2;
    struct s_141857d10_33 *v3;
    uint32_t v4;

    if (this->f0xdc_32 == 2) {
        return 0;
    }
    v1 = (struct s_141857d10_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return (rsi & 0xffffffffffffff00) | 1;
    }
    if ((v1->f0x221_8 & 0x10) == 0) {
        v2 = *(uint64_u *)&g_14ab56e38;
        if (v2 != 0) {
            v3 = (struct s_141857d10_33 *)sub_1406e5ea0(((void *)(v1->f0xf0_64)), v1->f0xf8_16, ((void *)(v2)), 0);
            if (v3 != NULL) {
                v4 = v3->f0x18_8 & 1;
            } else {
                v4 = 0;
            }
            return v4;
        }
    }
    return 0;
}

void sub_141857d80(struct s_141857d80_0 *a1, struct s_14006cfb0_0 *a2, uint8_t a3)
{
    struct s_141857d80_32 *v1;
    uint32_t v2, v4, v5, v6, v7, v9, v10, v13, v14, v15, v16, v17;
    void *v3, *v11;
    uint128_t v8, v12;

    if (__builtin_expect(!!(a1->f0x1a8_8 == a3), 1)) {
        return;
    }
    a1->f0x1a8_8 = a3;
    v1 = (struct s_141857d80_32 *)a1->f0x18_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x90_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x98_64;
    v4 = v2 - 1;
    v5 = (uint32_t)a3 * 0x85ebca6b;
    v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
    v7 = (v6 >> 16) ^ v6;
    v8 = (uint8_t)v7 & 0x7f;
    v9 = v7 >> 7;
    for (;;) {
        v10 = v9 & v4;
        v11 = ((char *)(v3)) + (uint64_t)v10 * 144;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = (uint16_t)v13;
            do {
                v15 = ctz32(v14);
                if (*(uint8_t *)(((char *)(v11)) + ((uint64_t)v15 << 3) + 16) != a3) goto continue_141857e22;
                v16 = (v10 << 4) | v15;
                if (v16 == -1) {
                    return;
                }
                sub_14006cfb0(a2, *(uint32_u *)(((char *)(v3)) + (uint64_t)(v16 >> 4) * 144 + ((uint64_t)(v15 & 0xf) << 3) + 20), 0); return;
            continue_141857e22:
                v17 = (v14 - 1) & v14;
                v14 = v17;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    return;
}

void sub_141857e70(struct class_14637c770 *a1)
{
    struct s_141857e70_32 *v1;
    uint32_t v2, v4, v7, v9, v10, v13, v15, v16, v17, v22;
    void *v3, *v5, *v11, *v14, *v20, *v23, *v24, *v25;
    uint64_t v6, v18, v21;
    uint128_t v8, v12, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37;
    uint16_t v19;
    uint8_t local_98[64];

    v1 = (struct s_141857e70_32 *)a1->f0x18_64;
    if (v1 == NULL) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 1)   == 0) {
        return;
    }
    v2 = v1->f0x80_32;
    v3 = ((char *)((void *)v1)) + 112;
    if (v2 == 0) {
        v4 = 0xffffffff;
        v5 = (void *)v1->f0x88_64;
    } else {
        v6 = a1->f0xa8_64;
        v5 = (void *)v1->f0x88_64;
        v7 = v2 - 1;
        v8 = (uint8_t)v6 & 0x7f;
        v9 = (uint32_t)v6 >> 7;
        for (;;) {
            v10 = v9 & v7;
            v11 = ((char *)(v5)) + (uint64_t)v10 * 400;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v13 != 0) {
                v14 = ((char *)(v11)) + 16;
                v15 = (uint16_t)v13;
                do {
                    v16 = ctz32(v15);
                    if (*(uint64_u *)(((char *)(v14)) + (uint64_t)v16 * 24) == v6) {
                        v4 = v16 | (v10 << 4);
                        goto break_b9;
                    }
                    v17 = (v15 - 1) & v15;
                    v15 = v17;
                } while (v15 != 0);
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) {
                v4 = 0xffffffff;
                break;
            }
            v9 = v10 + 1;
        }
    }
break_b9:
    v18 = v4 == -1 ? (uint64_t)v3 : (v4 != -1 ? (uint64_t)(v4 >> 4) * 400 + (uint64_t)v5 + (uint64_t)(v4 & 0xf) * 24 + 16 : 0) + 8;
    v19 = *(uint16_u *)(v18 + 8);
    if (v19 != 0) {
        v20 = *(ptr_u *)v18;
        v21 = ((uint32_t)((uint64_t)v19 * 3) << 4) + (uint64_t)v20;
        do {
            v22 = a1->f0xf4_32;
            v23 = (void *)a1->f0xf8_64;
            a1->f0xf4_32 = v22 + 1;
            v24 = ((char *)(v23)) + (uint64_t)v22 * 48;
            *(uint64_u *)(((char *)(v24)) + 32) = *(uint64_u *)v20;
            v25 = ((char *)(v24)) + 16;
            *(uint128_t *)v25 = *(uint128_t *)(((char *)(v20)) + 16);
            a1->vt->vf20(a1, local_98);
            v26 = *(uint32_u *)v25;
            v27 = *(uint32_u *)(((char *)(v24)) + 20);
            v28 = *(uint32_u *)(((char *)(v24)) + 24);
            *(uint128_t *)v25 = v_fmuladd32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), *(uint128_u *)&local_98[32], v_fmuladd32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), *(uint128_u *)&local_98[16], v_fmuladd32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), *(uint128_t *)local_98, *(uint128_u *)&local_98[48])));
            *(uint128_t *)v24 = *(uint128_t *)(((char *)(v20)) + 32);
            v29 = *(uint128_t *)v24;
            v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
            v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
            v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
            v33 = rsqrtps(v32);
            v34 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33);
            *(uint128_t *)v24 = v_fcmp_olt32x4(0, v32) & v_fmul32x4(v34, v29);
            a1->vt->vf20(a1, local_98, v33, v34);
            v35 = *(uint32_u *)v24;
            v36 = *(uint32_u *)(((char *)(v24)) + 4);
            v37 = *(uint32_u *)(((char *)(v24)) + 8);
            v20 = ((char *)(v20)) + 48;
            *(uint128_t *)v24 = v_fmuladd32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), *(uint128_u *)&local_98[32], v_fmuladd32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), *(uint128_u *)&local_98[16], v_fmul32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), *(uint128_u *)local_98)));
        } while ((uint64_t)v20 != v21);
    }
    return;
}
