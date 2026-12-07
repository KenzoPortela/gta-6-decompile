#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e160.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140047d40.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051f40.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/physics/physics_1400f2130.h"
#include "americas/src/sub_story/game/task/ai_140133500.h"
#include "americas/src/sub_story/game/camera/camera_1401379f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180c80.h"
#include "americas/src/sub_story/game/renderer/renderer_140180cb0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/peds/peds_1401bcf70.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/renderer/renderer_140204a10.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/peds/peds_14025cea0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/task/ai_1402af490.h"
#include "americas/src/sub_story/game/peds/peds_1402d9490.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/streaming/streaming_140315730.h"
#include "americas/src/sub_story/game/streaming/streaming_140315760.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/task/ai_1403b3c50.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/peds/peds_140432f60.h"
#include "americas/src/sub_story/game/stats/stats_14046a430.h"
#include "americas/src/sub_story/game/renderer/renderer_14049f4f0.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/peds/peds_14053ec50.h"
#include "americas/src/sub_story/game/peds/peds_14053ed60.h"
#include "americas/src/sub_story/game/network/network_14054aff0.h"
#include "americas/src/sub_story/game/task/ai_14055d640.h"
#include "americas/src/sub_story/game/system/system_1406b9e30.h"
#include "americas/src/sub_story/game/script/script_14074a300.h"
#include "americas/src/sub_story/game/peds/peds_1408050b0.h"
#include "americas/src/sub_story/game/audio/audio_140828960.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1390.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/task/ai_140ac7070.h"
#include "americas/src/sub_story/game/system/system_140b60ab0.h"
#include "americas/src/sub_story/game/audio/audio_140be7100.h"
#include "americas/src/sub_story/game/audio/audio_140be7460.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb1a90.h"
#include "americas/src/sub_story/game/network/network_140d44340.h"
#include "americas/src/sub_story/game/physics/physics_140de7c20.h"
#include "americas/src/sub_story/game/peds/peds_1414bbb90.h"
#include "americas/src/sub_story/game/scene/scene_141589d40.h"
#include "americas/src/sub_story/game/network/network_1416f42d0.h"
#include "americas/src/sub_story/game/peds/peds_1418eb520.h"
#include "americas/src/sub_story/game/audio/audio_141fd2c30.h"
#include "americas/src/sub_story/game/camera/camera_14203ce90.h"
#include "americas/src/sub_story/game/camera/camera_14203cf20.h"
#include "americas/src/sub_story/game/camera/camera_14203d180.h"
#include "americas/src/sub_story/game/network/network_142cc3ee0.h"
#include "americas/src/sub_story/game/camera/camera_142ccf980.h"
#include "americas/src/sub_story/game/audio/audio_142cd0340.h"
#include "americas/src/sub_story/game/audio/audio_142cd0380.h"
#include "americas/src/sub_story/game/animation/animation_1431d2ad0.h"
#include "americas/src/sub_story/game/camera/camera_1436308f0.h"
#include "americas/src/sub_story/game/camera/camera_143632430.h"
#include "americas/src/sub_story/game/renderer/renderer_14364d820.h"
#include "americas/src/sub_story/game/system/system_14364e2c0.h"
#include "americas/src/sub_story/game/system/system_14364e2f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/frontend/frontend_14503b1f0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/audio/audio_1450c0ef0.h"
#include "americas/src/sub_story/game/peds/peds_1450e02a0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0320.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/peds/peds_14519f040.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/task/ai_145220e00.h"
#include "americas/src/sub_story/game/peds/peds_145296530.h"
#include "americas/src/sub_story/game/task/ai_1452dd7c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145301db0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302990.h"
#include "americas/src/sub_story/game/renderer/renderer_145302b30.h"
#include "americas/src/sub_story/game/renderer/renderer_145304c50.h"
#include "americas/src/sub_story/game/renderer/renderer_145304c60.h"
#include "americas/src/sub_story/game/renderer/renderer_14532e230.h"
#include "americas/src/sub_story/game/renderer/renderer_145335670.h"
#include "americas/src/sub_story/game/peds/peds_14546e580.h"
#include "americas/src/sub_story/game/renderer/renderer_1455220f0.h"
#include "americas/src/sub_story/game/network/network_1455b9fd0.h"
#include "americas/src/sub_story/game/physics/physics_1455ba040.h"

uint64_t sub_1405583d0(struct s_1405583d0_0 *a1, struct s_1405583d0_1 *a2)
{
    uint32_t v1, v4;
    struct s_1405583d0_32 *v2;
    uint64_t v3, v6, v7;
    void *v5;
    struct s_1405583d0_33 *v8;

    a1->f0x8d_8 = 1;
    v1 = a2->f0x18_32;
    a1->f0x88_32 = v1;
    v2 = (struct s_1405583d0_32 *)a1->f0x20_64;
    v3 = v1;
    for (;;) {
        v4 = v2->f0xc_32;
        if (v4 == 0) goto continue_b8;
        v5 = (void *)v2->f0x10_64;
        v6 = (uint64_t)v4 << 3;
        v7 = 0;
        do {
            v8 = ((struct s_1401b62c0_32 *)(*(ptr_u *)(((char *)(v5)) + v7)));
            if (v8 == NULL) goto continue_b7;
            v3 = VCALL(v8, 0)(v8, 0x24e7293a);
            if ((uint8_t)v3 != 0) {
                sub_145304c60(((struct class_1465c6350 *)(v8)), ((void *)(a1->f0x18_64)));
                sub_145304c50(((struct class_1465c6350 *)(v8)), a1);
                v3 = VCALL(a2, 7)(a2, v8->f0x20_64);
                a1->f0x8d_8 = 0;
                return v3;
            }
        continue_b7:
            v7 = v7 + 8;
        } while (v6 != v7);
    continue_b8:
        v2 = (struct s_1405583d0_32 *)v2->f0x28_64;
        if (v2 == NULL) break;
    }
    a1->f0x8d_8 = 0;
    return v3;
}

struct class_146480950 *class_146480950::vf3(uint32_t a2)
{
    struct s_140558480_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    ((struct class_14647c600 *)((struct class_14647c600 *)this))->ctor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148efd860));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
        sub_140189080(v1, this);
    }
    return this;
}

uint64_t class_14647be10::vf1(struct s_14004dc20_0 *a2)
{
    struct s_140558560_32 *v1;
    struct s_140264ac0_0 *v2;
    uint32_t v3;
    uint16_t v4, v8, v12, v15, v18, v21, v25;
    struct s_140558560_35 *v5;
    uint64_t v6, v7, v10, v11, v14, v17, v20, v23, v27, v29;
    struct s_140558560_36 *v9;
    struct s_140558560_34 *v13;
    struct s_140558560_38 *v16;
    struct s_140558560_39 *v19;
    struct s_140558560_40 *v22;
    void *v24;
    struct s_140558560_37 *v26;
    struct s_140558560_33 *v28;

    v1 = (struct s_140558560_32 *)sub_144e6ea00(a2, 0);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return (uint64_t)v1;
    }
    v1 = (struct s_140558560_32 *)sub_144e6ea40(v1->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return (uint64_t)v1;
    }
    v2 = (struct s_140264ac0_0 *)sub_144e6e9f0(v1);
    v3 = this->f0x10_32;
    if (__builtin_expect(!!(v3 > 918680078), 0)) {
        if (v3 == 918680079) {
            v4 = this->f0x20_16;
            if (__builtin_expect(!!(v4 == 0), 1)) {
                return (uint32_t)v3;
            }
            v5 = (struct s_140558560_35 *)(this->f0x18_64 + 4);
            v6 = (uint32_t)v4 << 3;
            for (;;) {
                v1 = (struct s_140558560_32 *)sub_140264ac0(v2, *(uint32_u *)(((char *)((void *)v5)) - 4), v5, v5->f0x2_16);
                v5 = ((struct s_14002e160_33 *)(((char *)((void *)v5)) + 8));
                v7 = v6 - 8;
                if (__builtin_expect(!!(v6 == 8), 1)) {
                    return (uint64_t)v1;
                }
                v6 = v7;
            }
        }
        if (v3 == 1176408751) {
            v8 = this->f0x20_16;
            if (__builtin_expect(!!(v8 == 0), 1)) {
                return (uint32_t)v3;
            }
            v9 = (struct s_140558560_36 *)(this->f0x18_64 + 4);
            v10 = (uint32_t)v8 << 3;
            for (;;) {
                v1 = (struct s_140558560_32 *)sub_140264ac0(v2, (uint64_t)*(uint32_u *)(((char *)((void *)v9)) - 4) | 0x100000000, v9, v9->f0x2_16);
                v9 = ((struct s_14002e160_33 *)(((char *)((void *)v9)) + 8));
                v11 = v10 - 8;
                if (v10 == 8) {
                    return (uint64_t)v1;
                }
                v10 = v11;
            }
        }
        if (v3 == 2005278622) {
            v12 = this->f0x20_16;
            if (__builtin_expect(!!(v12 == 0), 1)) {
                return (uint32_t)v3;
            }
            v13 = (struct s_140558560_34 *)(this->f0x18_64 + 4);
            v14 = (uint32_t)v12 << 3;
            do {
                v1 = (struct s_140558560_32 *)sub_140264ac0(v2, (uint64_t)*(uint32_u *)(((char *)((void *)v13)) - 4) | 0x600000000, v13, v13->f0x2_16);
                v13 = ((struct s_14002e160_33 *)(((char *)((void *)v13)) + 8));
                v14 = v14 - 8;
            } while (v14 != 0);
            return (uint64_t)v1;
        }
    } else {
        if (v3 == -1076818914) {
            v15 = this->f0x20_16;
            if (v15 == 0) {
                return (uint32_t)v3;
            }
            v16 = (struct s_140558560_38 *)(this->f0x18_64 + 4);
            v17 = (uint32_t)v15 << 3;
            do {
                v1 = (struct s_140558560_32 *)sub_140264ac0(v2, (uint64_t)*(uint32_u *)(((char *)((void *)v16)) - 4) | 0x500000000, v16, v16->f0x2_16);
                v16 = ((struct s_14002e160_33 *)(((char *)((void *)v16)) + 8));
                v17 = v17 - 8;
            } while (v17 != 0);
            return (uint64_t)v1;
        }
        if (v3 == -610786702) {
            v18 = this->f0x20_16;
            if (v18 == 0) {
                return (uint32_t)v3;
            }
            v19 = (struct s_140558560_39 *)(this->f0x18_64 + 4);
            v20 = (uint32_t)v18 << 3;
            do {
                v1 = (struct s_140558560_32 *)sub_1431d2ff0((uint64_t)*(uint32_u *)(((char *)((void *)v19)) - 4) | 0x400000000, v19, v19->f0x2_16);
                v19 = ((struct s_14002e160_33 *)(((char *)((void *)v19)) + 8));
                v20 = v20 - 8;
            } while (v20 != 0);
            return (uint64_t)v1;
        }
        if (v3 == -408367631) {
            v21 = this->f0x20_16;
            if (v21 == 0) {
                return (uint32_t)v3;
            }
            v22 = (struct s_140558560_40 *)(this->f0x18_64 + 4);
            v23 = (uint32_t)v21 << 3;
            do {
                v1 = (struct s_140558560_32 *)sub_140264ac0(v2, (uint64_t)*(uint32_u *)(((char *)((void *)v22)) - 4) | 0x200000000, v22, v22->f0x2_16);
                v22 = ((struct s_14002e160_33 *)(((char *)((void *)v22)) + 8));
                v23 = v23 - 8;
            } while (v23 != 0);
            return (uint64_t)v1;
        }
    }
    v24 = (void *)this->f0x18_64;
    v25 = this->f0x20_16;
    if (v3 == 1558773785) {
        if (__builtin_expect(!!(v25 == 0), 1)) {
            v1 = (struct s_140558560_32 *)(uint64_t)(uint32_t)v3;
        } else {
            v26 = ((struct s_14002e160_33 *)(((char *)(v24)) + 4));
            v27 = (uint32_t)v25 << 3;
            do {
                v1 = (struct s_140558560_32 *)sub_140264ac0(v2, (uint64_t)*(uint32_u *)(((char *)((void *)v26)) - 4) | 0x700000000, v26, v26->f0x2_16);
                v26 = ((struct s_14002e160_33 *)(((char *)((void *)v26)) + 8));
                v27 = v27 - 8;
            } while (v27 != 0);
        }
    } else if (v25 == 0) {
        v1 = (struct s_140558560_32 *)(uint64_t)(uint32_t)v3;
    } else {
        v28 = ((struct s_14002e160_33 *)(((char *)(v24)) + 4));
        v29 = (uint32_t)v25 << 3;
        do {
            v1 = (struct s_140558560_32 *)sub_140264ac0(v2, (uint64_t)*(uint32_u *)(((char *)((void *)v28)) - 4) | 0x300000000, v28, v28->f0x2_16);
            v28 = ((struct s_14002e160_33 *)(((char *)((void *)v28)) + 8));
            v29 = v29 - 8;
        } while (v29 != 0);
    }
    return (uint64_t)v1;
}

void class_14647bd50::vf1()
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4;

    v1 = this->f0x18_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)this->f0x10_64;
    v3 = (uint32_t)v1 << 3;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(((char *)(v2)) + v4);
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            VCALL(v5, 1)(v5);
        }
        v4 = v4 + 8;
    } while (v3 != v4);
    return;
}

uint64_t sub_140558840(struct s_140558840_0 *a1, void *a2, void *a3)
{
    struct s_140558840_32 *v1, *v4;
    uint32_t v2, v3, v7;
    uint64_t v5, v6;

    v1 = (struct s_140558840_32 *)a1->f0x30_64;
    v2 = a1->f0x2c_32;
    if (v2 != 0) {
        v3 = *(uint32_u *)a2;
        v4 = v1;
        v5 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 6);
        do {
            if (v4->f0x0_32 == v3) {
                return sub_14053ec50(((struct s_14053ec50_0 *)(v4)), a3, 0);
            }
            v4 = ((struct s_140558840_32 *)(((char *)((void *)v4)) + 72));
            v5 = v5 - 72;
        } while (v5 != 0);
    }
    if (v2 != a1->f0x28_32) {
        v6 = v2;
    } else {
        v7 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        sub_14203cf20(((struct s_14203cf20_0 *)(((char *)((void *)a1)) + 40)), v7);
        v6 = a1->f0x2c_32;
        v1 = (struct s_140558840_32 *)a1->f0x30_64;
    }
    a1->f0x2c_32 = (uint32_t)v6 + 1;
    v4 = ((struct s_140558840_32 *)(((char *)((void *)v1)) + v6 * 72));
    if (v1 == NULL) {
        return sub_14053ec50(((struct s_14053ec50_0 *)(v4)), a3, 0);
    }
    sub_14364e2c0(v4, *(uint32_u *)a2);
    return sub_14053ec50(((struct s_14053ec50_0 *)(v4)), a3, 0);
}

int32_t sub_1405588f0(struct s_1405588f0_0 *a1, struct s_1405588f0_1 *a2)
{
    struct s_1405588f0_32 *v1;
    uint32_t v2, v10;
    void *v3, *v8, *v9, *v11, *v13, *v14;
    uint64_t v4, v5, v7;
    struct s_1405588f0_33 *v6;
    struct s_140558a10_1 *v12;

    if (__builtin_expect(!!(a2->f0x0_64 == 0), 0)) {
        return 0;
    }
    v1 = (struct s_1405588f0_32 *)a1->f0x20_64;
    for (;;) {
        v2 = v1->f0xc_32;
        if (v2 == 0) goto continue_b11;
        v3 = (void *)v1->f0x10_64;
        v4 = (uint64_t)v2 << 3;
        v5 = 0;
        do {
            v6 = ((struct s_1401b62c0_32 *)(*(ptr_u *)(((char *)(v3)) + v5)));
            if (v6 == NULL) goto continue_b10;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 0))(v6, 0x24e7293a)   != 0) {
                v7 = v6->f0x20_64;
                goto break_b7;
            }
        continue_b10:
            v5 = v5 + 8;
        } while (v4 != v5);
    continue_b11:
        v1 = (struct s_1405588f0_32 *)v1->f0x28_64;
        if (v1 == NULL) {
            v7 = 0;
            break;
        }
    }
break_b7:
    v8 = (void *)a2->f0x0_64;
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v8, 9))(v8, v7)   != 0), 0)) {
        v9 = (void *)a1->f0x70_64;
        v10 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
        if (v9 == NULL) {
            return v10;
        }
        VCALL(v9, 6)(v9);
        v11 = (void *)a1->f0x70_64;
        if (v11 != NULL) {
            VCALL(v11, 3)(v11, 1);
        }
        a1->f0x70_64 = 0;
        return v10;
    }
    v12 = (struct s_140558a10_1 *)a2->f0x8_64;
    if (__builtin_expect(!!(v12 != NULL), 1)) {
        return sub_140558a10(a1, v12, ((void *)(a2->f0x0_64)), v7);
    }
    v13 = (void *)a1->f0x70_64;
    if (v13 != NULL) {
        VCALL(v13, 6)(v13, v12);
        v14 = (void *)a1->f0x70_64;
        if (v14 != NULL) {
            VCALL(v14, 3)(v14, 1);
        }
        a1->f0x70_64 = 0;
    }
    return 0;
}

int8_t sub_140558a10(struct s_140558a10_0 *a1, struct s_140558a10_1 *a2, void *a3, uint64_t a4)
{
    void *v1, *v2;
    uint64_t v3;
    uint8_t v4;

    v1 = (void *)a1->f0x70_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 15))(v1)   != 0) {
            v2 = (void *)a1->f0x70_64;
            v3 = VCALL(v2, 13)(v2);
            v4 = 1;
            if ((uint8_t)v3 != 0) {
                return v4;
            }
        }
    }
    if (a2 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 5))(a2, 0x674959ec)   != 0) {
            sub_140558a90(a1, a2, a3, a4);
            return 1;
        }
    }
    return 0;
}

void sub_140558a90(struct s_140558a90_0 *a1, struct s_140558a90_1 *a2, void *a3, uint64_t a4)
{
    void *v1, *v2, *v3, *v5, *v7;
    uint64_t v4, v6;
    uint8_t local_58[32];

    v1 = (void *)a1->f0x20_64;
    if (__builtin_expect(!!((uint8_t)sub_1408e17d0(((struct s_140005030_32 *)(*(uint64_u *)v1))) != 0), 0)) {
        return;
    }
    v2 = (void *)VCALL(a2, 14)(a2, v1, a1);
    if (v2 == NULL) {
        return;
    }
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v2, 0))(v2, 0x20ce4c48)   == 0), 0)) {
        VCALL(v2, 3)(v2, 1); return;
    }
    v3 = (void *)a1->f0x70_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        VCALL(v3, 6)(v3);
    }
    v4 = VCALL(v2, 0)(v2, 0x20ce4c48);
    v5 = (void *)a1->f0x70_64;
    v6 = (uint8_t)v4 != 0 ? (uint64_t)v2 : 0;
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        VCALL(v5, 3)(v5, 1);
        v4 = (uint32_t)v4;
    }
    a1->f0x70_64 = v6;
    if ((uint8_t)v4 == 0) {
        return;
    }
    if (__builtin_expect(!!(a3 != NULL && a4 != 0), 1)) {
        VCALL(a3, 8)(a3, a4);
    }
    *(uint128_u *)&local_58[16] = 0;
    *(uint64_u *)&local_58[8] = a1->f0x10_64;
    *(uint32_u *)local_58 = a2->f0x10_32;
    *(uint32_u *)&local_58[28] = a1->f0x94_32;
    VCALL(a2, 18)(a2, local_58);
    v7 = (void *)a1->f0x70_64;
    VCALL(v7, 5)(v7, local_58);
    return;
}

uint64_t class_146481d30::vf5(struct s_140558c40_1 *a2)
{
    return ((struct class_146480a10 *)((struct class_146480a10 *)this))->vf5(a2);
}

void class_146480850::vf18()
{
    void *v1;

    v1 = (void *)this->f0x98_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 8)(v1); return;
}

int32_t class_146480800::vf8(struct s_140003730_35 *a2)
{
    uint32_t v1;

    v1 = this->f0x18_32;
    a2->f0x18_32 = v1;
    return v1;
}

uint64_t class_146480850::vf14(uint64_t a2, uint64_t a3)
{
    void *v1;

    v1 = (void *)this->f0x98_64;
    if (v1 == NULL) {
        return 0;
    }
    return VCALL(v1, 4)(v1, this, a2, a3);
}

uint64_t class_146480a10::vf5(struct s_140558c40_1 *a2)
{
    uint64_t v1;
    struct s_1436313d0_0 *v2;

    this->f0x94_32 = a2->f0x1c_32;
    ((struct class_14647c600 *)((struct class_14647c600 *)this))->vf5(a2);
    v1 = sub_14055a6c0(this, a2->f0x18_32);
    v2 = (struct s_1436313d0_0 *)this->f0x60_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        return sub_1436313d0(v2, a2);
    }
    return v1;
}

void sub_140558c90(struct class_146480a10 *a1)
{
    struct s_140558c90_32 *v1, *v2, *v3, *v4, *v5, *v6, *v7;
    uint64_t v8, v12, v13;
    struct s_140558c90_33 *v9;
    uint32_t v10;
    void *v11;
    struct s_140558c90_34 *v14;

    a1->f0x8c_8 = 1;
    a1->f0x90_32 = a1->f0x90_32 + 1;
    v1 = (struct s_140558c90_32 *)a1->f0x68_64;
    if (v1 != NULL) {
        v2 = (struct s_140558c90_32 *)a1->f0x70_64;
        if (v2 == NULL) {
            VCALL(v1, 10)(v1);
        } else {
            sub_1405591d0(v1->f0x2c_32, ((void *)(v1->f0x30_64)), v2);
            v3 = (struct s_140558c90_32 *)a1->f0x68_64;
            if (v3 != NULL) {
                VCALL(v3, 10)(v3);
            }
        }
    }
    v4 = (struct s_140558c90_32 *)a1->f0x78_64;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        VCALL(v4, 6)(v4);
        v5 = (struct s_140558c90_32 *)a1->f0x68_64;
        v6 = (struct s_140558c90_32 *)a1->f0x78_64;
        if (v6 != v5) {
            a1->f0x68_64 = 0;
            a1->f0x78_64 = (uint64_t)v5;
            if (v6 == NULL) goto L_b7;
            VCALL(v6, 3)(v6, 1);
            v5 = (struct s_140558c90_32 *)a1->f0x68_64;
        }
        a1->f0x80_32 = 0;
        v7 = (struct s_140558c90_32 *)a1->f0x70_64;
        if (__builtin_expect(!!(v5 == v7), 0)) {
            v7 = v5;
        } else {
            a1->f0x70_64 = 0;
            a1->f0x68_64 = (uint64_t)v7;
            if (__builtin_expect(!!(v5 != NULL), 0)) {
                VCALL(v5, 3)(v5, 1);
                v7 = (struct s_140558c90_32 *)a1->f0x68_64;
            }
        }
        if (v7 != NULL) goto L_b9;
        sub_140558e80(((struct s_14049f7d0_32 *)(a1->f0x58_64)));
        a1->f0x8c_8 = 0;
        return;
    }
    v8 = a1->f0x68_64;
    if (v8 != 0) {
        a1->f0x68_64 = 0;
        a1->f0x78_64 = v8;
    }
L_b7:
    a1->f0x80_32 = 0;
    v7 = (struct s_140558c90_32 *)a1->f0x70_64;
    if (__builtin_expect(!!(v7 == NULL), 0)) {
        sub_140558e80(((struct s_14049f7d0_32 *)(a1->f0x58_64)));
        a1->f0x8c_8 = 0;
        return;
    }
    a1->f0x70_64 = 0;
    a1->f0x68_64 = (uint64_t)v7;
L_b9:
    VCALL(v7, 8)(v7);
    sub_140558e40(((struct class_14647c8f0 *)(a1->f0x58_64)), ((void *)(a1->f0x68_64)));
    v9 = (struct s_140558c90_33 *)a1->f0x20_64;
    do {
        v10 = v9->f0xc_32;
        if (v10 == 0) goto continue_b15;
        v11 = (void *)v9->f0x10_64;
        v12 = (uint64_t)v10 << 3;
        v13 = 0;
        do {
            v14 = ((struct s_14020dc40_33 *)(*(ptr_u *)(((char *)(v11)) + v13)));
            if (v14 == NULL) goto continue_b14;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v14, 0))(v14, 0xa89cbb7d)   == 0) goto continue_b14;
            if ((uint8_t)sub_1450e0320(v14, ((struct class_14647c600 *)(a1->f0x68_64))) == 0) {
                a1->f0x8c_8 = 0;
                return;
            }
            sub_140559000(v14->f0x2c_32, ((struct s_14020c770_1 *)(v14->f0x30_64)), a1);
            a1->f0x8c_8 = 0;
            return;
        continue_b14:
            v13 = v13 + 8;
        } while (v12 != v13);
    continue_b15:
        v9 = (struct s_140558c90_33 *)v9->f0x28_64;
    } while (v9 != NULL);
    a1->f0x8c_8 = 0;
    return;
}

void sub_140558e40(struct s_140558e40_0 *a1, void *a2)
{
    sub_140558e80(((struct s_14049f7d0_32 *)(a1)));
    a1->f0x40_64 = VCALL(a2, 17)(a2);
    sub_145302990(a1); return;
}

uint64_t class_14647c600::vf17()
{
    return this->f0x8_64 + 40;
}

uint64_t sub_140558e80(struct s_140558e80_0 *a1)
{
    uint64_t v1;

    v1 = VCALL(a1, 5)(a1);
    a1->f0x60_64 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 64) = v256(0, 0, 0, 0);
    return v1;
}

void class_14647c830::vf5()
{
    this->sub_1405598a0();
    this->sub_140558ed0(); return;
}

void class_14647c830::sub_140558ed0()
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;
    struct s_140558f50_0 *v5;

    v1 = this->f0x1c_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        this->f0x1c_32 = 0;
        return;
    }
    v2 = (void *)this->f0x20_64;
    v3 = (uint64_t)v1 << 4;
    v4 = 0;
    for (;;) {
        v5 = ((struct s_140558f50_0 *)(*(ptr_u *)(((char *)(v2)) + v4 + 8)));
        if (v5 != NULL) {
            sub_140558f40(v5);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 16);
        }
        v4 = v4 + 16;
        if (v3 == v4) break;
    }
    this->f0x1c_32 = 0;
    return;
}

void sub_140558f40(struct s_140558f50_0 *a1)
{
    sub_140558f50(a1); return;
}

void sub_140558f50(struct s_140558f50_0 *a1)
{
    struct s_1405590b0_0 *v1;

    v1 = (struct s_1405590b0_0 *)a1->f0x0_64;
    if (v1 != NULL) {
        sub_1405590b0(v1, a1);
        a1->f0x0_64 = 0;
        a1->f0x8_32 = 0xffffffff;
    }
    return;
}

void class_146480950::vf10()
{
    ((struct class_14647c600 *)((struct class_14647c600 *)this))->vf10();
    ((struct class_14647c600 *)(this))->sub_14020e240(); return;
}

void class_14647c600::vf10()
{
    struct s_140558fa0_32 *v1;

    sub_140cb1a90(((struct class_146481ad0 *)(this)), ((struct s_1400095e0_32 *)(((char *)((void *)this)) + 40)));
    sub_145301fc0(((struct class_146481ad0 *)(this)), ((struct s_1400095e0_32 *)(this->f0x8_64 + 120)));
    v1 = (struct s_140558fa0_32 *)this->f0x8_64;
    sub_14055a4f0(this, v1->f0x8c_32, ((void *)(v1->f0x90_64)));
    sub_14055a4f0(this, this->f0x3c_32, ((void *)(this->f0x40_64))); return;
}

uint64_t class_146481d30::vf17()
{
    return this->f0x98_64 + 40;
}

void sub_140559000(uint32_t a1, struct s_1436312b0_0 *a2, void *a3)
{
    uint64_t v1, v2;

    if (a1 != 0) {
        v1 = a1;
        v2 = (v1 << 3) + (v1 << 6);
        do {
            sub_1436312b0(a2, a3);
            a2 = ((struct s_14020c770_1 *)(((char *)((void *)a2)) + 72));
            v2 = v2 - 72;
        } while (v2 != 0);
    }
    return;
}

uint64_t sub_140559040(struct class_1466399a0 *a1)
{
    return a1->f0x40_64;
}

uint64_t class_14647c8f0::vf10()
{
    return *(uint64_u *)this->f0x48_64;
}

void class_14647c8f0__vf7(struct class_14647c8f0 *self, uint64_t a2)
{
    void *v1;
    struct s_140559060_32 *v2;
    uint64_t v3, v4;
    uint32_t v5;

    if (a2 == 0) {
        return;
    }
    v1 = (void *)self->f0x48_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140559060_32 *)self->f0x10_64;
    v3 = sub_14519fa20(v2, ((void *)(a2)));
    if ((int32_t)v3 >= 0 && (uint32_t)v3 < v2->f0x4_32) {
        v4 = (uint64_t)v1 + ((uint64_t)((uint32_t)v3 >> 5) << 2) + 8;
        v5 = *(uint32_u *)v4;
        if (!((v5 >> ((uint32_t)v3 & 0x1f)) & 1)) {
            *(uint32_u *)v4 = v5 | ((uint32_t)1 << ((uint8_t)v3 & 0x1f));
        }
    }
    return;
}

void sub_1405590b0(struct s_1405590b0_0 *a1, void *a2)
{
    uint32_t v1, v5;
    void *v2, *v3, *v6, *v7, *v11;
    uint64_t v4, v8, v9, v10, v12;

    sub_140004b40(((struct s_140004b40_0 *)(&g_148efc4d0)));
    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_148efc4d0))); return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = v2;
    v4 = 0;
    while (*(uint64_u *)v3 != (uint64_t)a2) {
        v4 = v4 + 1;
        if (v1 == v4) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_148efc4d0))); return;
        }
        v3 = ((char *)(v3)) + 112;
    }
    v5 = v1 - 1;
    if (v5 != (uint32_t)v4) {
        v6 = ((char *)(v2)) + (uint64_t)v5 * 112;
        *(uint64_u *)v3 = *(uint64_u *)v6;
        v7 = ((char *)(v3)) + 104;
        v8 = *(uint64_u *)v7;
        if (v8 != 0) {
            ((fn_t)v8)(((uint64_t)v3 + 23) & 0xfffffffffffffff0);
        }
        v9 = *(uint64_u *)(((char *)(v6)) + 96);
        if (v9 != 0) {
            ((fn_t)v9)(((uint64_t)v3 + 23) & 0xfffffffffffffff0, ((uint64_t)v6 + 23) & 0xfffffffffffffff0);
        }
        *(uint64_u *)(((char *)(v3)) + 88) = *(uint64_u *)(((char *)(v6)) + 88);
        *(uint64_u *)(((char *)(v3)) + 96) = v9;
        *(uint64_u *)v7 = *(uint64_u *)(((char *)(v6)) + 104);
        v4 = a1->f0x4_32 - 1;
        v10 = v4;
        v2 = (void *)a1->f0x8_64;
    } else {
        v10 = v5;
    }
    a1->f0x4_32 = v4;
    v11 = ((char *)(v2)) + v10 * 112;
    v12 = *(uint64_u *)(((char *)(v11)) + 104);
    if (v12 != 0) {
        ((fn_t)v12)(((uint64_t)v11 + 23) & 0xfffffffffffffff0);
    }
    *(uint64_u *)a2 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_148efc4d0))); return;
}

uint128_t sub_1405591b0(void *a1, void *a2)
{
    uint128_t xmm0;
    v256_t v1;

    if (a1 != NULL) {
        v1 = *(v256_u *)a2;
        *(v256_u *)(((char *)(a1)) + 16) = *(v256_u *)(((char *)(a2)) + 16);
        *(v256_u *)a1 = v1;
        xmm0 = trunc128_256(v1);
    }
    return xmm0;
}

void sub_1405591d0(uint32_t a1, void *a2, struct s_1405591d0_2 *a3)
{
    void *v1, *v3, *v6, *v8, *v9;
    struct s_1405591d0_32 *v2;
    uint32_t v4, v5;
    uint64_t v7;
    struct s_1405591d0_33 *v10;
    uint32_t local_50;
    uint8_t local_4c[12];

    if (a1 == 0) {
        return;
    }
    v1 = ((char *)(a2)) + ((uint64_t)a1 << 3);
    for (;;) {
        v2 = ((struct s_140095400_0 *)(*(ptr_u *)a2));
        if (v2 != NULL) {
            if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v2, 9))(v2)   != 0), 0)) {
                v3 = (void *)a3->f0x30_64;
                v4 = a3->f0x2c_32;
                if (v4 == 0) {
                    v5 = 0;
                    v6 = v3;
                } else {
                    v7 = (uint64_t)v4 << 3;
                    *(ptr_u *)&local_4c[4] = ((char *)(v3)) + v7;
                    for (;;) {
                        v8 = *(ptr_u *)(*(uint64_u *)v3 + 8);
                        VCALL(v8, 3)(v8, local_4c);
                        v9 = (void *)v2->f0x8_64;
                        VCALL(v9, 3)(v9, &local_50);
                        if (*(uint32_u *)local_4c == local_50) break;
                        if (v7 == 8) {
                            v3 = *(ptr_u *)&local_4c[4];
                            break;
                        }
                        v3 = ((char *)(v3)) + 8;
                        v7 = v7 - 8;
                    }
                    v5 = a3->f0x2c_32;
                    v6 = v3;
                    v3 = (void *)a3->f0x30_64;
                }
                if ((uint64_t)v6 != (uint64_t)v3 + ((uint64_t)v5 << 3)) {
                    v10 = ((struct s_140095400_0 *)(*(ptr_u *)v6));
                    VCALL(v10, 10)(v10, v2);
                }
            }
        }
        a2 = ((char *)(a2)) + 8;
        if (a2 == v1) break;
    }
    return;
}

int32_t class_146480780::vf1(struct s_14004dc20_0 *a2, struct s_1400535c0_34 *a3, uint64_t a4)
{
    struct s_1405592b0_32 *v1;
    struct s_1405592b0_33 *v2;
    struct s_1405592b0_34 *v3;
    struct s_1405592b0_2 *v4;
    uint64_t v5, v6, v11;
    uint32_t v7, v8, v9, v10;
    uint32_t local_e4;
    uint64_t local_e0;
    uint8_t local_d1[89];
    uint8_t local_78[32];
    uint8_t local_58[32];

    if (a3 == NULL) {
        return 0;
    }
    if (this->f0xc_32 != 0 && this->f0x8_32 == 0) {
        return 0;
    }
    v1 = (struct s_1405592b0_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1405592b0_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1405592b0_34 *)v2->f0x6e68_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = ((uint8_t (*)(FD_ANYARGS))VCALL(a3, 0))(a3, 0x693343f5)   != 0 ? a3 : NULL;
    if (v4 != NULL) {
        sub_1455220f0(((struct class_14647c8f0 *)(v4)), &local_e0);
        v5 = local_e0;
    } else {
        v5 = 0;
    }
    v6 = (uint64_t)local_d1 & 0xfffffffffffffff0;
    if (v6 != 0) {
        *(ptr_u *)v6 = this;
        *(ptr_u *)(v6 + 8) = v3;
        *(ptr_u *)(v6 + 16) = v4;
        *(uint64_u *)(v6 + 24) = v5;
        *(ptr_u *)(v6 + 32) = a3;
        *(uint64_u *)(v6 + 40) = a4;
    }
    *(ptr_u *)&local_d1[65] = (void *)sub_14158eb60;
    *(ptr_u *)&local_d1[73] = (void *)sub_1405591b0;
    *(ptr_u *)&local_d1[81] = (void *)sub_144e89130;
    if (__builtin_expect(!!(this->f0xc_32 != 0), 0)) {
        *(uint64_u *)local_78 = v6;
        *(ptr_u *)&local_78[8] = (void *)sub_14158eb60;
        *(ptr_u *)&local_78[16] = (void *)sub_1405591b0;
        *(ptr_u *)&local_78[24] = (void *)sub_144e89130;
        sub_140559610(v3, sub_140559540(((struct s_140070840_0 *)(a3)), a4), local_78);
        v7 = this->f0x8_32;
        if (v7 == 0) goto L_b14;
        v8 = (uint8_t)sub_140315760(v3->f0x44_32, ((void *)(v3->f0x48_64)), v7) != 0 ? v7 : 0;
        v9 = v7;
    } else {
        *(uint64_u *)local_58 = v6;
        *(ptr_u *)&local_58[8] = (void *)sub_14158eb60;
        *(ptr_u *)&local_58[16] = (void *)sub_1405591b0;
        *(ptr_u *)&local_58[24] = (void *)sub_144e89130;
        sub_1405594c0(((struct s_140003fc0_0 *)(v3)), sub_140559540(((struct s_140070840_0 *)(a3)), a4), local_58);
        sub_140315730(((struct s_14014bcc0_33 *)(v3)), &local_e4);
        v8 = local_e4;
        v9 = this->f0x8_32;
    }
    if (__builtin_expect(!!(v8 == v9 || (v8 != 0 && v9 == 0)), 1)) {
    L_b14:
        VCALL(a3, 7)(a3, a4);
        v10 = 1;
    } else {
        v10 = 0;
    }
    v11 = *(uint64_u *)&local_d1[81];
    if (v11 == 0) {
        return v10;
    }
    ((fn_t)v11)(v6);
    return v10;
}

int8_t class_14647c890__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x9dcef8ea) | (a2 == 0x16c9a1cb);
}

void sub_1405594c0(struct s_140559640_0 *a1, struct s_143632430_1 *a2, void *a3)
{
    uint8_t local_28[32];

    *(v256_u *)local_28 = *(v256_u *)a3;
    sub_1405594f0(a1, a2, local_28);
    return;
}

void sub_1405594f0(struct s_140559640_0 *a1, struct s_143632430_1 *a2, void *a3)
{
    uint8_t local_28[32];

    *(v256_u *)local_28 = *(v256_u *)a3;
    sub_140559640(a1, a2, ((struct s_140007b80_0 *)(local_28)));
    return;
}

int8_t class_14647c8f0__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x9dcef8ea) | (a2 == 0x693343f5);
}

struct s_140559540_16 *sub_140559540(struct s_140559540_0 *a1, uint64_t a2)
{
    struct s_140559540_16 *v1;
    uint32_t v2, v5, v6;
    uint64_t v3, v7;
    void *v4, *v8;

    v1 = (struct s_140559540_16 *)sub_144f97130(16);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffffffff;
        *(uint128_u *)v1 = 0;
    }
    v2 = a1->f0x1c_32;
    if (v2 != a1->f0x18_32) {
        v3 = v2;
        v4 = (void *)a1->f0x20_64;
    } else {
        v5 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v4 = (void *)sub_144d9c140(8, (uint64_t)v5 << 4);
        v6 = a1->f0x1c_32;
        if (v6 != 0) {
            memcpy(v4, ((void *)(a1->f0x20_64)), (uint64_t)v6 << 4);
        }
        v7 = a1->f0x20_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        a1->f0x20_64 = (uint64_t)v4;
        a1->f0x18_32 = v5;
        v3 = a1->f0x1c_32;
    }
    a1->f0x1c_32 = v3 + 1;
    if (v4 != NULL) {
        v8 = ((char *)(v4)) + ((uint64_t)(uint32_t)v3 << 4);
        *(uint64_u *)v8 = a2;
        *(ptr_u *)(((char *)(v8)) + 8) = v1;
    }
    return v1;
}

void sub_140559610(void *a1, struct s_143632430_1 *a2, void *a3)
{
    uint8_t local_28[32];

    *(v256_u *)local_28 = *(v256_u *)a3;
    sub_140559640(((struct s_140003fc0_0 *)(((char *)(a1)) + 80)), a2, ((struct s_140007b80_0 *)(local_28)));
    return;
}

void sub_140559640(struct s_140559640_0 *a1, struct s_143632430_1 *a2, struct s_140559640_2 *a3)
{
    uint128_t v1;
    uint64_t v2, v3, v6, v9, v10, v13, v14, v15, v16, v17, v18, v20;
    uint32_t v4, v5, v7;
    void *v8, *v11, *v12, *v19;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint8_t local_b1[89];

    sub_140004b40(((struct s_140004b40_0 *)(&g_148efc4d0)));
    if (__builtin_expect(!!((uint8_t)sub_143632430(((struct s_140003340_34 *)(a1)), a2) == 0), 1)) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_148efc4d0)));
        return;
    }
    v1 = *(uint128_u *)(((char *)((void *)a3)) + 16);
    v2 = a3->f0x0_64;
    v3 = a3->f0x8_64;
    local_c8 = (uint64_t)a2;
    if (v2 == 0) {
        if (v3 == 0) {
            *(uint128_u *)&local_b1[65] = 0;
        } else {
            *(uint64_u *)((uint64_t)local_b1 & 0xfffffffffffffff0) = v3;
            *(ptr_u *)&local_b1[65] = (void *)sub_1406b9e30;
            *(ptr_u *)&local_b1[73] = (void *)sub_145220e00;
        }
        *(uint64_u *)&local_b1[81] = 0;
    } else {
        ((fn_t)(uint64_t)v1)((uint64_t)local_b1 & 0xfffffffffffffff0, v2);
        *(uint64_u *)&local_b1[65] = v3;
        *(uint128_u *)&local_b1[73] = v1;
    }
    v4 = a1->f0x4_32;
    if (v4 == a1->f0x0_32) {
        v5 = (v4 > 1 ? v4 >> 1 : 1) + v4;
        v6 = sub_144d9c140(8, (uint64_t)v5 * 112);
        v7 = a1->f0x4_32;
        if (__builtin_expect(!!(v7 != 0), 0)) {
            v8 = (void *)a1->f0x8_64;
            v9 = (uint64_t)v7 * 112;
            local_d0 = v6 + 23;
            local_d8 = (uint64_t)v8 + 23;
            v10 = 0;
            do {
                v11 = (void *)(v6 + v10);
                if (v11 == NULL) goto continue_b15;
                v12 = ((char *)(v8)) + v10;
                *(uint64_u *)v11 = *(uint64_u *)v12;
                v13 = *(uint64_u *)(((char *)(v12)) + 96);
                if (v13 != 0) {
                    ((fn_t)v13)((local_d0 + v10) & 0xfffffffffffffff0, (local_d8 + v10) & 0xfffffffffffffff0);
                }
                *(uint64_u *)(((char *)(v11)) + 88) = *(uint64_u *)(((char *)(v12)) + 88);
                *(uint64_u *)(((char *)(v11)) + 96) = v13;
                *(uint64_u *)(((char *)(v11)) + 104) = *(uint64_u *)(((char *)(v12)) + 104);
            continue_b15:
                v10 = v10 + 112;
            } while (v9 != v10);
            v14 = 0;
            do {
                v15 = *(uint64_u *)(((char *)(v8)) + v14 + 104);
                if (v15 != 0) {
                    ((fn_t)v15)((local_d8 + v14) & 0xfffffffffffffff0);
                }
                v14 = v14 + 112;
            } while (v9 != v14);
        }
        v16 = a1->f0x8_64;
        if (v16 != 0) {
            sub_144d9c130(v16);
        }
        a1->f0x8_64 = v6;
        a1->f0x0_32 = v5;
        v17 = a1->f0x4_32;
    } else {
        v17 = v4;
        v6 = a1->f0x8_64;
    }
    a1->f0x4_32 = v17 + 1;
    if (v6 == 0) {
        v18 = *(uint64_u *)&local_b1[81];
    } else {
        v19 = (void *)(v6 + (uint64_t)(uint32_t)v17 * 112);
        *(uint64_u *)v19 = local_c8;
        v20 = *(uint64_u *)&local_b1[73];
        if (v20 != 0) {
            ((fn_t)v20)(((uint64_t)v19 + 23) & 0xfffffffffffffff0, (uint64_t)local_b1 & 0xfffffffffffffff0);
        }
        *(uint64_u *)(((char *)(v19)) + 88) = *(uint64_u *)&local_b1[65];
        *(uint64_u *)(((char *)(v19)) + 96) = v20;
        v18 = *(uint64_u *)&local_b1[81];
        *(uint64_u *)(((char *)(v19)) + 104) = v18;
    }
    if (v18 != 0) {
        ((fn_t)v18)((uint64_t)local_b1 & 0xfffffffffffffff0);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_148efc4d0)));
    return;
}

uint64_t class_14647c830::sub_1405598a0()
{
    uint32_t v1, v3, v4, v5, v8, v9;
    void *v2, *v7, *v10, *v15, *v17, *v19, *v21, *v23, *v25, *v27, *v29, *v31, *v33, *v35, *v37, *v39,
        *v41, *v43, *v45;
    uint64_t v6, v11, v12, v13, v14, v16, v18, v20, v22, v24, v26, v28, v30, v32, v34, v36, v38, v40,
        v42, v44, v46;

    v1 = this->f0x28_32;
    v2 = (void *)this->f0x30_64;
    v3 = v1 << 4;
    if (v3 != 0) {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 1808 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    } else {
        v4 = 0;
    }
    v6 = (uint64_t)(v4 >> 4) * 1808 + (v4 & 0xf) * 112;
    if (v6 != (uint64_t)(v1 & 0xfffffff) * 1808) {
        v7 = ((char *)(v2)) + (v6 + 16);
        for (;;) {
            sub_14055bf90(this, *(uint32_u *)v7);
            if (v4 == v3) {
                v8 = v3;
            } else {
                v8 = v4 + 1;
                for (;;) {
                    if (v8 >= v3) {
                        if (__builtin_expect(!!(v8 == v3), 1)) {
                            v8 = v3;
                            break;
                        }
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v8 >> 4) * 1808 + (v8 & 0xf)))) break;
                    v8 = v8 + 1;
                }
            }
            v9 = this->f0x28_32;
            v10 = (void *)this->f0x30_64;
            v11 = (uint64_t)(v8 & 0xf) * 112 + ((uint64_t)(v8 >> 4) * 1808 + (uint64_t)v2);
            v7 = (void *)(v11 + 16);
            if (v11 == (uint64_t)(v9 & 0xfffffff) * 1808 + (uint64_t)v10) {
                v12 = v9;
                v2 = v10;
                break;
            }
            v4 = v8;
        }
    } else {
        v12 = v1;
    }
    if ((uint32_t)v12 == 0) {
        this->f0x2c_32 = 0;
        return v12;
    }
    v12 = (uint32_t)v12;
    v13 = v12 * 1808;
    v14 = 0;
    for (;;) {
        v15 = ((char *)(v2)) + v14;
        if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
            *(uint8_t *)v15 = 128;
            v16 = *(uint64_u *)(((char *)(v15)) + 120);
            if (v16 != 0) {
                v12 = ((fn_t)v16)(((uint64_t)v15 + 39) & 0xfffffffffffffff0);
            }
        }
        v17 = ((char *)(v15)) + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
            *(uint8_t *)v17 = 128;
            v18 = *(uint64_u *)(((char *)(v15)) + 232);
            if (v18 != 0) {
                v12 = ((fn_t)v18)(((uint64_t)v15 + 151) & 0xfffffffffffffff0);
            }
        }
        v19 = ((char *)(v15)) + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
            *(uint8_t *)v19 = 128;
            v20 = *(uint64_u *)(((char *)(v15)) + 344);
            if (v20 != 0) {
                v12 = ((fn_t)v20)(((uint64_t)v15 + 263) & 0xfffffffffffffff0);
            }
        }
        v21 = ((char *)(v15)) + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
            *(uint8_t *)v21 = 128;
            v22 = *(uint64_u *)(((char *)(v15)) + 456);
            if (v22 != 0) {
                v12 = ((fn_t)v22)(((uint64_t)v15 + 375) & 0xfffffffffffffff0);
            }
        }
        v23 = ((char *)(v15)) + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
            *(uint8_t *)v23 = 128;
            v24 = *(uint64_u *)(((char *)(v15)) + 568);
            if (v24 != 0) {
                v12 = ((fn_t)v24)(((uint64_t)v15 + 487) & 0xfffffffffffffff0);
            }
        }
        v25 = ((char *)(v15)) + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
            *(uint8_t *)v25 = 128;
            v26 = *(uint64_u *)(((char *)(v15)) + 680);
            if (v26 != 0) {
                v12 = ((fn_t)v26)(((uint64_t)v15 + 599) & 0xfffffffffffffff0);
            }
        }
        v27 = ((char *)(v15)) + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
            *(uint8_t *)v27 = 128;
            v28 = *(uint64_u *)(((char *)(v15)) + 792);
            if (v28 != 0) {
                v12 = ((fn_t)v28)(((uint64_t)v15 + 711) & 0xfffffffffffffff0);
            }
        }
        v29 = ((char *)(v15)) + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
            *(uint8_t *)v29 = 128;
            v30 = *(uint64_u *)(((char *)(v15)) + 904);
            if (v30 != 0) {
                v12 = ((fn_t)v30)(((uint64_t)v15 + 823) & 0xfffffffffffffff0);
            }
        }
        v31 = ((char *)(v15)) + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
            *(uint8_t *)v31 = 128;
            v32 = *(uint64_u *)(((char *)(v15)) + 1016);
            if (v32 != 0) {
                v12 = ((fn_t)v32)(((uint64_t)v15 + 935) & 0xfffffffffffffff0);
            }
        }
        v33 = ((char *)(v15)) + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
            *(uint8_t *)v33 = 128;
            v34 = *(uint64_u *)(((char *)(v15)) + 1128);
            if (v34 != 0) {
                v12 = ((fn_t)v34)(((uint64_t)v15 + 1047) & 0xfffffffffffffff0);
            }
        }
        v35 = ((char *)(v15)) + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
            *(uint8_t *)v35 = 128;
            v36 = *(uint64_u *)(((char *)(v15)) + 1240);
            if (v36 != 0) {
                v12 = ((fn_t)v36)(((uint64_t)v15 + 1159) & 0xfffffffffffffff0);
            }
        }
        v37 = ((char *)(v15)) + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
            *(uint8_t *)v37 = 128;
            v38 = *(uint64_u *)(((char *)(v15)) + 1352);
            if (v38 != 0) {
                v12 = ((fn_t)v38)(((uint64_t)v15 + 1271) & 0xfffffffffffffff0);
            }
        }
        v39 = ((char *)(v15)) + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
            *(uint8_t *)v39 = 128;
            v40 = *(uint64_u *)(((char *)(v15)) + 1464);
            if (v40 != 0) {
                v12 = ((fn_t)v40)(((uint64_t)v15 + 1383) & 0xfffffffffffffff0);
            }
        }
        v41 = ((char *)(v15)) + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
            *(uint8_t *)v41 = 128;
            v42 = *(uint64_u *)(((char *)(v15)) + 1576);
            if (v42 != 0) {
                v12 = ((fn_t)v42)(((uint64_t)v15 + 1495) & 0xfffffffffffffff0);
            }
        }
        v43 = ((char *)(v15)) + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
            *(uint8_t *)v43 = 128;
            v44 = *(uint64_u *)(((char *)(v15)) + 1688);
            if (v44 != 0) {
                v12 = ((fn_t)v44)(((uint64_t)v15 + 1607) & 0xfffffffffffffff0);
            }
        }
        v45 = ((char *)(v15)) + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
            *(uint8_t *)v45 = 128;
            v46 = *(uint64_u *)(((char *)(v15)) + 1800);
            if (v46 != 0) {
                v12 = ((fn_t)v46)(((uint64_t)v15 + 1719) & 0xfffffffffffffff0);
            }
        }
        v14 = v14 + 1808;
        if (v13 == v14) break;
    }
    this->f0x2c_32 = 0;
    return v12;
}

uint64_t sub_140559df0(struct s_140559df0_0 *a1)
{
    return a1->f0x118_64 + 40;
}

void class_146481d30::vf8()
{
    struct s_140559e00_32 *v1;

    ((struct class_146480a10 *)((struct class_146480a10 *)this))->vf8();
    sub_145301fc0(((struct class_146481ad0 *)(this)), ((struct s_1400095e0_32 *)(this->f0x98_64 + 88)));
    v1 = (struct s_140559e00_32 *)this->f0x98_64;
    sub_140559e70(this, v1->f0x8c_32, ((void *)(v1->f0x90_64))); return;
}

void class_146480a10::vf8()
{
    ((struct class_14647c600 *)((struct class_14647c600 *)this))->vf8();
    sub_140558c90(this); return;
}

void sub_140559e70(void *a1, uint32_t a2, void *a3)
{
    uint64_t v1, v2;
    void *v3;

    if (__builtin_expect(!!(a2 == 0), 1)) {
        return;
    }
    v1 = (uint64_t)a2 << 3;
    v2 = 0;
    for (;;) {
        v3 = *(ptr_u *)(((char *)(a3)) + v2);
        if (v3 != NULL) {
            VCALL(v3, 6)(v3, a1);
        }
        v2 = v2 + 8;
        if (v1 == v2) break;
    }
    return;
}

void class_146483530::vf6(struct s_1401bcff0_0 *a2)
{
    this->sub_14055a2c0(a2); return;
}

uint64_t class_146482ec0::vf6(struct s_140212470_32 *a2)
{
    struct s_140559ed0_32 *v1;
    struct s_14055b8f0_2 *v2;

    v1 = (struct s_140559ed0_32 *)sub_14020cc20(((struct s_1400016d0_33 *)(a2->f0x10_64)));
    if (v1 != NULL) {
        v1 = (struct s_140559ed0_32 *)sub_144f12500(v1->f0x9c_32);
        if (v1 != NULL) {
            v2 = (struct s_14055b8f0_2 *)sub_140559f30(((struct s_140559f30_0 *)(a2)));
            if (v2 != NULL) {
                return sub_14055b8f0(v1, this->f0x8_32, v2);
            }
            v1 = (struct s_140559ed0_32 *)v2;
        }
    }
    return (uint64_t)v1;
}

void *sub_140559f30(struct s_140559f30_0 *a1)
{
    struct s_140559f30_32 *v1;
    void *v2;

    if (a1 == NULL) {
        return NULL;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 0))(a1, 0x30141933)   == 0) {
        return NULL;
    }
    v1 = (struct s_140559f30_32 *)VCALL(a1, 47)(a1);
    if (v1 == NULL) {
        v2 = NULL;
        for (;;) {
        L_b4:
            if (v2 != NULL) {
                return v2;
            }
            a1 = (struct s_140559f30_0 *)a1->f0x18_64;
            if (a1 == NULL) {
                return NULL;
            }
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 0))(a1, 0x30141933)   == 0) {
                return NULL;
            }
            v1 = (struct s_140559f30_32 *)VCALL(a1, 47)(a1);
            if (v1 != NULL) break;
            v2 = NULL;
        }
    }
    v2 = (void *)v1->f0x10_64;
    goto L_b4;
}

uint64_t class_1464880d0::vf14(uint64_t a2, void *a3)
{
    struct s_140559fa0_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v12, v14, v15, v16, v17, v20;
    bool v6, v18;
    uint32_t v7, v19;
    void *v9, *v11, *v21;
    struct class_146480950 *v10;
    struct s_140559fa0_33 *v13;

    if (a3 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a3, 0))(a3, 0x299c2d7b)   != 0) {
            v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148efd860));
            v2 = v1->f0x20_64;
            for (;;) {
                if (__builtin_expect(!!((uint32_t)v2 == 0x1fffe), 1)) {
                    __trap("bp");
                }
                v3 = (uint64_t)(uint32_t)v2 << 2;
                v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
                v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
                v6 = v2 == v5;
                if (v2 != v5) {
                    v2 = v6 ? v2 : v5;
                } else {
                    break;
                }
            }
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) {
                __trap("bp");
            }
            v10 = ((struct class_146480950 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            v11 = ((uint8_t (*)(FD_ANYARGS))VCALL(a3, 0))(a3, 0x299c2d7b)   != 0 ? a3 : NULL;
            v12 = (uint64_t)v10;
            ((struct class_146480950 *)(v10))->ctor(((struct class_14647c6c0 *)(this)), a2, v11);
            return v12;
        }
    }
    v13 = ((struct class_146628a10 *)(*(ptr_u *)&g_148efd860));
    v14 = v13->f0x20_64;
    for (;;) {
        if (__builtin_expect(!!((uint32_t)v14 == 0x1fffe), 1)) {
            __trap("bp");
        }
        v15 = (uint64_t)(uint32_t)v14 << 2;
        v16 = (*(uint32_u *)(v13->f0x28_64 + v15) & 0x1ffff) | (v14 & 0xffffffff00000000);
        v17 = atomic_cas64((uint64_t)&v13->f0x20_64, v14, v16);
        v18 = v14 == v17;
        if (__builtin_expect(!!(v14 != v17), 1)) {
            v14 = v18 ? v14 : v17;
        } else {
            break;
        }
    }
    v19 = atomic_add32((uint64_t)&v13->f0x10_32, 1);
    v20 = v13->f0x28_64 + v15;
    *(uint32_u *)v20 = *(uint32_u *)v20 | v13->f0x30_32;
    v21 = (void *)v13->f0x0_64;
    if (v21 == NULL) {
        __trap("bp");
    }
    v10 = ((struct class_146480950 *)(((char *)(v21)) + v13->f0x8_32 * (uint32_t)v14));
    if (v13->f0x18_64 != 0) {
        sub_14004c030(v13, v10);
    }
    v11 = NULL;
    v12 = (uint64_t)v10;
    ((struct class_146480950 *)(v10))->ctor(((struct class_14647c6c0 *)(this)), a2, v11);
    return v12;
}

struct class_146480950 *class_146480950::ctor(struct class_14647c6c0 *a2, uint64_t a3, void *a4)
{
    ((struct class_14647c600 *)((struct class_14647c600 *)this))->ctor_2(a2, a3, ((uint64_t)(a4)));
    this->vt = ((struct class_146480950_vtbl *)((void *)&g_146480950));
    return this;
}

uint64_t class_146478820::vf1(struct s_14004dc20_0 *a2)
{
    struct s_14055a130_32 *v1;
    uint16_t v2;
    void *v3;
    uint64_t v4, v5, v6;

    v1 = (struct s_14055a130_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_14055a130_32 *)sub_144f12500(v1->f0x9c_32);
    if (v1 != NULL) {
        v2 = this->f0x18_16;
        if (v2 != 0) {
            v3 = (void *)this->f0x10_64;
            v4 = (uint32_t)v2 << 2;
            v5 = 0;
            do {
                v6 = sub_1402007f0(((struct class_14651e490 *)(v1)), 1, *(uint32_u *)(((char *)(v3)) + v5), this->f0x20_32, 1.0f - this->f0x24_f32, 0);
                v5 = v5 + 4;
            } while (v4 != v5);
            v1 = (struct s_14055a130_32 *)v6;
        }
    }
    return (uint64_t)v1;
}

void sub_14055a1d0(uint32_t a1, struct s_14055c1f0_1 *a2)
{
    uint64_t v1, v16;
    struct s_14055a1d0_32 *v2;
    uint32_t v3, v5, v6, v7, v10, v12, v13, v15, v18;
    void *v4, *v8, *v11, *v14;
    uint128_t v9;
    struct s_14055c1f0_0 *v17;

    v1 = sub_144e6ea40(a1);
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = (struct s_14055a1d0_32 *)sub_144e6e9f0(((void *)(v1)));
    v3 = v2->f0x3690_32;
    if (v3 == 0) {
        return;
    }
    v4 = (void *)v2->f0x36a0_64;
    v5 = v3 - 1;
    v6 = 0x5dc3a;
    for (;;) {
        v7 = v6 & v5;
        v8 = ((char *)(v4)) + (uint64_t)v7 * 400;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, u128(0x4444444444444444, 0x4444444444444444)));
        if (__builtin_expect(!!(v10 != 0), 0)) {
            v11 = ((char *)(v8)) + 16;
            v12 = (uint16_t)v10;
            for (;;) {
                v13 = ctz32(v12);
                v14 = ((char *)(v11)) + (uint64_t)v13 * 24;
                if (*(uint32_u *)(((char *)(v14)) + 4) == 0 && *(uint32_u *)v14 == 0xd58a98c3) {
                    v15 = (v7 << 4) | v13;
                    if (v15 == -1) {
                        return;
                    }
                    v16 = (uint64_t)v4 + (uint64_t)(v15 >> 4) * 400 + (uint64_t)(v13 & 0xf) * 24;
                    if (*(uint16_u *)(v16 + 34) == 0) {
                        return;
                    }
                    v17 = ((struct s_1402af490_68 *)(*(ptr_u *)(v16 + 24)));
                    if (v17 == NULL) {
                        return;
                    }
                    sub_14055c1f0(v17, a2); return;
                }
                v18 = (v12 - 1) & v12;
                if (v18 == 0) break;
                v12 = v18;
            }
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return;
}

void class_146483530::sub_14055a2c0(struct s_1401bcff0_0 *a2)
{
    struct s_14055a2c0_32 *v1;
    uint32_t v2, v7, v11;
    void *v3, *v8;
    uint64_t v4, v5, v9, v10, v12;
    struct s_14055a2c0_33 *v6;

    v1 = (struct s_14055a2c0_32 *)a2->f0x20_64;
    for (;;) {
        v2 = v1->f0xc_32;
        if (v2 == 0) goto continue_b6;
        v3 = (void *)v1->f0x10_64;
        v4 = (uint64_t)v2 << 3;
        v5 = 0;
        do {
            v6 = ((struct s_1400535c0_34 *)(*(ptr_u *)(((char *)(v3)) + v5)));
            if (v6 == NULL) goto continue_b5;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 0))(v6, 0xa89cbb7d)   == 0) goto continue_b5;
            v7 = this->f0xc_32;
            if (v7 != 0) {
                v8 = (void *)this->f0x10_64;
                v9 = (uint64_t)v7 << 2;
                v10 = 0;
                do {
                    sub_14055a390(((struct s_140558840_0 *)(v6)), *(uint32_u *)(((char *)(v8)) + v10), a2, this);
                    v10 = v10 + 4;
                } while (v9 != v10);
            }
            if (__builtin_expect(!!((uint8_t)sub_1450e02a0(a2) == 0), 1)) {
                return;
            }
            v11 = this->f0xc_32;
            if (v11 == 0) {
                return;
            }
            v12 = (uint64_t)v11 << 2;
            do {
                sub_14053ed80(this, ((struct s_1413d84d0_0 *)(a2)));
                v12 = v12 - 4;
            } while (v12 != 0);
            return;
        continue_b5:
            v5 = v5 + 8;
        } while (v4 != v5);
    continue_b6:
        v1 = (struct s_14055a2c0_32 *)v1->f0x28_64;
        if (v1 == NULL) break;
    }
    return;
}

void sub_14055a390(struct s_14055a390_0 *a1, uint64_t a2, void *a3, struct class_146483530 *a4)
{
    struct s_14055a390_32 *v1, *v3;
    uint32_t v2, v6;
    uint64_t v4, v5;

    v1 = (struct s_14055a390_32 *)a1->f0x30_64;
    v2 = a1->f0x2c_32;
    if (__builtin_expect(!!(v2 != 0), 1)) {
        v3 = v1;
        v4 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 6);
        do {
            if (v3->f0x0_32 != (uint32_t)a2) goto continue_14055a3be;
            if ((uint8_t)sub_14364e2f0(v3->f0xc_32, ((void *)(v3->f0x10_64)), ((uint64_t)(a3)), a4) == 0) {
                sub_14203d180(v3, ((uint64_t)(a3)), a4); return;
            }
            return;
        continue_14055a3be:
            v3 = ((struct s_140558840_32 *)(((char *)((void *)v3)) + 72));
            v4 = v4 - 72;
        } while (v4 != 0);
    }
    if (v2 != a1->f0x28_32) {
        v5 = v2;
    } else {
        v6 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        sub_14203cf20(((struct s_14203cf20_0 *)(((char *)((void *)a1)) + 40)), v6);
        v5 = a1->f0x2c_32;
        v1 = (struct s_14055a390_32 *)a1->f0x30_64;
        a2 = (uint32_t)a2;
    }
    a1->f0x2c_32 = (uint32_t)v5 + 1;
    v3 = ((struct s_140558840_32 *)(((char *)((void *)v1)) + v5 * 72));
    if (v1 == NULL) {
        sub_14203d180(v3, ((uint64_t)(a3)), a4); return;
    }
    sub_14364e2c0(v3, a2);
    sub_14203d180(v3, ((uint64_t)(a3)), a4); return;
}

void class_146481d30::vf10()
{
    struct s_14055a460_32 *v1;

    ((struct class_146480a10 *)((struct class_146480a10 *)this))->vf10();
    sub_145301fc0(((struct class_146481ad0 *)(this)), ((struct s_1400095e0_32 *)(this->f0x98_64 + 120)));
    v1 = (struct s_14055a460_32 *)this->f0x98_64;
    sub_14055a4f0(this, v1->f0x8c_32, ((void *)(v1->f0x90_64))); return;
}

void class_146480a10::vf10()
{
    void *v1;
    struct s_14055a4b0_32 *v2;

    ((struct class_146480950 *)((struct class_146480950 *)this))->vf10();
    v1 = (void *)this->f0x68_64;
    if (v1 != NULL) {
        VCALL(v1, 10)(v1);
    }
    v2 = (struct s_14055a4b0_32 *)this->f0x60_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_143631180(v2->f0x1c_32, ((void *)(v2->f0x20_64))); return;
    }
    return;
}

void sub_14055a4f0(void *a1, uint32_t a2, void *a3)
{
    uint64_t v1, v2;
    void *v3;

    if (__builtin_expect(!!(a2 == 0), 1)) {
        return;
    }
    v1 = (uint64_t)a2 << 3;
    v2 = 0;
    for (;;) {
        v3 = *(ptr_u *)(((char *)(a3)) + v2);
        if (v3 != NULL) {
            VCALL(v3, 7)(v3, a1);
        }
        v2 = v2 + 8;
        if (v1 == v2) break;
    }
    return;
}

void class_146483530::vf7(struct s_14055a550_1 *a2)
{
    this->sub_14055a550(a2); return;
}

void class_146483530::sub_14055a550(struct s_14055a550_1 *a2)
{
    struct s_14055a550_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4, v5;
    struct s_14055a550_33 *v6;

    v1 = (struct s_14055a550_32 *)a2->f0x20_64;
    do {
        v2 = v1->f0xc_32;
        if (v2 == 0) goto continue_b6;
        v3 = (void *)v1->f0x10_64;
        v4 = (uint64_t)v2 << 3;
        v5 = 0;
        do {
            v6 = ((struct s_1400535c0_34 *)(*(ptr_u *)(((char *)(v3)) + v5)));
            if (v6 == NULL) goto continue_b5;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 0))(v6, 0xa89cbb7d)   != 0) {
                sub_14055b750(((struct s_1400856c0_33 *)(v6)), a2, this); return;
            }
        continue_b5:
            v5 = v5 + 8;
        } while (v4 != v5);
    continue_b6:
        v1 = (struct s_14055a550_32 *)v1->f0x28_64;
    } while (v1 != NULL);
    return;
}

void class_1465cf2b0::vf7(void *a2, struct s_14055a5e0_2 *a3)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;
    struct s_14055a5e0_32 *v5;

    class_1465d2220__vf7((struct class_1465d2220 *)this, a2, a3);
    if (a3 == NULL) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a3, 0))(a3, 0x20ce4c48)   == 0) {
        return;
    }
    v1 = a3->f0x2c_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a3->f0x30_64;
    v3 = (uint64_t)v1 << 3;
    v4 = 0;
    do {
        v5 = ((struct s_1400535c0_34 *)(*(ptr_u *)(((char *)(v2)) + v4)));
        if (v5 == NULL) goto continue_b8;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 0))(v5, 0x5af436cc)   == 0) goto continue_b8;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 0))(v5, 0x5af436cc)   == 0) break;
        sub_14055a680(((struct class_1465cf8b0 *)(v5)), this); return;
    continue_b8:
        v4 = v4 + 8;
    } while (v3 != v4);
    return;
}

void sub_14055a680(struct s_14055a680_0 *a1, struct s_14055a7f0_0 *a2)
{
    sub_14055a7f0(a2, ((struct s_140004ce0_1 *)(((char *)((void *)a1)) + 48)), a1->f0x98_32); return;
}

void class_1464812d0::vf10()
{
    sub_140de7c60(((struct s_14020d5f0_0 *)(this->f0x20_64)));
    ((struct class_146481d30 *)((struct class_146481d30 *)this))->vf10(); return;
}

uint64_t sub_14055a6c0(struct s_14055a6c0_0 *a1, uint32_t a2)
{
    struct s_14055a6c0_32 *v1, *v3;
    uint64_t v2, v9, v10;
    struct s_14055a6c0_33 *v4;
    uint32_t v5, v7;
    struct s_14055a6c0_34 *v6;
    void *v8;
    struct s_14055a6c0_35 *v11;
    uint8_t local_48[16];

    sub_1453022d0(a1);
    if (a2 != 0) {
        v1 = (struct s_14055a6c0_32 *)a1->f0x8_64;
        v2 = sub_140558a10(a1, ((struct s_1400189b0_35 *)(sub_140be73c0(v1->f0xac_32, ((void *)(v1->f0xb0_64)), a2))), 0, 0);
        if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
            return v2;
        }
    }
    v3 = (struct s_14055a6c0_32 *)a1->f0x8_64;
    sub_1408e14a0(((struct class_14647c890 *)(a1->f0x58_64)), ((struct s_14519f7c0_1 *)(local_48)));
    v4 = ((struct class_14647c950 *)(*(ptr_u *)local_48));
    if (__builtin_expect(!!(v4 == NULL), 1)) {
        v5 = v3->f0x9c_32;
        if (v5 == 0) {
            return v5;
        }
        v2 = (uint64_t)(v5 - 1) << 5;
        v4 = ((struct class_14647c950 *)(*(ptr_u *)(v3->f0xa0_64 + v2 + 16)));
        *(ptr_u *)local_48 = v4;
        v6 = (struct s_14055a6c0_34 *)a1->f0x20_64;
        do {
            v7 = v6->f0xc_32;
            if (v7 == 0) goto continue_b10;
            v8 = (void *)v6->f0x10_64;
            v9 = (uint64_t)v7 << 3;
            v10 = 0;
            do {
                v11 = ((struct s_1401b62c0_32 *)(*(ptr_u *)(((char *)(v8)) + v10)));
                if (v11 == NULL) goto continue_b9;
                v2 = VCALL(v11, 0)(v11, 0x24e7293a);
                if ((uint8_t)v2 == 0) goto continue_b9;
                if (v4 == NULL) {
                    return v2;
                }
                *(uint64_u *)&local_48[8] = VCALL(v4, 4)(v4, v11->f0x20_64);
                goto L_b15;
            continue_b9:
                v10 = v10 + 8;
            } while (v9 != v10);
        continue_b10:
            v6 = (struct s_14055a6c0_34 *)v6->f0x28_64;
        } while (v6 != NULL);
        if (v4 == NULL) {
            return v2;
        }
    }
L_b15:
    v2 = sub_1405588f0(a1, ((struct s_1405588f0_1 *)(local_48)));
    if ((uint8_t)v2 == 0) {
        return v2;
    }
    v2 = sub_1405583d0(a1, v4);
    return v2;
}

void sub_14055a7f0(struct s_14055a7f0_0 *a1, struct s_14055a7f0_1 *a2, uint32_t a3)
{
    struct s_14055a7f0_32 *v1;
    struct s_14055a7f0_33 *v2;
    uint128_t v3;
    struct s_14055a7f0_34 *v4;
    struct s_1452dd7f0_0 *v5;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_14055a7f0_32 *)a1->f0x20_64;
    v2 = (struct s_14055a7f0_33 *)v1->f0x78_64;
    if (v2 != NULL) {
        memset(v2, 0, 2256);
        v2->f0x8d1_8 = 0;
        v1 = (struct s_14055a7f0_32 *)a1->f0x20_64;
    }
    a1->f0x60_32 = a3;
    a1->f0x48_64 = (uint64_t)a2;
    sub_14055a8c0(((struct s_140096f50_37 *)(v1)), ((char *)((void *)a1)) + 72);
    if (a2 == NULL) {
        return;
    }
    sub_14055a940(((void *)(a2->f0x0_64)), a2->f0x8_32, &local_38);
    v3 = local_38;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v4 = ((struct s_1400262f0_0 *)(*(ptr_u *)&g_14ab5d000));
        v5 = (struct s_1452dd7f0_0 *)sub_14074a300(v4->f0x0_32, ((void *)(v4->f0x8_64)), (uint64_t)v3);
        sub_1452dd7c0(((struct s_140e3bba0_1 *)(a1->f0x20_64)), v5);
    }
    sub_14055a8d0(((void *)(a2->f0x0_64)), a2->f0x8_32, ((struct s_14055a920_0 *)(&local_48)));
    if (__builtin_expect(!!(sub_14055a9a0(((struct s_14055a920_0 *)(&local_48))) != 0), 0)) {
        *(uint128_u *)(((char *)((void *)a1)) + 80) = local_48;
    }
    return;
}

void sub_14055a8c0(struct s_14055a8c0_0 *a1, void *a2)
{
    a1->f0x98_64 = (uint64_t)a2;
    return;
}

void sub_14055a8d0(void *a1, uint32_t a2, struct s_14055a920_0 *a3)
{
    void *v1, *v2;

    v1 = (void *)sub_140504440(a1, a2, 0x7ea0be1d);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = *(ptr_u *)v1;
        if (((uint8_t (*)(FD_ANYARGS))VTCALL(v2, 50))(v1, v2, 0x7ea0be1d)   != 0) {
            VCALL(v1, 15)(v1, a3); return;
        }
    }
    sub_14055a920(a3); return;
}

struct s_14055a920_0 *sub_14055a920(struct s_14055a920_0 *a1)
{
    a1->f0xc_32 = 0x1ffff;
    a1->f0x0_64 = 0x1400000000;
    return a1;
}

void sub_14055a940(void *a1, uint32_t a2, void *a3)
{
    void *v1, *v2;

    v1 = (void *)sub_140504440(a1, a2, 0x1408cd08);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = *(ptr_u *)v1;
        if (((uint8_t (*)(FD_ANYARGS))VTCALL(v2, 50))(v1, v2, 0x1408cd08)   != 0) {
            VCALL(v1, 16)(v1, a3); return;
        }
    }
    *(uint128_u *)a3 = 0;
    return;
}

void *sub_14055a9a0(struct s_14055a9a0_0 *a1)
{
    uint32_t v1, v3, v4, v7, v15;
    struct s_14055a9a0_32 *v2;
    void *v5, *v14;
    struct s_14055a9a0_33 *v6;
    int32_t v8;
    uint16_t v9;
    struct s_14055a9a0_34 *v10, *v12;
    uint64_t v11, v13;
    struct s_14055d640_0 *v16;

    v1 = a1->f0xc_32;
    if (__builtin_expect(!!(v1 != 0x1ffff), 0)) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0) {
            if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                v5 = (void *)v2->f0x0_64;
                if (v5 != NULL) {
                    v6 = (struct s_14055a9a0_33 *)sub_1401b01d0(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
                    if (v6 != NULL) {
                        return (void *)v6->f0x10_64;
                    }
                }
            }
        }
    }
    v7 = a1->f0x0_32;
    if (__builtin_expect(!!(v7 == 0), 1)) {
        return NULL;
    }
    v8 = a1->f0x8_32;
    if (v8 < 0) {
        return NULL;
    }
    v9 = *(uint16_u *)&g_14ab76988;
    if (v9 == 0) {
        return NULL;
    }
    v10 = ((struct s_14055a9a0_34 *)(*(ptr_u *)&g_14ab76980));
    v11 = v9;
    v12 = v10;
    do {
        v13 = v11 >> 1;
        v14 = ((char *)((void *)v12)) + (v13 << 4);
        v15 = *(uint32_u *)v14;
        v11 = v15 >= v7 ? v13 : ~v13 + v11;
        v12 = (struct s_14055a9a0_34 *)(v15 < v7 ? (uint64_t)v14 + 16 : (uint64_t)v12);
    } while ((int64_t)v11 > 0);
    if ((uint64_t)v12 != (uint64_t)v10 + ((uint32_t)v9 << 4) && v12->f0x0_32 == v7) {
        v16 = (struct s_14055d640_0 *)v12->f0x8_64;
        if (v16 != NULL) {
            return sub_14055d640(v16, a1->f0x4_32, (uint32_t)v8);
        }
    }
    return NULL;
}

void sub_14055aab0(struct s_14055aab0_0 *a1, struct s_14055aab0_1 *a2, void *a3)
{
    uint128_t xmm7;
    uint128_t v1, v23, v30;
    uint32_t v2, v5, v6, v9, v10, v11, v13, v15, v16, v17, v18, v40, v42;
    struct s_14055aab0_32 *v3, *v19, *v39, *v41;
    bool v4;
    uint64_t v7, v14, v20, v25, v28, v29, v32, v34, v35, v43;
    void *v8, *v38, *v44, *v45;
    uint8_t v12;
    v256_t v21, v22, v24, v26, v27, v31, v33, v36, v37;

    v1 = v_eq32x4(xmm7, xmm7);
    for (;;) {
        v2 = a1->f0x0_32;
        v3 = (struct s_14055aab0_32 *)a1->f0x8_64;
        v4 = v2 == 0;
        if (__builtin_expect(!!(!v4), 1)) {
            v5 = *(uint32_u *)a3;
            v6 = v2 - 1;
            v7 = v5 & v6;
            v8 = ((char *)((void *)v3)) + (v7 << 3);
            v9 = *(uint32_u *)v8;
            if (__builtin_expect(!!(v9 != v5), 0)) {
                v10 = v9;
                while (v10 != 0) {
                    v7 = (uint32_t)(((uint64_t)v8 - (uint64_t)v3 + 8) >> 3) & v6;
                    v8 = ((char *)((void *)v3)) + (v7 << 3);
                    v11 = *(uint32_u *)v8;
                    if (v11 == v5) goto L_b36;
                    v10 = v11;
                }
                if (a1->f0x4_32 == v2 * 75 / 100) goto L_b8;
                *(uint32_u *)v8 = v5;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v12 = 1;
                v3 = (struct s_14055aab0_32 *)a1->f0x8_64;
                v13 = a1->f0x0_32;
                v14 = (uint64_t)v8 - (uint64_t)v3;
                v7 = v14 >> 3;
                if (v13 == (uint32_t)(v14 >> 3)) {
                    v15 = (uint32_t)(v14 >> 3);
                    break;
                }
                for (;;) {
                    if (*(uint32_u *)(((char *)((void *)v3)) + ((uint64_t)(uint32_t)v7 << 3)) != 0) {
                        v15 = v13;
                        goto break_b42;
                    }
                    v16 = (uint32_t)v7 + 1;
                    if (v13 == v16) {
                        v15 = v13;
                        v7 = v15;
                        goto break_b42;
                    }
                    v7 = v16;
                }
            }
            for (;;) {
            L_b36:
                if (v2 == (uint32_t)v7) break;
                if (*(uint32_u *)(((char *)((void *)v3)) + ((uint64_t)(uint32_t)v7 << 3)) != 0) {
                    v15 = v2;
                    v12 = 0;
                    goto break_b42;
                }
                v7 = (uint32_t)v7 + 1;
            }
            v15 = v2;
            v12 = 0;
            v7 = v15;
            break;
        }
    L_b8:
        v17 = v2 << 1;
        v18 = v17 < 33 ? 32 : v17;
        v19 = (struct s_14055aab0_32 *)sub_144d9c140(4, (uint64_t)v18 << 3);
        a1->f0x8_64 = (uint64_t)v19;
        a1->f0x0_32 = v18;
        v20 = ((uint64_t)v18 + 7) & 0xfffffffffffffff8;
        v21 = zext256_64((uint64_t)v18 - 1);
        v22 = v_shuffle64x4(v21, v21, 0, 0, 0, 0);
        v23 = trunc128_256(v22) ^ u128(0x8000000000000000, 0x8000000000000000);
        v24 = xor256(v22, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v25 = 0;
        do {
            v26 = v_shuffle64x4(zext256_64(v25), zext256_64(v25), 0, 0, 0, 0);
            v27 = or256(v26, v256(0x3, 0x2, 0x1, 0x0));
            v28 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v27) ^ u128(0x8000000000000000, 0x8000000000000000), v23));
            v29 = v_truncsats32to16x4((((uint128_t)v28 << 64) | v28) ^ v1);
            if (((uint8_t)v29 & 1) != 0) {
                *(uint32_u *)(((char *)((void *)v19)) + (v25 << 3)) = 0;
            }
            if (((uint8_t)(v29 >> 16) & 1) != 0) {
                *(uint32_u *)(((char *)((void *)v19)) + (v25 << 3) + 8) = 0;
            }
            v30 = v_truncsats32to16x8(zext256_128(v23));
            v31 = concat256_128(v30, v_truncsats32to16x8(v_sgt64x4(xor256(v27, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v24)));
            v32 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v31, v31, 0, 2, 1, 3), 128) ^ v1);
            if (((uint8_t)v32 & 1) != 0) {
                *(uint32_u *)(((char *)((void *)v19)) + (v25 << 3) + 16) = 0;
            }
            if (((uint8_t)(v32 >> 16) & 1) != 0) {
                *(uint32_u *)(((char *)((void *)v19)) + (v25 << 3) + 24) = 0;
            }
            v33 = or256(v26, v256(0x7, 0x6, 0x5, 0x4));
            v34 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v33) ^ u128(0x8000000000000000, 0x8000000000000000), v23));
            v35 = v_truncsats32to16x4((((uint128_t)v34 << 64) | v34) ^ v1);
            if (((uint8_t)(v35 >> 32) & 1) != 0) {
                *(uint32_u *)(((char *)((void *)v19)) + (v25 << 3) + 32) = 0;
            }
            if (((uint8_t)(v35 >> 48) & 1) != 0) {
                *(uint32_u *)(((char *)((void *)v19)) + (v25 << 3) + 40) = 0;
            }
            v36 = v_sgt64x4(xor256(v33, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v24);
            v37 = concat256_128(v_truncsats32to16x8(v36), v30);
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v37, v37, 0, 2, 1, 3), 128) ^ v1) >> 32) & 1) != 0) {
                *(uint32_u *)(((char *)((void *)v19)) + (v25 << 3) + 48) = 0;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v36, v36, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v1) >> 48) & 1) != 0) {
                *(uint32_u *)(((char *)((void *)v19)) + (v25 << 3) + 56) = 0;
            }
            v25 = v25 + 8;
        } while (v20 != v25);
        if (!v4) {
            v38 = ((char *)((void *)v3)) + ((uint64_t)v2 << 3);
            v39 = v3;
            do {
                v40 = v39->f0x0_32;
                if (v40 == 0) goto continue_b33;
                v41 = (struct s_14055aab0_32 *)a1->f0x8_64;
                v42 = a1->f0x0_32 - 1;
                v43 = v42 & v40;
                v44 = ((char *)((void *)v41)) + 8;
                while (*(uint32_u *)(((char *)((void *)v41)) + (v43 << 3)) != 0) {
                    v43 = (uint32_t)(((uint64_t)v44 + (v43 << 3) - (uint64_t)v41) >> 3) & v42;
                }
                v45 = ((char *)((void *)v41)) + (v43 << 3);
                *(uint32_u *)v45 = v40;
                *(uint8_t *)(((char *)(v45)) + 4) = v39->f0x4_8;
                v39->f0x0_32 = 0;
            continue_b33:
                v39 = ((struct s_1400554e0_0 *)(((char *)((void *)v39)) + 8));
            } while (v39 != v38);
        }
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
    }
break_b42:
    a2->f0x0_64 = (uint64_t)v3;
    a2->f0x8_32 = v15;
    a2->f0xc_32 = v7;
    a2->f0x10_8 = v12;
    return;
}

void class_1464776e0::vf1(struct s_14055ae60_1 *a2)
{
    struct s_14055ae60_32 *v1;
    struct s_14055ae60_1 *v2;
    void *v3, *v5, *v6, *v7;
    struct s_14055ae60_33 *v4;
    uint32_t v8, v12, v13, v14, v18, v19;
    uint64_t v9, v10, v15, v16;
    struct s_14055ae60_35 *v11;
    struct s_14055ae60_36 *v17;
    struct s_14055ae60_37 *v20;
    uint8_t local_146[2];
    uint32_t local_144;
    uint8_t local_140[273];

    if (this->f0x10_64 == 0) {
        return;
    }
    v1 = (struct s_14055ae60_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14055ae60_1 *)sub_144f013e0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    sub_145302b30(local_146, v2->f0x278_32 == 1);
    if (__builtin_expect(!!(v2->f0x588_8 == 1), 0)) {
        v3 = (void *)this->f0x10_64;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 9))(v3)   == 0) {
            sub_140133500(*(uint8_t *)local_146, *(uint8_t *)&local_146[1]);
            return;
        }
    }
    v4 = (struct s_14055ae60_33 *)sub_14532e230(((struct s_1402112f0_0 *)(v2)));
    if (v4 != NULL) {
        *(uint16_u *)local_140 = 0;
        *(uint8_t *)&local_140[2] = 1;
        *(uint64_u *)&local_140[264] = 0;
        *(uint8_t *)&local_140[272] = 0;
        *(v256_u *)&local_140[8] = v256(0, 0, 0, 0);
        *(v256_u *)&local_140[40] = v256(0, 0, 0, 0);
        *(uint16_u *)&local_140[72] = 0;
        *(v256_u *)&local_140[80] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_140[112] = 0;
        *(v256_u *)&local_140[216] = v256(0, 0, 0, 0);
        *(v256_u *)&local_140[120] = v256(0, 0, 0, 0);
        *(v256_u *)&local_140[152] = v256(0, 0, 0, 0);
        *(v256_u *)&local_140[184] = v256(0, 0, 0, 0);
        *(v256_u *)&local_140[226] = v256(0, 0, 0, 0);
        sub_14055b200(v4, ((struct s_14055b200_1 *)(local_140)));
        sub_144ed0130(((struct s_14002eb40_45 *)(local_140)), sub_144f96a30(a2->f0x80_64));
        v5 = (void *)this->f0x10_64;
        VCALL(v5, 19)(v5, local_140);
        v6 = (void *)this->f0x10_64;
        VCALL(v6, 2)(v6, &local_144);
        sub_14055b110(local_144, *(uint32_u *)(v1->f0x20_64 + 104), 2);
        v7 = (void *)this->f0x10_64;
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v7, 14))(v7)   == 0), 1)) {
            sub_140133500(*(uint8_t *)local_146, *(uint8_t *)&local_146[1]);
            return;
        }
        v8 = v4->f0x68_32;
        v9 = (uint64_t)v8 & 0x1ffff;
        if (v9 == 0x1ffff) {
            v10 = 0;
        } else {
            v11 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
            if (v11 == NULL) {
                v10 = 0;
            } else {
                v12 = v11->f0x30_32;
                v13 = *(uint32_u *)(v11->f0x28_64 + (v9 << 2));
                v10 = (((v8 >> 22) ^ ((v13 >> 17) & 0x3ff)) | ((v13 & v12) ^ v12)) == 0 ? v11->f0x8_32 * (uint32_t)v9 + v11->f0x0_64 : 0;
            }
        }
        sub_144ed0120(a2, 1, ((void *)(v10)));
        v14 = v4->f0xf18_32;
        v15 = (uint64_t)v14 & 0x1ffff;
        if (v15 == 0x1ffff) {
            v16 = 0;
        } else {
            v17 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v14 >> 17) & 0x1f) << 3))));
            if (v17 == NULL) {
                v16 = 0;
            } else {
                v18 = v17->f0x30_32;
                v19 = *(uint32_u *)(v17->f0x28_64 + (v15 << 2));
                v16 = (((v14 >> 22) ^ ((v19 >> 17) & 0x3ff)) | ((v19 & v18) ^ v18)) == 0 ? v17->f0x8_32 * (uint32_t)v15 + v17->f0x0_64 : 0;
            }
        }
        sub_144ed0120(a2, 2, ((void *)(v16)));
        v20 = (struct s_14055ae60_37 *)a2->f0x78_64;
        if (v20 != NULL) {
            v20->f0x8d1_8 = 1;
        }
    }
    sub_140133500(*(uint8_t *)local_146, *(uint8_t *)&local_146[1]);
    return;
}

void sub_14055b110(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v5, v6, v7, v8, v13;
    uint64_t v4, v10, v11, v12;
    bool v9;
    uint8_t local_2c[12];

    sub_14055b1e0(((struct s_14001b020_1 *)(local_2c)));
    *(uint32_u *)&local_2c[4] = a1;
    *(uint32_u *)local_2c = a2;
    *(uint32_u *)&local_2c[8] = a3;
    v1 = *(uint32_u *)&g_149977330;
    if (*(uint32_u *)&g_149977338 - *(uint32_u *)&g_149977334 >= v1) {
        sub_140005a50(((struct s_140005a50_0 *)(local_2c)));
        return;
    }
    v2 = v1;
    do {
        v3 = v2 - 1;
        v4 = *(uint32_u *)&g_149977338;
        for (;;) {
            v5 = *(uint32_u *)(*(uint64_u *)&g_149977340 + ((uint64_t)((uint32_t)v4 & v3) << 2));
            if (__builtin_expect(!!(v5 != (uint32_t)v4), 1)) {
                v6 = *(uint32_u *)&g_149977338;
                if (v5 < (uint32_t)v4) break;
                v4 = v6;
            } else {
                v7 = v4 + 1;
                v8 = atomic_cas32((uint64_t)&g_149977338, (uint32_t)v4, v7);
                v9 = (uint32_t)v4 == v8;
                v10 = v9 ? v4 : (uint64_t)v8;
                if ((uint32_t)v4 == v8) {
                    v11 = (uint32_t)v10 & v3;
                    v12 = *(uint64_u *)&g_149977348 + v11 * 12;
                    *(uint32_u *)(v12 + 8) = *(uint32_u *)&local_2c[8];
                    *(uint64_u *)v12 = *(uint64_u *)local_2c;
                    *(uint32_u *)(*(uint64_u *)&g_149977340 + (v11 << 2)) = v7;
                    return;
                }
                v4 = v10;
            }
        }
        v13 = *(uint32_u *)&g_149977330;
        v2 = v13;
    } while (v6 - *(uint32_u *)&g_149977334 < v2);
    sub_140005a50(((struct s_140005a50_0 *)(local_2c)));
    return;
}

struct s_14055b1e0_0 *sub_14055b1e0(struct s_14055b1e0_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 3;
    return a1;
}

void sub_14055b200(struct s_14055b200_0 *a1, struct s_14055b200_1 *a2)
{
    uint32_t v1, v4, v5, v6, v10, v11, v12, v15, v16;
    uint64_t v2, v7, v8, v13, v17;
    struct s_14055b200_32 *v3;
    struct s_14055b200_33 *v9;
    struct s_14055b200_34 *v14;

    a2->f0x108_64 = (uint64_t)a1;
    a2->f0x101_8 = 1;
    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        v2 = 0;
    } else {
        v3 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = 0;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = 0;
        } else {
            v2 = v4 * v3->f0x8_32 + v3->f0x0_64;
        }
    }
    sub_144ed0120(a2, 0, ((void *)(v2)));
    v6 = a1->f0x68_32;
    v7 = (uint64_t)v6 & 0x1ffff;
    if (v7 == 0x1ffff) {
        v8 = 0;
    } else {
        v9 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
        if (v9 == NULL) {
            v8 = 0;
        } else {
            v10 = v9->f0x30_32;
            v11 = *(uint32_u *)(v9->f0x28_64 + (v7 << 2));
            v8 = (((v6 >> 22) ^ ((v11 >> 17) & 0x3ff)) | ((v11 & v10) ^ v10)) == 0 ? v9->f0x8_32 * (uint32_t)v7 + v9->f0x0_64 : 0;
        }
    }
    sub_144ed0120(a2, 1, ((void *)(v8)));
    v12 = a1->f0xf18_32;
    v13 = (uint64_t)v12 & 0x1ffff;
    if (v13 != 0x1ffff) {
        v14 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3))));
        if (v14 != NULL) {
            v15 = v14->f0x30_32;
            v16 = *(uint32_u *)(v14->f0x28_64 + (v13 << 2));
            v17 = (((v12 >> 22) ^ ((v16 >> 17) & 0x3ff)) | ((v16 & v15) ^ v15)) == 0 ? v14->f0x8_32 * (uint32_t)v13 + v14->f0x0_64 : 0;
            sub_144ed0120(a2, 2, ((void *)(v17))); return;
        }
    }
    v17 = 0;
    sub_144ed0120(a2, 2, ((void *)(v17))); return;
}

void class_146361b80::vf19(struct s_14055b390_1 *a2)
{
    uint64_t v1, v4, v5;
    uint32_t v2;
    int32_t v3;
    uint8_t local_22[2];

    if (__builtin_expect(!!(this->f0x20_8 == 1), 0)) {
        v1 = *(uint64_u *)&g_146df5b88;
        v2 = this->f0x18_32;
        v3 = this->f0x1c_32 - v2;
        v4 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
        *(uint64_u *)&g_146df5b88 = v4;
        v5 = (int32_t)(f32_to_i32_trunc((float)v3 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v4 & 0x7fff)) + v2);
    } else {
        v5 = this->f0x10_64;
    }
    sub_145302b30(local_22, 1);
    sub_14055b440(((void *)(a2->f0x108_64)), this->f0x8_32, v5, this->f0x21_8);
    sub_140133500(*(uint8_t *)local_22, *(uint8_t *)&local_22[1]);
    return;
}

void sub_14055b440(void *a1, uint32_t a2, uint64_t a3, uint8_t a4)
{
    void *v1;
    uint8_t local_28[16];

    v1 = ((char *)(a1)) + 3912;
    sub_141fd2c30(((struct s_140004550_1 *)(local_28)), a3, a4);
    sub_142ccfa60(((struct s_140003fc0_0 *)(v1)), a2, local_28);
    return;
}

struct s_14003d350_38 *class_14635adf0::vf19(struct s_14055b390_1 *a2)
{
    struct s_14055b5a0_1 *v1;

    v1 = (struct s_14055b5a0_1 *)sub_144e6ea20(((struct s_14004dc20_0 *)(a2)), this->f0x8_32);
    if (v1 == NULL) {
        return v1;
    }
    return ((struct s_14003d350_38 *)(sub_14055b4c0(((void *)(a2->f0x108_64)), v1)));
}

int32_t sub_14055b4c0(void *a1, struct s_14055b5a0_1 *a2)
{
    return sub_14055b5a0(((struct s_1403b3ee0_32 *)(((char *)(a1)) + 4472)), a2);
}

uint64_t class_146361550::vf19(struct s_14002dec0_36 *a2)
{
    struct s_14055b4d0_32 *v1;
    struct s_14532e230_0 *v2;
    struct s_14055b4d0_33 *v3;
    struct s_142cc4360_0 *v4;
    struct s_14055b4d0_34 *v5;
    uint32_t local_1c;

    v1 = (struct s_14055b4d0_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0x8_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_14532e230_0 *)sub_144f013e0(v1->f0x9c_32);
    if (v2 == NULL) {
        v1 = (struct s_14055b4d0_32 *)v2;
    } else {
        v3 = (struct s_14055b4d0_33 *)sub_14532e230(v2);
        if (v3 == NULL) {
            v1 = (struct s_14055b4d0_32 *)v3;
        } else {
            v4 = (struct s_142cc4360_0 *)sub_142cc3ee0(a2->f0x80_64);
            v5 = (struct s_14055b4d0_34 *)v3->f0x1020_64;
            if (v5 == NULL) {
                v1 = (struct s_14055b4d0_32 *)v4;
            } else {
                sub_142cd0340(v5->f0x24_32, ((void *)(v5->f0x28_64)), &local_1c, v1);
                v1 = (struct s_14055b4d0_32 *)sub_142cd0380(v5, v1, local_1c);
            }
        }
    }
    return (uint64_t)v1;
}

uint64_t class_14634dbb0::vf14()
{
    uint64_t v1, v3;
    void *v2;

    if (__builtin_expect(!!(this->f0x10_16 != 0), 1)) {
        v1 = 0;
        for (;;) {
            v2 = *(ptr_u *)(this->f0x8_64 + (v1 << 3));
            v3 = VCALL(v2, 14)(v2);
            if ((uint8_t)v3 != 0) {
                return v3;
            }
            v1 = v1 + 1;
            if (v1 >= this->f0x10_16) {
                return v3;
            }
        }
    }
    return 0;
}

int32_t sub_14055b5a0(struct s_14055b5a0_0 *a1, struct s_14055b5a0_1 *a2)
{
    uint8_t v1;
    struct s_14055b5a0_32 *v2;
    uint32_t v3;
    uint64_t v4;

    sub_14055b610(a1);
    v1 = a2->f0x30_8;
    v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3))));
    v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    a1->f0x30_32 = (((uint32_t)v1 & 0x1f) << 17) | v3 | ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) << 5) & 0xffc00000);
    a1->f0x34_32 = 1;
    v4 = ((int32_t (*)(FD_ANYARGS))sub_144fd53c0)(__noarg, 0);
    a1->f0x38_32 = v4;
    return v4;
}

void sub_14055b610(struct s_14055b610_0 *a1)
{
    sub_14546e580(a1);
    a1->f0x30_64 = 0x1ffff;
    a1->f0x38_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    return;
}

void sub_14055b640(struct s_14055b640_0 *a1, void *a2, void *a3)
{
    struct s_14055b640_32 *v1, *v4;
    uint32_t v2, v3, v7;
    uint64_t v5, v6;

    v1 = (struct s_14055b640_32 *)a1->f0x30_64;
    v2 = a1->f0x2c_32;
    if (v2 != 0) {
        v3 = *(uint32_u *)a2;
        v4 = v1;
        v5 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 6);
        do {
            if (v4->f0x0_32 == v3) {
                sub_14053ec50(((struct s_14053ec50_0 *)(v4)), a3, ((uint64_t)v1 & 0xffffffffffffff00) | 1); return;
            }
            v4 = ((struct s_140558840_32 *)(((char *)((void *)v4)) + 72));
            v5 = v5 - 72;
        } while (v5 != 0);
    }
    if (v2 != a1->f0x28_32) {
        v6 = v2;
    } else {
        v7 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        sub_14203cf20(((struct s_14203cf20_0 *)(((char *)((void *)a1)) + 40)), v7);
        v6 = a1->f0x2c_32;
        v1 = (struct s_14055b640_32 *)a1->f0x30_64;
    }
    a1->f0x2c_32 = (uint32_t)v6 + 1;
    v4 = ((struct s_140558840_32 *)(((char *)((void *)v1)) + v6 * 72));
    if (v1 == NULL) {
        sub_14053ec50(((struct s_14053ec50_0 *)(v4)), a3, ((uint64_t)v1 & 0xffffffffffffff00) | 1); return;
    }
    sub_14364e2c0(v4, *(uint32_u *)a2);
    sub_14053ec50(((struct s_14053ec50_0 *)(v4)), a3, ((uint64_t)v1 & 0xffffffffffffff00) | 1); return;
}

uint64_t class_1465c7fa0::vf10(void *a2)
{
    struct s_14055b6f0_32 *v1;
    uint32_t v2;
    uint8_t v3;

    v1 = (struct s_14055b6f0_32 *)VCALL(a2, 0)(a2, 0xf3b0876f);
    if ((uint8_t)(uint64_t)v1 != 0) {
        v1 = (struct s_14055b6f0_32 *)sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64)));
        if (v1 != NULL) {
            v1 = (struct s_14055b6f0_32 *)sub_1450f21c0(v1->f0x9c_32);
            if (v1 != NULL) {
                v2 = *(uint32_u *)(((char *)((void *)v1)) + 16);
                v3 = (uint8_t)(v2 >> 18) & 1;
                this->f0x30_8 = (uint8_t)(v2 >> 17) & 1;
                this->f0x31_8 = v3;
                v1 = (struct s_14055b6f0_32 *)(((uint64_t)(v2 >> 18) & 0xffffffffffffff00) | v3);
            }
        }
    }
    return (uint64_t)v1;
}

uint64_t sub_14055b750(struct s_14055b750_0 *a1, void *a2, struct class_146483530 *a3)
{
    uint32_t v1;
    uint64_t v2, v18;
    uint64_t v3, v4, v6, v9, v10, v17;
    void *v5, *v7, *v13, *v14, *v15, *v16;
    struct s_140829480_0 *v8, *v11;
    uint32_t v12;

    v1 = a1->f0x2c_32 - 1;
    if (v1 < 0) {
        return (uint32_t)v1;
    }
    v2 = (uint32_t)v1;
    v3 = 0xffffffffffffffb8 - (((uint64_t)(uint32_t)v1 << 3) + ((uint64_t)(uint32_t)v1 << 6));
    for (;;) {
        v4 = v2 * 72;
        v5 = (void *)(a1->f0x30_64 + v4);
        sub_14055b8a0(((struct s_14004cb50_0 *)(v5)), ((uint64_t)(a2)), a3);
        if ((uint8_t)sub_140006170(*(uint32_u *)(((char *)(v5)) + 12)) != 0) goto continue_b8;
        if ((uint8_t)sub_140006170(*(uint32_u *)(((char *)(v5)) + 28)) != 0) goto continue_b8;
        v6 = a1->f0x2c_32;
        v7 = (void *)a1->f0x30_64;
        v8 = ((struct s_14055bc80_32 *)(((char *)(v7)) + v4));
        v9 = v6 * 72;
        if (__builtin_expect(!!((uint64_t)v8 + 72 != (uint64_t)v7 + v9), 0)) {
            v10 = v3 + v9;
            do {
                v11 = ((struct s_14055bc80_32 *)(((char *)((void *)v8)) + 72));
                sub_140829480(v8, v11);
                v8 = v11;
                v10 = v10 - 72;
            } while (v10 != 0);
            v7 = (void *)a1->f0x30_64;
            v6 = a1->f0x2c_32;
        }
        v12 = (uint32_t)v6 - 1;
        a1->f0x2c_32 = v12;
        v13 = ((char *)(v7)) + (uint64_t)v12 * 72;
        *(uint32_u *)(((char *)(v13)) + 28) = 0;
        v14 = ((char *)(v13)) + 32;
        v15 = *(ptr_u *)v14;
        if (__builtin_expect(!!((uint64_t)v13 + 40 != (uint64_t)v15 && v15 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v15)));
        }
        *(uint32_u *)(((char *)(v13)) + 24) = 4;
        *(uint64_u *)v14 = 0;
        *(uint32_u *)(((char *)(v13)) + 12) = 0;
        v16 = ((char *)(v13)) + 16;
        v17 = *(uint64_u *)v16;
        if (v17 != 0) {
            sub_144d9c130(v17);
        }
        *(uint32_u *)(((char *)(v13)) + 8) = 0;
        *(uint64_u *)v16 = 0;
    continue_b8:
        v18 = v2 - 1;
        if (v2 > 0) {
            v2 = v18;
            v3 = v3 + 72;
        } else {
            break;
        }
    }
    return v18;
}

void sub_14055b8a0(struct s_14055b8a0_0 *a1, uint64_t a2, struct class_146483530 *a3)
{
    uint32_t v1;
    void *v2, *v4, *v5;
    uint64_t v3;

    v1 = a1->f0xc_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x10_64;
    v3 = (uint64_t)v1 << 4;
    v4 = ((char *)(v2)) + v3;
    do {
        v5 = ((char *)(v2)) + 16;
        if (*(uint64_u *)v2 == a2 && *(uint64_u *)(((char *)(v2)) + 8) == (uint64_t)a3) {
            memmove(v2, v5, ((uint64_t)(((char *)(v4)) - (uint64_t)v5)));
            a1->f0xc_32 = a1->f0xc_32 - 1;
            return;
        }
        v2 = v5;
        v3 = v3 - 16;
    } while (v3 != 0);
    return;
}

int32_t sub_14055b8f0(void *a1, uint32_t a2, struct s_14055b8f0_2 *a3)
{
    uint64_t v1, v3, v8, v18, v23;
    int64_t v2;
    struct s_145296550_3 *v4;
    struct class_14669aff0 *v5;
    struct s_14055b8f0_32 *v6;
    uint32_t v7, v17, v20, v21;
    struct s_14055b8f0_33 *v9;
    struct s_1418eb880_0 *v10;
    struct s_145296550_3 *v11;
    void *v12, *v14, *v15, *v16, *v19, *v22;
    struct s_14046a8c0_3 *v13;
    uint8_t local_50[8];
    uint32_t local_44;

    v1 = sub_140200950(a2);
    if (__builtin_expect(!!((uint32_t)v1 == -1), 0)) {
        return v1;
    }
    v2 = (uint32_t)v1;
    v3 = (uint64_t)a1 + (v2 << 3) + 1120;
    v4 = ((struct class_14667eb80 *)(*(ptr_u *)v3));
    if (v4 == NULL) {
        v5 = (struct class_14669aff0 *)sub_1401379f0(80);
        if (v5 == NULL) {
            sub_140433170(local_50);
        } else {
            ((struct class_146209118 *)((struct class_146209118 *)v5))->ctor_14();
            v5->f0x10_32 = 1;
            v5->vt = ((struct class_14669aff0_vtbl *)((void *)&g_14669aff0));
            sub_1450c0ef0(((struct s_14003bdc0_0 *)(((char *)((void *)v5)) + 24)), 1);
            v5->f0x48_16 = 1;
            sub_1400f2130(local_50, v5);
        }
        v6 = ((struct s_1400189b0_35 *)(*(ptr_u *)v3));
        *(uint64_u *)v3 = *(uint64_u *)local_50;
        if (v6 != NULL) {
            v7 = atomic_add32((uint64_t)&v6->f0x10_32, 0xffffffff);
            if (v7 == 1) {
                VCALL(v6, 0)(v6, 1);
            }
        }
        v4 = ((struct class_14667eb80 *)(*(ptr_u *)v3));
    }
    sub_1418eb880(((struct class_14633aab0 *)(a3->f0x50_64)), 0xad052539, v4);
    v8 = (uint64_t)a1 + ((int64_t)(int32_t)sub_1450bdf40(1, (uint32_t)v1) << 3) + 560;
    v9 = ((struct s_14055b8f0_33 *)(*(ptr_u *)v8));
    if (v9 != NULL) {
        v10 = (struct s_1418eb880_0 *)a3->f0x50_64;
        if (v10 != NULL) {
            v11 = (struct s_145296550_3 *)v9->f0x38_64;
            v12 = ((char *)((void *)v10)) + 224;
            if (v11 != NULL) {
                sub_140180cb0(local_50, 1, (uint32_t)v1);
                sub_145296530(((struct s_14003bdc0_0 *)(v12)), *(uint32_u *)local_50, v11);
            }
            if ((uint8_t)sub_14503b1f0(((struct s_14003bdc0_0 *)(v12)), 0x345477e, local_50) == 0) {
                sub_14046a8a0(((struct s_14003bdc0_0 *)(v12)), 0x345477e, ((struct class_14667eb80 *)(sub_140204b50(0x34d90761, 0xb744bbe0))));
            }
            v13 = ((struct class_14667eb80 *)(*(ptr_u *)v8));
            sub_140180c80(&local_44, 1, (uint32_t)v1);
            sub_14046a8a0(((struct s_14003bdc0_0 *)(v12)), local_44, v13);
        }
    }
    v14 = ((char *)(a1)) + (v2 << 4);
    v15 = ((char *)(v14)) + 688;
    v16 = ((char *)(v14)) + 692;
    v17 = *(uint32_u *)v16;
    if (v17 != *(uint32_u *)v15) {
        v18 = v17;
        v19 = *(ptr_u *)(((char *)(v14)) + 696);
    } else {
        v20 = (v17 > 1 ? v17 >> 1 : 1) + v17;
        v19 = (void *)sub_144d9c140(8, (uint64_t)v20 << 3);
        v21 = *(uint32_u *)v16;
        if (v21 != 0) {
            memcpy(v19, ((void *)(*(uint64_u *)(((char *)(v14)) + 696))), (uint64_t)v21 << 3);
        }
        v22 = ((char *)(v14)) + 696;
        v23 = *(uint64_u *)v22;
        if (v23 != 0) {
            sub_144d9c130(v23);
        }
        *(ptr_u *)v22 = v19;
        *(uint32_u *)v15 = v20;
        v18 = *(uint32_u *)v16;
    }
    *(uint32_u *)v16 = v18 + 1;
    v1 = (uint32_t)v18;
    *(ptr_u *)(((char *)(v19)) + (v1 << 3)) = a3;
    return v1;
}

uint64_t class_1464779d0::vf7(struct s_14002dec0_36 *a2)
{
    struct s_14055bb20_32 *v1;
    struct s_14055bb20_33 *v2, *v16;
    struct s_14055bb20_35 *v3;
    struct s_14055bb20_36 *v4;
    uint32_t v5, v11, v15;
    void *v6, *v9, *v12, *v18;
    uint64_t v7, v8, v13, v14;
    struct s_14055bb20_34 *v10;
    struct s_14055bb20_37 *v17;

    ((struct class_1465d8f10 *)((struct class_1465d8f10 *)this))->vf7();
    v1 = (struct s_14055bb20_32 *)sub_144f96a30(a2->f0x80_64);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_14055bb20_33 *)v1->f0x18_64;
    if (v2 == NULL) {
        v3 = (struct s_14055bb20_35 *)v1->f0x10_64;
        if (v3 == NULL) {
            return (uint64_t)v3;
        }
        v4 = (struct s_14055bb20_36 *)v3->f0x20_64;
        for (;;) {
            v5 = v4->f0xc_32;
            if (v5 == 0) goto continue_b17;
            v6 = (void *)v4->f0x10_64;
            v7 = (uint64_t)v5 << 3;
            v8 = 0;
            do {
                v9 = *(ptr_u *)(((char *)(v6)) + v8);
                if (v9 != NULL) {
                    v3 = (struct s_14055bb20_35 *)VCALL(v9, 0)(v9, 0x500cc463);
                    if ((uint8_t)(uint64_t)v3 != 0) goto break_b19;
                }
                v8 = v8 + 8;
            } while (v7 != v8);
        continue_b17:
            v4 = (struct s_14055bb20_36 *)v4->f0x28_64;
            if (v4 == NULL) {
                return (uint64_t)v3;
            }
        }
    } else {
        v10 = (struct s_14055bb20_34 *)v2->f0x20_64;
        for (;;) {
            v11 = v10->f0xc_32;
            if (v11 == 0) goto continue_b8;
            v12 = (void *)v10->f0x10_64;
            v13 = (uint64_t)v11 << 3;
            v14 = 0;
            do {
                v9 = *(ptr_u *)(((char *)(v12)) + v14);
                if (v9 != NULL) {
                    v2 = (struct s_14055bb20_33 *)VCALL(v9, 0)(v9, 0x500cc463);
                    if ((uint8_t)(uint64_t)v2 != 0) goto break_b19;
                }
                v14 = v14 + 8;
            } while (v13 != v14);
        continue_b8:
            v10 = (struct s_14055bb20_34 *)v10->f0x28_64;
            if (v10 == NULL) {
                return (uint64_t)v2;
            }
        }
    }
break_b19:
    v15 = *(uint32_u *)(((char *)(v9)) + ((uint64_t)this->f0x48_32 << 3) + 36);
    if (__builtin_expect(!!(v15 == 0), 1)) {
        v1 = (struct s_14055bb20_32 *)(uint64_t)this->f0x48_32;
        *(uint64_u *)(((char *)(v9)) + ((uint64_t)v1 << 3) + 32) = 0;
        return (uint64_t)v1;
    }
    v16 = (struct s_14055bb20_33 *)v1->f0x18_64;
    if (v16 == NULL) {
        v1 = (struct s_14055bb20_32 *)(uint64_t)this->f0x48_32;
        *(uint64_u *)(((char *)(v9)) + ((uint64_t)v1 << 3) + 32) = 0;
        return (uint64_t)v1;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v16, 0))(v16, 0x299c2d7b)   == 0) {
        v1 = (struct s_14055bb20_32 *)(uint64_t)this->f0x48_32;
        *(uint64_u *)(((char *)(v9)) + ((uint64_t)v1 << 3) + 32) = 0;
        return (uint64_t)v1;
    }
    v17 = (struct s_14055bb20_37 *)v16->f0x8_64;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v17, 5))(v17, 0xc6d2b81e)   != 0) {
        v18 = (void *)sub_140be7460(v17->f0xbc_32, ((void *)(v17->f0xc0_64)), v15);
        if (__builtin_expect(!!(v18 != NULL && v18 != this), 1)) {
            VCALL(v18, 7)(v18, a2);
        }
    }
    v1 = (struct s_14055bb20_32 *)(uint64_t)this->f0x48_32;
    *(uint64_u *)(((char *)(v9)) + ((uint64_t)v1 << 3) + 32) = 0;
    return (uint64_t)v1;
}

void sub_14055bc80(struct s_14055bc80_0 *a1, uint32_t a2, struct s_140829110_1 *a3)
{
    uint32_t v1, v8;
    struct s_14055bc80_32 *v2, *v5, *v7;
    uint64_t v3, v4, v13;
    void *v6, *v9, *v10, *v11, *v12;

    v1 = a1->f0x2c_32;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_14055bc80_32 *)a1->f0x30_64;
    v3 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 6);
    while (v2->f0x0_32 != a2) {
        if (__builtin_expect(!!(v3 == 72), 1)) {
            return;
        }
        v2 = ((struct s_14055bc80_32 *)(((char *)((void *)v2)) + 72));
        v3 = v3 - 72;
    }
    sub_140829110(v2, a3);
    if ((uint8_t)sub_140006170(v2->f0xc_32) != 0) {
        return;
    }
    if ((uint8_t)sub_140006170(v2->f0x1c_32) != 0) {
        return;
    }
    v4 = a1->f0x2c_32;
    v5 = (struct s_14055bc80_32 *)a1->f0x30_64;
    v6 = ((char *)((void *)v5)) + v4 * 72;
    if (__builtin_expect(!!((uint64_t)v2 + 72 != (uint64_t)v6), 1)) {
        for (;;) {
            v7 = ((struct s_14055bc80_32 *)(((char *)((void *)v2)) + 72));
            sub_140829480(v2, v7);
            if ((uint64_t)v2 + 144 != (uint64_t)v6) {
                v2 = v7;
            } else {
                break;
            }
        }
        v5 = (struct s_14055bc80_32 *)a1->f0x30_64;
        v4 = a1->f0x2c_32;
    }
    v8 = (uint32_t)v4 - 1;
    a1->f0x2c_32 = v8;
    v9 = ((char *)((void *)v5)) + (uint64_t)v8 * 72;
    *(uint32_u *)(((char *)(v9)) + 28) = 0;
    v10 = ((char *)(v9)) + 32;
    v11 = *(ptr_u *)v10;
    if (__builtin_expect(!!((uint64_t)v9 + 40 != (uint64_t)v11 && v11 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v11)));
    }
    *(uint32_u *)(((char *)(v9)) + 24) = 4;
    *(uint64_u *)v10 = 0;
    *(uint32_u *)(((char *)(v9)) + 12) = 0;
    v12 = ((char *)(v9)) + 16;
    v13 = *(uint64_u *)v12;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    *(uint32_u *)(((char *)(v9)) + 8) = 0;
    *(uint64_u *)v12 = 0;
    return;
}

void class_14647eac0::vf7(struct s_14055bd90_1 *a2)
{
    struct s_14055bd90_32 *v1;

    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, 0x30141933)   != 0) {
        v1 = (struct s_14055bd90_32 *)sub_1414bbbe0(this->f0x8_32, a2);
        if (v1 != NULL) {
            sub_14025cea0(((struct class_14633aab0 *)(v1->f0x50_64)), this->f0xc_32, this->f0x10_8 ^ 1); return;
        }
    }
    return;
}

uint64_t class_1465c7770::vf10(struct s_14055bde0_1 *a2)
{
    uint64_t v1;
    uint8_t v2, v3, v4, v5;

    v1 = VCALL(a2, 0)(a2, 0xa6baa6e7);
    if ((uint8_t)v1 != 0) {
        v2 = (this->f0x60_8 & 0xfe) | (a2->f0x60_8 & 1);
        this->f0x60_8 = v2;
        *(uint128_u *)(((char *)((void *)this)) + 48) = *(uint128_u *)(((char *)((void *)a2)) + 48);
        this->f0x40_64 = a2->f0x40_64;
        this->f0x48_32 = a2->f0x48_32;
        this->f0x50_32 = a2->f0x50_32;
        v3 = (v2 & 0xfd) | (a2->f0x60_8 & 2);
        this->f0x60_8 = v3;
        v4 = (v3 & 0xfb) | (a2->f0x60_8 & 4);
        this->f0x60_8 = v4;
        v5 = v4 | 8;
        this->f0x54_64 = a2->f0x54_64;
        this->f0x5c_32 = a2->f0x5c_32;
        this->f0x4c_32 = a2->f0x4c_32;
        *(uint128_u *)(((char *)((void *)this)) + 100) = *(uint128_u *)(((char *)((void *)a2)) + 100);
        this->f0x74_64 = a2->f0x74_64;
        this->f0x60_8 = v5;
        v1 = (v1 & 0xffffffffffffff00) | v5;
    }
    return v1;
}

int32_t class_146483690::vf1(struct s_14004dc20_0 *a2, struct s_1401ff740_32 *a3, uint64_t a4)
{
    struct s_14055be90_32 *v1;
    uint64_t v2, v4, v5;
    struct s_1455b9fd0_0 *v3;
    uint8_t local_99[89];
    uint8_t local_40[32];

    if (a3 == NULL) {
        return 0;
    }
    v1 = (struct s_14055be90_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_144e6ea40(v1->f0x9c_32);
    if (v2 == 0) {
        return 0;
    }
    v3 = (struct s_1455b9fd0_0 *)sub_144e6e9f0(((void *)(v2)));
    v4 = (uint64_t)local_99 & 0xfffffffffffffff0;
    if (v4 != 0) {
        *(ptr_u *)v4 = a3;
        *(uint64_u *)(v4 + 8) = a4;
    }
    *(ptr_u *)&local_99[65] = (void *)sub_14203ce90;
    *(ptr_u *)&local_99[73] = (void *)sub_1408d04c0;
    *(uint64_u *)local_40 = v4;
    *(ptr_u *)&local_40[8] = (void *)sub_14203ce90;
    *(ptr_u *)&local_40[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_99[81] = (void *)sub_140004380;
    *(ptr_u *)&local_40[24] = (void *)sub_140004380;
    sub_14055d080(a3, v3, this->f0x8_32, ((uint64_t)(local_40)));
    v5 = *(uint64_u *)&local_99[81];
    if (v5 != 0) {
        ((fn_t)v5)(v4);
    }
    return 0;
}

int32_t class_146481c70::vf6()
{
    struct s_14055bf60_32 *v1;

    v1 = (struct s_14055bf60_32 *)this->f0x58_64;
    sub_140828ac0(this, v1->f0x8c_32, ((void *)(v1->f0x90_64)));
    return ((struct class_14647c600 *)((struct class_14647c600 *)this))->vf6();
}

void sub_14055bf90(void *a1, uint32_t a2)
{
    void *v1, *v4;
    struct s_14055bf90_32 *v2;
    uint32_t v3;
    uint64_t v5, v6, v9;
    struct s_14055bf90_33 *v7;
    struct s_14055bf90_34 *v8;
    struct s_1455ba040_0 *v10;
    uint8_t local_39;

    v1 = ((char *)(a1)) + 8;
    for (;;) {
        v2 = ((struct s_14004cb50_0 *)(*(ptr_u *)v1));
        v3 = v2->f0xc_32;
        if (v3 == 0) goto continue_b6;
        v4 = (void *)v2->f0x10_64;
        v5 = (uint64_t)v3 << 3;
        v6 = 0;
        do {
            v7 = ((struct s_14055bf90_33 *)(*(ptr_u *)(((char *)(v4)) + v6)));
            if (v7 == NULL) goto continue_b5;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 0))(v7, 0x24e7293a)   == 0) goto continue_b5;
            v8 = (struct s_14055bf90_34 *)v7->f0x8_64;
            if (v8 != NULL) {
                v9 = sub_144e6ea40(v8->f0x9c_32);
                if (v9 != 0) {
                    v10 = (struct s_1455ba040_0 *)sub_144e6e9f0(((void *)(v9)));
                    local_39 = 255;
                    sub_140ac7480(v10, a2, ((uint64_t)(sub_143631ae0)), a1, ((uint64_t)(&local_39)));
                }
            }
            return;
        continue_b5:
            v6 = v6 + 8;
        } while (v5 != v6);
    continue_b6:
        v1 = ((char *)((void *)v2)) + 40;
    }
}

void *sub_14055c040(struct s_14055c040_0 *a1, struct s_14055c040_1 *a2)
{
    void *v1;

    ((struct class_1465d8f10 *)((struct class_1465d8f10 *)a1))->vf7();
    v1 = (void *)sub_14055c090(a2->f0x80_64, a1->f0x8_64);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return v1;
    }
    return ((void *)(VCALL(v1, 7)(v1, a2)));
}

uint64_t sub_14055c090(uint64_t a1, uint64_t a2)
{
    struct s_14055c090_32 *v1;
    struct s_14055c090_33 *v2;
    struct s_14055c090_34 *v3;
    uint32_t v4;
    void *v5;
    uint64_t v6, v7;
    struct s_14055c090_35 *v8;
    struct s_14055c090_36 *v9;

    v1 = (struct s_14055c090_32 *)sub_144f96a30(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14055c090_33 *)v1->f0x18_64;
    if (v2 != NULL) {
        v3 = (struct s_14055c090_34 *)v2->f0x20_64;
        do {
            v4 = v3->f0xc_32;
            if (v4 == 0) goto continue_b8;
            v5 = (void *)v3->f0x10_64;
            v6 = (uint64_t)v4 << 3;
            v7 = 0;
            do {
                v8 = ((struct s_14055c090_35 *)(*(ptr_u *)(((char *)(v5)) + v7)));
                if (v8 != NULL) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 0))(v8, 0x5392885e)   != 0) {
                        return sub_14055c150(v8->f0x20_32, ((void *)(v8->f0x28_64)), a2);
                    }
                }
                v7 = v7 + 8;
            } while (v6 != v7);
        continue_b8:
            v3 = (struct s_14055c090_34 *)v3->f0x28_64;
        } while (v3 != NULL);
        return 0;
    }
    v9 = (struct s_14055c090_36 *)v1->f0x10_64;
    if (v9 == NULL) {
        return 0;
    }
    v8 = (struct s_14055c090_35 *)sub_14364d820(((struct s_14364d820_0 *)(v9->f0x20_64)));
    if (v8 == NULL) {
        return 0;
    }
    return sub_14055c150(v8->f0x20_32, ((void *)(v8->f0x28_64)), a2);
}

uint64_t sub_14055c150(uint32_t a1, void *a2, uint64_t a3)
{
    int32_t v1, v3, v4, v7, v9, v10, v11, v12;
    uint128_t v2, v6;
    void *v5, *v8;

    if (a1 == 0) {
        return 0;
    }
    v1 = a1 - 1;
    v2 = (uint8_t)a3 & 0x7f;
    v3 = (uint32_t)a3 >> 7;
    for (;;) {
        v4 = v3 & v1;
        v5 = ((char *)(a2)) + (uint64_t)v4 * 400;
        v6 = *(uint128_t *)v5;
        v7 = movemask8x16(v_eq8x16(v6, v_shuffle8x16(v2, v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v7 != 0) {
            v8 = ((char *)(v5)) + 16;
            v9 = (uint16_t)v7;
            do {
                v10 = ctz32(v9);
                if (*(uint64_u *)(((char *)(v8)) + (uint64_t)v10 * 24) != a3) goto continue_14055c1cf;
                v11 = (v4 << 4) | v10;
                if (v11 == -1) {
                    return 0;
                }
                return *(uint64_u *)(((char *)(a2)) + (uint64_t)(v11 >> 4) * 400 + (uint64_t)(v10 & 0xf) * 24 + 24);
            continue_14055c1cf:
                v12 = (v9 - 1) & v9;
                v9 = v12;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v6, v_neg8x16(v6), v6) & v_ne8x16(v6, 0)) != 0) break;
        v3 = v4 + 1;
    }
    return 0;
}

void sub_14055c1f0(struct s_14055c1f0_0 *a1, struct s_14055c1f0_1 *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v9, v12, v14, v15, v16, v17, v18, v19, v20, v26, v27, v33, v34, v35,
        v36, v37, v38, v40, v41, v42, v44;
    void *v7, *v10, *v13, *v22, *v23, *v24, *v39;
    uint8_t v8;
    uint128_t v11;
    uint64_t v21, v28, v29, v31, v32, v43, v46, v47;
    struct s_14055c590_0 *v25, *v45, *v48;
    struct s_14055c1f0_32 *v30;
    uint8_t local_88[40];
    uint128_t local_58;
    uint128_t local_48;

    sub_14055c560(((struct s_14055c560_0 *)(local_88)));
    *(uint64_u *)&local_88[32] = 0;
    *(v256_u *)local_88 = *(v256_u *)a2;
    if (a2->f0x0_64 == 0) {
        sub_140b60ab0(((struct s_140070be0_0 *)(&local_48)));
        local_58 = local_48;
        sub_145335670(&local_58, local_88);
    }
    *(uint32_u *)&local_88[32] = *(uint32_u *)&g_14abbef40;
    *(uint32_u *)&local_88[36] = 0;
    for (;;) {
        v1 = a1->f0x58_32;
        if (__builtin_expect(!!(v1 != 0), 1)) {
            v3 = v1 - 1;
            v2 = a2->f0x8_32;
            v4 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
            v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
            v7 = (void *)a1->f0x60_64;
            v6 = (v5 >> 16) ^ v5;
            v8 = (uint8_t)v6 & 0x7f;
            v9 = (v6 >> 7) & v3;
            for (;;) {
                v10 = ((char *)(v7)) + (uint64_t)v9 * 1680;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = ((char *)(v10)) + 16;
                    v14 = (uint16_t)v12;
                    do {
                        v15 = ctz32(v14);
                        if (*(uint32_u *)(((char *)(v13)) + (uint64_t)v15 * 104) != v2) goto continue_14055c469;
                        v17 = v15 | (v9 << 4);
                        v16 = v1 << 4;
                        if (v17 == v16) {
                            v18 = v16;
                        } else {
                            v19 = v17;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v7)) + (uint64_t)(v19 >> 4) * 1680 + (v19 & 0xf)))) {
                                    v18 = v19;
                                    goto L_b11;
                                }
                                v20 = v19 + 1;
                                v19 = v20;
                            } while (v16 != v19);
                            v18 = v16;
                        }
                    L_b11:
                        v21 = (uint64_t)(v18 & 0xf) * 104 + ((uint64_t)v7 + (uint64_t)(v18 >> 4) * 1680);
                        v22 = (void *)(v21 + 32);
                        v23 = (void *)(v21 + 28);
                        v24 = (void *)(v21 + 24);
                        v25 = ((struct s_14055c590_0 *)(*(ptr_u *)v22));
                        v26 = *(uint32_u *)v23;
                        if (v26 != 0) {
                            v27 = *(uint32_u *)&local_88[16];
                            v28 = ((uint64_t)v26 << 3) + ((uint64_t)v26 << 5);
                            v29 = 0;
                            do {
                                v30 = ((struct s_1400095e0_35 *)(((char *)((void *)v25)) + v29));
                                if (*(uint32_u *)(((char *)((void *)v30)) + 16) == v27) goto L_b20;
                                v29 = v29 + 40;
                            } while (v28 != v29);
                        }
                        v31 = v26;
                        v32 = v26;
                        goto break_b16;
                    continue_14055c469:
                        v33 = (v14 - 1) & v14;
                        v14 = v33;
                    } while (v14 != 0);
                }
                v34 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
                if (v34 != 0) break;
                v9 = (v9 + 1) & v3;
            }
            v35 = a1->f0x5c_32;
            if (__builtin_expect(!!(v35 == v1 * 1392 / 100), 1)) {
                v36 = v35;
                goto continue_b31;
            }
            v37 = ctz32(v34);
            *(uint8_t *)(((char *)(v10)) + v37) = v8;
            a1->f0x5c_32 = a1->f0x5c_32 + 1;
            v38 = (v9 << 4) | v37;
            v39 = (void *)a1->f0x60_64;
            v40 = a1->f0x58_32 << 4;
            if (__builtin_expect(!!(v38 == v40), 1)) {
                v41 = v38;
            } else {
                v41 = v38;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v39)) + (uint64_t)(v41 >> 4) * 1680 + (v41 & 0xf)))) break;
                    v42 = v41 + 1;
                    if (v40 == v42) {
                        v41 = v40;
                        break;
                    }
                    v41 = v42;
                }
            }
            v43 = (uint64_t)(v41 & 0xf) * 104 + ((uint64_t)v39 + (uint64_t)(v41 >> 4) * 1680);
            v24 = (void *)(v43 + 24);
            v22 = (void *)(v43 + 32);
            v25 = (struct s_14055c590_0 *)(v43 + 40);
            *(uint32_u *)(v43 + 16) = a2->f0x8_32;
            *(ptr_u *)v22 = v25;
            *(uint64_u *)v24 = 2;
            v31 = 0;
            v23 = (void *)(v43 + 28);
            v32 = 0;
            break;
        }
        v36 = 0;
    continue_b31:
        sub_1416f45d0(((struct s_1400262f0_0 *)(((char *)((void *)a1)) + 88)), v36 << 1);
    }
break_b16:
    if (__builtin_expect(!!((uint32_t)v31 == *(uint32_u *)v24), 0)) {
        v44 = ((uint32_t)v31 > 1 ? (uint32_t)v31 >> 1 : 1) + (uint32_t)v31;
        if (v44 < 3) {
            v45 = ((struct s_14055c590_0 *)(((char *)(v24)) + 16));
        } else {
            v45 = (struct s_14055c590_0 *)sub_144d9c140(8, ((uint64_t)v44 << 3) + ((uint64_t)v44 << 5));
            v31 = *(uint32_u *)v23;
            v25 = ((struct s_14055c590_0 *)(*(ptr_u *)v22));
        }
        if ((uint32_t)v31 != 0) {
            v46 = (uint32_t)v31;
            memcpy(v45, v25, (v46 << 3) + (v46 << 5));
            v25 = ((struct s_14055c590_0 *)(*(ptr_u *)v22));
        }
        if ((uint64_t)v24 + 16 != (uint64_t)v25 && v25 != NULL) {
            sub_144d9c130(((uint64_t)(v25)));
        }
        *(ptr_u *)v22 = v45;
        *(uint32_u *)v24 = v44;
        v31 = *(uint32_u *)v23;
        v32 = v31;
        v25 = v45;
    }
    *(uint32_u *)v23 = (uint32_t)v31 + 1;
    v30 = ((struct s_1400095e0_35 *)(((char *)((void *)v25)) + v32 * 40));
L_b20:
    v30->f0x20_64 = *(uint64_u *)&local_88[32];
    *(v256_u *)v30 = *(v256_u *)local_88;
    v47 = *(uint32_u *)v23;
    v48 = ((struct s_14055c590_0 *)(*(ptr_u *)v22));
    sub_14055c590(v48, ((struct s_1403b4110_0 *)(((char *)((void *)v48)) + v47 * 40)), v47);
    return;
}

struct s_14055c560_0 *sub_14055c560(struct s_14055c560_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0x36cd9e358681fb6c;
    a1->f0x10_32 = 21;
    a1->f0x14_8 = 0;
    a1->f0x15_8 = 0;
    a1->f0x18_64 = 0;
    return a1;
}

void sub_14055c590(struct s_14055c590_0 *a1, struct s_14055c590_1 *a2, uint64_t a3)
{
    uint64_t v1, v4, v5, v9, v15, v26, v31, v36, v43, v46, v49, v50, v51, v52, v58, v59, v61, v63, v65,
        v69, v73, v74, v77, v84, v87, v89, v93, v96, v97, v104, v110, v112, v113, v116, v119, v121;
    struct s_14055c590_1 *v2, *v22, *v42, *v47, *v101, *v105, *v108, *v114;
    int64_t v3, v6, v13, v14, v18, v25, v27, v28, v29, v30, v37;
    void *v7, *v8, *v10, *v16, *v17, *v19, *v20, *v21, *v32, *v33, *v34, *v35, *v38, *v39, *v40, *v41,
        *v48, *v53, *v54, *v57, *v60, *v62, *v66, *v67, *v70, *v71, *v72, *v75, *v76, *v78, *v80, *v81,
        *v83, *v85, *v86, *v88, *v90, *v94, *v95, *v98, *v109, *v111, *v115, *v117, *v118, *v120, *v122;
    uint128_t v11, v23, v125;
    int32_t v12, v24, v44, v45, v55, v56, v64, v68, v79, v82, v91, v92, v102, v103, v106, v107, v126;
    struct s_14055c590_0 *v99, *v100, *v123, *v124, *v127, *v128, *v129;
    uint8_t local_88[32];
    uint64_t local_68;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 1320) {
        v2 = a2;
        do {
            v3 = v1 / 80;
            if ((int64_t)a3 < 1) {
                v4 = v1 / 40;
                v5 = v4 - 1;
                v6 = v5 >> 1;
                v7 = ((char *)((void *)a1)) + v5 * 40;
                v8 = ((char *)((void *)a1)) + v6 * 40;
                for (;;) {
                    v9 = v3 - 1;
                    v10 = ((char *)((void *)a1)) + v9 * 40;
                    v11 = *(uint128_u *)v10;
                    v12 = *(uint32_u *)(((char *)(v10)) + 16);
                    *(uint32_u *)&local_88[16] = *(uint32_u *)(((char *)(v10)) + 36);
                    *(uint128_t *)local_88 = *(uint128_u *)(((char *)(v10)) + 20);
                    if (__builtin_expect(!!(v3 > v6), 0)) {
                        v13 = v9;
                    } else {
                        v14 = v9;
                        do {
                            v15 = v14 << 1;
                            v13 = v15 + 1;
                            if (*(int32_u *)(((char *)((void *)a1)) + v14 * 80 + 96) >= *(int32_u *)(((char *)((void *)a1)) + v13 * 40 + 16)) {
                                v13 = v15 + 2;
                            }
                            v16 = ((char *)((void *)a1)) + v13 * 40;
                            v17 = ((char *)((void *)a1)) + v14 * 40;
                            *(uint64_u *)(((char *)(v17)) + 32) = *(uint64_u *)(((char *)(v16)) + 32);
                            *(v256_u *)v17 = *(v256_u *)v16;
                            v14 = v13;
                        } while (v14 < v6);
                    }
                    if (((uint8_t)v4 & 1) == 0 && v13 == v6) {
                        *(uint64_u *)(((char *)(v8)) + 32) = *(uint64_u *)(((char *)(v7)) + 32);
                        *(v256_u *)v8 = *(v256_u *)v7;
                        v13 = v5;
                    }
                    if (v13 >= v3) {
                        for (;;) {
                            v18 = (v13 - 1) >> 1;
                            v19 = ((char *)((void *)a1)) + v18 * 40;
                            if (*(int32_u *)(((char *)(v19)) + 16) >= v12) break;
                            v20 = ((char *)((void *)a1)) + v13 * 40;
                            *(uint64_u *)(((char *)(v20)) + 32) = *(uint64_u *)(((char *)(v19)) + 32);
                            *(v256_u *)v20 = *(v256_u *)v19;
                            if (v18 < v3) {
                                v13 = v18;
                                break;
                            }
                            v13 = v18;
                        }
                    }
                    v21 = ((char *)((void *)a1)) + v13 * 40;
                    *(uint128_u *)v21 = v11;
                    *(uint32_u *)(((char *)(v21)) + 16) = v12;
                    *(uint128_u *)(((char *)(v21)) + 20) = *(uint128_t *)local_88;
                    *(uint32_u *)(((char *)(v21)) + 36) = *(uint32_u *)&local_88[16];
                    if (v3 > 1) {
                        v3 = v9;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 41) {
                    return;
                }
                for (;;) {
                    v22 = ((struct s_1403b4110_0 *)(((char *)((void *)a2)) - 40));
                    v23 = *(uint128_u *)v22;
                    v24 = *(uint32_u *)(((char *)((void *)a2)) - 24);
                    *(uint32_u *)&local_88[16] = *(uint32_u *)(((char *)((void *)a2)) - 4);
                    *(uint128_t *)local_88 = *(uint128_u *)(((char *)((void *)a2)) - 20);
                    *(v256_u *)v22 = *(v256_u *)a1;
                    *(uint64_u *)(((char *)((void *)a2)) - 8) = a1->f0x20_64;
                    v25 = (uint64_t)v22 - (uint64_t)a1;
                    v26 = (v25 >> 3) * -3689348814741910323;
                    v27 = v26 - 1;
                    v28 = v27 >> 1;
                    if (v28 < 1) {
                        v29 = 0;
                    } else {
                        v30 = 0;
                        do {
                            v31 = v30 << 1;
                            v29 = v31 + 1;
                            if (*(int32_u *)(((char *)((void *)a1)) + v30 * 80 + 96) >= *(int32_u *)(((char *)((void *)a1)) + v29 * 40 + 16)) {
                                v29 = v31 + 2;
                            }
                            v32 = ((char *)((void *)a1)) + v29 * 40;
                            v33 = ((char *)((void *)a1)) + v30 * 40;
                            *(uint64_u *)(((char *)(v33)) + 32) = *(uint64_u *)(((char *)(v32)) + 32);
                            *(v256_u *)v33 = *(v256_u *)v32;
                            v30 = v29;
                        } while (v30 < v28);
                    }
                    if (((uint8_t)v26 & 1) == 0 && v29 == v28) {
                        v34 = ((char *)((void *)a1)) + v27 * 40;
                        v35 = ((char *)((void *)a1)) + v28 * 40;
                        *(uint64_u *)(((char *)(v35)) + 32) = *(uint64_u *)(((char *)(v34)) + 32);
                        *(v256_u *)v35 = *(v256_u *)v34;
                        v29 = v27;
                    }
                    if (v29 < 1) goto continue_b106;
                    for (;;) {
                        v36 = v29 - 1;
                        v37 = v36 >> 1;
                        v38 = ((char *)((void *)a1)) + v37 * 40;
                        if (*(int32_u *)(((char *)(v38)) + 16) >= v24) break;
                        v39 = ((char *)((void *)a1)) + v29 * 40;
                        *(uint64_u *)(((char *)(v39)) + 32) = *(uint64_u *)(((char *)(v38)) + 32);
                        *(v256_u *)v39 = *(v256_u *)v38;
                        if (v36 <= 1) {
                            v29 = 0;
                            break;
                        }
                        v29 = v37;
                    }
                continue_b106:
                    v40 = ((char *)((void *)a1)) + v29 * 40;
                    *(uint128_u *)v40 = v23;
                    *(uint32_u *)(((char *)(v40)) + 16) = v24;
                    *(uint128_u *)(((char *)(v40)) + 20) = *(uint128_t *)local_88;
                    *(uint32_u *)(((char *)(v40)) + 36) = *(uint32_u *)&local_88[16];
                    if (v25 <= 40) {
                        return;
                    }
                    a2 = v22;
                }
            }
            v41 = ((char *)((void *)a2)) - 40;
            v42 = ((struct s_1403b4110_0 *)(((char *)((void *)a1)) + v3 * 40));
            v43 = (uint64_t)v41 - (uint64_t)a1;
            if ((int64_t)v43 < 1601) {
                v44 = v42->f0x10_32;
                if (v44 >= (int32_t)a1->f0x10_32) {
                    v45 = v44;
                } else {
                    v46 = v42->f0x20_64;
                    local_68 = v46;
                    *(v256_u *)local_88 = *(v256_u *)v42;
                    v42->f0x20_64 = a1->f0x20_64;
                    *(v256_u *)v42 = *(v256_u *)a1;
                    a1->f0x20_64 = v46;
                    *(v256_u *)a1 = *(v256_u *)local_88;
                    v45 = v42->f0x10_32;
                }
                if (*(int32_u *)(((char *)((void *)a2)) - 24) >= v45) {
                    v47 = v42;
                } else {
                    v48 = ((char *)((void *)a2)) - 8;
                    v49 = *(uint64_u *)v48;
                    local_68 = v49;
                    *(v256_u *)local_88 = *(v256_u *)v41;
                    *(uint64_u *)v48 = v42->f0x20_64;
                    *(v256_u *)v41 = *(v256_u *)v42;
                    v42->f0x20_64 = v49;
                    *(v256_u *)v42 = *(v256_u *)local_88;
                    if ((int32_t)v42->f0x10_32 >= (int32_t)a1->f0x10_32) {
                        v47 = v42;
                    } else {
                        v50 = v42->f0x20_64;
                        local_68 = v50;
                        *(v256_u *)local_88 = *(v256_u *)v42;
                        v42->f0x20_64 = a1->f0x20_64;
                        *(v256_u *)v42 = *(v256_u *)a1;
                        a1->f0x20_64 = v50;
                        *(v256_u *)a1 = *(v256_u *)local_88;
                        v47 = v42;
                    }
                }
            } else {
                v51 = ((v43 >> 3) * 0xcccccccccccccccd + 1) >> 3;
                v52 = v51 * 40;
                v53 = ((char *)((void *)a1)) + v52;
                v54 = ((char *)(v53)) + 16;
                v55 = *(uint32_u *)v54;
                if (v55 >= (int32_t)a1->f0x10_32) {
                    v56 = v55;
                } else {
                    v57 = ((char *)(v53)) + 32;
                    v58 = *(uint64_u *)v57;
                    local_68 = v58;
                    *(v256_u *)local_88 = *(v256_u *)v53;
                    *(uint64_u *)v57 = a1->f0x20_64;
                    *(v256_u *)v53 = *(v256_u *)a1;
                    a1->f0x20_64 = v58;
                    *(v256_u *)a1 = *(v256_u *)local_88;
                    v56 = *(uint32_u *)v54;
                }
                v59 = v51 * 80 + (uint64_t)a1;
                if (*(int32_u *)(v59 + 16) < v56) {
                    v60 = (void *)(v59 + 32);
                    v61 = *(uint64_u *)v60;
                    local_68 = v61;
                    *(v256_u *)local_88 = *(v256_u *)v59;
                    v62 = ((char *)(v53)) + 32;
                    *(uint64_u *)v60 = *(uint64_u *)v62;
                    *(v256_u *)v59 = *(v256_u *)v53;
                    *(uint64_u *)v62 = v61;
                    *(v256_u *)v53 = *(v256_u *)local_88;
                    if (*(int32_u *)v54 < (int32_t)a1->f0x10_32) {
                        v63 = *(uint64_u *)v62;
                        local_68 = v63;
                        *(v256_u *)local_88 = *(v256_u *)v53;
                        *(uint64_u *)v62 = a1->f0x20_64;
                        *(v256_u *)v53 = *(v256_u *)a1;
                        a1->f0x20_64 = v63;
                        *(v256_u *)a1 = *(v256_u *)local_88;
                    }
                }
                v64 = v42->f0x10_32;
                v65 = ((-v51 << 2) - v51) << 3;
                v66 = ((char *)((void *)v42)) + v65;
                v67 = ((char *)(v66)) + 16;
                if (v64 >= *(int32_u *)v67) {
                    v68 = v64;
                } else {
                    v69 = v42->f0x20_64;
                    local_68 = v69;
                    *(v256_u *)local_88 = *(v256_u *)v42;
                    v70 = ((char *)(v66)) + 32;
                    v42->f0x20_64 = *(uint64_u *)v70;
                    *(v256_u *)v42 = *(v256_u *)v66;
                    *(uint64_u *)v70 = v69;
                    *(v256_u *)v66 = *(v256_u *)local_88;
                    v68 = v42->f0x10_32;
                }
                v71 = ((char *)((void *)v42)) + v52;
                if (*(int32_u *)(((char *)(v71)) + 16) < v68) {
                    v72 = ((char *)(v71)) + 32;
                    v73 = *(uint64_u *)v72;
                    local_68 = v73;
                    *(v256_u *)local_88 = *(v256_u *)v71;
                    *(uint64_u *)v72 = v42->f0x20_64;
                    *(v256_u *)v71 = *(v256_u *)v42;
                    v42->f0x20_64 = v73;
                    *(v256_u *)v42 = *(v256_u *)local_88;
                    if ((int32_t)v42->f0x10_32 < *(int32_u *)v67) {
                        v74 = v42->f0x20_64;
                        local_68 = v74;
                        *(v256_u *)local_88 = *(v256_u *)v42;
                        v75 = ((char *)(v66)) + 32;
                        v42->f0x20_64 = *(uint64_u *)v75;
                        *(v256_u *)v42 = *(v256_u *)v66;
                        *(uint64_u *)v75 = v74;
                        *(v256_u *)v66 = *(v256_u *)local_88;
                    }
                }
                v76 = ((char *)(v41)) + v65;
                v77 = v51 << 1;
                v78 = ((char *)(v76)) + 16;
                v79 = *(uint32_u *)v78;
                v80 = ((char *)(v41)) + (((-v77 << 2) - v77) << 3);
                v81 = ((char *)(v80)) + 16;
                if (v79 >= *(int32_u *)v81) {
                    v82 = v79;
                } else {
                    v83 = ((char *)(v76)) + 32;
                    v84 = *(uint64_u *)v83;
                    local_68 = v84;
                    *(v256_u *)local_88 = *(v256_u *)v76;
                    v85 = ((char *)(v80)) + 32;
                    *(uint64_u *)v83 = *(uint64_u *)v85;
                    *(v256_u *)v76 = *(v256_u *)v80;
                    *(uint64_u *)v85 = v84;
                    *(v256_u *)v80 = *(v256_u *)local_88;
                    v82 = *(uint32_u *)v78;
                }
                if (*(int32_u *)(((char *)((void *)a2)) - 24) < v82) {
                    v86 = ((char *)((void *)a2)) - 8;
                    v87 = *(uint64_u *)v86;
                    local_68 = v87;
                    *(v256_u *)local_88 = *(v256_u *)v41;
                    v88 = ((char *)(v76)) + 32;
                    *(uint64_u *)v86 = *(uint64_u *)v88;
                    *(v256_u *)v41 = *(v256_u *)v76;
                    *(uint64_u *)v88 = v87;
                    *(v256_u *)v76 = *(v256_u *)local_88;
                    if (*(int32_u *)v78 < *(int32_u *)v81) {
                        v89 = *(uint64_u *)v88;
                        local_68 = v89;
                        *(v256_u *)local_88 = *(v256_u *)v76;
                        v90 = ((char *)(v80)) + 32;
                        *(uint64_u *)v88 = *(uint64_u *)v90;
                        *(v256_u *)v76 = *(v256_u *)v80;
                        *(uint64_u *)v90 = v89;
                        *(v256_u *)v80 = *(v256_u *)local_88;
                    }
                }
                v91 = v42->f0x10_32;
                if (v91 >= *(int32_u *)v54) {
                    v92 = v91;
                } else {
                    v93 = v42->f0x20_64;
                    local_68 = v93;
                    *(v256_u *)local_88 = *(v256_u *)v42;
                    v94 = ((char *)(v53)) + 32;
                    v42->f0x20_64 = *(uint64_u *)v94;
                    *(v256_u *)v42 = *(v256_u *)v53;
                    *(uint64_u *)v94 = v93;
                    *(v256_u *)v53 = *(v256_u *)local_88;
                    v92 = v42->f0x10_32;
                }
                if (*(int32_u *)v78 >= v92) {
                    v47 = v42;
                } else {
                    v95 = ((char *)(v76)) + 32;
                    v96 = *(uint64_u *)v95;
                    local_68 = v96;
                    *(v256_u *)local_88 = *(v256_u *)v76;
                    *(uint64_u *)v95 = v42->f0x20_64;
                    *(v256_u *)v76 = *(v256_u *)v42;
                    v42->f0x20_64 = v96;
                    *(v256_u *)v42 = *(v256_u *)local_88;
                    if ((int32_t)v42->f0x10_32 >= *(int32_u *)v54) {
                        v47 = v42;
                    } else {
                        v97 = v42->f0x20_64;
                        local_68 = v97;
                        *(v256_u *)local_88 = *(v256_u *)v42;
                        v98 = ((char *)(v53)) + 32;
                        v42->f0x20_64 = *(uint64_u *)v98;
                        *(v256_u *)v42 = *(v256_u *)v53;
                        *(uint64_u *)v98 = v97;
                        *(v256_u *)v53 = *(v256_u *)local_88;
                        v47 = v42;
                    }
                }
            }
            while ((uint64_t)v47 > (uint64_t)a1) {
                if (v47->f0x10_32 != *(uint32_u *)(((char *)((void *)v47)) - 24)) break;
                v47 = ((struct s_1403b4110_0 *)(((char *)((void *)v47)) - 40));
            }
            v99 = ((struct s_14055c590_0 *)(((char *)((void *)v42)) + 40));
            while ((uint64_t)v99 < (uint64_t)a2) {
                if (v47->f0x10_32 != v99->f0x10_32) break;
                v99 = ((struct s_14055c590_0 *)(((char *)((void *)v99)) + 40));
            }
            v100 = v99;
            v101 = v47;
            for (;;) {
                if ((uint64_t)v99 < (uint64_t)a2) {
                    v102 = v47->f0x10_32;
                    v103 = v99->f0x10_32;
                    if (v102 >= v103) {
                        if (v102 > v103) goto L_b42;
                        if (v99 != v100) {
                            v104 = v100->f0x20_64;
                            local_68 = v104;
                            *(v256_u *)local_88 = *(v256_u *)v100;
                            *(v256_u *)v100 = *(v256_u *)v99;
                            v100->f0x20_64 = v99->f0x20_64;
                            v99->f0x20_64 = v104;
                            *(v256_u *)v99 = *(v256_u *)local_88;
                        }
                        v100 = ((struct s_14055c590_0 *)(((char *)((void *)v100)) + 40));
                    }
                    v99 = ((struct s_14055c590_0 *)(((char *)((void *)v99)) + 40));
                    continue;
                }
            L_b42:
                if ((uint64_t)v101 <= (uint64_t)a1) {
                    v105 = v101;
                } else {
                    do {
                        v106 = v47->f0x10_32;
                        v105 = ((struct s_1403b4110_0 *)(((char *)((void *)v101)) - 40));
                        v107 = *(uint32_u *)(((char *)((void *)v101)) - 24);
                        if (v107 >= v106) {
                            if (v107 > v106) {
                                v105 = v101;
                                goto L_b52;
                            }
                            v108 = ((struct s_1403b4110_0 *)(((char *)((void *)v47)) - 40));
                            if (__builtin_expect(!!(v101 == v47), 1)) {
                                v47 = v108;
                            } else {
                                v109 = ((char *)((void *)v47)) - 8;
                                v110 = *(uint64_u *)v109;
                                local_68 = v110;
                                *(v256_u *)local_88 = *(v256_u *)v108;
                                v111 = ((char *)((void *)v101)) - 8;
                                *(uint64_u *)v109 = *(uint64_u *)v111;
                                *(v256_u *)v108 = *(v256_u *)v105;
                                *(uint64_u *)v111 = v110;
                                *(v256_u *)v105 = *(v256_u *)local_88;
                                v47 = v108;
                            }
                        }
                        v101 = v105;
                    } while ((uint64_t)v101 > (uint64_t)a1);
                }
            L_b52:
                if ((void *)v99 == a2 && (void *)v105 == a1) break;
                if (!((void *)v105 == a1)) {
                    v101 = ((struct s_1403b4110_0 *)(((char *)((void *)v105)) - 40));
                    if ((void *)v99 == a2) {
                        v114 = ((struct s_1403b4110_0 *)(((char *)((void *)v47)) - 40));
                        if (v105 != v47) {
                            v115 = ((char *)((void *)v105)) - 8;
                            v116 = *(uint64_u *)v115;
                            *(v256_u *)local_88 = *(v256_u *)v101;
                            v117 = ((char *)((void *)v47)) - 8;
                            *(uint64_u *)v115 = *(uint64_u *)v117;
                            *(v256_u *)v101 = *(v256_u *)v114;
                            *(uint64_u *)v117 = v116;
                            *(v256_u *)v114 = *(v256_u *)local_88;
                        }
                        v118 = ((char *)((void *)v47)) - 8;
                        v119 = *(uint64_u *)v118;
                        local_68 = v119;
                        *(v256_u *)local_88 = *(v256_u *)v114;
                        v120 = ((char *)((void *)v100)) - 8;
                        *(uint64_u *)v118 = *(uint64_u *)v120;
                        v100 = ((struct s_14055c590_0 *)(((char *)((void *)v100)) - 40));
                        *(v256_u *)v114 = *(v256_u *)v100;
                        *(uint64_u *)v120 = v119;
                        *(v256_u *)v100 = *(v256_u *)local_88;
                        v47 = v114;
                    } else {
                        v121 = v99->f0x20_64;
                        local_68 = v121;
                        *(v256_u *)local_88 = *(v256_u *)v99;
                        v122 = ((char *)((void *)v105)) - 8;
                        v99->f0x20_64 = *(uint64_u *)v122;
                        *(v256_u *)v99 = *(v256_u *)v101;
                        *(uint64_u *)v122 = v121;
                        *(v256_u *)v101 = *(v256_u *)local_88;
                        v99 = ((struct s_14055c590_0 *)(((char *)((void *)v99)) + 40));
                    }
                } else {
                    if (v100 != v99) {
                        v112 = v47->f0x20_64;
                        *(v256_u *)local_88 = *(v256_u *)v47;
                        v47->f0x20_64 = v100->f0x20_64;
                        *(v256_u *)v47 = *(v256_u *)v100;
                        v100->f0x20_64 = v112;
                        *(v256_u *)v100 = *(v256_u *)local_88;
                    }
                    v113 = v47->f0x20_64;
                    local_68 = v113;
                    *(v256_u *)local_88 = *(v256_u *)v47;
                    v47->f0x20_64 = v99->f0x20_64;
                    *(v256_u *)v47 = *(v256_u *)v99;
                    v99->f0x20_64 = v113;
                    *(v256_u *)v99 = *(v256_u *)local_88;
                    v99 = ((struct s_14055c590_0 *)(((char *)((void *)v99)) + 40));
                    v47 = ((struct s_1403b4110_0 *)(((char *)((void *)v47)) + 40));
                    v100 = ((struct s_14055c590_0 *)(((char *)((void *)v100)) + 40));
                    v101 = v105;
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (__builtin_expect(!!((int64_t)((uint64_t)v47 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v100)), 0)) {
                sub_14055c590(v100, a2, a3);
                v2 = v47;
                a2 = v47;
                v100 = a1;
            } else {
                sub_14055c590(a1, v47, a3);
                v2 = a2;
                a1 = v100;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 1319);
        a1 = v100;
    }
    if ((void *)a1 == a2) {
        return;
    }
    v123 = ((struct s_14055c590_0 *)(((char *)((void *)a1)) + 40));
    if ((void *)v123 == a2) {
        return;
    }
    v124 = a1;
    do {
        v126 = v124->f0x38_32;
        v125 = *(uint128_u *)v123;
        *(uint32_u *)&local_88[16] = v124->f0x4c_32;
        *(uint128_t *)local_88 = *(uint128_u *)(((char *)((void *)v124)) + 60);
        if (v126 >= (int32_t)a1->f0x10_32) {
            if (v126 >= *(int32_u *)(((char *)((void *)v123)) - 24)) {
                v127 = v123;
            } else {
                v128 = v123;
                for (;;) {
                    v128->f0x20_64 = *(uint64_u *)(((char *)((void *)v128)) - 8);
                    v127 = ((struct s_14055c590_0 *)(((char *)((void *)v128)) - 40));
                    *(v256_u *)v128 = *(v256_u *)v127;
                    if (v126 < *(int32_u *)(((char *)((void *)v128)) - 64)) {
                        v128 = v127;
                    } else {
                        break;
                    }
                }
            }
            *(uint128_u *)v127 = v125;
        } else {
            sub_140301860(a1, v123, ((char *)((void *)v124)) + 80);
            *(uint128_u *)a1 = v125;
            v127 = a1;
        }
        v127->f0x10_32 = v126;
        *(uint128_u *)(((char *)((void *)v127)) + 20) = *(uint128_t *)local_88;
        v127->f0x24_32 = *(uint32_u *)&local_88[16];
        v129 = ((struct s_14055c590_0 *)(((char *)((void *)v123)) + 40));
        v124 = v123;
        v123 = v129;
    } while ((void *)v123 != a2);
    return;
}

void sub_14055d080(struct s_14055d080_0 *a1, struct s_1455b9fd0_0 *a2, uint32_t a3, uint64_t a4)
{
    uint64_t v1, v19, v30, v31, v33, v34, v35, v37, v38, v39, v40, v41, v42, v43, v44, v45, v48, v54,
        v58, v60, v62, v63;
    uint8_t v2;
    uint32_t v3, v5, v6, v7, v8, v9, v12, v14, v15, v16, v17, v18, v20, v21, v22, v23, v24, v25, v27,
        v29, v32, v36, v52, v53, v57;
    void *v4, *v10, *v13, *v26, *v46, *v47, *v49, *v50, *v51, *v55, *v59, *v61;
    uint128_t v11, v56;
    struct s_14055d080_32 *v28;
    uint8_t local_8d[37];

    v1 = a3;
    *(uint64_u *)&local_8d[13] = a4;
    *(uint8_t *)local_8d = 255;
    sub_140d454d0(a2, a3, ((uint64_t)(sub_143631ae0)), a1, ((uint64_t)(local_8d)));
    *(uint32_u *)&local_8d[9] = a3;
    v2 = (uint8_t)a3 & 0x7f;
    *(uint32_u *)&local_8d[5] = a3 >> 7;
    *(uint32_u *)&local_8d[1] = (v1 & 0xffffffffffffff00) | v2;
    for (;;) {
        v3 = a1->f0x28_32;
        v4 = (void *)a1->f0x30_64;
        if (v3 == 0) {
            v5 = 0;
            v6 = 0;
        } else {
            v7 = v3 - 1;
            v8 = *(uint32_u *)&local_8d[5];
            for (;;) {
                v9 = v8 & v7;
                v10 = ((char *)(v4)) + (uint64_t)v9 * 1808;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v2, (uint128_t)v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (__builtin_expect(!!(v12 != 0), 0)) {
                    v13 = ((char *)(v10)) + 16;
                    v14 = (uint16_t)v12;
                    do {
                        v15 = ctz32(v14);
                        if (*(uint32_u *)(((char *)(v13)) + (uint64_t)v15 * 112) != (uint32_t)v1) goto continue_14055d153;
                        v16 = v3 << 4;
                        v17 = v15 | (v9 << 4);
                        if (v17 == v16) {
                            return;
                        }
                        v18 = v16 - 1;
                        v19 = v17;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)((uint32_t)v19 >> 4) * 1808 + ((uint32_t)v19 & 0xf)))) {
                                return;
                            }
                            if (v18 == (uint32_t)v19) {
                                return;
                            }
                            v19 = (uint32_t)(v19 + 1);
                        }
                    continue_14055d153:
                        v20 = (v14 - 1) & v14;
                        v14 = v20;
                    } while (v14 != 0);
                }
                v21 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
                if (v21 != 0) break;
                v8 = v9 + 1;
            }
            v22 = a1->f0x2c_32;
            if (v22 != v3 * 1392 / 100) {
                v23 = *(uint32_u *)&local_8d[1];
                v24 = ctz32(v21);
                v25 = (v9 << 4) | v24;
                *(uint8_t *)(((char *)(v10)) + v24) = v23;
                a1->f0x2c_32 = a1->f0x2c_32 + 1;
                v26 = (void *)a1->f0x30_64;
                v27 = a1->f0x28_32 << 4;
                if (v25 != v27) {
                    v28 = ((struct s_1400548c0_2 *)(*(ptr_u *)&local_8d[13]));
                    v29 = v25;
                    for (;;) {
                        v30 = v29 & 0xf;
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v26)) + (uint64_t)(v29 >> 4) * 1808 + v30))) {
                            v31 = 0;
                            break;
                        }
                        v32 = v29 + 1;
                        if (v27 == v32) {
                            v29 = v27;
                            v31 = 0;
                            break;
                        }
                        v29 = v32;
                    }
                } else {
                    v29 = v25;
                    v28 = ((struct s_1400548c0_2 *)(*(ptr_u *)&local_8d[13]));
                    v31 = v23;
                    v30 = v21;
                }
                v33 = (uint64_t)(v29 & 0xf) * 112 + ((uint64_t)v26 + (uint64_t)(v29 >> 4) * 1808);
                *(uint32_u *)(v33 + 16) = v1;
                v34 = v28->f0x0_64;
                if (v34 != 0) {
                    ((fn_t)v28->f0x10_64)((v33 + 39) & 0xfffffffffffffff0, v34, v31, v30);
                    *(uint64_u *)(v33 + 104) = v28->f0x8_64;
                    *(uint64_u *)(v33 + 112) = v28->f0x10_64;
                    *(uint64_u *)(v33 + 120) = v28->f0x18_64;
                    break;
                }
                v35 = v28->f0x8_64;
                if (v35 == 0) {
                    *(uint128_u *)(v33 + 104) = 0;
                } else {
                    *(uint64_u *)((v33 + 39) & 0xfffffffffffffff0) = v35;
                    *(ptr_u *)(v33 + 104) = (void *)sub_1406b9e30;
                    *(ptr_u *)(v33 + 112) = (void *)sub_145220e00;
                }
                *(uint64_u *)(v33 + 120) = 0;
                return;
            }
            v5 = v22;
            v6 = v3;
        }
        v36 = v5 << 1;
        *(ptr_u *)&local_8d[21] = v4;
        v37 = mulhi_u64((uint64_t)(v36 < 17 ? 16 : v36) * 100 + 86, 0x2f149902f149903) - 1;
        v38 = (v37 >> 1) | v37;
        v39 = (v38 >> 2) | v38;
        v40 = (v39 >> 4) | v39;
        v41 = (v40 >> 8) | v40;
        v42 = ((v41 >> 16) | v41) + 1;
        v43 = (v42 >> 4) * 1808;
        v44 = sub_144d9c140(16, v43);
        a1->f0x30_64 = v44;
        a1->f0x28_32 = (uint32_t)(v42 >> 4);
        v45 = 0;
        do {
            *(uint64_u *)(v44 + v45) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v44 + v45))) + 8) = 0x8080808080808080;
            v45 = v45 + 1808;
        } while (v43 != v45);
        if (v6 != 0) {
            v46 = *(ptr_u *)&local_8d[21];
            *(ptr_u *)&local_8d[29] = ((char *)(v46)) + (uint64_t)v6 * 1808;
            do {
                v47 = ((char *)(v46)) + 16;
                v48 = 0;
                do {
                    v49 = ((char *)(v46)) + v48;
                    if (sub_overflow_s8(0, *(uint8_t *)v49)) goto continue_b23;
                    v50 = (void *)a1->f0x30_64;
                    v51 = ((char *)(v47)) + v48 * 112;
                    v52 = *(uint32_u *)v51;
                    v53 = a1->f0x28_32 - 1;
                    v54 = (v52 >> 7) & v53;
                    for (;;) {
                        v55 = ((char *)(v50)) + v54 * 1808;
                        v56 = *(uint128_t *)v55;
                        v57 = movemask8x16(v_select8x16(v56, v_neg8x16(v56), v56) & v_ne8x16(v56, 0));
                        if (v57 != 0) break;
                        v54 = ((uint32_t)v54 + 1) & v53;
                    }
                    v58 = ctz32(v57);
                    *(uint8_t *)(((char *)(v55)) + v58) = (uint8_t)v52 & 0x7f;
                    v59 = ((char *)(v55)) + v58 * 112;
                    *(uint32_u *)(((char *)(v59)) + 16) = *(uint32_u *)v51;
                    v60 = *(uint64_u *)(((char *)(v51)) + 96);
                    if (v60 != 0) {
                        ((fn_t)v60)(((uint64_t)v59 + 39) & 0xfffffffffffffff0, ((uint64_t)v51 + 23) & 0xfffffffffffffff0, v53, v57);
                    }
                    *(uint64_u *)(((char *)(v59)) + 104) = *(uint64_u *)(((char *)(v51)) + 88);
                    *(uint64_u *)(((char *)(v59)) + 112) = v60;
                    v61 = ((char *)(v51)) + 104;
                    *(uint64_u *)(((char *)(v59)) + 120) = *(uint64_u *)v61;
                    *(uint8_t *)v49 = 128;
                    v62 = *(uint64_u *)v61;
                    if (v62 != 0) {
                        ((fn_t)v62)(((uint64_t)v51 + 23) & 0xfffffffffffffff0);
                    }
                continue_b23:
                    v48 = v48 + 1;
                } while (v48 != 16);
                v46 = ((char *)(v46)) + 1808;
            } while ((uint64_t)v46 != *(uint64_u *)&local_8d[29]);
        }
        v63 = *(uint64_u *)&local_8d[21];
        v1 = *(uint32_u *)&local_8d[9];
        if (v63 != 0) {
            sub_144d9c130(v63);
        }
    }
    return;
}
