#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141398f20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7490.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/scene/scene_140638e80.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/control/control_14074f3f0.h"
#include "americas/src/sub_story/game/peds/peds_1407fb110.h"
#include "americas/src/sub_story/game/peds/peds_140803cf0.h"
#include "americas/src/sub_story/game/audio/audio_14092db00.h"
#include "americas/src/sub_story/game/streaming/streaming_1410eabc0.h"
#include "americas/src/sub_story/game/audio/audio_1411d0d30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141254790.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141495030.h"
#include "americas/src/sub_story/game/scene/scene_141589d40.h"
#include "americas/src/sub_story/game/network/network_141a6f2d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/network/network_142059a40.h"
#include "americas/src/sub_story/game/peds/peds_1437e1140.h"
#include "americas/src/sub_story/game/peds/peds_1446b8020.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/camera/camera_1450e1670.h"
#include "americas/src/sub_story/game/peds/peds_1451edd10.h"
#include "americas/src/sub_story/game/renderer/renderer_14528e1d0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/peds/peds_1453b2fd0.h"
#include "americas/src/sub_story/game/frontend/frontend_145430e70.h"

int32_t class_1466652d0::vf21()
{
    int32_t v1, v3, v5, v6, v8, v15;
    uint64_t v2, v7, v10, v12, v14, v16, v17, v18, v19, v20, v22, v23;
    struct s_141398f20_32 *v4;
    struct s_141398f20_34 *v9;
    bool v11;
    uint8_t v13;
    struct s_14529f360_0 *v21;
    uint8_t local_39;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = this->f0x140_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = 0;
        sub_144ecf9b0();
        return v3;
    }
    v4 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v4 == NULL) {
        v3 = 0;
        sub_144ecf9b0();
        return v3;
    }
    v5 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
    if (((v5 >> 17) & 0x3ff) != v1 >> 22) {
        v3 = 0;
        sub_144ecf9b0();
        return v3;
    }
    v6 = v4->f0x30_32;
    if ((v5 & v6) != v6 || v4->f0x0_64 == 0) {
        v3 = 0;
        sub_144ecf9b0();
        return v3;
    }
    v7 = this->f0x10_64 + 156;
    v8 = *(uint32_u *)v7;
    if (__builtin_expect(!!((uint8_t)sub_144da28f0(v8) != 0), 0)) {
        v3 = 0;
        sub_144ecf9b0();
        return v3;
    }
    v9 = (struct s_141398f20_34 *)sub_144dd7540(v8);
    if (v9 == NULL) {
        v3 = 0;
        sub_144ecf9b0();
        return v3;
    }
    v10 = ((uint64_t)(sub_144e371c0(v8)));
    v11 = (*(uint8_t *)(v10 + 99) & 2) != 0;
    if (v11) {
        v12 = 0;
        v13 = 0;
    } else {
        sub_141399250(this);
        if (__builtin_expect(!!(v9->f0x4dc_32 == 1), 0)) {
            v14 = ((uint64_t)(sub_14074f4f0(*(uint32_u *)v7)));
            if (v14 == 0) {
                v12 = 0;
                v13 = 0;
            } else {
                local_39 = 0;
                sub_1413995c0(v14, 0x1a10b2a1, 0x6fbc334d, &local_39);
                v12 = (uint64_t)&local_39;
                v13 = local_39;
            }
        } else {
            v12 = 0;
            v13 = 0;
        }
    }
    v15 = (int32_t)(this->f0xd0_32 << 7) >> 25;
    if (__builtin_expect(!!(v15 - 23 > 1), 0)) {
        if (__builtin_expect(!!(v15 > 40), 0)) {
            v3 = 0;
        } else {
            switch ((uint64_t)v15) {
            case 0: case 5: case 6: case 7: case 9: case 11: case 32: case 33: case 34: case 35: case 36: case 40:
                v3 = 0;
                goto L_b36;
            case 1: case 3: case 19: case 21: case 22: case 25: case 30:
                if (v11) {
                    v3 = 1;
                } else {
                    v16 = sub_141399220(*(uint32_u *)(this->f0x10_64 + 156));
                    v3 = 1;
                    v13 = (uint8_t)v16 == 0 ? (uint32_t)v13 : 1;
                }
                break;
            case 2: case 4: case 16: case 18: case 20: case 23: case 24: case 27: case 28: case 29: case 31: case 38: case 39:
                v3 = 0;
                break;
            case 8:
                sub_141254850(((struct s_14096a6c0_0 *)(this->f0x3e0_64)));
                v13 = *(uint32_u *)(this->f0x3e0_64 + 176) == 3 ? (uint32_t)v13 : 1;
                v3 = 1;
                break;
            case 10:
                v17 = sub_1413993e0(this);
                v13 = (uint8_t)v17 != 0 ? (uint32_t)v13 : 1;
                v3 = 1;
                break;
            case 12:
                v13 = this->f0x328_8 != 0 ? (uint32_t)v13 : 1;
                v3 = 1;
                break;
            case 13:
                v18 = sub_141590720(this);
                v13 = (uint8_t)v18 != 0 ? (uint32_t)v13 : 1;
                v3 = 1;
                break;
            case 14:
                v19 = sub_141399620(this);
                v13 = (uint8_t)v19 != 0 ? (uint32_t)v13 : 1;
                v3 = 1;
                break;
            case 15:
                v20 = sub_14158be20(this);
                v13 = (uint8_t)v20 != 0 ? (uint32_t)v13 : 1;
                v3 = 1;
                break;
            case 17:
                v21 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)v7);
                if (v21 == NULL) {
                    v3 = 1;
                } else {
                    v22 = sub_1407fb410(v21, ((struct class_1461bf888 *)(((char *)((void *)this)) + 1000)));
                    v3 = 1;
                    v13 = (uint8_t)v22 == 0 ? (uint32_t)v13 : 1;
                }
                break;
            case 26:
                if (__builtin_expect(!!(this->f0xd4_f32 > *(float_u *)&g_149e41350), 1)) {
                    v3 = 1;
                    goto L_b36;
                }
                if ((uint8_t)sub_140638e80(*(uint32_u *)v7) == 0) {
                    v3 = 1;
                    goto L_b36;
                }
                v3 = 1;
                break;
            case 37:
                if (__builtin_expect(!!(this->f0xd4_f32 > 5.0f || (v9->f0x552_8 & 8) != 0), 0)) {
                    v3 = 1;
                    goto L_b36;
                }
                v3 = 1;
                break;
            default:
                __unreachable();
            }
        }
    } else {
        v3 = (v12 & 0xffffffffffffff00) | 1;
        if (!v11) {
            v23 = sub_1413991f0(*(uint32_u *)(this->f0x10_64 + 156));
            v13 = (uint8_t)v23 == 0 ? (uint32_t)v13 : 1;
        }
    }
    if (__builtin_expect(!!(v13 == 0), 1)) {
        sub_144ecf9b0();
        return v3;
    }
L_b36:
    *(uint8_t *)(v10 + 98) = 1;
    sub_144ecf9b0();
    return v3;
}

int8_t sub_1413991f0(uint32_t a1)
{
    uint64_t v1;
    uint8_t v2;
    struct s_1413991f0_32 *v3;

    v1 = sub_141399220(a1);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        v2 = 1;
    } else {
        v3 = (struct s_1413991f0_32 *)sub_144dd7540(a1);
        v2 = v3->f0x4e0_32 == 0x8451f94f;
    }
    return v2;
}

int8_t sub_141399220(uint32_t a1)
{
    struct s_141399220_32 *v1;
    uint8_t v2;

    v1 = (struct s_141399220_32 *)sub_144dd7540(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = v1->f0x4dc_32 == 3;
    }
    return v2;
}

void sub_141399250(struct class_1466652d0 *a1)
{
    uint32_t v1, v4, v5, v10, v12;
    uint64_t v2, v13;
    struct s_141399250_32 *v3;
    void *v6, *v9;
    struct s_141399250_33 *v7;
    struct s_141399250_34 *v8;
    struct s_141a6fd30_1 *v11;

    v1 = a1->f0x140_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 == 0x1ffff), 1)) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = (struct s_141399250_33 *)a1->f0x10_64;
    v8 = (struct s_141399250_34 *)sub_1400f7490(*(uint32_u *)(((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32 + 156));
    if (v8 == NULL) {
        return;
    }
    v9 = ((char *)((void *)v8)) + 280;
    if (a1->f0x328_8 == 1) {
        v10 = a1->f0x310_32;
        if ((uint8_t)sub_14092e5c0(v8->f0x8_64, v10) != 0) {
            v11 = (struct s_141a6fd30_1 *)sub_14092e770(((struct class_1465a9410 *)(v9)), v10);
            if (v11 != NULL) {
                if ((int32_t)(a1->f0xd0_32 << 7) <= 805306367) {
                    sub_1413996e0(a1->f0x10_64, a1->f0x140_32, v11);
                    goto L_b14;
                }
                sub_141a6fd20(v7, v11);
            }
            a1->f0x328_8 = 0;
        L_b14:;
        }
    }
    if ((a1->f0xd0_32 & 0x1fc0000) != 0x2c0000 && (a1->f0x1c8_8 & 0x10) == 0) {
        return;
    }
    v12 = a1->f0x31c_32;
    if ((uint8_t)sub_1451edeb0(v8->f0x8_64, v12) != 0) {
        if ((uint8_t)sub_144e2dfb0(v7->f0x9c_32) != 0) {
            v13 = sub_14528e880(((struct class_1465a9410 *)(v9)), v12);
            if (v13 != 0) {
                sub_1413996e0(a1->f0x10_64, a1->f0x140_32, ((void *)(v13))); return;
            }
        }
    }
    return;
}

int32_t sub_1413993e0(struct class_1466652d0 *a1)
{
    uint64_t r14;
    uint32_t v1, v6, v7, v9;
    struct s_1413993e0_32 *v2;
    uint64_t v3, v8;
    struct s_1413993e0_34 *v4;
    struct s_1413993e0_33 *v5;
    struct s_1413993e0_35 *v10;
    struct s_1413993e0_36 *v11;

    v1 = a1->f0x140_32;
    v2 = (struct s_1413993e0_32 *)a1->f0x10_64;
    v3 = (uint64_t)v1 & 0x1ffff;
    if (v3 == 0x1ffff) {
        v4 = NULL;
    } else {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (!(v5 == NULL)) {
            v6 = v5->f0x30_32;
            v7 = *(uint32_u *)(v5->f0x28_64 + (v3 << 2));
            v4 = (struct s_1413993e0_34 *)((((v1 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v5->f0x8_32 * (uint32_t)v3 + v5->f0x0_64 : 0);
        } else {
            v4 = NULL;
        }
    }
    v8 = sub_1413994f0(v2, v4, a1->f0x31c_32);
    v9 = (r14 & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((uint8_t)v8 != 0), 1)) {
        return v9;
    }
    v10 = (struct s_1413993e0_35 *)sub_144dd7540(v2->f0x9c_32);
    if (v10 != NULL && (v10->f0x15_8 & 2) != 0) {
        if (0.5f > a1->f0xd4_f32) {
            return v9;
        }
    }
    v11 = (struct s_1413993e0_36 *)sub_1410eabc0(v4->f0x9c_32, a1->f0x31c_32, 0, 0);
    if ((((void *)v11 == v2) | (v11 == NULL)) == 0) {
        return sub_1453b2fd0(v11->f0x9c_32, 1, 0);
    }
    return 0;
}

int32_t sub_1413994f0(struct s_1413994f0_0 *a1, struct s_1413994f0_1 *a2, uint32_t a3)
{
    uint64_t v1, v6;
    struct s_1413994f0_32 *v2;
    uint32_t v3;
    struct s_1413994f0_33 *v4;
    struct s_144f3ea40_0 *v5;

    if ((uint8_t)sub_145430e70(a1->f0x9c_32, 138) == 0) {
        return 0;
    }
    v1 = sub_1450e1670(a2, a3, 13);
    if ((uint8_t)sub_140803cf0(a2, (uint32_t)v1, 45) == 0) {
        return 0;
    }
    v2 = (struct s_1413994f0_32 *)sub_1410eabc0(a2->f0x9c_32, a3, a1, 0);
    if (__builtin_expect(!!(v2 == NULL || (void *)v2 == a1), 0)) {
        return 0;
    }
    v3 = v2->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_1453b2fd0(v3, 1, 0) != 0), 1)) {
        return 1;
    }
    v4 = (struct s_1413994f0_33 *)sub_144da10f0(v3);
    if (v4 != NULL) {
        v5 = (struct s_144f3ea40_0 *)v4->f0x650_64;
        v6 = sub_144f3ea40(v5, 86);
        if ((sub_144f3ea40(v5, 76) | v6) != 0) {
            return 1;
        }
    }
    return 0;
}

int32_t sub_1413995c0(uint64_t a1, uint32_t a2, uint32_t a3, void *a4)
{
    struct s_1413995c0_32 *v1;
    uint64_t v2, v6, v7;
    uint32_t v3, v4;
    void *v5;
    struct s_1413995c0_33 *v8;

    v1 = (struct s_1413995c0_32 *)sub_1437e1140(a1, a2);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
        v3 = 0;
        *(uint8_t *)a4 = v2;
        return v3;
    }
    v4 = v1->f0x4_32;
    if (v4 == 0) {
        v2 = 0;
        v3 = 0;
        *(uint8_t *)a4 = v2;
        return v3;
    }
    v5 = (void *)v1->f0x8_64;
    v6 = (uint64_t)v4 << 4;
    v7 = 0;
    for (;;) {
        v8 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)(v5)) + v7)));
        if (v8 != NULL && v8->f0x10_32 == a3) break;
        v7 = v7 + 16;
        if (v6 == v7) {
            v2 = 0;
            v3 = 0;
            *(uint8_t *)a4 = v2;
            return v3;
        }
    }
    v2 = sub_142059a40(((struct s_142059a40_0 *)(v8)));
    v3 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
    *(uint8_t *)a4 = v2;
    return v3;
}

int8_t sub_141399620(struct class_1466652d0 *a1)
{
    uint8_t v1;
    uint32_t v2, v3;
    int32_t v4;

    if (__builtin_expect(!!((uint8_t)sub_141399690(a1, 1) != 0 || (a1->f0x1c8_8 & 0x10) != 0 || a1->f0x574_8 != 1), 0)) {
        v1 = 0;
    } else {
        if (__builtin_expect(!!(a1->f0x575_8 != 0), 0)) {
            v2 = *(uint32_u *)&g_14abbef40;
            a1->f0x56c_32 = v2;
            a1->f0x575_8 = 0;
            v3 = v2;
            v4 = v2;
        } else {
            v4 = *(uint32_u *)&g_14abbef40;
            v3 = a1->f0x56c_32;
        }
        v1 = (int32_t)(v3 + a1->f0x570_32) > v4;
    }
    return v1;
}

int8_t sub_141399690(struct class_1466652d0 *a1, uint8_t a2)
{
    uint32_t v1;
    uint8_t v2;

    v1 = a1->f0x1bc_32;
    v2 = 1;
    if (__builtin_expect(!!((v1 & 0xc00) != 0 || ((v1 & 0x2000) | (a1->f0x1c0_32 & 0x208)) != 0), 0)) {
        return v2;
    }
    if ((a1->f0x1cc_8 & 2) == 0 && (a2 == 0 || ((int8_t)a1->f0x1b8_8 >= 0 && (a1->f0x1c7_8 & 0x20) == 0))) {
        v2 = 0;
    }
    return v2;
}

void sub_1413996e0(uint64_t a1, uint32_t a2, void *a3)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_1413996e0_32 *v3;
    uint8_t local_40[24];
    uint8_t local_28[32];

    v1 = a2 & 0x1ffff;
    if (v1 == 0x1ffff) {
        v2 = 0;
    } else {
        v3 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a2 >> 17) & 0x1f) << 3))));
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v4 = v3->f0x30_32;
            v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v1 << 2));
            v2 = (((a2 >> 22) ^ ((v5 >> 17) & 0x3ff)) | ((v5 & v4) ^ v4)) == 0 ? v1 * v3->f0x8_32 + v3->f0x0_64 : 0;
        }
    }
    *(ptr_u *)local_40 = a3;
    *(uint64_u *)&local_40[8] = a1;
    *(uint64_u *)&local_40[16] = v2;
    *(ptr_u *)local_28 = local_40;
    *(ptr_u *)&local_28[8] = (void *)sub_1446b8020;
    *(ptr_u *)&local_28[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_28)));
    return;
}
