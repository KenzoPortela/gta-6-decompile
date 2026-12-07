#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a85da0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"
#include "americas/src/sub_story/game/vfx/vfx_14041aa80.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/peds/peds_1409ac9f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a86650.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a86700.h"
#include "americas/src/sub_story/game/peds/peds_1411cd990.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141acbaa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141acbc80.h"
#include "americas/src/sub_story/game/scene/scene_14453b3e0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/scene/scene_144da3240.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb4270.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/scene/scene_1450de3c0.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd90.h"
#include "americas/src/sub_story/game/scene/scene_1451fcdb0.h"
#include "americas/src/sub_story/game/scene/scene_145213f90.h"
#include "americas/src/sub_story/game/scene/scene_145213fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_14528e1d0.h"
#include "americas/src/sub_story/game/task/ai_1453b65a0.h"

int8_t class_14662dfd0::vf2()
{
    uint32_t v1;

    v1 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(this->f0x40_64))) + 156);
    if (__builtin_expect(!!((uint8_t)sub_14528e7f0(v1) != 0), 0)) {
        sub_140a86700(((struct s_140a85e80_0 *)(this)), 0);
    }
    sub_140a85e10(this, 1);
    if (__builtin_expect(!!(this->f0xf8_64 == 0 || this->f0xb8_8 != 1), 0)) {
        return sub_140a85e80(this);
    }
    return sub_14453b3e0(this);
}

uint64_t sub_140a85e10(struct class_14662dfd0 *a1, uint8_t a2)
{
    uint32_t v1;
    struct s_140a85e10_33 *v2;
    struct s_140a85e10_34 *v3;

    v1 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
    v2 = (struct s_140a85e10_33 *)sub_144eb37f0(((void *)(sub_144eb3780(v1) + 64)));
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = (struct s_140a85e10_34 *)sub_144e238f0(v2->f0x9c_32);
    } else {
        v3 = NULL;
    }
    if (__builtin_expect(!!((uint8_t)(uint64_t)v3 != a1->f0xb8_8), 0)) {
        a1->f0xb8_8 = (uint8_t)(uint64_t)v3;
        if (a2 != 0) {
            v3 = (struct s_140a85e10_34 *)a1->f0xc0_64;
            v3->f0x8_32 = v3->f0x0_32;
            v3->f0xc_8 = v3->f0xc_8 & 0x80;
        }
    }
    return (uint64_t)v3;
}

int8_t sub_140a85e80(struct class_14662dfd0 *a1)
{
    struct class_1461dcec0 *v1;
    uint8_t v2, v8, v10, v12, v13;
    struct s_140a85e80_32 *v3;
    uint16_t v4, v18;
    uint32_t v5, v7, v11, v14, v15, v19, v20, v23;
    uint128_t v6, v22, v24;
    uint64_t v9;
    void *v16, *v21;
    struct s_140a85e80_34 *v17;

    v1 = ((struct class_1461dcec0 *)(*(ptr_u *)&g_14aab7e30));
    if (v1 == NULL) {
        v2 = 0;
        v3 = (struct s_140a85e80_32 *)a1->f0x40_64;
    } else {
        v4 = v1->f0x10_16;
        v3 = (struct s_140a85e80_32 *)a1->f0x40_64;
        v2 = v4 != 0;
        if (v4 != 0 && (v3->f0x120_8 & 1) == 0) goto L_b7;
    }
    v5 = a1->f0x9c_32;
    if (__builtin_expect(!!(v5 == 0 || v5 == 6 || v2 == 0), 0)) {
        v6 = 0x3f800000;
    } else {
        v6 = insert128(0x3a83126f, as_u32(0.001f / *(float_u *)(((char *)((void *)v1)) + ((uint64_t)v1->f0x744_8 << 2) + 1848)), 0, 32);
    }
    sub_140a86170(((struct s_1400016d0_33 *)(sub_144da3240(v3))), 15, v6);
    sub_140a86170(((struct s_1400016d0_33 *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))))), 16, 1.0f);
    v3 = (struct s_140a85e80_32 *)a1->f0x40_64;
L_b7:
    v7 = *(uint32_u *)(sub_144da3240(v3) + 156);
    if (__builtin_expect(!!(sub_144eb3750(v7) != 0), 0)) {
        v8 = a1->f0xb9_8;
        v9 = sub_140a861d0(((struct s_140051d40_34 *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))))));
        if (__builtin_expect(!!(v8 != 0), 0)) {
            if ((uint8_t)v9 != 0) {
                if (!(5.0f >= *(float_u *)(a1->f0x40_64 + 1496))) goto L_b10;
            }
            if (*(uint32_u *)&g_14abbef40 - a1->f0xa0_32 >= 3001) {
                v10 = 0;
                a1->f0xb9_8 = v10;
            }
        } else if ((uint8_t)v9 != 0) {
            if (*(float_u *)(a1->f0x40_64 + 1496) > 5.0f && a1->f0x9c_32 == 2) {
                v11 = *(uint32_u *)&g_14abbef40 - a1->f0xa0_32;
                if (__builtin_expect(!!(v11 >= 3001), 0)) {
                    v12 = 1;
                    a1->f0xb9_8 = v12;
                }
            }
        }
    } else {
        v13 = 0;
        a1->f0xb9_8 = v13;
    }
L_b10:
    v14 = a1->f0x9c_32;
    if (__builtin_expect(!!(v14 != 2), 0)) {
        v15 = v14 - 1;
        if (__builtin_expect(!!(v15 <= 6), 0)) {
            switch ((uint64_t)v15) {
            case 0:
                sub_140a86510(a1);
                break;
            case 1: case 5:
                break;
            case 2:
                sub_140a863e0(a1);
                break;
            case 3:
                sub_14453bee0(a1);
                break;
            case 4:
                sub_140a863a0(a1);
                break;
            case 6:
                sub_140a86700(((struct s_140a85e80_0 *)(a1)), 6);
                break;
            default:
                __unreachable();
            }
        }
    } else {
        sub_140a86220(a1);
    }
    v16 = ((char *)((void *)a1)) + 144;
    v17 = (struct s_140a85e80_34 *)sub_144da31b0(((struct s_140837590_37 *)(v16)));
    if (__builtin_expect(!!(v17 != NULL), 0)) {
        v18 = v17->f0xd4_16;
        if (__builtin_expect(!!(v18 == 0xffff), 0)) {
            v19 = 0;
        } else {
            v19 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v17->f0x7e_8 * 0x8ad0 + 0x8ac0) + v18 * *(uint32_u *)&g_14ab73a8c + 1504);
        }
        v20 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
        if ((uint8_t)sub_1409acd90(v20, v19) != 0) {
            sub_1409519a0(((struct s_140318010_0 *)(sub_144da31b0(((struct s_140837590_37 *)(v16))))), 1, 0x7585d45d);
        }
    }
    v21 = ((char *)((void *)a1)) + 104;
    ((void (*)(FD_ANYARGS))sub_144fb4270)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))), 15,   &v22);
    sub_144edcae0(v21, v22);
    v23 = *(uint32_u *)&g_14abbef40;
    ((void (*)(FD_ANYARGS))sub_144fb4270)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))), 16,   &v24);
    return sub_1450de3c0(((struct s_140d5b1e0_0 *)(v21)), v24, v23);
}

void sub_140a86170(struct s_140a86170_0 *a1, uint32_t a2, uint128_t a3)
{
    uint64_t v1;

    if (a1 != NULL) {
        v1 = ((uint64_t)(sub_144ec34b0(a1->f0x9c_32)));
        if (v1 != 0) {
            sub_140a861c0(((void *)(v1 + 48)), a2, a3); return;
        }
    }
    return;
}

int32_t sub_140a861c0(void *a1, uint32_t a2, float a3)
{
    *(float_u *)(((char *)(a1)) + ((uint64_t)a2 << 2) + 164) = a3;
    return a2;
}

int8_t sub_140a861d0(struct s_140a861d0_0 *a1)
{
    struct s_140a861d0_32 *v1;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_140a861d0_32 *)sub_144eb35a0(a1->f0x30_8, a1->f0x9c_32);
    if (v1 != NULL && v1->f0xec_16 != 0xffff) {
        if (3.4028235e38f > v1->f0x17c_f32 && v1->f0x198_8 == 0) {
            return 1;
        }
    }
    return 0;
}

void sub_140a86220(struct class_14662dfd0 *a1)
{
    int8_t v1;
    uint64_t v2, v6, v7, v11;
    struct s_1451fcd90_0 *v3;
    struct s_140a86220_34 *v4;
    uint32_t v5, v8, v9;
    void *v10;
    uint64_t local_38;
    uint64_t local_30;

    if (*(uint32_u *)&g_14abbef40 <= a1->f0xa8_32 + a1->f0xa4_32) {
        return;
    }
    if ((uint8_t)sub_141acbc80(((struct s_1400016d0_33 *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64)))))) == 0) {
        v1 = a1->f0xb8_8;
        if ((((*(uint8_t *)(a1->f0xc0_64 + 12) & 2) >> 1) & v1) == 1) {
            v2 = 3;
            sub_140a86700(((struct s_140a85e80_0 *)(a1)), v2); return;
        }
        if ((v1 & 1) != 0) {
            v3 = (struct s_1451fcd90_0 *)a1->f0xf8_64;
            if (v3 == NULL) {
                v4 = ((struct s_1401a30f0_1 *)(*(ptr_u *)(a1->f0x48_64 + 16)));
                sub_145213fe0((uint8_t)v4->f0xc_32, v4->f0x10_32, ((struct s_140196350_32 *)(&local_30)));
                sub_141acbaa0(((struct s_140a85e80_0 *)(a1)), local_30, 1, 0); return;
            }
            v5 = (uint32_t)sub_1451fcdb0(v3);
            if (v5 != 0) {
                v6 = 0;
                v7 = v5 - 1;
                do {
                    v8 = (uint32_t)(v6 + v7) >> 1;
                    v9 = (uint32_t)sub_1451fcd90(v3, v8);
                    if (v9 < 0x9e29c659) {
                        v6 = v8 + 1;
                    } else {
                        if (v9 == 0x9e29c659) {
                            sub_145213f90(((struct s_140196350_32 *)(&local_38)), v3, a1->f0x104_32, v8);
                            goto L_b19;
                        }
                        v7 = v8 - 1;
                    }
                } while ((int32_t)v6 <= (int32_t)v7);
            }
            local_38 = 0xffffffffffffffff;
        L_b19:
            sub_141acbaa0(((struct s_140a85e80_0 *)(a1)), local_38, 1, 0);
            v10 = (void *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 144)));
            if (v10 == NULL) {
                return;
            }
            v11 = *(uint64_u *)(*(uint64_u *)v10 + 24);
            ((fn_t)v11)(v10, 0x5d799ea0, v11); return;
        }
        if (a1->f0xb9_8 == 1) {
            v2 = 3;
            sub_140a86700(((struct s_140a85e80_0 *)(a1)), v2); return;
        }
        v4 = ((struct s_1401a30f0_1 *)(*(ptr_u *)(a1->f0x48_64 + 16)));
        sub_145213fe0((uint8_t)v4->f0xc_32, v4->f0x10_32, ((struct s_140196350_32 *)(&local_30)));
        sub_141acbaa0(((struct s_140a85e80_0 *)(a1)), local_30, 1, 0); return;
    }
    v2 = 5;
    sub_140a86700(((struct s_140a85e80_0 *)(a1)), v2); return;
}

void sub_140a863a0(struct class_14662dfd0 *a1)
{
    struct s_140a863a0_33 *v1;
    uint64_t local_18;

    v1 = ((struct s_1401a30f0_1 *)(*(ptr_u *)(a1->f0x48_64 + 16)));
    sub_145213fe0((uint8_t)v1->f0x2c_32, v1->f0x30_32, ((struct s_140196350_32 *)(&local_18)));
    sub_141acbaa0(((struct s_140a85e80_0 *)(a1)), local_18, 1, 0); return;
}

void sub_140a863e0(struct class_14662dfd0 *a1)
{
    struct s_140a863e0_34 *v1, *v3;
    uint64_t v2, v5;
    void *v4;
    uint64_t local_20;
    uint64_t local_18;

    if (a1->f0xb8_8 != 1) {
        if (a1->f0xb9_8 != 0) {
            v1 = ((struct s_1401a30f0_1 *)(*(ptr_u *)(a1->f0x48_64 + 16)));
            sub_145213fe0((uint8_t)v1->f0x14_32, v1->f0x18_32, ((struct s_140196350_32 *)(&local_20)));
            sub_141acbaa0(((struct s_140a85e80_0 *)(a1)), local_20, 1, 0); return;
        }
        if (a1->f0x98_32 == 0) {
            v2 = 6;
            sub_140a86700(((struct s_140a85e80_0 *)(a1)), v2); return;
        }
    } else {
        if ((*(uint8_t *)(a1->f0xc0_64 + 12) & 2) != 0) {
            v3 = ((struct s_1401a30f0_1 *)(*(ptr_u *)(a1->f0x48_64 + 16)));
            sub_145213fe0((uint8_t)v3->f0x14_32, v3->f0x18_32, ((struct s_140196350_32 *)(&local_18)));
            sub_141acbaa0(((struct s_140a85e80_0 *)(a1)), local_18, 1, 0);
            v4 = (void *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 144)));
            if (v4 == NULL) {
                return;
            }
            v5 = *(uint64_u *)(*(uint64_u *)v4 + 24);
            ((fn_t)v5)(v4, 0x5d799ea0, v5); return;
        }
        if (a1->f0x98_32 == 0) {
            v2 = 6;
            sub_140a86700(((struct s_140a85e80_0 *)(a1)), v2); return;
        }
        if ((uint8_t)sub_1453b65a0(((struct s_1400016d0_33 *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))))), 29) != 0) {
            v2 = 7;
            sub_140a86700(((struct s_140a85e80_0 *)(a1)), v2); return;
        }
    }
    v2 = 2;
    sub_140a86700(((struct s_140a85e80_0 *)(a1)), v2); return;
}

void sub_140a86510(struct class_14662dfd0 *a1)
{
    uint32_t v1, v8;
    uint8_t v2, v5;
    struct s_140a86510_34 *v3;
    uint16_t v4;
    void *v6;
    uint64_t v7;
    struct s_140a86510_38 *v9;
    uint64_t local_20;

    v1 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
    v2 = *(uint8_t *)(sub_14506c3d0(v1) + 1664);
    v3 = (struct s_140a86510_34 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 144)));
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v4 = v3->f0xd4_16;
        if (v4 == 0xffff) {
            v5 = 0;
        } else {
            v6 = *(ptr_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v3->f0x7e_8 * 0x8ad0 + 0x8ac0);
            v5 = *(uint32_u *)(((char *)(v6)) + v4 * *(uint32_u *)&g_14ab73a8c + 1504) != 0;
        }
    } else {
        v5 = 0;
    }
    if (v5 == 0) {
        if (__builtin_expect(!!(*(uint32_u *)&g_14abbef40 > a1->f0xa0_32 + 250), 0)) {
            if ((v2 & 8) == 0) {
                v7 = 2;
                goto L_b7;
            }
            v7 = ((uint32_t)*(uint8_t *)(a1->f0xc0_64 + 12) & 2) + 2;
            goto L_b7;
        }
    }
    if ((v2 & 8) == 0) {
        return;
    }
    if ((*(uint8_t *)(a1->f0xc0_64 + 12) & 2) == 0) {
        return;
    }
    v7 = 4;
L_b7:
    sub_140a86700(((struct s_140a85e80_0 *)(a1)), v7);
    v8 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
    if ((*(uint8_t *)(sub_14506c3d0(v8) + 1664) & 8) != 0) {
        return;
    }
    v9 = ((struct s_1401a30f0_1 *)(*(ptr_u *)(a1->f0x48_64 + 16)));
    sub_145213fe0((uint8_t)v9->f0x34_32, v9->f0x38_32, ((struct s_140196350_32 *)(&local_20)));
    sub_140a86650(((struct s_140a85e80_0 *)(a1)), local_20, 1); return;
}
