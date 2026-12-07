#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1406c0f80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140094900.h"
#include "americas/src/sub_story/game/vfx/vfx_1401d89d0.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/renderer/renderer_1406f88e0.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/audio/audio_1424291c0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/audio/audio_144eb0860.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/scene/scene_1450467d0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/network/network_145097680.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145388e60.h"

void class_1461dc670::vf2()
{
    void *v1;

    v1 = (void *)this->f0x40_64;
    if (sub_144dd9c70(((struct class_146629d10 *)(VCALL(v1, 44)(v1))), 0x461e92af) == 0) {
        return;
    }
    if (__builtin_expect(!!(this->f0x118_8 == 0), 0)) {
        sub_1406f9010(((struct s_1404ce510_0 *)(((char *)((void *)this)) + 104)));
        this->f0x118_8 = 1;
    }
    sub_145388e60(((struct s_1404ce510_0 *)(((char *)((void *)this)) + 104)));
    sub_1406c0ff0(this);
    sub_1406c1210(this); return;
}

void sub_1406c0ff0(struct class_1461dc670 *a1)
{
    struct s_1406c0ff0_32 *v1;
    struct s_1406c0ff0_33 *v2;
    uint128_t v3, v6, v7;
    uint64_t v4, v5;

    v1 = (struct s_1406c0ff0_32 *)a1->f0x40_64;
    v2 = (struct s_1406c0ff0_33 *)v1->f0x290_64;
    if (v2 == NULL) {
        v3 = 0;
    } else if ((v_sext8to64x2((uint16_t)v_eq8x16((uint128_t)v2->f0x11c8_64 & u128(0x402040204020402, 0x402040204020402), u128(0x402040204020402, 0x402040204020402))) & u128(0x8000000000000000, 0x8000000000000000)) == 0) {
        v3 = 0;
    } else {
        v3 = 0x3f800000;
    }
    sub_1450467d0(((struct class_1465fb480 *)(v1)), 0x6d8eef44, v3);
    v4 = sub_1406c1130(v1);
    v5 = sub_1406c10c0(v1->f0x29c_32);
    if ((uint8_t)v4 != 0) {
        v6 = 0x3f800000;
    } else {
        v6 = 0;
    }
    sub_1450467d0(((struct class_1465fb480 *)(a1->f0x40_64)), 0xda860c7c, v6);
    if ((uint8_t)v5 != 0) {
        v7 = 0x3f800000;
    } else {
        v7 = 0;
    }
    sub_1450467d0(((struct class_1465fb480 *)(a1->f0x40_64)), 0xb53e7bd0, v7); return;
}

int32_t sub_1406c10c0(uint32_t a1)
{
    uint32_t v1, v3, v4;
    struct s_1406c10c0_32 *v2;
    void *v5;

    v1 = a1 & 0x1ffff;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3))));
    if (v2 == NULL) {
        return 0;
    }
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
    if (((v3 >> 17) & 0x3ff) != a1 >> 22 || (v4 = v2->f0x30_32, (v3 & v4) != v4)) {
        return 0;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return 0;
    }
    return (uint32_t)(*(uint8_t *)(((char *)(v5)) + v1 * v2->f0x8_32 + 52) & 1);
}

int8_t sub_1406c1130(struct s_1406c1130_0 *a1)
{
    void *v1, *v4, *v5, *v7;
    struct s_1406c1130_33 *v2;
    uint64_t v3, v6, v8;

    v1 = *(ptr_u *)(a1->f0x290_64 + 840);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1406c1130_33 *)VCALL(v1, 11)(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = ((uint64_t)(sub_144f3a1d0(v2->f0x9c_32)));
    if (v3 == 0) {
        return 0;
    }
    v4 = (void *)(v3 + 5136);
    v5 = (void *)sub_145097680(((struct s_140407090_0 *)(v4)), 0);
    if (v5 != NULL) {
        v6 = ((uint64_t (*)(FD_ANYARGS))sub_1406c11e0)(v5, 0);
        if (v6 != 0) {
            if (v6 == a1->f0x290_64) {
                return 1;
            }
        }
    }
    v7 = (void *)sub_145097680(((struct s_140407090_0 *)(v4)), 1);
    if (v7 != NULL) {
        v8 = ((uint64_t (*)(FD_ANYARGS))sub_1406c11e0)(v7, 1);
        if (v8 != 0) {
            if (v8 == a1->f0x290_64) {
                return 1;
            }
        }
    }
    return 0;
}

uint64_t sub_1406c11e0(void *a1)
{
    struct s_1401d89d0_1 *v1;
    struct s_1406c11e0_32 *v2;

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)a1));
    if (v1 != NULL) {
        v2 = (struct s_1406c11e0_32 *)sub_1401d89d0(((struct s_1401eb240_34 *)(((char *)(a1)) + 128)), v1);
        if (v2 != NULL) {
            return ((uint64_t)(sub_144eaa5a0(v2->f0x9c_32)));
        }
    }
    return 0;
}

void sub_1406c1210(struct class_1461dc670 *a1)
{
    uint32_t v1, v7, v11;
    float v2, v3;
    bool v4;
    struct s_1409519a0_0 *v5;
    struct s_1404a7310_2 *v6;
    uint64_t v8, v9;
    struct s_1409519a0_0 *v10;
    uint8_t local_3c8;
    uint64_t local_3c0;
    uint8_t local_3b8[890];
    uint8_t local_3e[38];

    if (__builtin_expect(!!(a1->f0xf0_64 == 0), 1)) {
        return;
    }
    v1 = a1->f0x110_32;
    a1->f0x110_32 = 0;
    if ((uint8_t)sub_144f92d40(sub_145073c10(), 1, 0) != 0) {
        v2 = *(float_u *)(sub_144eb0860() + 260);
        if (v2 > 0.0f) {
            if (1.0f > v2) {
                v3 = a1->f0x114_f32;
                if (v2 != v3) {
                    v4 = !(v2 > v3);
                    a1->f0x110_32 = (uint64_t)v4 + 1;
                    a1->f0x114_f32 = v2;
                    if ((((v1 != 1) | (v2 > v3)) & (v4 | (v1 != 2))) == 0) {
                        v5 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 264)));
                        if (v5 != NULL) {
                            sub_1409519a0(v5, 1, 0x7585d45d);
                        }
                    }
                    v6 = ((struct s_140094bc0_1 *)(((char *)((void *)a1)) + 264));
                    if (sub_144da31b0(((struct s_140837590_37 *)(v6))) != 0) {
                        return;
                    }
                    local_3c0 = 0xffffffffffffffff;
                    v7 = a1->f0x110_32;
                    if (__builtin_expect(!!((uint8_t)sub_1424291c0(((struct s_1407e85d0_32 *)(a1->f0xf0_64)), a1->f0xfc_32, v7 == 2 ? (uint32_t)0xdf0cf2d9 : 0xcc8cf88b, ((struct s_140196350_32 *)(&local_3c0))) == 0), 1)) {
                        return;
                    }
                    sub_1452b3070(((struct s_1402232b0_2 *)(local_3b8)));
                    v8 = local_3c0;
                    local_3c8 = 1;
                    v9 = (uint64_t)local_3b8;
                    goto L_b17;
                }
            }
        }
        a1->f0x114_f32 = v2;
    }
    v10 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 264)));
    if (v10 == NULL) {
        return;
    }
    sub_1409519a0(v10, 1, 0x7585d45d);
    local_3c0 = 0xffffffffffffffff;
    v11 = a1->f0x110_32;
    if ((uint8_t)sub_1424291c0(((struct s_1407e85d0_32 *)(a1->f0xf0_64)), a1->f0xfc_32, v11 == 2 ? (uint32_t)0x246a86fb : 0xbc7a2938, ((struct s_140196350_32 *)(&local_3c0))) == 0) {
        return;
    }
    sub_1452b3070(((struct s_1402232b0_2 *)(local_3b8)));
    v8 = local_3c0;
    local_3c8 = 1;
    v6 = NULL;
    v9 = (uint64_t)local_3b8;
L_b17:
    sub_1404a7310(((struct s_14018e5b0_0 *)(a1)), v8, v6, v9, local_3c8);
    sub_144de1380(local_3e);
    return;
}
