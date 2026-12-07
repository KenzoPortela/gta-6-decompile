#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140bbc9b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c10.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_1400e8a70.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/network/network_14016c040.h"
#include "americas/src/sub_story/game/peds/peds_1402a23d0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/peds/peds_140392ef0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/control/control_14061ca10.h"
#include "americas/src/sub_story/game/control/control_14061ca70.h"
#include "americas/src/sub_story/game/network/network_140688a40.h"
#include "americas/src/sub_story/game/camera/camera_140747fe0.h"
#include "americas/src/sub_story/game/script/script_14093dff0.h"
#include "americas/src/sub_story/game/system/system_140b240f0.h"
#include "americas/src/sub_story/game/animation/animation_1413753e0.h"
#include "americas/src/sub_story/game/control/control_142001510.h"
#include "americas/src/sub_story/game/control/control_142001540.h"
#include "americas/src/sub_story/game/control/control_1431a8820.h"
#include "americas/src/sub_story/game/control/control_1431a8860.h"
#include "americas/src/sub_story/game/control/control_144c5f2a0.h"
#include "americas/src/sub_story/game/frontend/frontend_144d9db40.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/audio/audio_144f20ff0.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/peds/peds_14526ac00.h"
#include "americas/src/sub_story/game/peds/peds_14526ac10.h"
#include "americas/src/sub_story/game/control/control_1453587f0.h"
#include "americas/src/sub_story/game/camera/camera_14549f490.h"

void sub_140bbc9b0(struct s_140bbc9b0_0 *a1)
{
    uint64_t rbx;
    struct s_140bbc9b0_32 *v1;
    uint8_t v2, v5, v12, v14;
    uint64_t v3;
    uint32_t v4, v7, v8, v9, v11, v15;
    struct s_140bbc9b0_34 *v6;
    struct s_140bbcdc0_1 *v10;
    struct s_140bbd9e0_0 *v13;
    uint64_t local_30;

    if ((a1->f0x194_8 & 8) != 0) {
        return;
    }
    v1 = (struct s_140bbc9b0_32 *)sub_140bbcd70(a1);
    if (v1 == NULL) {
        return;
    }
    sub_1453588a0(((struct class_1463cda20 *)(a1->f0x48_64)), &local_30);
    v2 = a1->f0x194_8;
    v3 = sub_140688a40(v1->f0x9c_32, 0, 0);
    v4 = a1->f0x194_32;
    v5 = (uint8_t)((v4 & 0x40) >> 6) | (uint8_t)v3;
    if (__builtin_expect(!!((v2 & 0x20) == 0), 0)) {
        if (__builtin_expect(!!(v5 != 0), 1)) {
            return;
        }
        v6 = (struct s_140bbc9b0_34 *)sub_144f20ff0(v1->f0x9c_32);
        if (__builtin_expect(!!(v6 != NULL && (v6->f0x18_8 & 0x20) != 0), 0)) {
            v7 = v4 | 8;
            a1->f0x194_32 = v7;
            return;
        }
        if ((uint8_t)sub_140bbccc0(a1, ((struct s_1401b17f0_34 *)(local_30)), (__clobbered_r8 & 0xffffffffffffff00) | 1) == 2) {
            a1->f0x194_8 = a1->f0x194_8 | 1;
            if ((uint8_t)sub_140bbd500(a1) != 0) {
                a1->f0x194_8 = a1->f0x194_8 | 2;
                return;
            }
            return;
        }
    } else {
        if (__builtin_expect(!!(v5 != 0), 0)) {
            sub_140bbd940(a1);
            v8 = a1->f0x194_32;
            v7 = v8 | 0x10;
            a1->f0x194_32 = v7;
            return;
        }
        v9 = (rbx & 0xffffffffffffff00) | *(uint8_t *)(a1->f0x8_64 + 102);
        if (__builtin_expect(!!((uint8_t)sub_140005970(v9) == 0), 1)) {
            v8 = v4;
            v7 = v8 | 0x10;
            a1->f0x194_32 = v7;
            return;
        }
        v10 = (struct s_140bbcdc0_1 *)local_30;
        if (__builtin_expect(!!((uint8_t)sub_140bbcdc0(v9, v10, v1) == 0), 0)) {
            v11 = 0;
        } else {
            v11 = (rbx & 0xffffffffffffff00) | 1;
            v12 = (uint8_t)sub_140bbccc0(a1, v10, ((uint64_t)v1 & 0xffffffffffffff00) | 1);
            if (__builtin_expect(!!(v12 == 2), 1)) {
                v13 = (struct s_140bbd9e0_0 *)sub_140bbcc00(a1, 0);
                if ((uint8_t)sub_140bbd9e0(v13, ((struct s_14000b810_32 *)(sub_140bbcc00(a1, 1)))) != 0) {
                    sub_140bbd940(a1);
                    v8 = a1->f0x194_32;
                    v7 = v8 | 0x10;
                    a1->f0x194_32 = v7;
                    return;
                }
            } else {
                if (v12 == 1) {
                    sub_140bbd940(a1);
                    v8 = a1->f0x194_32;
                    v7 = v8 | 0x10;
                    a1->f0x194_32 = v7;
                    return;
                }
                v11 = 0;
            }
        }
        v14 = (uint8_t)sub_140bbcb80(a1, v1->f0x9c_32, v11);
        if (v14 == 1) {
            sub_140bbd940(a1);
            v8 = a1->f0x194_32;
            v7 = v8 | 0x10;
            a1->f0x194_32 = v7;
            return;
        }
        if (((v14 == 2) | (uint8_t)v11) == 0) {
            v8 = a1->f0x194_32;
            v7 = v8 | 0x10;
            a1->f0x194_32 = v7;
            return;
        }
        v15 = a1->f0x194_32;
        if (__builtin_expect(!!((uint8_t)v11 != 0), 1)) {
            a1->f0x194_32 = v15 | 1;
            return;
        }
        if (__builtin_expect(!!(((uint8_t)v15 & 1) != 0), 0)) {
            return;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_140bbd500(a1) == 0), 1)) {
        sub_140bbd940(a1);
    } else {
        a1->f0x194_8 = a1->f0x194_8 | 2;
    }
    return;
}

int32_t sub_140bbcb80(struct s_140bbcb80_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_140bbcf40_0 *v1;
    uint32_t v2;
    uint64_t v3;
    uint32_t local_20;
    uint8_t local_1c[4];

    local_20 = 0;
    v1 = (struct s_140bbcf40_0 *)sub_144f20ff0(a2);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        sub_140bbcf40(v1, ((struct s_140214180_32 *)(sub_140bbcc00(a1, (uint8_t)a3))), &local_20, local_1c, 1);
        v2 = local_20;
    }
    v3 = sub_140bbd130(a1->f0x1ac_32, v2);
    if ((uint8_t)v3 == 2) {
        a1->f0x1ac_32 = v2;
    }
    return v3;
}

void *sub_140bbcc00(struct s_140bbcc00_0 *a1, uint8_t a2)
{
    struct s_1403854c0_0 *v1;
    void *v2;
    uint32_t local_c;

    if (*(uint32_u *)(a1->f0x8_64 + 68) != 0) {
        v1 = (struct s_1403854c0_0 *)sub_140bbcc40(a1, a2);
        if (v1 != NULL) {
            local_c = *(uint32_u *)(a1->f0x8_64 + 68);
            v2 = (void *)sub_1403854c0(v1, &local_c);
            return v2;
        }
    }
    return NULL;
}

uint64_t sub_140bbcc40(struct s_140bbcc40_0 *a1, uint64_t a2)
{
    uint8_t v1;
    uint64_t v2;

    v1 = (uint8_t)a2 ^ a1->f0x1d4_8;
    v2 = (uint64_t)a1 + ((uint32_t)v1 << 4) + 152;
    if ((uint8_t)((uint64_t (*)(FD_ANYARGS))sub_140bbcc90)(*(uint64_u *)v2, (a2 & 0xffffffffffffff00) | v1)   == 0) {
        return 0;
    }
    return ((uint64_t)(sub_14093dff0(((struct s_140003c10_0 *)(*(uint64_u *)v2)))));
}

uint64_t sub_140bbcc90(struct s_14526ac10_0 *a1)
{
    if ((uint8_t)sub_144d9db40(a1) == 0) {
        return 0;
    }
    return sub_14526ac00(a1);
}

int8_t sub_140bbccc0(struct s_140bbccc0_0 *a1, struct s_140bbcdc0_1 *a2, uint32_t a3)
{
    struct s_140bbccc0_32 *v1;
    struct s_140bbccc0_34 *v2;
    uint32_t v3;
    uint64_t v4;
    uint32_t local_24;

    v1 = (struct s_140bbccc0_32 *)sub_140bbcd70(a1);
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_140bbcdc0((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(a1->f0x8_64 + 102), a2, v1) == 0) {
        return 0;
    }
    v2 = (struct s_140bbccc0_34 *)sub_144f20ff0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!((a1->f0x88_8 & 2) == 0 && (v2->f0x18_8 & 2) != 0), 0)) {
        return 3;
    }
    sub_140bbce10(((struct s_140bbce10_0 *)(v2)), &local_24, 0);
    v3 = local_24;
    if (__builtin_expect(!!(v3 == 0xdd6b109), 0)) {
        return 1;
    }
    if (__builtin_expect(!!(v3 != 0), 1)) {
        v4 = sub_140bbcea0(a1, ((struct s_1400525e0_33 *)(a2)), v3, a3);
        if (__builtin_expect(!!((uint8_t)v4 != 0), 0)) {
            return 2;
        }
    }
    return 0;
}

uint64_t sub_140bbcd70(void *a1)
{
    void *v1;
    struct s_140bbcd70_32 *v2;
    uint64_t local_18;

    v1 = ((char *)(a1)) + 80;
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 2) != 0) {
        sub_145100600(((struct s_1403805c0_0 *)(v1)), &local_18);
        v2 = (struct s_140bbcd70_32 *)local_18;
        if (v2 != NULL) {
            return sub_144eae890(v2->f0x110_32);
        }
    }
    return 0;
}

int32_t sub_140bbcdc0(uint32_t a1, struct s_140bbcdc0_1 *a2, struct s_140bbcdc0_2 *a3)
{
    uint64_t rsi;
    uint32_t v1;
    struct s_140bbcdc0_32 *v2;

    if (__builtin_expect(!!((uint8_t)sub_140005970(a1) == 0), 0)) {
        return 0;
    }
    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(a3 == NULL || (a2->f0x82_8 & 0x10) == 0), 1)) {
        return v1;
    }
    v2 = (struct s_140bbcdc0_32 *)sub_144f20ff0(a3->f0x9c_32);
    if (__builtin_expect(!!(v2 == NULL || v2->f0x1c0_32 != 0), 0)) {
        return v1;
    }
    return 0;
}

void sub_140bbce10(struct s_140bbce10_0 *a1, void *a2, uint32_t a3)
{
    struct s_144d9e2f0_0 *v1;
    uint32_t v2, v4;
    uint64_t v3;
    uint32_t local_34;
    uint32_t local_2c;

    v1 = (struct s_144d9e2f0_0 *)sub_141375800(a1->f0x154_32, ((void *)(a1->f0x158_64)), a3);
    if (v1 != NULL) {
        sub_1431a8860(v1, &local_2c);
        v2 = local_2c;
        *(uint32_u *)a2 = v2;
        if (v2 != 0) {
            return;
        }
    }
    v3 = a3;
    v4 = *(uint32_u *)(((char *)((void *)a1)) + (v3 << 2) + 448);
    sub_14061ca70(((char *)((void *)a1)) + (int64_t)(int32_t)a1->f0x2e0_32 * 52 + 568, &local_34, a3);
    if ((uint8_t)sub_14061ca10(a1, a3) == 0) {
        v4 = local_34;
    }
    *(uint32_u *)a2 = v4;
    return;
}

int32_t sub_140bbcea0(struct s_140bbcea0_0 *a1, struct s_144c5f590_1 *a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v2;
    uint32_t local_38;
    uint32_t local_34;

    v1 = a1->f0x1d4_8;
    sub_140003c10(((struct s_140003c10_0 *)(*(uint64_u *)(((char *)((void *)a1)) + (v1 << 4) + 152))), &local_34);
    if (__builtin_expect(!!(local_34 != a3), 0)) {
        if ((uint8_t)a4 != 0) {
            v2 = (sub_140003c10(((struct s_140003c10_0 *)(*(uint64_u *)(((char *)((void *)a1)) + 152 + ((v1 ^ 1) << 4)))), &local_38) & 0xffffffffffffff00) | 1;
            if (local_38 == a3) {
                return v2;
            }
        }
        return sub_144c5f590(a1, a2, a3, a4);
    }
    return 0;
}

void sub_140bbcf40(struct s_140bbcf40_0 *a1, struct s_140bbcf40_1 *a2, void *a3, void *a4, uint8_t a5)
{
    struct s_140bbcf40_32 *v1;
    int32_t v2, v3, v4, v5, v10, v11;
    uint64_t v6, v7, v14, v15;
    struct s_144d9e2f0_0 *v8;
    uint32_t v9, v12, v13, v16;
    uint32_t local_6c;
    uint8_t local_68[44];

    *(uint32_u *)a3 = 0;
    *(uint32_u *)a4 = *(uint32_u *)(((char *)((void *)a1)) + (int64_t)(int32_t)a1->f0x2e0_32 * 52 + 600);
    if (a2 != NULL) {
        *(uint64_u *)local_68 = a2->f0x40_64;
        *(uint64_u *)&local_68[8] = 0xffffffff;
        *(uint64_u *)&local_68[16] = 0xffffffffffffffff;
        *(uint64_u *)&local_68[24] = 0;
        *(uint64_u *)&local_68[32] = 0xbf800000bf800000;
        *(uint32_u *)&local_68[40] = 0x11f0c2d9;
        sub_144dd6e40(((struct s_144dd6e40_0 *)(local_68)));
        v1 = ((struct s_140014650_34 *)(*(ptr_u *)local_68));
        v2 = *(uint32_u *)&local_68[8];
        v3 = v1->f0x1c_32 & 0x7fffffff;
        if (((v2 >= v3) | (v2 < *(int32_u *)&local_68[16])) == 0) {
            v4 = v2;
            v5 = v3;
            do {
                v6 = v1->f0x20_64;
                if (v6 == 1) break;
                if (v6 == 0xffffffffffffffe0 - (uint64_t)v1) break;
                v7 = v6 + (uint64_t)&v1->f0x20_64;
                if (v7 != 0) {
                    v8 = (struct s_144d9e2f0_0 *)(v7 + (uint64_t)(uint32_t)((int32_t)(v4 + *(uint32_u *)&local_68[12]) % v5) * 80);
                    sub_1403b5a30(v8, &local_6c);
                    v9 = local_6c;
                    if (v9 == 0x45835226 || v9 == 0x839abc01) goto L_b11;
                }
                sub_14549f490(((struct s_14549f490_0 *)(local_68)));
                v10 = *(uint32_u *)&local_68[8];
                if (v10 < *(int32_u *)&local_68[16]) break;
                v1 = ((struct s_140014650_34 *)(*(ptr_u *)local_68));
                v11 = v1->f0x1c_32 & 0x7fffffff;
                v4 = v10;
                v5 = v11;
            } while (v4 < v5);
        }
    }
    v8 = (struct s_144d9e2f0_0 *)sub_141375800(a1->f0x154_32, ((void *)(a1->f0x158_64)), 0);
    if (v8 != NULL) {
    L_b11:
        if ((uint8_t)sub_142001510(v8) != 0) {
            if ((uint8_t)sub_142001540(v8) != 0) {
                v12 = 0x3f800000;
            } else {
                v12 = 0;
            }
            *(uint32_u *)a4 = v12;
            sub_1431a8820(v8, local_68);
            v13 = *(uint32_u *)local_68;
            *(uint32_u *)a3 = v13;
            return;
        }
    }
    v14 = (int32_t)a1->f0x2e0_32;
    v15 = *(uint64_u *)(((char *)((void *)a1)) + 568 + v14 * 52 + 24);
    v16 = a1->f0x1cc_32;
    if (__builtin_expect(!!(((v16 < 8) & a5) != 1 || (!((v15 >> 32) & 1) | ((int32_t)v16 > *(int32_u *)(((char *)((void *)a1)) + (v14 << 2) + 724))) != 1), 0)) {
        *(uint32_u *)a3 = v15;
        return;
    }
    v13 = a1->f0x1c4_32;
    *(uint32_u *)a3 = v13;
    return;
}

int32_t sub_140bbd130(uint32_t a1, uint32_t a2)
{
    uint64_t rsi;
    uint64_t v1;
    struct s_140bbd130_32 *v2;
    struct s_140bbd130_33 *v3;
    float v4, v5;
    uint32_t local_18;
    uint32_t local_14;

    local_14 = a1;
    local_18 = a2;
    if (a2 == a1) {
        return 0;
    }
    v1 = (rsi & 0xffffffffffffff00) | 2;
    if (a2 == 0 || a1 == 0) {
        return v1;
    }
    if (a1 == 0x10d3f312) {
        return v1;
    }
    if (a2 == 0x10d3f312) {
        return 0;
    }
    v2 = (struct s_140bbd130_32 *)((struct class_1464011d0 *)(*(uint64_u *)&g_14abc3ad0))->sub_140b24940(&local_14);
    v3 = (struct s_140bbd130_33 *)((struct class_1464011d0 *)(*(uint64_u *)&g_14abc3ad0))->sub_140b24940(&local_18);
    if (((v3 == NULL) | (v2 == NULL)) != 0) {
        return v1;
    }
    v4 = v3->f0x0_f32;
    v5 = v2->f0x0_f32;
    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (!(v5 > v4) && !(v2->f0x4_f32 > v3->f0x4_f32) && !(v2->f0x8_f32 > v3->f0x8_f32)) {
        if (__builtin_expect(!!(!(v2->f0xc_f32 > v3->f0xc_f32) && !(v2->f0x10_f32 > v3->f0x10_f32) && !(v2->f0x14_f32 > v3->f0x14_f32) && !(v2->f0x18_f32 > v3->f0x18_f32) && !(v2->f0x1c_f32 > v3->f0x1c_f32) && !(v2->f0x20_f32 > v3->f0x20_f32) && !(v2->f0x24_f32 > v3->f0x24_f32) && !(v2->f0x28_f32 > v3->f0x28_f32) && !(v2->f0x2c_f32 > v3->f0x2c_f32) && !(v2->f0x30_f32 > v3->f0x30_f32) && !(v2->f0x34_f32 > v3->f0x34_f32) && !(v2->f0x38_f32 > v3->f0x38_f32) && !(v2->f0x3c_f32 > v3->f0x3c_f32) && !(v2->f0x40_f32 > v3->f0x40_f32) && !(v2->f0x44_f32 > v3->f0x44_f32) && !(v2->f0x48_f32 > v3->f0x48_f32) && !(v2->f0x4c_f32 > v3->f0x4c_f32) && !(v2->f0x50_f32 > v3->f0x50_f32) && !(v2->f0x54_f32 > v3->f0x54_f32) && !(v2->f0x58_f32 > v3->f0x58_f32) && !(v2->f0x5c_f32 > v3->f0x5c_f32) && !(v2->f0x60_f32 > v3->f0x60_f32) && !(v2->f0x64_f32 > v3->f0x64_f32) && !(v2->f0x68_f32 > v3->f0x68_f32)), 0)) {
            v1 = (rsi & 0xffffffffffffff00) | (uint8_t)(v2->f0x6c_f32 > v3->f0x6c_f32);
        }
    }
    if (v4 > v5) {
        return v1;
    }
    if (v3->f0x4_f32 > v2->f0x4_f32) {
        return v1;
    }
    if (v3->f0x8_f32 > v2->f0x8_f32) {
        return v1;
    }
    if (v3->f0xc_f32 > v2->f0xc_f32) {
        return v1;
    }
    if (v3->f0x10_f32 > v2->f0x10_f32) {
        return v1;
    }
    if (v3->f0x14_f32 > v2->f0x14_f32) {
        return v1;
    }
    if (v3->f0x18_f32 > v2->f0x18_f32) {
        return v1;
    }
    if (v3->f0x1c_f32 > v2->f0x1c_f32) {
        return v1;
    }
    if (v3->f0x20_f32 > v2->f0x20_f32) {
        return v1;
    }
    if (v3->f0x24_f32 > v2->f0x24_f32) {
        return v1;
    }
    if (v3->f0x28_f32 > v2->f0x28_f32) {
        return v1;
    }
    if (v3->f0x2c_f32 > v2->f0x2c_f32) {
        return v1;
    }
    if (v3->f0x30_f32 > v2->f0x30_f32) {
        return v1;
    }
    if (v3->f0x34_f32 > v2->f0x34_f32) {
        return v1;
    }
    if (v3->f0x38_f32 > v2->f0x38_f32) {
        return v1;
    }
    if (v3->f0x3c_f32 > v2->f0x3c_f32) {
        return v1;
    }
    if (v3->f0x40_f32 > v2->f0x40_f32) {
        return v1;
    }
    if (v3->f0x44_f32 > v2->f0x44_f32) {
        return v1;
    }
    if (v3->f0x48_f32 > v2->f0x48_f32) {
        return v1;
    }
    if (v3->f0x4c_f32 > v2->f0x4c_f32) {
        return v1;
    }
    if (v3->f0x50_f32 > v2->f0x50_f32) {
        return v1;
    }
    if (v3->f0x54_f32 > v2->f0x54_f32) {
        return v1;
    }
    if (v3->f0x58_f32 > v2->f0x58_f32) {
        return v1;
    }
    if (v3->f0x5c_f32 > v2->f0x5c_f32) {
        return v1;
    }
    if (v3->f0x60_f32 > v2->f0x60_f32) {
        return v1;
    }
    if (v3->f0x64_f32 > v2->f0x64_f32) {
        return v1;
    }
    if (v3->f0x68_f32 > v2->f0x68_f32) {
        return v1;
    }
    if (v3->f0x6c_f32 > v2->f0x6c_f32) {
        return v1;
    }
    return (v1 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v1 << 1);
}

int32_t sub_140bbd500(struct s_140bbd500_0 *a1)
{
    struct s_140bbd500_32 *v1;
    uint64_t v2, v8;
    struct s_140bbd500_33 *v3;
    struct s_140bbd500_34 *v4;
    struct s_140bbd500_35 *v5, *v13;
    uint8_t v6, v7, v16, v17;
    uint32_t v9, v10, v14, v15, v18, v19, v20, v21;
    uint128_t v11;
    float v12;
    uint8_t local_8c[12];
    uint64_t local_80;

    sub_1453588a0(((struct class_1463cda20 *)(a1->f0x48_64)), &local_80);
    v1 = (struct s_140bbd500_32 *)sub_140bbcd70(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = local_80;
    if (v2 == 0) {
        return 0;
    }
    v3 = (struct s_140bbd500_33 *)sub_140bbcc00(a1, 0);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_140bbd500_34 *)sub_144f20ff0(v1->f0x9c_32);
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_140bbd500_35 *)a1->f0x8_64;
    *(uint64_u *)&local_8c[4] = v2;
    if (__builtin_expect(!!(v5->f0x67_8 != 0), 1)) {
        v6 = 1;
    } else {
        v6 = (*(uint8_t *)(((char *)((void *)v4)) + (int64_t)(int32_t)v4->f0x2e0_32 * 52 + 612) & 2) >> 1;
    }
    v7 = a1->f0x194_8;
    v8 = sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | v5->f0x66_8);
    v9 = v5->f0x50_32;
    v10 = v5->f0x5c_32;
    v11 = VCALL(a1, 49)(a1);
    v12 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v3, 4))(v3));
    if (__builtin_expect(!!((uint8_t)sub_140bbd7b0(((struct s_140bbd7b0_0 *)(((char *)((void *)a1)) + 408)), v1, ((struct s_140214180_32 *)(v3)), f32_min_x86(as_f32((uint32_t)((uint128_t)(uint32_t)-(int32_t)(0.0f < v12) & insert128(v11, as_u32(as_f32((uint32_t)v11) / v12), 0, 32))), 1.0f), v9, v10, v6, (uint8_t)v8, (v7 & 0x20) == 0) == 0), 1)) {
        return 0;
    }
    v13 = (struct s_140bbd500_35 *)a1->f0x8_64;
    v14 = v13->f0x60_32;
    v15 = v14 & 2;
    v16 = v15 >> 1;
    if ((uint8_t)(v15 >> 1) != ((uint8_t)v14 & 1)) {
        if ((uint8_t)sub_140bbcdc0(((uint64_t)v14 & 0xffffffffffffff00) | v13->f0x66_8, ((struct s_1401b17f0_34 *)(*(uint64_u *)&local_8c[4])), v1) == 0) {
            v17 = v14;
        } else {
            sub_140bbda40(((struct s_1405fdec0_35 *)(v4)), local_8c);
            v18 = *(uint32_u *)local_8c;
            if (v18 == 0) {
                v17 = v14;
            } else {
                v17 = (v18 != 0x4c6a62cb) & (uint8_t)v14;
                v16 = (v18 != 0xa1aed006) & ((uint8_t)v14 >> 1);
            }
        }
    } else {
        v17 = v14;
    }
    v19 = (v14 & 4) >> 2;
    sub_140bbd740(local_8c, v16, v17 & 1, (uint8_t)v19);
    v20 = *(uint32_u *)local_8c;
    v21 = ((uint64_t)v19 & 0xffffffffffffff00) | 1;
    a1->f0x1a8_32 = v20;
    if (v20 == 0) {
        return v21;
    }
    if (a1->f0x1ac_32 != 0) {
        return v21;
    }
    a1->f0x1ac_32 = 0x10d3f312;
    return v21;
}

void sub_140bbd740(void *a1, uint8_t a2, uint8_t a3, uint8_t a4)
{
    int8_t v1, v3;
    uint32_t v2, v4;

    v1 = a2 & a4;
    if (__builtin_expect(!!((v1 & a3) == 0), 0)) {
        if ((a2 & a3) != 0) {
            v2 = 0x5752d90d;
            *(uint32_u *)a1 = v2;
            return;
        }
        v4 = a2 != 0 ? (v1 != 0 ? (uint32_t)0x8c75e6ab : 0x2177c774) : 0xfcde164e;
        v3 = a3 | a2;
        if ((a4 | v3) != 0) {
            v2 = v3 != 0 ? (a3 == 0 ? v4 : (a4 == 0 ? v4 : 0x406607ed)) : 0xf5928c94;
            *(uint32_u *)a1 = v2;
            return;
        }
    }
    v2 = 0;
    *(uint32_u *)a1 = v2;
    return;
}

int8_t sub_140bbd7b0(struct s_140bbd7b0_0 *a1, struct s_140bbd7b0_1 *a2, struct s_140bbcf40_1 *a3, float a4, uint32_t a5, uint32_t a6, uint8_t a7, uint8_t a8, uint8_t a9)
{
    uint8_t v1, v2, v3;
    uint32_t v4, v5;
    struct s_140bbcf40_0 *v6;

    v1 = a8;
    v2 = a7;
    v3 = a9;
    v4 = a5;
    v5 = a6;
    v6 = (struct s_140bbcf40_0 *)sub_144f20ff0(a2->f0x9c_32);
    if (v6 != NULL) {
        if (v3 != 0) {
            sub_140bbcf40(v6, a3, ((char *)((void *)a1)) + 20, ((char *)((void *)a1)) + 24, v1);
        }
        sub_140bbd890(v6, a3, a1->f0x14_32, ((char *)((void *)a1)) + 8, ((uint64_t)(((char *)((void *)a1)) + 24)));
        a1->f0x0_64 = (uint64_t)a3;
        a1->f0x1c_32 = v4;
        a1->f0x20_32 = as_u32(a4);
        a1->f0x24_32 = v5;
        a1->f0x2c_8 = v2;
        a1->f0x2d_8 = (uint8_t)sub_141375790(v6);
    }
    return v6 != NULL;
}

void sub_140bbd890(struct s_140bbd890_0 *a1, struct s_140bbd890_1 *a2, uint32_t a3, void *a4, uint64_t a5)
{
    void *v1;
    uint64_t v2, v4, v5, v6, v7, v8, v9;
    struct s_140bbd890_32 *v3;

    v1 = (void *)a5;
    if ((*(uint8_t *)(((char *)((void *)a1)) + (int64_t)(int32_t)a1->f0x2e0_32 * 52 + 612) & 1) == 0) {
        v2 = 0;
    } else {
        v3 = (struct s_140bbd890_32 *)a2->f0x40_64;
        v4 = (uint64_t)v3->f0x1c_32 & 0x7fffffff;
        if (v4 != 0) {
            v5 = v3->f0x20_64;
            v6 = v5 == 1 ? 0 : v5 + (uint64_t)v3 + 32;
            v7 = (v4 << 4) + (v4 << 6);
            v8 = 0;
            do {
                if (*(uint32_u *)(v6 + v8 + 64) == 0x951aa8e2) {
                    *(uint32_u *)v1 = 0x3f800000;
                    v2 = 0x9746f072;
                    goto L_b10;
                }
                v8 = v8 + 80;
            } while (v7 != v8);
            v9 = 0;
            do {
                if (__builtin_expect(!!(*(uint32_u *)(v6 + v9 + 64) == 0xcf30349b), 0)) {
                    *(uint32_u *)v1 = 0x3f800000;
                    v2 = 0x9746f072;
                    goto L_b10;
                }
                v9 = v9 + 80;
            } while (v7 != v9);
        }
        if (a3 == 0) {
            v2 = 0;
        } else {
            *(uint32_u *)v1 = 0x3f800000;
            v2 = 0x9746f072;
        }
    }
L_b10:
    *(uint64_u *)a4 = ((uint64_u)(sub_1402a23d0(v2, 0x6f0783f5)));
    return;
}

void sub_140bbd940(struct s_140bbd940_0 *a1)
{
    uint32_t v1;
    uint128_t v2, v3, v4;
    float v5;

    v1 = a1->f0x194_32;
    if (__builtin_expect(!!(((uint8_t)v1 & 3) != 0), 0)) {
        a1->f0x194_32 = v1 & 0xfffffffc;
    } else if (((uint8_t)v1 & 0x20) != 0) {
        a1->f0x194_32 = v1 | 0xc;
        v2 = sub_145100b40(a1);
        v3 = sub_145100b40(a1);
        ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(a1,   &v4);
        v5 = a1->f0x40_f32;
        a1->f0x1c8_f32 = f32_min_x86(as_f32((uint32_t)v2) - as_f32((uint32_t)~(int32_t)-(int32_t)(v5 < 0.0f) & as_u32(f32_min_x86(as_f32((uint32_t)v3) - as_f32((uint32_t)v4), v5))) + *(float_u *)(a1->f0x8_64 + 84), 0.5f);
    }
    return;
}

int32_t sub_140bbd9e0(struct s_140bbd9e0_0 *a1, struct s_140bbd9e0_1 *a2)
{
    uint64_t rsi;
    uint32_t v1;
    uint64_t v2, v3;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(((a2 == NULL) | (a1 == NULL)) != 0), 0)) {
        return v1;
    }
    if (__builtin_expect(!!((void *)a1 == a2), 1)) {
        return 0;
    }
    v2 = sub_140bbda70(a1->f0x40_64);
    v3 = sub_140bbda70(a2->f0x40_64);
    if (__builtin_expect(!!((uint8_t)v2 != 1), 0)) {
        if ((uint8_t)v2 == 2) {
            if ((uint8_t)v3 < 2) {
                return v1;
            }
        }
    } else if (((uint8_t)v3 & 0xfd) == 0) {
        return v1;
    }
    return 0;
}

void sub_140bbda40(struct s_140bbda40_0 *a1, void *a2)
{
    uint32_t v1;

    if ((uint8_t)sub_14061ca10(a1, 0) == 0) {
        v1 = 0;
    } else {
        v1 = a1->f0x1d0_32;
    }
    *(uint32_u *)a2 = v1;
    return;
}

int32_t sub_140bbda70(uint64_t a1)
{
    uint64_t r15;
    struct s_140bbda70_32 *v1;
    int32_t v2, v3, v4, v5, v11, v12;
    uint64_t v6;
    struct s_140bbda70_33 *v7;
    uint32_t v8, v9;
    bool v10;
    uint8_t local_60[44];

    *(uint64_u *)local_60 = a1;
    *(uint64_u *)&local_60[8] = 0xffffffff;
    *(uint64_u *)&local_60[16] = 0xffffffffffffffff;
    *(uint64_u *)&local_60[24] = 0;
    *(uint64_u *)&local_60[32] = 0x3f80000000000000;
    *(uint32_u *)&local_60[40] = 0x7ea9dfc4;
    sub_144dd6e40(((struct s_144dd6e40_0 *)(local_60)));
    v1 = ((struct s_140014650_34 *)(*(ptr_u *)local_60));
    v2 = *(uint32_u *)&local_60[8];
    v3 = v1->f0x1c_32 & 0x7fffffff;
    if (((v2 >= v3) | (v2 < *(int32_u *)&local_60[16])) != 0) {
        return 0;
    }
    v4 = v2;
    v5 = v3;
    do {
        v6 = v1->f0x20_64;
        if (v6 == 1 || v6 == 0xffffffffffffffe0 - (uint64_t)v1) {
            return 0;
        }
        v7 = (struct s_140bbda70_33 *)sub_144d9e2f0(((struct s_1400525e0_35 *)(((char *)((void *)v1)) + 32 + v6 + (uint64_t)(uint32_t)((int32_t)(v4 + *(uint32_u *)&local_60[12]) % v5) * 80)), 0x7ea9dfc4);
        if (__builtin_expect(!!(v7 == NULL || v7->f0x4_8 != 12), 1)) {
            v8 = r15;
        } else {
            v9 = v7->f0x8_32;
            v10 = v9 == 0x9db32198;
            v8 = v10 ? 2 : (v9 == 0x7fc426cb ? 1 : (uint32_t)(uint8_t)r15);
            if (v10) {
                return v8;
            }
            if (v9 == 0x7fc426cb) {
                return v8;
            }
        }
        sub_14549f490(((struct s_14549f490_0 *)(local_60)));
        v11 = *(uint32_u *)&local_60[8];
        if (v11 < *(int32_u *)&local_60[16]) {
            return 0;
        }
        v1 = ((struct s_140014650_34 *)(*(ptr_u *)local_60));
        v12 = v1->f0x1c_32 & 0x7fffffff;
        v4 = v11;
        v5 = v12;
        r15 = v8;
    } while (v4 < v5);
    return 0;
}
