#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c0090.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/camera/camera_140092750.h"
#include "americas/src/sub_story/game/camera/camera_140092760.h"
#include "americas/src/sub_story/game/audio/audio_1404de730.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/control/control_140613120.h"
#include "americas/src/sub_story/game/system/system_1409d4c00.h"
#include "americas/src/sub_story/game/camera/camera_1410bee90.h"
#include "americas/src/sub_story/game/peds/peds_1412eab00.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/script/script_1416a4a50.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/camera/camera_142f791f0.h"
#include "americas/src/sub_story/game/peds/peds_14433a890.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/camera/camera_14549f490.h"

void sub_1410c0090(struct class_1463b0070 *a1, uint8_t a2, uint8_t a3, uint8_t a4)
{
    struct s_1410c0090_32 *v1;
    struct s_1410c0270_2 *v2;
    uint8_t v3;
    struct s_1410c0270_1 *v4;
    uint32_t v5, v11, v14, v17;
    struct s_1410c0460_0 *v6;
    struct s_1410c0320_0 *v7;
    void *v8;
    uint64_t v9, v10, v12, v15;
    struct s_1410c0090_37 *v13;
    struct s_1410c0090_33 *v16;
    uint8_t local_c8[48];
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_88[8];

    v1 = (struct s_1410c0090_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x30_8 != 3) {
        return;
    }
    sub_141778e60(a1, &local_98, &local_90);
    *(uint32_u *)&local_88[4] = 0;
    v2 = (struct s_1410c0270_2 *)local_90;
    v3 = (a1->f0x138_32 & 8) >> 3;
    if (a3 != 0) {
        v4 = NULL;
    } else {
        v4 = (struct s_1410c0270_1 *)local_98;
    }
    sub_1410c0270(local_88, v4, v2, v3);
    v5 = *(uint32_u *)&local_88[4];
    if (v5 == 0) {
        return;
    }
    v6 = (struct s_1410c0460_0 *)sub_1416a4a50(a1);
    v7 = (struct s_1410c0320_0 *)sub_1412eab00(a1, 1, 1);
    v8 = (void *)a1 + 2024;
    if (__builtin_expect(!!(a4 != 0), 0)) {
        v9 = 0;
        for (;;) {
            v10 = *(uint64_u *)(local_c8 + (v9 << 3) + 72);
            *(uint64_u *)&local_c8[40] = v10;
            if (__builtin_expect(!!(v10 != 0), 1)) {
                v11 = *(uint32_u *)(*(uint64_u *)&local_c8[40] + 8);
                if (__builtin_expect(!!(v11 != 0), 1)) {
                    if (__builtin_expect(!!((uint8_t)sub_1404deaa0(v8, v11) == 0), 0)) {
                        if (__builtin_expect(!!(a2 == 0), 1)) {
                            if ((uint8_t)sub_1410c0320(v7, v11) != 0) goto L_b20;
                        }
                        if ((*(uint8_t *)(*(uint64_u *)&local_c8[40] + 48) & 0x10) != 0) {
                            sub_1410c0460(v1, *(uint64_u *)&local_c8[40], v6, v8);
                        } else {
                            sub_142f7a330(v8, *(uint32_u *)(*(uint64_u *)&local_c8[40] + 8));
                        }
                    }
                }
            }
        L_b20:
            v9 = v9 + 1;
            if (__builtin_expect(!!(v5 == v9), 1)) {
                return;
            }
        }
    }
    if (__builtin_expect(!!(a2 != 0), 0)) {
        v12 = 0;
        for (;;) {
            v13 = *(ptr_u *)(local_c8 + (v12 << 3) + 72);
            if (v13 != NULL) {
                v14 = v13->f0x8_32;
                if (v14 != 0) {
                    if ((uint8_t)sub_1404deaa0(v8, v14) == 0) {
                        sub_1410c0460(v1, v13, v6, v8);
                    }
                }
            }
            v12 = v12 + 1;
            if (__builtin_expect(!!(v5 == v12), 1)) {
                return;
            }
        }
    }
    v15 = 0;
    do {
        v16 = *(ptr_u *)(local_c8 + (v15 << 3) + 72);
        if (v16 == NULL) goto continue_b14;
        v17 = v16->f0x8_32;
        if (v17 == 0) goto continue_b14;
        if ((uint8_t)sub_1404deaa0(v8, v17) != 0) goto continue_b14;
        if ((uint8_t)sub_1410c0320(v7, v17) == 0) {
            sub_1410c0460(v1, v16, v6, v8);
        }
    continue_b14:
        v15 = v15 + 1;
    } while (v5 != v15);
    return;
}

void sub_1410c0270(struct s_1410c0270_0 *a1, struct s_1410c0270_1 *a2, struct s_1410c0270_2 *a3, uint8_t a4)
{
    uint32_t v1, v5, v9;
    uint16_t v2, v6;
    uint64_t v3, v7;
    struct s_1410c0270_32 *v4;
    struct s_1410c0270_33 *v8;

    a1->f0x0_64 = 8;
    if (a3 == NULL) {
        v1 = 0;
    } else {
        v2 = a3->f0x1b0_16;
        if (v2 == 0) {
            v1 = 0;
        } else {
            v3 = 0;
            v1 = 0;
            do {
                v4 = *(ptr_u *)(a3->f0x1a8_64 + (v3 << 3));
                if (v4 == NULL || (uint8_t)((v4->f0x30_8 & 4) == 0) != a4) goto continue_b7;
                if (__builtin_expect(!!(v1 != 8), 1)) {
                    v5 = v1 + 1;
                    a1->f0x4_32 = v5;
                    *(ptr_u *)((void *)a1 + ((uint64_t)v1 << 3) + 8) = v4;
                    v1 = v5;
                }
            continue_b7:
                v3 = v3 + 1;
            } while (v2 != v3);
        }
    }
    if (__builtin_expect(!!(a2 == NULL), 1)) {
        return;
    }
    v6 = a2->f0x58_16;
    if (v6 == 0) {
        return;
    }
    v7 = 0;
    for (;;) {
        v8 = *(ptr_u *)(a2->f0x50_64 + (v7 << 3));
        if (v8 != NULL && (v8->f0x30_8 & 4) >> 2 != a4) {
            if (__builtin_expect(!!(v1 != 8), 1)) {
                v9 = v1 + 1;
                a1->f0x4_32 = v9;
                *(ptr_u *)((void *)a1 + ((uint64_t)v1 << 3) + 8) = v8;
                v1 = v9;
            }
        }
        v7 = v7 + 1;
        if (v6 == v7) break;
    }
    return;
}

int32_t sub_1410c0320(struct s_1410c0320_0 *a1, uint32_t a2)
{
    struct s_1410c0320_32 *v1;
    int32_t v2, v3, v4, v5, v10, v11;
    uint64_t v6, v7;
    struct s_140092760_0 *v8;
    uint32_t v9;
    uint32_t local_64;
    uint64_t local_60;
    uint8_t local_58[44];

    if (a1 == NULL) {
        return 0;
    }
    *(uint64_u *)local_58 = a1->f0x40_64;
    *(uint64_u *)&local_58[8] = 0xffffffff;
    *(uint64_u *)&local_58[16] = 0xffffffffffffffff;
    *(uint64_u *)&local_58[24] = 0;
    *(uint64_u *)&local_58[32] = 0xbf800000bf800000;
    *(uint32_u *)&local_58[40] = 0xa365888b;
    sub_144dd6e40(local_58);
    v1 = *(ptr_u *)local_58;
    v2 = *(uint32_u *)&local_58[8];
    v3 = v1->f0x1c_32 & 0x7fffffff;
    if (((v2 >= v3) | (v2 < *(int32_u *)&local_58[16])) != 0) {
        return 0;
    }
    v4 = v2;
    v5 = v3;
    do {
        v6 = v1->f0x20_64;
        if (__builtin_expect(!!(v6 == 1 || v6 == 0xffffffffffffffe0 - (uint64_t)v1), 1)) {
            return 0;
        }
        v7 = v6 + (uint64_t)&v1->f0x20_64;
        if (v7 != 0) {
            sub_140092750(&local_60, sub_144d9e2f0(v7 + (uint64_t)(uint32_t)((int32_t)(v4 + *(uint32_u *)&local_58[12]) % v5) * 80, 0xc0db673d));
            v8 = (struct s_140092760_0 *)local_60;
            local_64 = 0;
            if ((uint8_t)sub_140092760(v8, &local_64) != 0) {
                v9 = local_64;
                if (__builtin_expect(!!(v9 == 0 || v9 == a2), 0)) {
                    return ((uint64_t)&local_64 & 0xffffffffffffff00) | 1;
                }
            }
        }
        sub_14549f490(local_58);
        v10 = *(uint32_u *)&local_58[8];
        if (v10 < *(int32_u *)&local_58[16]) {
            return 0;
        }
        v1 = *(ptr_u *)local_58;
        v11 = v1->f0x1c_32 & 0x7fffffff;
        v4 = v10;
        v5 = v11;
    } while (v4 < v5);
    return 0;
}

void sub_1410c0460(struct s_1410c0460_0 *a1, struct s_1410c0460_1 *a2, struct s_1410c0460_0 *a3, struct s_142f7a330_0 *a4)
{
    uint32_t v1;
    struct s_1410c0460_0 *v2;
    uint16_t v3;
    uint64_t v4;
    uint8_t local_130[258];

    if (a2 == NULL) {
        return;
    }
    if (a2->f0x8_32 == 0) {
        return;
    }
    if (a2->f0x10_64 != 0) {
        *(uint16_u *)local_130 = 0;
        *(uint8_t *)&local_130[2] = 1;
        *(v256_u *)&local_130[8] = v256(0, 0, 0, 0);
        *(v256_u *)&local_130[40] = v256(0, 0, 0, 0);
        *(uint16_u *)&local_130[72] = 0;
        *(v256_u *)&local_130[80] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_130[112] = 0;
        *(v256_u *)&local_130[216] = v256(0, 0, 0, 0);
        *(v256_u *)&local_130[120] = v256(0, 0, 0, 0);
        *(v256_u *)&local_130[152] = v256(0, 0, 0, 0);
        *(v256_u *)&local_130[184] = v256(0, 0, 0, 0);
        *(v256_u *)&local_130[226] = v256(0, 0, 0, 0);
        sub_144ed0120(local_130, 0, a1);
        sub_144ed0120(local_130, 1, a3);
        if ((uint8_t)sub_14519fae0(a2->f0x10_64, local_130) == 0) {
            sub_142f7a2b0(a1, a2, a3, a4);
            return;
        }
    }
    v1 = a2->f0x30_32;
    if (((uint8_t)v1 & 8) == 0) {
        v2 = a1;
        VCALL(a2, 4)(a2, v2, 1);
        v3 = a2->f0x30_32;
    } else if (a3 == NULL) {
        v3 = v1;
    } else {
        VCALL(a2, 4)(a2, a3, 1);
        v3 = a2->f0x30_32;
    }
    if (((uint8_t)v3 & 0x20) != 0) {
        sub_141316020(a1->f0x9c_32);
        v3 = a2->f0x30_32;
    }
    if ((v3 >> 11) & 1) {
        if ((uint8_t)sub_14433a890(a1) != 0) {
            v4 = sub_144d9f7c0(a1->f0x9c_32);
            if (v4 != 0) {
                sub_1409d4f50(v4 + 8144, 64);
            }
        }
    }
    if (a4 != NULL) {
        sub_142f7a330(a4, a2->f0x8_32);
    }
    return;
}
