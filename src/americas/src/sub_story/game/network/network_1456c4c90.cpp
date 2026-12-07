#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1456c4c90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1120.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013d990.h"
#include "americas/src/sub_story/game/scene/scene_14013fb30.h"
#include "americas/src/sub_story/game/text/text_1401d63c0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/camera/camera_1401ff310.h"
#include "americas/src/sub_story/game/task/ai_1403ab6a0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/stats/stats_1404e2710.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/stats/stats_1404ed0e0.h"
#include "americas/src/sub_story/game/stats/stats_1404ed190.h"
#include "americas/src/sub_story/game/stats/stats_1404ed1a0.h"
#include "americas/src/sub_story/game/text/text_14050c420.h"
#include "americas/src/sub_story/game/scene/scene_1405389d0.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/audio/audio_14089e410.h"
#include "americas/src/sub_story/game/audio/audio_140a04ab0.h"
#include "americas/src/sub_story/game/camera/camera_140a2f550.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/camera/camera_140bc0b90.h"
#include "americas/src/sub_story/game/weapons/weapons_140d1ab40.h"
#include "americas/src/sub_story/game/streaming/streaming_140d2f570.h"
#include "americas/src/sub_story/game/text/text_141240c80.h"
#include "americas/src/sub_story/game/physics/physics_141241dd0.h"
#include "americas/src/sub_story/game/network/network_1412e0f50.h"
#include "americas/src/sub_story/game/task/ai_141736e60.h"
#include "americas/src/sub_story/game/stats/stats_141c90a90.h"
#include "americas/src/sub_story/game/network/network_141c90b80.h"
#include "americas/src/sub_story/game/stats/stats_141c90b90.h"
#include "americas/src/sub_story/game/scene/scene_141fdbf10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142866c00.h"
#include "americas/src/sub_story/game/physics/physics_142c2b440.h"
#include "americas/src/sub_story/game/peds/peds_142c2b7f0.h"
#include "americas/src/sub_story/game/audio/audio_142c7a610.h"
#include "americas/src/sub_story/game/peds/peds_143041730.h"
#include "americas/src/sub_story/game/task/ai_143507f80.h"
#include "americas/src/sub_story/game/camera/camera_144164f20.h"
#include "americas/src/sub_story/game/camera/camera_1441c5e80.h"
#include "americas/src/sub_story/game/audio/audio_1443e2610.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/scene/scene_144db8640.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/physics/physics_1450b4630.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"

uint64_t class_146343980::vf4(uint8_t a2, uint8_t a3, uint32_t a4)
{
    ((struct class_1463438f0 *)((struct class_1463438f0 *)this))->vf4(a2, a3, a4);
    sub_1456c5180(this);
    sub_1456c57c0(this);
    sub_1456c4f40(this);
    this->vt->vf18(this);
    sub_1404e90c0(((struct class_1463438f0 *)(this)));
    this->vt->vf15(this);
    sub_1456c4ff0(*(uint32_u *)(this->f0x8_64 + 156), this->f0x10_32);
    sub_1456c5250(this);
    sub_1404ed0e0(this);
    sub_1456c5de0(this);
    sub_1456c4d40(this);
    sub_1456c4d20(((struct s_1400016d0_33 *)(this->f0x8_64)), this->f0x2d_8);
    return sub_1456c4e90(this);
}

void sub_1456c4d20(struct s_141fdbf10_0 *a1, uint8_t a2)
{
    if ((a2 & 1) != 0) {
        sub_141fdbf10(a1, 9, 5); return;
    }
    return;
}

void sub_1456c4d40(struct class_146343980 *a1)
{
    uint64_t v1;
    struct s_140066b50_0 *v2;
    uint32_t local_1c;

    if (__builtin_expect(!!(a1->f0x28_8 != 1), 1)) {
        return;
    }
    v1 = sub_144e6ea40(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_140066b50_0 *)sub_144e6e9f0(((void *)(v1)));
    if ((uint8_t)sub_1401ff310(v2, 0x6a1a615e) != 0) {
        sub_14013fb30(v2, &local_1c, 0x6a1a615e);
        if (local_1c == 0x63d33609) {
            sub_141fdbf10(((struct s_1400016d0_33 *)(a1->f0x8_64)), 9, 1); return;
        }
    }
    if ((uint8_t)sub_140066b50(v2, 0x2e5e37fd) != 0) {
        sub_141fdbf10(((struct s_1400016d0_33 *)(a1->f0x8_64)), 9, 1); return;
    }
    return;
}

uint64_t class_146343980::vf18()
{
    void *v1;
    struct s_1456c4de0_33 *v2;
    struct s_1401eadd0_0 *v3;

    sub_1456c50b0(this);
    v1 = (void *)sub_144f3a1d0(*(uint32_u *)(this->f0x8_64 + 156));
    if (v1 != NULL) {
        v2 = (struct s_1456c4de0_33 *)sub_144f3a0a0(v1);
        if (v2 != NULL && *(uint32_u *)(v2->f0x28_64 + 4) == 8) {
            return ((uint64_t)(this->sub_1456c5530()).reg[0]);
        }
    }
    v3 = (struct s_1401eadd0_0 *)sub_1450aa6c0(this->f0x10_32);
    if (v3 == NULL) {
        return ((uint64_t)(this->sub_1456c5530()).reg[0]);
    }
    if (__builtin_expect(!!((uint8_t)sub_1450aa7c0(v3, 0xffffffff) == 0), 1)) {
        return ((uint64_t)(this->sub_1456c5530()).reg[0]);
    }
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf13)(this)   != 0) {
        return ((uint64_t)(this->sub_1456c5530()).reg[0]);
    }
    if ((uint8_t)sub_140bc4670(*(uint32_u *)(this->f0x8_64 + 156)) == 0) {
        if ((uint8_t)sub_1401eadd0(v3) == 0) {
            return ((uint64_t)(this->sub_1456c5530()).reg[0]);
        }
    }
    this->vt->vf14(this, 1);
    return ((uint64_t)(this->sub_1456c5530()).reg[0]);
}

uint64_t sub_1456c4e90(struct class_146343980 *a1)
{
    uint32_t v1, v4;
    void *v2, *v7;
    bool v3;
    uint8_t v5;
    struct s_1456c4e90_33 *v6;

    v1 = *(uint32_u *)(a1->f0x8_64 + 156);
    v2 = (void *)sub_1451cada0(v1);
    v3 = v2 == NULL;
    if (__builtin_expect(!!(v3), 0)) {
        v4 = v1;
        v5 = 0;
    } else {
        v5 = sub_144f3a0f0(v2, 0, 0) != 0;
        v4 = *(uint32_u *)(a1->f0x8_64 + 156);
    }
    v6 = (struct s_1456c4e90_33 *)sub_144da6540(v4);
    if (__builtin_expect(!!(v6 == NULL), 0)) {
        return (uint64_t)v6;
    }
    v6 = (struct s_1456c4e90_33 *)v6->f0x10c8_64;
    if (((v5 ^ 1) | (v6 == NULL)) != 0) {
        return (uint64_t)v6;
    }
    v6 = (struct s_1456c4e90_33 *)sub_14501bbd0(*(uint32_u *)(((char *)((void *)v6)) + 4032), *(uint8_t *)(((char *)((void *)v6)) + 4112));
    if (__builtin_expect(!!(v3 || *(uint8_t *)(((char *)(v2)) + 6292) != 1), 1)) {
        a1->f0x78_8 = 0;
    } else if ((uint8_t)(uint64_t)v6 != 0) {
        a1->f0x78_8 = 1;
        v7 = ((char *)(v2)) + 73;
        *(uint8_t *)v7 = *(uint8_t *)v7 | 2;
    }
    return (uint64_t)v6;
}

void sub_1456c4f40(struct class_146343980 *a1)
{
    uint32_t v1, v3, v4, v5;
    struct s_1456c4f40_32 *v2;
    void *v6;
    uint64_t v7, v8;

    if (__builtin_expect(!!(a1->f0x2d_8 != 1 || a1->f0x7b_8 != 1), 1)) {
        return;
    }
    v1 = a1->f0x10_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe940));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) > 0x1ffff) {
        return;
    }
    v5 = v2->f0x30_32;
    if ((v4 & v5) == v5) {
        v6 = (void *)v2->f0x0_64;
        if (v6 != NULL) {
            v7 = v3 * v2->f0x8_32;
            v8 = sub_144dc06c0(a1->f0x80_32);
            if ((uint32_t)v8 >= a1->f0x84_32) {
                a1->f0x80_32 = *(uint32_u *)&g_14abbef40;
                sub_1443e2610(((char *)(v6)) + v7 + 848);
                sub_1404e9040(((struct class_1463438f0 *)(a1)), 0); return;
            }
        }
    }
    return;
}

void sub_1456c4ff0(uint32_t a1, uint32_t a2)
{
    struct s_1456c4ff0_32 *v1;
    struct s_1456c4ff0_33 *v2;
    uint32_t v3, v4, v5;
    void *v6;
    struct s_1456c4ff0_34 *v7;
    struct s_1456c4ff0_35 *v8;
    struct s_1456c4ff0_36 *v9;

    v1 = (struct s_1456c4ff0_32 *)sub_144f3a1d0(a1);
    if (__builtin_expect(!!(v1 == NULL || v1->f0x17f4_8 != 1), 1)) {
        return;
    }
    if (a2 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe940));
    v3 = a2 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((a2 ^ v4) > 0x1ffff) {
        return;
    }
    v5 = v2->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = ((struct s_14047fa70_0 *)(*(ptr_u *)(((char *)(v6)) + v3 * v2->f0x8_32 + 1920)));
    if (v7 == NULL) {
        return;
    }
    v8 = (struct s_1456c4ff0_35 *)v7->f0x10_64;
    v9 = (struct s_1456c4ff0_36 *)v7->f0x28_64;
    if (__builtin_expect(!!((uint8_t)sub_1450aae20(v7->f0xc4_32) != 0 && ((v9 != NULL && v9->f0x4_32 == 15) || (v8 != NULL && v8->f0x4_32 == 15))), 0)) {
        sub_1404832b0(v7); return;
    }
    return;
}

void sub_1456c50b0(struct class_146343980 *a1)
{
    uint8_t v1, v7, v9;
    uint32_t v2, v10;
    struct s_1456c50b0_33 *v3;
    struct s_1456c50b0_34 *v4;
    uint128_t v5;
    bool v6;
    struct s_1456c50b0_35 *v8;

    v1 = a1->f0x28_8;
    a1->f0x28_8 = 0;
    v2 = *(uint32_u *)(a1->f0x8_64 + 156);
    v3 = (struct s_1456c50b0_33 *)sub_144da6540(v2);
    if (v3 != NULL) {
        v4 = (struct s_1456c50b0_34 *)v3->f0x10a8_64;
        if (v4 != NULL) {
            if ((int8_t)v4->f0xcb2_8 >= 0) {
                if ((uint8_t)sub_14089e8d0(v2) == 0) {
                    if ((uint8_t)sub_14089f610(v4) != 0) {
                        a1->f0x28_8 = 0;
                        goto L_b6;
                    }
                    ((uint64_t (*)(FD_ANYARGS))sub_1456c53b0)(v4,   &v5);
                    v6 = as_f32((uint32_t)v5) >= 0.039f;
                    a1->f0x28_8 = v6;
                    if (!v6) goto L_b6;
                    v7 = v6;
                    goto L_b8;
                }
            }
            a1->f0x28_8 = 1;
            goto L_b11;
        }
    }
L_b6:
    v8 = (struct s_1456c50b0_35 *)sub_14504fd10(((struct s_1400016d0_33 *)(a1->f0x8_64)));
    if (__builtin_expect(!!(v8 == NULL), 0)) {
        v7 = a1->f0x28_8;
    } else {
        v9 = v8->f0x5d9_8 & 1;
        a1->f0x28_8 = v9;
        v7 = v9;
    }
L_b8:
    if ((v7 & 1) == 0) {
        return;
    }
L_b11:
    v10 = *(uint32_u *)&g_14abbef40;
    a1->f0x98_32 = v10;
    if (v1 != 0 || a1->f0x2f_8 != 0) {
        return;
    }
    a1->f0x9c_32 = v10;
    return;
}

void sub_1456c5180(struct class_146343980 *a1)
{
    uint128_t v1;
    uint32_t v2, v3;
    int64_t v4;
    float v5;

    a1->f0x7a_8 = 0;
    if (__builtin_expect(!!(a1->f0x48_32 != -1), 0)) {
        if (a1->f0x40_32 == a1->f0x3c_32) {
            v1 = sub_142c7c140(((struct s_1400016d0_33 *)(a1->f0x8_64)), a1->f0x10_32);
            v2 = *(uint32_u *)&g_14abbef40 - a1->f0x48_32;
            v3 = f32_to_i64_trunc(as_f32((uint32_t)v1) * 1000.0f);
            v4 = v3 - v2;
            if (v3 > v2) {
                v5 = (float)v4 * 0.001f;
                if (!(0.0f >= v5)) {
                    a1->f0xa4_f32 = v5;
                    if ((a1->f0x3c_32 == 0 || a1->f0x2d_8 == 0) && a1->f0x79_8 == 0) {
                        a1->f0x70_8 = 1;
                    }
                    return;
                }
            }
        }
    }
    if (__builtin_expect(!!(a1->f0xa4_f32 > 0.0f), 0)) {
        a1->f0x7a_8 = 1;
        if ((uint8_t)sub_1450b4630(*(uint32_u *)(a1->f0x8_64 + 156)) != 0) {
            a1->f0x31_8 = 1;
            a1->f0x70_8 = 0;
        }
    }
    a1->f0xa4_32 = 0;
    return;
}

void sub_1456c5250(struct class_146343980 *a1)
{
    uint32_t v1, v5, v6, v9, v11, v12, v13;
    struct s_1456c5250_33 *v2;
    uint64_t v3, v7, v8;
    struct s_140066b50_0 *v4;
    struct s_1456c5250_34 *v10;
    void *v14;
    struct s_1456c5250_35 *v15;
    struct s_1456c5250_36 *v16;

    v1 = *(uint32_u *)(a1->f0x8_64 + 156);
    v2 = (struct s_1456c5250_33 *)sub_144d9f7c0(v1);
    v3 = sub_144e6ea40(v1);
    if (__builtin_expect(!!(v3 == 0 || v2 == NULL), 0)) {
        return;
    }
    v4 = (struct s_140066b50_0 *)sub_144e6e9f0(((void *)(v3)));
    v5 = v2->f0x48_32;
    v6 = *(uint32_u *)&g_14abbef44;
    v7 = sub_140066b50(v4, 0x9f7b50e0);
    v8 = sub_140066b50(v4, 0x4597a91);
    if (__builtin_expect(!!(v5 + 1 < v6 && (uint8_t)v7 == (uint8_t)v8), 1)) {
        return;
    }
    v9 = a1->f0x10_32;
    if (v9 == 0x1ffff) {
        return;
    }
    v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe940));
    v11 = v9 & 0x1ffff;
    v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
    if ((v9 ^ v12) > 0x1ffff) {
        return;
    }
    v13 = v10->f0x30_32;
    if ((v12 & v13) != v13) {
        return;
    }
    v14 = (void *)v10->f0x0_64;
    if (v14 == NULL) {
        return;
    }
    v15 = ((struct s_14047fa70_0 *)(*(ptr_u *)(((char *)(v14)) + v11 * v10->f0x8_32 + 1920)));
    if (v15 != NULL) {
        v16 = (struct s_1456c5250_36 *)v15->f0x28_64;
        if (v16 != NULL && v16->f0x4_32 == 15) {
            sub_1404832b0(v15); return;
        }
    }
    return;
}

void sub_1456c5340(struct s_1456c5340_0 *a1)
{
    if (a1->f0x8_64 != 0) {
        if ((uint8_t)sub_1456c5390(((void *)(a1->f0x0_64))) != 0) {
            sub_1456c5380(((void *)(a1->f0x8_64))); return;
        }
    }
    return;
}

void sub_1456c5380(void *a1)
{
    VCALL(a1, 4)(a1); return;
}

uint64_t sub_1456c5390(void *a1)
{
    uint64_t rax;

    if (__builtin_expect(!!(a1 != NULL), 0)) {
        return VCALL(a1, 4)(a1);
    }
    return (rax & 0xffffffffffffff00) | 1;
}

uint64_t sub_1456c53b0(struct s_1456c53b0_0 *a1)
{
    struct s_14089efc0_0 *v1, *v3;
    struct s_1456c53b0_32 *v2;
    uint64_t v4, v5, v6, v8, v11, v13;
    struct s_1456c53b0_33 *v7;
    uint32_t v9, v14;
    struct s_144db8640_0 *v10;
    uint8_t v12;
    uint64_t local_30;

    v1 = (struct s_14089efc0_0 *)a1->f0x8_64;
    v2 = (struct s_1456c53b0_32 *)sub_1450718b0(v1, 1);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = (struct s_14089efc0_0 *)a1->f0x8_64;
    v4 = sub_14089efc0(v3, 0);
    v5 = sub_14089f070(v3);
    if (__builtin_expect(!!((uint8_t)v4 != 0 || (uint8_t)v5 != 0), 0)) {
        v6 = sub_14089f120(v1);
        if ((uint8_t)v5 == 0) {
            if (__builtin_expect(!!((uint8_t)v4 == 0), 1)) {
                return v6;
            }
            v7 = (struct s_1456c53b0_33 *)sub_145234a80(v1, 0, 0);
            if (v7 == NULL) {
                return (uint64_t)v7;
            }
            if (__builtin_expect(!!(((uint64_t)(sub_145234970(v7, 0, 0))) == (uint64_t)v1), 0)) {
                v8 = sub_1404e2710();
                if ((uint8_t)v8 != 0) {
                    return v8;
                }
            }
            sub_140d2f570(v2, &local_30, v7->f0xfa_8);
            v9 = *(uint32_u *)&g_14a9b3f50;
            v10 = (struct s_144db8640_0 *)sub_14501bc50(((struct s_140250010_38 *)(local_30)));
            v11 = v9;
            return sub_14501bc80(v10, v11);
        }
        v12 = v2->f0x2d3a_8;
        v13 = v2->f0x2d38_16;
    } else {
        v12 = v2->f0x2b22_8;
        v13 = v2->f0x2b20_16;
    }
    sub_14501bda0(v2->f0x308_64, v2->f0x2a45_8, &local_30, v13, v12);
    v14 = *(uint32_u *)&g_14a9b3f50;
    v10 = (struct s_144db8640_0 *)sub_14501bc50(((struct s_140250010_38 *)(local_30)));
    v11 = v14;
    return sub_14501bc80(v10, v11);
}

uint64_t class_1461fa540::vf27(struct s_1404e9210_1 *a2)
{
    uint64_t v1;
    void *v2;

    v1 = VCALL(a2, 0)(a2, 0x51873c31);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = *(ptr_u *)(this->f0x28_64 + ((uint64_t)a2->f0x20_32 << 3));
    return VCALL(v2, 27)(v2, a2->f0x18_64);
}

__regs_t class_146343980::sub_1456c5530()
{
    uint64_t v1, v3, v5, v8, v12;
    struct s_1456c5530_32 *v2;
    struct s_1456c5530_33 *v4;
    uint128_t v6;
    uint8_t v7;
    uint32_t v9, v10;
    struct s_1456c5530_34 *v11;
    struct s_1456c5530_35 *v13;

    if ((uint8_t)sub_1456c56b0(*(uint32_u *)(this->f0x8_64 + 156)) != 0) {
        v1 = 0;
        return __tailcall(sub_1404ed190(this, v1));
    }
    v2 = (struct s_1456c5530_32 *)this->f0x8_64;
    v3 = sub_141241dd0(v2->f0x9c_32);
    if ((uint8_t)sub_141241980(v2) == 0 || this->f0x28_8 == 0) {
        v4 = (struct s_1456c5530_33 *)sub_1451cada0(*(uint32_u *)(this->f0x8_64 + 156));
        if (v4 != NULL) {
            v4->f0x1894_8 = 0;
        }
    }
    if (this->f0x28_8 == 0) {
        if (__builtin_expect(!!(this->f0x7c_8 == 1), 0)) {
            this->f0x7c_8 = 0;
        }
    }
    v5 = ((uint64_t (*)(FD_ANYARGS))sub_141241980)(this->f0x8_64,   &v6);
    v7 = this->f0x28_8;
    if ((uint8_t)v5 != 0) {
        if (__builtin_expect(!!((v7 & 1) != 0), 1)) {
            sub_1404ed190(this, 1);
            this->f0x28_8 = 0;
            v8 = this->f0x8_64 + 156;
            v9 = *(uint32_u *)v8;
            if ((uint8_t)sub_140a2f550(v9) == 0) {
                v10 = v9;
            } else {
                this->f0x7c_8 = 1;
                v10 = *(uint32_u *)v8;
            }
            v11 = (struct s_1456c5530_34 *)sub_1451cada0(v10);
            if (v11 != NULL) {
                v11->f0x1894_8 = 1;
            }
            return __regs(  (uint64_t)v11,   v6);
        }
    } else if ((uint8_t)v3 != 0) {
        if ((v7 & 1) != 0) {
            v1 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
            return __tailcall(sub_1404ed190(this, v1));
        }
    } else if ((v7 & 1) != 0) {
        v1 = 0;
        return __tailcall(sub_1404ed190(this, v1));
    }
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf17)(this)   == 0) {
        v1 = 0;
        return __tailcall(sub_1404ed190(this, v1));
    }
    if ((uint8_t)this->sub_1456c56f0() == 0) {
        v1 = 0;
        return __tailcall(sub_1404ed190(this, v1));
    }
    if ((uint8_t)v3 != 0) {
        v1 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
        return __tailcall(sub_1404ed190(this, v1));
    }
    v12 = sub_142c7bd90(this);
    v13 = (struct s_1456c5530_35 *)sub_144fa1860(*(uint32_u *)(this->f0x8_64 + 156));
    if (v13 != NULL) {
        v13->f0xe68_64 = (v13->f0xe68_64 & 0xefffffffffffffff) | ((uint64_t)(uint8_t)v12 << 60);
    }
    if ((uint8_t)sub_142c7bd90(this) == 0) {
        this->f0x88_32 = *(uint32_u *)&g_14abbef40;
        v1 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
        return __tailcall(sub_1404ed190(this, v1));
    }
    this->f0x28_8 = 1;
    v1 = 0;
    return __tailcall(sub_1404ed190(this, v1));
}

int32_t sub_1456c56b0(uint32_t a1)
{
    uint64_t v1, v2;

    v1 = sub_144e6ea40(a1);
    if (v1 == 0) {
        v2 = v1;
    } else {
        v2 = sub_140066b50(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v1))))), 0x1009b7194);
    }
    return (__clobbered_rcx & 0xffffffffffffff00) | ((v1 != 0) & (uint8_t)v2);
}

int8_t class_146343980::sub_1456c56f0()
{
    uint8_t v1, v3, v4;
    struct s_1456c56f0_33 *v2;
    uint128_t v5;

    if (__builtin_expect(!!(this->f0x2d_8 != 0), 0)) {
        v1 = 1;
    } else {
        v2 = (struct s_1456c56f0_33 *)sub_144da6540(*(uint32_u *)(this->f0x8_64 + 156));
        if (v2 == NULL || v2->f0x10a8_64 == 0) {
            v3 = 0;
            v4 = __clobbered_rcx;
        } else {
            v5 = this->vt->vf19(this);
            v3 = 1;
            v4 = as_f32((uint32_t)v5) > 0.039f;
        }
        v1 = v3 & v4;
    }
    return v1;
}

uint64_t class_14634c660::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1456c5750_32 *v1;

    sub_144e6ea00(a2, 0);
    v1 = (struct s_1456c5750_32 *)sub_144e6ea20(a2, 1);
    if (v1 != NULL && v1->f0x30_8 == 4) {
        v1 = (struct s_1456c5750_32 *)sub_144f39fd0(v1->f0x9c_32);
        if (v1 != NULL) {
            return sub_1412e1f80(((struct s_1401eadd0_0 *)(*(uint64_u *)(((char *)((void *)v1)) + 7944))), 0xffffffff, 0, this->f0x8_32);
        }
    }
    return (uint64_t)v1;
}

void sub_1456c57c0(struct class_146343980 *a1)
{
    struct s_1456c57c0_32 *v1;
    uint8_t v2, v3, v7, v10, v15, v16;
    struct s_1456c57c0_34 *v4;
    uint32_t v5, v6;
    struct s_1456c57c0_36 *v8, *v9;
    void *v11, *v18;
    uint64_t v12, v13, v17;
    bool v14;
    int8_t v19;

    ((struct class_146343980 *)(a1))->sub_1456c5ae0();
    sub_1456c59e0(a1);
    if (__builtin_expect(!!(a1->f0x30_8 == 0 && a1->f0x33_8 != 1), 1)) {
        sub_1456c5a40(a1); return;
    }
    v1 = (struct s_1456c57c0_32 *)sub_1450aa6c0(a1->f0x10_32);
    if (v1 == NULL) {
        sub_1456c5a40(a1); return;
    }
    v2 = a1->f0x33_8;
    v3 = v2;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        if ((uint8_t)sub_1450aa5d0(*(uint32_u *)(a1->f0x8_64 + 156), 1) == 0) {
            if ((uint8_t)sub_142c7c240(((struct s_1400016d0_33 *)(a1->f0x8_64))) != 0) {
                v4 = (struct s_1456c57c0_34 *)v1->f0x780_64;
                v3 = 1;
                if (v4 != NULL) {
                    v5 = v4->f0xc4_32;
                    v6 = *(uint32_u *)(v4->f0x28_64 + 4);
                    if (__builtin_expect(!!(v6 != 7), 0)) {
                        if ((uint8_t)sub_1450aae20(v5) == 0) {
                            v7 = 0;
                        } else {
                            v8 = (struct s_1456c57c0_36 *)v4->f0x10_64;
                            if (__builtin_expect(!!(v8 != NULL), 0)) {
                                v7 = v8->f0x4_32 == 7;
                            } else {
                                v7 = 0;
                            }
                        }
                        if (v6 == 8) goto L_b41;
                    } else {
                        v7 = 1;
                    }
                    if ((uint8_t)sub_1450aae20(v5) != 0) {
                        v9 = (struct s_1456c57c0_36 *)v4->f0x10_64;
                        if (v9 != NULL) {
                            v3 = v9->f0x4_32 == 8;
                            if (v7 != 0) goto L_b42;
                            v3 = v3 ^ 1;
                            goto L_b8;
                        }
                    }
                L_b41:
                    if (v7 == 0) {
                        v10 = 0;
                        v3 = v10 ^ 1;
                        goto L_b8;
                    }
                L_b42:
                    if (__builtin_expect(!!(a1->f0x3c_32 != 0), 0)) {
                        v3 = a1->f0x40_32 != 0;
                    } else {
                        v3 = 0;
                    }
                }
            }
        }
    }
L_b8:
    v11 = (void *)v1->f0x28_64;
    v12 = sub_1450e1330(v11, 133);
    v13 = sub_1450e1330(v11, 134);
    v14 = (uint8_t)sub_1450e1330(v11, 130) == 0;
    if (v14) {
        if (__builtin_expect(!!((uint8_t)v12 == 0), 0)) {
            v15 = 0;
            v16 = 0;
            goto L_b22;
        }
    } else {
        v17 = sub_1450e1330(v11, 136);
        v18 = (void *)v1->f0x348_64;
        if (v18 == NULL) {
        } else {
            VCALL(v18, 11)(v18, 136);
        }
        v19 = v1->f0x11c9_8;
        if ((uint8_t)v12 == 0) {
            v15 = v19 > -1;
            v16 = v17;
            goto L_b22;
        }
        if (v19 >= 0 && a1->f0x2c_8 == 0) {
            sub_1404e9020(((struct class_1463438f0 *)(a1)), 1);
            goto L_b18;
        }
    }
    if (v3 != 0) {
        sub_1404e9040(((struct class_1463438f0 *)(a1)), 1);
        goto L_b18;
    L_b22:
        if ((uint8_t)v13 == 0) {
            if (v3 != 0) {
                if (v14) {
                    sub_1404e9040(((struct class_1463438f0 *)(a1)), 1);
                } else if (v15 == 0) {
                    sub_1404e9040(((struct class_1463438f0 *)(a1)), 1);
                } else if (v16 != 0) {
                    if ((uint8_t)sub_1450e1330(((void *)(v1->f0x28_64)), 226) != 0) {
                        sub_1404e9040(((struct class_1463438f0 *)(a1)), 1);
                    }
                }
            }
        } else if (v3 != 0) {
            if (v15 == 0) {
                sub_1404e9040(((struct class_1463438f0 *)(a1)), 1);
            } else {
                sub_1404e9020(((struct class_1463438f0 *)(a1)), 1);
                sub_1404e9040(((struct class_1463438f0 *)(a1)), 1);
            }
        }
    }
L_b18:
    if (a1->f0x33_8 == 1 && a1->f0x2d_8 == 1) {
        a1->f0x33_8 = 0;
    }
    sub_1456c5a40(a1); return;
}

void sub_1456c59e0(struct class_146343980 *a1)
{
    void *v1;

    if (__builtin_expect(!!(a1->f0x70_8 == 1), 0)) {
        if (a1->f0x31_8 == 0) {
            a1->f0x2f_8 = 0;
            v1 = ((char *)((void *)a1)) + 48;
        } else {
            v1 = ((char *)((void *)a1)) + 112;
        }
        *(uint8_t *)v1 = 0;
    }
    if (__builtin_expect(!!(a1->f0x30_8 == 1), 0)) {
        if (0.0f >= as_f32(((uint32_t (*)(FD_ANYARGS))a1->vt->vf16)(a1))) {
            a1->f0x79_8 = 0;
        }
    }
    return;
}

void sub_1456c5a40(struct class_146343980 *a1)
{
    uint32_t v1, v2;

    if (__builtin_expect(!!(a1->f0x2d_8 == 1), 0)) {
        v1 = a1->f0x4c_32;
        if (v1 != 0) {
            if (__builtin_expect(!!(*(uint32_u *)&g_14abbef40 <= v1 + 1200), 0)) {
                if ((uint8_t)sub_140d1bb00(((struct s_1400016d0_33 *)(a1->f0x8_64)), 0) != 0) {
                    a1->f0x4c_32 = 0;
                    sub_1404e9040(((struct class_1463438f0 *)(a1)), 0);
                }
            } else {
                a1->f0x4c_32 = 0;
                sub_1404e9040(((struct class_1463438f0 *)(a1)), 0);
            }
        }
    } else {
        a1->f0x4c_32 = 0;
    }
    if (__builtin_expect(!!(a1->f0x2c_8 == 1), 0)) {
        v2 = a1->f0x54_32;
        if (v2 != 0 && *(uint32_u *)&g_14abbef40 > v2 + 1200) {
            a1->f0x54_32 = 0;
            sub_1404e9020(((struct class_1463438f0 *)(a1)), 0); return;
        }
    } else {
        a1->f0x54_32 = 0;
    }
    return;
}

void class_146343980::sub_1456c5ae0()
{
    struct s_1456c5ae0_32 *v1;
    struct s_1456c5ae0_33 *v2;
    struct s_1456c5ae0_34 *v3;
    struct s_1456c5ae0_35 *v4;
    uint128_t v5;
    float v6;
    uint8_t v7, v8, v9, v10;

    v1 = (struct s_1456c5ae0_32 *)sub_1450aa6c0(this->f0x10_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1456c5ae0_33 *)this->f0x8_64;
    v3 = (struct s_1456c5ae0_34 *)sub_144da6540(v2->f0x9c_32);
    if (v3 != NULL) {
        v4 = (struct s_1456c5ae0_35 *)v3->f0x10a8_64;
        if (__builtin_expect(!!(v4 != NULL && (v4->f0xcb1_8 & 8) != 0), 0)) {
            this->f0x70_8 = 1;
        }
    }
    v5 = this->vt->vf19(this, v2);
    v6 = this->f0x60_f32;
    v7 = (v6 >= as_f32((uint32_t)v5)) | this->f0x31_8;
    if (__builtin_expect(!!(this->f0x2f_8 != 1 || !(as_f32((uint32_t)v5) > v6)), 0)) {
        v8 = as_f32((uint32_t)v5) >= this->f0x64_f32;
    } else {
        v8 = 1;
    }
    this->f0x2f_8 = v8;
    v9 = v8 & v7;
    this->f0x30_8 = v9;
    v10 = v9 ^ v7;
    this->f0x31_8 = v10;
    if (__builtin_expect(!!(this->f0xa4_f32 > 0.0f), 0)) {
        if (this->f0x79_8 == 0) {
            this->f0x79_8 = v10;
        }
    }
    sub_141736e60(this, ((struct s_1407e51b0_0 *)(v1->f0x11c0_64)), v5); return;
}

uint64_t class_146343980::vf15()
{
    uint64_t rdx;
    uint32_t v1, v15, v16, v18, v21, v22;
    struct s_1456c5bb0_33 *v2;
    struct s_1456c5bb0_34 *v3;
    float v4, v8, v9, v10, v11, v12, v19, v20;
    uint128_t v5, v6, v7, v17;
    struct s_1456c5bb0_36 *v13;
    void *v14;
    uint8_t local_6c[4];
    uint8_t local_68[16];

    v1 = *(uint32_u *)(this->f0x8_64 + 156);
    v2 = (struct s_1456c5bb0_33 *)sub_144da28f0(v1);
    if ((uint8_t)(uint64_t)v2 == 0) {
        return (uint64_t)v2;
    }
    v2 = (struct s_1456c5bb0_33 *)sub_144d9f7c0(v1);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = (struct s_1456c5bb0_34 *)v2->f0x1eb0_64;
    if (v3 == NULL) {
        return (uint64_t)v2;
    }
    v4 = v3->f0x400_f32;
    v5 = this->vt->vf19(this, rdx);
    if ((this->f0xa4_f32 > 0.0f || this->f0x70_8 == 1) && this->f0x79_8 != 0) {
        v5 = 0x3e4ccccd;
    }
    v6 = v_select32x4(insert128(v5, (uint32_t)-(int32_t)(as_f32((uint32_t)v5) <= v4), 0, 32), u128(0x40e0000040e00000, 0x40e0000040e00000), u128(0x43fa000043fa0000, 0x43fa000043fa0000));
    v7 = ((float (*)(FD_ANYARGS))sub_14504fc60)(this->f0x8_64,   &v2);
    v8 = *(float_u *)&g_14abbef4c;
    v9 = as_f32((uint32_t)v6) * as_f32((uint32_t)v7);
    if (as_f32((uint32_t)v5) > v4) {
        v10 = f32_fma(v9, v8, v4);
        v11 = as_f32((uint32_t)v5);
        v4 = v10;
    } else {
        if (!(v4 > as_f32((uint32_t)v5))) goto L_b7;
        v11 = f32_fma(-v9, v8, v4);
        v10 = as_f32((uint32_t)v5);
        v4 = v11;
    }
    if (v10 > v11) {
        v4 = as_f32((uint32_t)v5);
    }
L_b7:
    if (this->f0x31_8 != 1) {
        v12 = 0.0f;
    } else {
        v2 = (struct s_1456c5bb0_33 *)sub_1450718b0(((struct s_1400016d0_33 *)(this->f0x8_64)), 1);
        if (v2 != NULL) {
            *(uint16_u *)local_6c = *(uint16_u *)(((char *)((void *)v2)) + 0x2b1c);
            *(uint8_t *)&local_6c[2] = *(uint8_t *)(((char *)((void *)v2)) + 0x2b1e);
            *(uint8_t *)&local_6c[3] = 0;
            v2 = (struct s_1456c5bb0_33 *)sub_14050c420(v2, ((struct s_140045f20_0 *)(local_68)), ((struct s_140143bb0_42 *)(local_6c)));
            v13 = ((struct class_1465b47c0 *)(*(ptr_u *)&local_68[8]));
            if (__builtin_expect(!!(v13 != NULL), 0)) {
                v14 = *(ptr_u *)local_68;
                v2 = (struct s_1456c5bb0_33 *)VCALL(v13, 0)(v13, 0x7c63cf00);
                if ((uint8_t)(uint64_t)v2 == 0) {
                    v15 = atomic_add32((uint64_t)v14, 0xffffffff);
                } else {
                    v16 = v13->f0x1c_32;
                    if (v16 > 3) {
                        if (v16 == 7 || v13->f0x40_8 != 0) {
                            v17 = ((float (*)(FD_ANYARGS))sub_1441c5fa0)(v13, 0,   &v2);
                            v18 = atomic_add32((uint64_t)v14, 0xffffffff);
                            if (as_f32((uint32_t)v17) > 0.0f) {
                                v19 = this->f0x60_f32;
                                v20 = this->f0x64_f32;
                                if (!(v20 > v19)) {
                                    v12 = v4;
                                    goto L_b14;
                                }
                                v12 = (v4 - v19) / (v20 - v19);
                                goto L_b14;
                            }
                        } else {
                            v2 = (struct s_1456c5bb0_33 *)(uint64_t)v16;
                            v21 = atomic_add32((uint64_t)v14, 0xffffffff);
                        }
                    } else {
                        v2 = (struct s_1456c5bb0_33 *)(uint64_t)v16;
                        v22 = atomic_add32((uint64_t)v14, 0xffffffff);
                    }
                }
            }
        }
        if (as_f32((uint32_t)v5) > 0.2f) {
            v12 = f32_fma(v4, 1.25f, -0.25f);
        } else {
            v12 = 0.0f;
        }
    }
L_b14:
    v3->f0x400_f32 = v4;
    v3->f0x404_f32 = v12;
    return (uint64_t)v2;
}

void sub_1456c5de0(struct class_146343980 *a1)
{
    struct s_1456c5de0_32 *v1, *v12;
    struct s_1456c5de0_33 *v2;
    struct s_1456c5de0_34 *v3;
    uint64_t v4, v5, v9, v11, v17, v18, v31, v32, v35, v39, v40, v45, v46, v49, v50, v51;
    struct s_1456c5de0_35 *v6;
    struct s_1456c5de0_36 *v7;
    void *v8, *v10, *v15, *v29, *v37;
    uint8_t v13, v26, v47;
    uint32_t v14, v16, v19, v20, v21, v23, v28, v30, v33, v34, v36, v38, v41, v42, v43, v44;
    struct s_1456c5de0_37 *v22;
    struct s_1456c5de0_38 *v24;
    struct s_1456c5de0_39 *v25;
    struct s_1456c5de0_40 *v27;
    struct s_140066b50_0 *v48;
    uint32_t local_44;
    uint8_t local_40[16];

    v1 = (struct s_1456c5de0_32 *)a1->f0x8_64;
    v2 = (struct s_1456c5de0_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_1456c5de0_34 *)v2->f0x1eb0_64;
        if (v3 != NULL) {
            v4 = sub_141c90a90(a1);
            if (__builtin_expect(!!((uint8_t)v4 != 0), 0)) {
                v5 = (v4 & 0xffffffffffffff00) | 1;
            } else {
                v5 = sub_141c90b90(a1);
            }
            v3->f0x49c_8 = v5;
            v1 = (struct s_1456c5de0_32 *)a1->f0x8_64;
        }
    }
    a1->f0x72_16 = 0;
    a1->f0x74_8 = 0;
    v6 = (struct s_1456c5de0_35 *)sub_144f3a1d0(v1->f0x9c_32);
    if (__builtin_expect(!!(v6 == NULL), 1)) {
        return;
    }
    v7 = (struct s_1456c5de0_36 *)sub_144f3a100(v6, 0, 0);
    if (v7 == NULL) {
        return;
    }
    v8 = (void *)v7->f0x28_64;
    if (v8 == NULL) {
        return;
    }
    v9 = sub_1450aae20(v7->f0xc4_32);
    v10 = ((char *)(v8)) + 4;
    sub_1404ed1a0(a1, ((char *)((void *)a1)) + 144, *(uint32_u *)v10 == 4, (uint8_t)v9);
    v11 = sub_1450aae20(v7->f0xc4_32);
    sub_1404ed1a0(a1, ((char *)((void *)a1)) + 148, *(uint32_u *)v10 == 9, (uint8_t)v11);
    v12 = (struct s_1456c5de0_32 *)a1->f0x8_64;
    if (__builtin_expect(!!(v6->f0x1894_8 == 1), 0)) {
        if ((uint8_t)sub_1405fd910(v12) == 0) {
            if (*(uint32_u *)v10 != 9) {
                v13 = 0;
            } else {
                v14 = *(uint32_u *)&g_149fefaf8;
                local_44 = 0xd809f78b;
                if (v14 == 0) {
                    v13 = 0;
                    v12 = (struct s_1456c5de0_32 *)a1->f0x8_64;
                } else {
                    v15 = *(ptr_u *)&g_149fefb00;
                    v16 = v14 - 1;
                    v17 = v16 & 0xd809f78b;
                    for (;;) {
                        v18 = v17 << 3;
                        v19 = *(uint32_u *)(((char *)(v15)) + v18);
                        if (v19 == 0xd809f78b) {
                            sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_40)), &local_44);
                            v20 = *(uint32_u *)(*(uint64_u *)local_40 + ((uint64_t)*(uint32_u *)&local_40[12] << 3) + 4);
                            if ((int32_t)v20 < 0) {
                                v13 = 0;
                                break;
                            }
                            v13 = (*(uint32_u *)(((char *)(v8)) + ((uint64_t)(v20 >> 5) << 2) + 24) >> (v20 & 0x1f)) & 1;
                            break;
                        }
                        if (v19 == 0) {
                            v13 = 0;
                            break;
                        }
                        v17 = (uint32_t)((v18 + 8) >> 3) & v16;
                    }
                    v12 = (struct s_1456c5de0_32 *)a1->f0x8_64;
                }
            }
            a1->f0x71_8 = v13;
        }
    }
    v21 = v12->f0x9c_32;
    v22 = (struct s_1456c5de0_37 *)sub_144da6540(v21);
    if (__builtin_expect(!!(v22 == NULL), 0)) {
        v23 = v21;
    } else {
        v24 = (struct s_1456c5de0_38 *)v22->f0x10b0_64;
        if (__builtin_expect(!!(v24 == NULL || v24->f0x15f1_8 != 1), 1)) {
            v23 = v21;
        } else {
            if ((uint8_t)sub_142c7bfe0(a1) == 0) {
                a1->f0x72_8 = 1;
                return;
            }
            v23 = *(uint32_u *)(a1->f0x8_64 + 156);
        }
    }
    v25 = (struct s_1456c5de0_39 *)sub_144da6540(v23);
    if (v25 == NULL) {
        v26 = 0;
    } else {
        v27 = (struct s_1456c5de0_40 *)v25->f0x10b8_64;
        if (v27 == NULL) {
            v26 = 0;
        } else if ((uint8_t)sub_144fa2360(v27->f0x14_32) != 0) {
            v28 = *(uint32_u *)&g_149fefaf8;
            local_44 = 0xd809f78b;
            if (v28 == 0) {
                v26 = 0;
            } else {
                v29 = *(ptr_u *)&g_149fefb00;
                v30 = v28 - 1;
                v31 = v30 & 0xd809f78b;
                for (;;) {
                    v32 = v31 << 3;
                    v33 = *(uint32_u *)(((char *)(v29)) + v32);
                    if (v33 == 0xd809f78b) break;
                    if (v33 == 0) {
                        v26 = 0;
                        goto L_b16;
                    }
                    v31 = (uint32_t)((v32 + 8) >> 3) & v30;
                }
                sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_40)), &local_44);
                v34 = *(uint32_u *)(*(uint64_u *)local_40 + ((uint64_t)*(uint32_u *)&local_40[12] << 3) + 4);
                if ((int32_t)v34 < 0) {
                    v26 = 0;
                } else {
                    v26 = (*(uint32_u *)(((char *)(v8)) + ((uint64_t)(v34 >> 5) << 2) + 24) >> (v34 & 0x1f)) & 1;
                }
            }
        } else {
            v26 = 0;
        }
    }
L_b16:
    if (__builtin_expect(!!(a1->f0x71_8 != 0), 0)) {
        v35 = 0;
    } else {
        v36 = *(uint32_u *)&g_149fefaf8;
        local_44 = 0xd809f78b;
        if (v36 == 0) {
            v35 = 0;
        } else {
            v37 = *(ptr_u *)&g_149fefb00;
            v38 = v36 - 1;
            v39 = v38 & 0xd809f78b;
            for (;;) {
                v40 = v39 << 3;
                v41 = *(uint32_u *)(((char *)(v37)) + v40);
                if (v41 == 0xd809f78b) break;
                if (v41 == 0) {
                    v35 = 0;
                    goto L_b25;
                }
                v39 = (uint32_t)((v40 + 8) >> 3) & v38;
            }
            sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_40)), &local_44);
            v42 = *(uint32_u *)(*(uint64_u *)local_40 + ((uint64_t)*(uint32_u *)&local_40[12] << 3) + 4);
            if (__builtin_expect(!!((int32_t)v42 < 0), 1)) {
                v35 = 0;
            } else {
                v43 = *(uint32_u *)(((char *)(v8)) + ((uint64_t)(v42 >> 5) << 2) + 24);
                v35 = ((uint64_t)v43 & 0xffffffffffffff00) | (uint8_t)((v43 >> (v42 & 0x1f)) & 1);
            }
        }
    }
L_b25:
    v44 = *(uint32_u *)v10;
    if (__builtin_expect(!!(v44 == 9), 0)) {
        v45 = sub_142c7c1a0(v35, v26);
        if (*(uint32_u *)&g_14abbef40 - a1->f0x94_32 >= (uint32_t)v45) {
            return;
        }
        v46 = sub_144e6ea40(*(uint32_u *)(a1->f0x8_64 + 156));
        if (v46 == 0) {
            v47 = 0;
        } else {
            v48 = (struct s_140066b50_0 *)sub_144e6e9f0(((void *)(v46)));
            if ((uint8_t)sub_140066b50(v48, 0x85f13c30) != 0) {
                v47 = 1;
            } else {
                v47 = (uint8_t)sub_140066b50(v48, 0x529da3c6);
            }
        }
        v49 = sub_1450aa5d0(*(uint32_u *)(a1->f0x8_64 + 156), 1);
        v50 = sub_140a3f400(((struct s_1400016d0_33 *)(a1->f0x8_64)));
        a1->f0x73_8 = ((uint8_t)v50 | (uint8_t)v49 | ((0.0f >= a1->f0xa4_f32) & v47)) ^ 1;
    } else if (v44 == 4) {
        v51 = sub_141c90b80(v35);
        a1->f0x74_8 = *(uint32_u *)&g_14abbef40 - a1->f0x90_32 < (uint32_t)v51;
    }
    return;
}
