#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1412e0f50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1060.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1120.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/renderer/renderer_14013d990.h"
#include "americas/src/sub_story/game/task/ai_14014ca20.h"
#include "americas/src/sub_story/game/physics/physics_1401d85a0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/network/network_1403731f0.h"
#include "americas/src/sub_story/game/network/network_140421850.h"
#include "americas/src/sub_story/game/renderer/renderer_14043b010.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/text/text_14050c420.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/scene/scene_14053aac0.h"
#include "americas/src/sub_story/game/control/control_14053f9c0.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/system/system_1406bc060.h"
#include "americas/src/sub_story/game/audio/audio_14076f860.h"
#include "americas/src/sub_story/game/camera/camera_140a45890.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/renderer/renderer_140df9f30.h"
#include "americas/src/sub_story/game/audio/audio_140e0cdc0.h"
#include "americas/src/sub_story/game/system/system_1410161a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141137480.h"
#include "americas/src/sub_story/game/audio/audio_1411d3860.h"
#include "americas/src/sub_story/game/renderer/renderer_14182d400.h"
#include "americas/src/sub_story/game/renderer/renderer_1425239b0.h"
#include "americas/src/sub_story/game/scene/scene_1432eebc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/audio/audio_145050850.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/peds/peds_1452da2d0.h"
#include "americas/src/sub_story/game/peds/peds_1452da330.h"
#include "americas/src/sub_story/game/scene/scene_1452f46d0.h"
#include "americas/src/sub_story/game/system/system_145334830.h"
#include "americas/src/sub_story/game/streaming/streaming_14550c0d0.h"
#include "americas/src/sub_story/game/streaming/streaming_14550c740.h"
#include "americas/src/sub_story/game/animation/animation_14574fba0.h"

void sub_1412e0f50(struct s_1412e0f50_0 *a1)
{
    uint64_t v1, v3;
    uint8_t v2;

    v1 = sub_1450e1330(((void *)(a1->f0x28_64)), 2);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        v2 = 8;
    } else {
        v3 = sub_14014ca20(0x5af0ae77, a1->f0x774_32, ((void *)(a1->f0x778_64)));
        v2 = (uint8_t)v3 << 3;
    }
    a1->f0x11c8_8 = (a1->f0x11c8_8 & 0xf7) | v2;
    sub_1412e0ff0(a1);
    sub_14550c0d0(a1);
    sub_1412e2350(((struct s_1400b3550_1 *)(a1)));
    sub_1412e19b0(a1);
    sub_1412e1260(a1);
    sub_1412e1330(a1);
    sub_1412e10d0(((struct s_1400b3550_1 *)(a1)));
    sub_1412e1060(((struct s_1412e1060_0 *)(a1)));
    sub_1412e17b0(a1); return;
}

void sub_1412e0ff0(struct s_1412e0ff0_0 *a1)
{
    struct s_140e0d790_0 *v1, *v2;

    v1 = (struct s_140e0d790_0 *)a1->f0xbb0_64;
    if (v1 != NULL) {
        sub_140e0d790(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 56);
        a1->f0xbb0_64 = 0;
    }
    if (*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 40) + 120) != 0) {
        v2 = (struct s_140e0d790_0 *)sub_144f97130(56);
        if (v2 != NULL) {
            sub_142523e30(v2, a1);
        }
        a1->f0xbb0_64 = (uint64_t)v2;
    }
    return;
}

void sub_1412e1060(struct s_1412e1060_0 *a1)
{
    uint32_t v1;
    uint8_t local_58[36];
    uint8_t local_30[24];

    sub_1405fd8f0(((struct s_1405fd8f0_0 *)(local_30)), 0xb60a5655);
    *(ptr_u *)local_58 = (void *)&g_1466220f0;
    *(uint32_u *)&local_58[32] = 0;
    *(uint64_u *)&local_58[8] = 0xe4df46d500000000;
    *(uint8_t *)&local_58[16] = 0;
    if ((uint8_t)sub_145334830(((struct s_1400b3550_1 *)(a1)), ((struct s_140001550_33 *)(local_30)), ((struct s_145334830_2 *)(local_58))) == 0) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)&local_58[32];
    }
    a1->f0x11b8_32 = v1;
    return;
}

void sub_1412e10d0(struct s_1412e10d0_0 *a1)
{
    void *v1, *v3;
    uint32_t v2;
    uint32_t local_1c;

    v1 = (void *)a1->f0x340_64;
    a1->f0xc70_32 = 0xffffffff;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        a1->f0xcc0_32 = 0xffffffff;
    } else {
        if (__builtin_expect(!!(VCALL(v1, 21)(v1)   == 0), 0)) {
            v2 = 0;
        } else {
            sub_1412e11a0(a1, &local_1c, 0);
            a1->f0xc70_32 = (uint32_t)sub_1405fb4b0(((void *)(a1->f0x340_64)), local_1c);
            v2 = 1;
        }
        a1->f0xcc0_32 = 0xffffffff;
        v3 = (void *)a1->f0x340_64;
        if (v3 != NULL) {
            if (VCALL(v3, 21)(v3)   != 0) {
                sub_1412e11a0(a1, &local_1c, v2);
                a1->f0xcc0_32 = (uint32_t)sub_1405fb4b0(((void *)(a1->f0x340_64)), local_1c);
            }
        }
    }
    return;
}

void sub_1412e11a0(struct s_14550c740_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1, v2, v3;
    uint32_t local_44;
    uint8_t local_40[16];

    *(uint32_u *)a2 = a3 != 0 ? (uint32_t)0 : 0x87ecd21b;
    ((struct class_146300e48 *)((struct class_146300e48 *)local_40))->ctor_8();
    if ((uint8_t)sub_14550c740(a1, ((struct s_140050480_35 *)(local_40))) == 0) {
        return;
    }
    if (a3 == 0) {
        do {
            sub_140019da0(*(uint32_u *)(*(uint64_u *)&local_40[8] + 32), &local_44);
            v1 = local_44;
            if (v1 != 0) {
                v2 = v1;
                *(uint32_u *)a2 = v2;
                return;
            }
        } while ((uint8_t)sub_14550c740(a1, ((struct s_140050480_35 *)(local_40))) != 0);
    } else {
        do {
            sub_140019da0(*(uint32_u *)(*(uint64_u *)&local_40[8] + 36), &local_44);
            v3 = local_44;
            if (v3 != 0) {
                v2 = v3;
                *(uint32_u *)a2 = v2;
                return;
            }
        } while ((uint8_t)sub_14550c740(a1, ((struct s_140050480_35 *)(local_40))) != 0);
    }
    return;
}

void sub_1412e1260(struct s_1412e1260_0 *a1)
{
    uint32_t v1, v2;
    struct s_1412e1260_34 *v3;
    uint8_t local_60[36];
    uint8_t local_38[24];

    v1 = a1->f0x11a0_32;
    *(uint64_u *)&local_60[8] = 0xe4df46d58451f94f;
    *(uint8_t *)&local_60[16] = 0;
    *(ptr_u *)local_60 = (void *)&g_1463974a0;
    *(uint32_u *)&local_60[32] = 0;
    sub_1405fd8f0(((struct s_1405fd8f0_0 *)(local_38)), 0xde83b1ed);
    if (__builtin_expect(!!((uint8_t)sub_145334830(((struct s_1400b3550_1 *)(a1)), ((struct s_140001550_33 *)(local_38)), ((struct s_145334830_2 *)(local_60))) == 0), 0)) {
        if ((a1->f0x11cb_8 & 2) != 0) {
            v2 = *(uint32_u *)(a1->f0x328_64 + (uint64_t)a1->f0x338_32 * 20 + 4);
        } else {
            v3 = ((struct s_141017110_45 *)(*(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 40) + 232)));
            if (v3 == NULL || v3->f0x8_16 == 0) {
                v2 = 0;
            } else {
                v2 = *(uint32_u *)(v3->f0x0_64 + 16);
            }
        }
    } else {
        v2 = *(uint32_u *)&local_60[32];
    }
    a1->f0x11a0_32 = v2;
    if (v1 != v2) {
        sub_1412e1f80(a1, 0xffffffff, 1, 0xffffffff);
    }
    return;
}

void sub_1412e1330(struct s_1412e1330_0 *a1)
{
    void *v1, *v5;
    struct s_1412e1490_3 *v2;
    uint32_t v3;
    uint64_t v4;
    uint64_t local_68;
    uint8_t local_60[36];
    uint8_t local_38[24];

    local_68 = 0;
    v1 = (void *)a1->f0x348_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct s_1412e1490_3 *)VCALL(v1, 11)(v1);
    } else {
        v2 = NULL;
    }
    sub_1405fd8f0(((struct s_1405fd8f0_0 *)(local_38)), 0x9c0e774c);
    *(uint64_u *)&local_60[8] = 0xe4df46d58451f94f;
    *(uint8_t *)&local_60[16] = 0;
    *(ptr_u *)local_60 = (void *)&g_1466ceab0;
    *(uint32_u *)&local_60[32] = 0;
    if (__builtin_expect(!!((uint8_t)sub_145334830(((struct s_1400b3550_1 *)(a1)), ((struct s_140001550_33 *)(local_38)), ((struct s_145334830_2 *)(local_60))) != 0), 0)) {
        v3 = *(uint32_u *)&local_60[32];
    } else {
        v3 = 0;
    }
    a1->f0x11b0_32 = v3;
    v4 = sub_1412e1440(a1);
    v5 = ((char *)((void *)a1)) + 4532;
    sub_1412e1410(a1->f0x11b0_32, ((struct class_1466ceab0 *)(local_60)));
    ((struct class_1466ceab0 *)(local_60))->sub_1412e1490(v5, (uint8_t)v4, v2, ((uint64_t)(&local_68)));
    return;
}

void sub_1412e1410(float a1, struct class_1466ceab0 *a2)
{
    *(uint32_u *)a2 = !(a1 >= 5.0f) ? (!(-5.0f >= a1) ? (uint32_t)0x74e06fac : 0xc801d6c) : 0x3a423fe8;
    return;
}

uint64_t sub_1412e1440(struct s_1412e1440_0 *a1)
{
    void *v1;
    struct s_1412e1630_1 *v2;
    uint64_t v3;
    uint32_t v4;

    v1 = (void *)a1->f0x348_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct s_1412e1630_1 *)VCALL(v1, 11)(v1);
    } else {
        v2 = NULL;
    }
    v3 = sub_1412e1630(((struct class_1462e6510 *)(a1->f0x340_64)), v2, 0);
    v4 = (uint32_t)0x3c003 >> ((uint8_t)v3 & 0x1f);
    return ((uint64_t)v4 & 0xffffffffffffff00) | ((uint8_t)v4 & ((uint32_t)v3 < 18));
}

void class_1466ceab0::sub_1412e1490(void *a2, uint8_t a3, struct s_140001440_32 *a4, uint64_t a5)
{
    void *v1;
    uint32_t v2;
    struct s_1404b8950_0 *v3;
    uint64_t v4;

    v1 = (void *)a5;
    v2 = *(uint32_u *)this;
    if (*(uint32_u *)a2 == v2) {
        return;
    }
    *(uint32_u *)a2 = v2;
    if (a3 == 0) {
        return;
    }
    v3 = ((struct s_14004d4a0_0 *)(*(ptr_u *)v1));
    if (__builtin_expect(!!(((a4 == NULL) | (v3 != NULL)) != 0), 0)) {
        if (v3 == NULL) {
            return;
        }
    } else {
        v4 = sub_144e6ea40(a4->f0x9c_32);
        if (v4 == 0) {
            return;
        }
        v3 = (struct s_1404b8950_0 *)sub_144e6e9f0(((void *)(v4)));
        *(ptr_u *)v1 = v3;
    }
    sub_1404b8950(v3, 0x490efbd3, this, 0x8000); return;
}

int32_t sub_1412e1510(struct s_1412e1510_0 *a1, struct s_1412e1510_1 *a2)
{
    struct s_1412e1510_33 *v1;
    uint16_t v2;
    void *v3, *v8, *v10, *v15;
    uint32_t v4, v6, v9, v13, v14;
    struct s_1412e1510_34 *v5;
    struct s_1412e1510_36 *v7;
    uint64_t v11, v12, v17;
    struct s_1412e1510_35 *v16;
    uint8_t local_48[16];

    v1 = ((struct s_1400b2bd0_32 *)(*(ptr_u *)(a1->f0x28_64 + 40)));
    v2 = v1->f0x118_16;
    v3 = (void *)v1->f0x110_64;
    v4 = (uint32_t)sub_140540ca0(v3, v2, a2->f0x20_32);
    if (v4 == -1 || v4 >= v2) {
        return 0;
    }
    if (__builtin_expect(!!(*(uint64_u *)(((char *)(v3)) + ((uint64_t)v4 << 3)) == 0), 1)) {
        return 0;
    }
    v5 = (struct s_1412e1510_34 *)a2->f0x10_64;
    if (__builtin_expect(!!(v5->f0xac_8 == 1), 0)) {
        ((struct class_146300e48 *)((struct class_146300e48 *)local_48))->ctor_23();
        if ((uint8_t)sub_14550c740(((struct s_1400b3550_1 *)(a1)), ((struct s_140050480_35 *)(local_48))) == 0) {
            return 0;
        }
        v6 = a2->f0x20_32;
        v7 = (struct s_1412e1510_36 *)sub_1403744e0(((void *)(*(uint64_u *)&local_48[8])));
        v8 = (void *)v7->f0x8_64;
        v9 = v7->f0x4_32;
        if (v9 == 0) {
            v10 = v8;
        } else {
            v10 = v8;
            v11 = (uint64_t)v9 << 2;
            while (*(uint32_u *)v10 != v6) {
                if (v11 == 4) {
                    return 0;
                }
                v10 = ((char *)(v10)) + 4;
                v11 = v11 - 4;
            }
        }
        if ((uint64_t)v10 == (uint64_t)v8 + ((uint64_t)v9 << 2)) {
            return 0;
        }
        v5 = (struct s_1412e1510_34 *)a2->f0x10_64;
        v12 = v6;
    } else {
        v12 = 0;
    }
    v13 = v5->f0x8_32;
    v14 = (v12 & 0xffffffffffffff00) | 1;
    if (v13 == 0) {
        return v14;
    }
    v15 = (void *)a1->f0x348_64;
    if (v15 == NULL) {
        return v14;
    }
    v16 = (struct s_1412e1510_35 *)VCALL(v15, 11)(v15);
    if (v16 == NULL) {
        return v14;
    }
    v17 = ((uint64_t)(sub_1450ab0d0(v16->f0x9c_32)));
    if (v17 == 0) {
        return v14;
    }
    if ((uint8_t)sub_140531750(((struct class_146396d00 *)(v17 + 400)), v13) == 0) {
        return v14;
    }
    return 0;
}

int32_t sub_1412e1630(struct s_1412e1630_0 *a1, struct s_1412e1630_1 *a2, uint32_t a3)
{
    uint64_t v1, v6, v7;
    uint32_t v2;
    struct s_1412e1630_33 *v3;
    struct s_1412e1630_34 *v4;
    void *v5;
    uint8_t local_1d8[20];
    uint8_t local_1b8[32];
    uint8_t local_190[64];
    uint8_t local_150[288];

    if (((a1 == NULL) | (a2 == NULL)) != 0) {
        return 0xffffffff;
    }
    if (a1->f0x30_8 != 4) {
        return 0xffffffff;
    }
    v1 = ((uint64_t)(sub_1450e1520(a2->f0x9c_32)));
    if (v1 != 0) {
        v2 = *(uint32_u *)(((char *)(sub_140ae0d70(((struct s_140ae0d70_0 *)(v1 + 88)), a1, 1))) + 32);
        if (v2 != -1) {
            return (uint64_t)v2;
        }
    }
    v3 = (struct s_1412e1630_33 *)sub_144eaa5a0(a1->f0x9c_32);
    if (v3 == NULL) {
        return 0xffffffff;
    }
    v4 = (struct s_1412e1630_34 *)v3->f0x28_64;
    v5 = (void *)sub_1411385c0(((struct s_1400b2bd0_32 *)(v4->f0x28_64)), v4->f0x30_64);
    if (v5 == NULL) {
        return 0xffffffff;
    }
    if (sub_14182f450(v5, 1, a3) != 0) {
        return 0;
    }
    *(uint64_u *)local_190 = 0x300000002;
    *(uint32_u *)&local_190[8] = 0;
    *(uint8_t *)&local_190[12] = 0;
    *(uint16_u *)&local_190[13] = 257;
    *(uint32_u *)&local_190[15] = 0;
    *(uint16_u *)&local_190[19] = 0;
    *(v256_u *)&local_190[24] = v256(0, 0, 0, 0);
    *(ptr_u *)&local_190[56] = local_150;
    *(uint32_u *)&local_190[48] = 4;
    *(v256_u *)local_1b8 = v256(0, 0, 0, 0);
    *(uint128_t *)local_1d8 = *(uint128_u *)sub_1401ec990(v3);
    *(uint32_u *)&local_1d8[16] = 0;
    v6 = sub_1411381f0(a2, ((struct s_1401eb240_34 *)(local_1d8)), v4, ((struct s_140007b80_0 *)(local_1b8)), ((uint64_t)(local_190)));
    *(uint32_u *)&local_190[52] = 0;
    v7 = *(uint64_u *)&local_190[56];
    if ((uint64_t)local_150 == v7 || v7 == 0) {
        return v6;
    }
    sub_144d9c130(v7);
    return (uint64_t)(uint32_t)v6;
}

void sub_1412e17b0(struct s_1412e17b0_0 *a1)
{
    uint32_t v1, v5, v9, v15, v16, v17, v25;
    struct s_1412e17b0_32 *v2;
    uint8_t v3;
    void *v4, *v6, *v12, *v18, *v20, *v24;
    uint64_t v7, v8, v13, v14, v19;
    struct s_1412e17b0_35 *v10;
    uint32_t v11;
    struct s_1450718c0_0 *v21;
    struct s_1412e17b0_36 *v22;
    struct s_1412e17b0_37 *v23;
    uint8_t local_58[36];
    uint8_t local_30[4];

    sub_1405fd8f0(((struct s_1405fd8f0_0 *)(local_30)), 0x10402412);
    *(ptr_u *)local_58 = (void *)&g_1466220f0;
    *(uint32_u *)&local_58[32] = 0;
    *(uint64_u *)&local_58[8] = 0xe4df46d500000000;
    *(uint8_t *)&local_58[16] = 0;
    if ((uint8_t)sub_145334830(((struct s_1400b3550_1 *)(a1)), ((struct s_140001550_33 *)(local_30)), ((struct s_145334830_2 *)(local_58))) == 0) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)&local_58[32];
    }
    v2 = ((struct s_140049890_33 *)(*(ptr_u *)&g_1485683e0));
    v3 = (v1 == 0) | (v2 == NULL);
    v4 = (void *)((__clobbered_rdx & 0xffffffffffffff00) | v3);
    if (__builtin_expect(!!(v3 == 0), 0)) {
        if (v2->f0x20_8 != 1 || v2->f0x21_8 == 1) {
            v5 = v2->f0x14_32;
            if (v5 == 0) goto L_b3;
            v6 = (void *)v2->f0x18_64;
            v4 = *(ptr_u *)&g_14ab83ec0;
            v7 = (uint64_t)v5 << 2;
            v8 = 0;
            for (;;) {
                v9 = *(uint32_u *)(((char *)(v6)) + v8);
                v10 = ((struct s_140049890_34 *)(((char *)(v4)) + v9));
                if (*(uint32_u *)((v9 != 0 ? (uint64_t)v10 : (uint64_t)v9) + 32) == v1) break;
                v8 = v8 + 4;
                if (v7 == v8) goto L_b3;
            }
        } else {
            v11 = v2->f0x14_32 - 1;
            if (v11 < 0) goto L_b3;
            v12 = (void *)v2->f0x18_64;
            v4 = *(ptr_u *)&g_14ab83ec0;
            v13 = 0;
            v14 = (uint32_t)v11;
            for (;;) {
                v15 = (uint32_t)(v13 + v14) >> 1;
                v16 = *(uint32_u *)(((char *)(v12)) + ((uint64_t)v15 << 2));
                v10 = ((struct s_140049890_34 *)(((char *)(v4)) + v16));
                v17 = *(uint32_u *)((v16 != 0 ? (uint64_t)v10 : (uint64_t)v16) + 32);
                if (v17 == v1) break;
                if (v17 > v1) {
                    v14 = v15 - 1;
                } else {
                    v13 = v15 + 1;
                }
                if ((int32_t)v13 > (int32_t)v14) goto L_b3;
            }
        }
        if (v10 != NULL && v10->f0x19_8 == 1) {
            a1->f0x11c0_64 = (uint64_t)v10;
            v18 = ((char *)((void *)a1)) + 4544;
            goto L_b5;
        }
    }
L_b3:
    v19 = *(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 40) + 200);
    a1->f0x11c0_64 = v19;
    if (__builtin_expect(!!(v19 == 0), 1)) {
        return;
    }
    v18 = ((char *)((void *)a1)) + 4544;
L_b5:
    v20 = (void *)a1->f0x348_64;
    if (v20 == NULL) {
        return;
    }
    v21 = (struct s_1450718c0_0 *)VCALL(v20, 11)(v20, v4);
    if (v21 == NULL) {
        return;
    }
    v22 = (struct s_1412e17b0_36 *)sub_1450718b0(v21, 1);
    if (v22 == NULL) {
        return;
    }
    *(uint16_u *)local_30 = v22->f0x2b1c_16;
    *(uint8_t *)&local_30[2] = v22->f0x2b1e_8;
    *(uint8_t *)&local_30[3] = 0;
    sub_14050c420(v22, ((struct s_140045f20_0 *)(local_58)), ((struct s_140143bb0_42 *)(local_30)));
    v23 = ((struct s_1400535c0_34 *)(*(ptr_u *)&local_58[8]));
    if (v23 == NULL) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v23, 0))(v23, 0x7c63cf00)   != 0) {
        sub_14574fba0(((struct class_1465b4f20 *)(v23)), *(uint32_u *)(*(uint64_u *)v18 + 72));
    }
    v24 = *(ptr_u *)local_58;
    v25 = atomic_add32((uint64_t)v24, 0xffffffff);
    return;
}

void sub_1412e19b0(struct s_1412e19b0_0 *a1)
{
    uint128_t v1, v16, v20, v22, v24, v29;
    struct s_1412e19b0_33 *v2;
    struct s_1412e19b0_34 *v3;
    void *v4, *v6, *v7, *v9, *v10, *v13, *v14, *v19, *v23, *v25;
    uint16_t v5, v8, v12, v15, v17, v21;
    struct s_1412e19b0_32 *v11, *v28;
    uint64_t v18;
    float v26;
    struct s_1412e19b0_35 *v27;
    uint128_t local_78;
    uint128_t local_68;

    ((__regs_t (*)(FD_ANYARGS))sub_140dfa8c0)(a1->f0x28_64,   &v1);
    a1->f0x11ac_32 = v1;
    v2 = (struct s_1412e19b0_33 *)a1->f0x780_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = (struct s_1412e19b0_34 *)v2->f0x8_64;
        if (v3 != NULL) {
            local_68 = 0;
            local_78 = 0;
            v4 = (void *)sub_1412e1d30(((void *)(v3->f0x20_64)), v3->f0x28_16, 1, ((uint64_t)(&local_78)), ((uint64_t)(&local_68)));
            v5 = v3->f0x28_16;
            v6 = (void *)v3->f0x20_64;
            local_68 = 0;
            local_78 = 0;
            v7 = (void *)sub_1412e1d30(v6, v5, 7, ((uint64_t)(&local_78)), ((uint64_t)(&local_68)));
            v8 = v3->f0x28_16;
            v9 = (void *)v3->f0x20_64;
            local_68 = 0;
            local_78 = 0;
            v10 = (void *)sub_1412e1d30(v9, v8, 6, ((uint64_t)(&local_78)), ((uint64_t)(&local_68)));
            if (__builtin_expect(!!(v10 != NULL), 0)) {
                v11 = (struct s_1412e19b0_32 *)a1->f0x28_64;
                if ((uint8_t)sub_1450e1330(v11, 130) != 0) {
                    if ((uint8_t)sub_1450e1330(v11, 134) != 0) {
                        v12 = v3->f0x38_16;
                        v13 = (void *)v3->f0x30_64;
                        v14 = (void *)sub_1412e1c80(v13, v12, v4, v10);
                        if (v14 == NULL) {
                            v15 = v12;
                            goto L_b7;
                        }
                        v16 = sub_1412e1cc0(((struct s_14047fa70_0 *)(v2)), v14);
                        a1->f0x11ac_f32 = as_f32((uint32_t)v16) + a1->f0x11ac_f32;
                        v17 = v3->f0x38_16;
                        v13 = (void *)v3->f0x30_64;
                        v18 = ((uint64_t)(sub_1412e1c80(v13, v17, v10, v7)));
                        if (v18 != 0) goto L_b6;
                        v19 = (void *)sub_1412e1c80(v13, v17, v10, v4);
                        if (v19 == NULL) {
                            v15 = v17;
                            goto L_b7;
                        }
                        v20 = sub_1412e1cc0(((struct s_14047fa70_0 *)(v2)), v19);
                        a1->f0x11ac_f32 = as_f32((uint32_t)v20) + a1->f0x11ac_f32;
                    }
                }
            }
            v21 = v3->f0x38_16;
            v13 = (void *)v3->f0x30_64;
            v18 = ((uint64_t)(sub_1412e1c80(v13, v21, v4, v7)));
            if (v18 == 0) {
                v15 = v21;
            } else {
            L_b6:
                v22 = sub_1412e1cc0(((struct s_14047fa70_0 *)(v2)), ((void *)(v18)));
                a1->f0x11ac_f32 = as_f32((uint32_t)v22) + a1->f0x11ac_f32;
                v13 = (void *)v3->f0x30_64;
                v15 = v3->f0x38_16;
            }
        L_b7:
            v23 = (void *)sub_1412e1c80(v13, v15, v7, v4);
            if (v23 != NULL) {
                v24 = sub_1412e1cc0(((struct s_14047fa70_0 *)(v2)), v23);
                a1->f0x11ac_f32 = as_f32((uint32_t)v24) + a1->f0x11ac_f32;
            }
        }
    }
    v25 = (void *)a1->f0x348_64;
    if (__builtin_expect(!!(v25 == NULL), 1)) {
        v26 = a1->f0x11ac_f32;
        a1->f0x11a8_32 = (uint128_t)(uint32_t)-(int32_t)(v26 != 0.0f) & insert128(0x3f800000, as_u32(1.0f / v26), 0, 32);
        return;
    }
    v27 = (struct s_1412e19b0_35 *)VCALL(v25, 11)(v25);
    if (v27 != NULL) {
        if ((uint8_t)sub_144e238f0(v27->f0x9c_32) != 0) {
            v28 = (struct s_1412e19b0_32 *)a1->f0x28_64;
            if (v28 != NULL) {
                ((void (*)(FD_ANYARGS))sub_1412e2330)(*(uint32_u *)(v28->f0x10_64 + 68), v28->f0x28_64,   &v29);
                a1->f0x11ac_f32 = f32_max_x86(a1->f0x11ac_f32, as_f32((uint32_t)v29));
            }
        }
    }
    v26 = a1->f0x11ac_f32;
    a1->f0x11a8_32 = (uint128_t)(uint32_t)-(int32_t)(v26 != 0.0f) & insert128(0x3f800000, as_u32(1.0f / v26), 0, 32);
    return;
}

void *sub_1412e1c80(void *a1, uint16_t a2, void *a3, void *a4)
{
    uint32_t v1;
    uint64_t v2, v3;
    struct s_1412e1c80_32 *v4;

    if (a3 == NULL || a4 == NULL) {
        return NULL;
    }
    if (a2 == 0) {
        return NULL;
    }
    v1 = *(uint32_u *)a3;
    v2 = (uint32_t)a2 << 3;
    v3 = 0;
    do {
        v4 = ((struct s_1400f9050_37 *)(*(ptr_u *)(((char *)(a1)) + v3)));
        if (v4->f0x4_32 == v1 && v4->f0x8_32 == *(uint32_u *)a4) {
            return (void *)v4;
        }
        v3 = v3 + 8;
    } while (v2 != v3);
    return NULL;
}

float sub_1412e1cc0(struct s_1412e1cc0_0 *a1, void *a2)
{
    uint32_t v1;
    struct s_1412e1cc0_32 *v2;
    float v3;

    if (a2 == NULL) {
        v1 = 0;
    } else {
        v2 = (struct s_1412e1cc0_32 *)sub_1404eaf00(a1, a2, ((struct s_14047fa70_32 *)(sub_1404ea210(((struct s_1404ea210_0 *)(a1->f0x58_64)), *(uint32_u *)a2))));
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v3 = v2->f0x4_f32;
            v1 = as_u32(v3 / as_f32((uint32_t)sub_14504fc60(((struct s_1400016d0_33 *)(sub_144f3a220(a1->f0x0_32))))));
        }
    }
    return as_f32(v1);
}

void *sub_1412e1d30(void *a1, uint16_t a2, uint32_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t r10;
    uint64_t r11;
    void *v1, *v3, *v4, *v12, *v16, *v17, *v25;
    int32_t v2, v5, v6, v8, v10, v13, v14, v15, v19, v21, v23, v26, v27;
    uint64_t v7, v9, v18, v20, v22;
    uint8_t v11, v24;
    uint8_t local_70[24];
    uint8_t local_58[16];

    *(uint64_u *)&local_70[8] = a4;
    *(uint32_u *)&local_70[4] = a3;
    if (a2 == 0) {
        return NULL;
    }
    *(ptr_u *)&local_70[16] = ((char *)(a1)) + ((uint64_t)a2 << 3);
    do {
        v1 = *(ptr_u *)a1;
        if (*(uint32_u *)(((char *)(v1)) + 4) != *(uint32_u *)&local_70[4]) goto continue_b29;
        v2 = *(uint32_u *)(*(uint64_u *)&local_70[8] + 4);
        if (v2 != 0) {
            if (*(uint32_u *)(((char *)(v1)) + 24) == 0) goto continue_b29;
            v3 = *(ptr_u *)(*(uint64_u *)&local_70[8] + 8);
            v4 = ((char *)(v3)) + ((uint64_t)v2 << 2);
            for (;;) {
                v5 = *(uint32_u *)v3;
                v6 = *(uint32_u *)&g_149fefaf8;
                *(uint32_u *)local_70 = v5;
                if (v6 == 0 || v5 == 0) goto continue_b29;
                v7 = *(uint64_u *)&g_149fefb00;
                v8 = v6 - 1;
                v9 = v8 & v5;
                v10 = *(uint32_u *)(v7 + (v9 << 3));
                v11 = v10 != 0;
                r10 = (r10 & 0xffffffffffffff00) | v11;
                if (__builtin_expect(!!(((v10 != v5) & v11) == 1), 0)) {
                    v12 = (void *)(v7 + 8);
                    do {
                        v9 = (uint32_t)(((uint64_t)v12 + (v9 << 3) - v7) >> 3) & v8;
                        v13 = *(uint32_u *)(v7 + (v9 << 3));
                        r10 = (r10 & 0xffffffffffffff00) | (uint8_t)(v13 != 0);
                    } while (v13 != 0 && v13 != v5);
                    r11 = v13;
                }
                if ((uint8_t)r10 == 0) goto continue_b29;
                sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_58)), local_70);
                v14 = *(uint32_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 3) + 4);
                if ((int32_t)v14 < 0 || !((*(uint32_u *)(((char *)(v1)) + ((uint64_t)(v14 >> 5) << 2) + 24) >> (v14 & 0x1f)) & 1)) {
                    r10 = __clobbered_r10;
                    r11 = __clobbered_r11;
                    goto continue_b29;
                }
                v3 = ((char *)(v3)) + 4;
                if (v3 != v4) {
                    r10 = __clobbered_r10;
                    r11 = __clobbered_r11;
                } else {
                    r11 = __clobbered_r11;
                    break;
                }
            }
        }
        v15 = *(uint32_u *)(a5 + 4);
        if (v15 == 0) {
            return v1;
        }
        if (*(uint32_u *)(((char *)(v1)) + 24) == 0) {
            return v1;
        }
        v16 = *(ptr_u *)(a5 + 8);
        v17 = ((char *)(v16)) + ((uint64_t)v15 << 2);
        v18 = *(uint32_u *)&g_149fefaf8;
        for (;;) {
            v19 = *(uint32_u *)v16;
            *(uint32_u *)local_70 = v19;
            if (((v19 == 0) | ((uint32_t)v18 == 0)) != 0) goto continue_b27;
            v20 = *(uint64_u *)&g_149fefb00;
            v21 = v18 - 1;
            v22 = v21 & v19;
            v23 = *(uint32_u *)(v20 + (v22 << 3));
            v24 = v23 != 0;
            r11 = (r11 & 0xffffffffffffff00) | v24;
            if (((v23 != v19) & v24) == 1) {
                v25 = (void *)(v20 + 8);
                do {
                    v22 = (uint32_t)(((uint64_t)v25 + (v22 << 3) - v20) >> 3) & v21;
                    v26 = *(uint32_u *)(v20 + (v22 << 3));
                    r11 = (r11 & 0xffffffffffffff00) | (uint8_t)(v26 != 0);
                } while (v26 != 0 && v26 != v19);
            }
            if ((uint8_t)r11 == 0) goto continue_b27;
            sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_58)), local_70);
            v27 = *(uint32_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 3) + 4);
            v18 = *(uint32_u *)&g_149fefaf8;
            if ((int32_t)v27 >= 0 && (*(uint32_u *)(((char *)(v1)) + ((uint64_t)(v27 >> 5) << 2) + 24) >> (v27 & 0x1f)) & 1) {
                r10 = __clobbered_r10;
                r11 = __clobbered_r11;
                break;
            }
            r11 = __clobbered_r11;
        continue_b27:
            v16 = ((char *)(v16)) + 4;
            if (v16 == v17) {
                return v1;
            }
        }
    continue_b29:
        a1 = ((char *)(a1)) + 8;
    } while ((uint64_t)a1 != *(uint64_u *)&local_70[16]);
    return NULL;
}

uint64_t sub_1412e1f80(struct s_1412e1f80_0 *a1, uint32_t a2, uint32_t a3, int32_t a4)
{
    uint8_t v1, v10, v11;
    struct s_1412e1f80_32 *v2, *v33;
    struct s_1412e1f80_33 *v3;
    struct s_1412e1f80_34 *v4, *v12;
    struct s_1412e1f80_37 *v5;
    uint32_t v6, v7, v13, v14, v16, v22, v23, v24, v25, v28, v29;
    uint64_t v8, v9;
    int32_t v15, v17, v18, v19, v20, v21;
    struct s_1412e1f80_36 *v26;
    int64_t v27;
    bool v30;
    void *v31, *v32;

    a1->f0x11c9_8 = a1->f0x11c9_8 & 0xfe;
    v1 = 1;
    v2 = (struct s_1412e1f80_32 *)a1->f0x28_64;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct s_1412e1f80_33 *)v2->f0x28_64;
        if (v3 != NULL) {
            if (v3->f0x118_16 != 0) {
                v4 = ((struct s_1412e1f80_34 *)(*(ptr_u *)v3->f0x110_64));
                if (v4 != NULL && v4->f0x28_64 != 0) {
                    v1 = 0;
                    goto L_b6;
                }
            }
            v5 = (struct s_1412e1f80_37 *)v3->f0x10_64;
            if ((v5->f0x364_8 & 2) == 0) {
                a1->f0x1058_8 = 0;
                return (uint64_t)v5;
            }
            v1 = 0;
        }
    }
L_b6:
    v6 = a1->f0x338_32;
    v7 = (int32_t)a2 < 0 ? v6 : (a1->f0x330_16 > a2 ? a2 : v6);
    v8 = sub_1450aa9b0(((struct s_1400b3550_1 *)(a1)));
    if ((uint8_t)v8 != 0) {
        v9 = (v8 & 0xffffffffffffff00) | 1;
        if (v1 != 0) goto L_b18;
    } else {
        v9 = sub_1412e22d0(((void *)(a1->f0x348_64)));
        if (__builtin_expect(!!(v1 != 0), 0)) {
            v10 = 1;
            if ((uint8_t)v9 == 0) goto L_b12;
            v9 = v10;
            goto L_b18;
        }
    }
    if (v3->f0x118_16 == 0) {
        v11 = 0;
    } else {
        v12 = ((struct s_1412e1f80_34 *)(*(ptr_u *)v3->f0x110_64));
        if (__builtin_expect(!!(v12 == NULL), 1)) {
            v11 = 0;
        } else {
            v13 = *(uint32_u *)(v12->f0x10_64 + 28) & 0xfffffffe;
            v11 = v13 == 2;
        }
    }
    if ((v11 | (uint8_t)v9) == 0) {
    L_b12:
        v5 = (struct s_1412e1f80_37 *)sub_1452da2d0(((struct s_1400b3550_1 *)(a1)), v7);
        if ((uint32_t)(uint64_t)v5 == 0) {
            a1->f0x1058_16 = 5;
            return (uint64_t)v5;
        }
        v9 = 0;
    }
L_b18:
    if ((a1->f0x11cb_8 & 2) != 0) {
        v14 = a1->f0x330_16;
        v16 = v7 < v14 ? v7 : a1->f0x338_32;
        v15 = a1->f0x11a0_32;
        v17 = a4 < 0 ? v15 : a4;
        v18 = v15 - *(uint32_u *)((v16 < v14 ? (uint64_t)v16 * 20 + a1->f0x328_64 : 0) + 12);
        v19 = ~(v17 >> 31) & v17;
        v20 = v18 >= v19 ? v19 : v18;
        if ((uint8_t)v9 == 0) {
            v21 = (uint32_t)sub_1452da330(((struct s_1400b3550_1 *)(a1)), v7);
            v22 = v21 < v20 ? v21 : v20;
        } else {
            v22 = v20;
        }
        if (__builtin_expect(!!(v22 != 0), 0)) {
            if (__builtin_expect(!!((a1->f0x11cb_8 & 2) == 0), 0)) {
                v23 = 0;
            } else {
                v24 = a1->f0x330_16;
                v25 = v7 < v24 ? v7 : a1->f0x338_32;
                v23 = *(uint32_u *)((v25 < v24 ? (uint64_t)v25 * 20 + a1->f0x328_64 : 0) + 12);
            }
            sub_140dfa360(((struct s_1400b3550_1 *)(a1)), v23 + v22, v7);
            v26 = (struct s_1412e1f80_36 *)sub_145050850(a1->f0x754_32, ((void *)(a1->f0x758_64)), 0x2efdde96);
            if (v26 != NULL) {
                sub_14101a360(v26->f0x8c_32, ((void *)(v26->f0x90_64)));
                if (__builtin_expect(!!((a1->f0x11cb_8 & 2) == 0), 0)) {
                    v27 = 0;
                } else {
                    v28 = a1->f0x330_16;
                    v29 = v7 >= v28 ? a1->f0x338_32 : v7;
                    v27 = *(uint32_u *)((v29 < v28 ? (uint64_t)v29 * 20 + a1->f0x328_64 : 0) + 12);
                }
                sub_1411d3b70(v26, v27);
            }
        }
    }
    v30 = (uint8_t)a3 != 0;
    if (__builtin_expect(!!(v30), 0)) {
        v31 = (void *)a1->f0x348_64;
        if (__builtin_expect(!!(v31 != NULL), 0)) {
            VCALL(v31, 11)(v31);
        }
        a1->f0x11c9_8 = a1->f0x11c9_8 & 0x7f;
    }
    v32 = (void *)a1->f0x348_64;
    if (v32 != NULL) {
        VCALL(v32, 11)(v32);
    }
    if (__builtin_expect(!!((a1->f0x11ca_8 & 1) == 0 || (int8_t)a1->f0x11c9_8 <= -1), 1)) {
        a1->f0x1058_8 = 0;
        return sub_1452f46d0(((struct s_1400b3550_1 *)(a1)), 0, *(uint32_u *)&g_14abbef40);
    }
    v33 = (struct s_1412e1f80_32 *)a1->f0x28_64;
    if (__builtin_expect(!!((uint8_t)sub_1450e1330(v33, 130) == 0), 0)) {
        if ((uint8_t)sub_1450e1330(v33, 131) == 0) {
            a1->f0x1058_8 = 0;
            return sub_1452f46d0(((struct s_1400b3550_1 *)(a1)), 0, *(uint32_u *)&g_14abbef40);
        }
    }
    if (v30 || a1->f0x1058_8 != 2) {
        a1->f0x1058_8 = 1;
    }
    return sub_1452f46d0(((struct s_1400b3550_1 *)(a1)), 0, *(uint32_u *)&g_14abbef40);
}

int32_t sub_1412e22d0(void *a1)
{
    struct s_1412e22f0_0 *v1;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = NULL;
    } else {
        v1 = (struct s_1412e22f0_0 *)VCALL(a1, 11)(a1);
    }
    return sub_1412e22f0(v1);
}

int32_t sub_1412e22f0(struct s_1412e22f0_0 *a1)
{
    struct s_1412e22f0_32 *v1;

    if (a1 != NULL && a1->f0x30_8 == 3) {
        v1 = (struct s_1412e22f0_32 *)sub_1450ab0d0(a1->f0x9c_32);
        if (v1 != NULL) {
            return sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | v1->f0x44e_8);
        }
    }
    return 0;
}

void sub_1412e2330(float a1, struct s_1412e2330_1 *a2)
{
    bool v1;

    v1 = f32_unordered(a1, 0.0f);
    return;
}

void sub_1412e2350(struct s_1412e2350_0 *a1)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v19, v20;
    uint128_t v18;
    uint8_t local_88[48];
    uint8_t local_50[24];

    sub_1405fd8f0(((struct s_1405fd8f0_0 *)(local_50)), 0x291047f1);
    *(ptr_u *)local_88 = (void *)&g_1466220f0;
    *(uint32_u *)&local_88[32] = 0;
    *(uint64_u *)&local_88[8] = 0xe4df46d500000000;
    *(uint8_t *)&local_88[16] = 0;
    if (__builtin_expect(!!((uint8_t)sub_145334830(a1, ((struct s_140001550_33 *)(local_50)), ((struct s_145334830_2 *)(local_88))) == 0), 1)) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)&local_88[32];
    }
    a1->f0x1120_32 = v1;
    sub_1405fd8f0(((struct s_1405fd8f0_0 *)(local_50)), 0xd65cf44f);
    *(ptr_u *)local_88 = (void *)&g_1466220f0;
    *(uint32_u *)&local_88[32] = 0;
    *(uint64_u *)&local_88[8] = 0xe4df46d500000000;
    *(uint8_t *)&local_88[16] = 0;
    if ((uint8_t)sub_145334830(a1, ((struct s_140001550_33 *)(local_50)), ((struct s_145334830_2 *)(local_88))) == 0) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)&local_88[32];
    }
    a1->f0x1124_32 = v2;
    sub_1405fd8f0(((struct s_1405fd8f0_0 *)(local_50)), 0x655715c4);
    *(ptr_u *)local_88 = (void *)&g_1466220f0;
    *(uint32_u *)&local_88[32] = 0;
    *(uint64_u *)&local_88[8] = 0xe4df46d500000000;
    *(uint8_t *)&local_88[16] = 0;
    if ((uint8_t)sub_145334830(a1, ((struct s_140001550_33 *)(local_50)), ((struct s_145334830_2 *)(local_88))) == 0) {
        v3 = 0;
    } else {
        v3 = *(uint32_u *)&local_88[32];
    }
    a1->f0x1128_32 = v3;
    sub_1405fd8f0(((struct s_1405fd8f0_0 *)(local_50)), 0x6923979e);
    *(ptr_u *)local_88 = (void *)&g_1466220f0;
    *(uint32_u *)&local_88[32] = 0;
    *(uint64_u *)&local_88[8] = 0xe4df46d500000000;
    *(uint8_t *)&local_88[16] = 0;
    if ((uint8_t)sub_145334830(a1, ((struct s_140001550_33 *)(local_50)), ((struct s_145334830_2 *)(local_88))) == 0) {
        v4 = 0;
    } else {
        v4 = *(uint32_u *)&local_88[32];
    }
    a1->f0x112c_32 = v4;
    sub_1405fd8f0(((struct s_1405fd8f0_0 *)(local_50)), 0xc8ca7497);
    *(ptr_u *)local_88 = (void *)&g_1466220f0;
    *(uint32_u *)&local_88[32] = 0;
    *(uint64_u *)&local_88[8] = 0xe4df46d500000000;
    *(uint8_t *)&local_88[16] = 0;
    if ((uint8_t)sub_145334830(a1, ((struct s_140001550_33 *)(local_50)), ((struct s_145334830_2 *)(local_88))) == 0) {
        v5 = 0;
    } else {
        v5 = *(uint32_u *)&local_88[32];
    }
    a1->f0x1130_32 = v5;
    sub_1405fd8f0(((struct s_1405fd8f0_0 *)(local_50)), 0x769805c9);
    *(ptr_u *)local_88 = (void *)&g_1466220f0;
    *(uint32_u *)&local_88[32] = 0;
    *(uint64_u *)&local_88[8] = 0xe4df46d500000000;
    *(uint8_t *)&local_88[16] = 0;
    if ((uint8_t)sub_145334830(a1, ((struct s_140001550_33 *)(local_50)), ((struct s_145334830_2 *)(local_88))) == 0) {
        v6 = 0;
    } else {
        v6 = *(uint32_u *)&local_88[32];
    }
    a1->f0x1134_32 = v6;
    sub_1405fd8f0(((struct s_1405fd8f0_0 *)(local_50)), 0xfa693e75);
    *(ptr_u *)local_88 = (void *)&g_1466220f0;
    *(uint32_u *)&local_88[32] = 0;
    *(uint64_u *)&local_88[8] = 0xe4df46d500000000;
    *(uint8_t *)&local_88[16] = 0;
    if ((uint8_t)sub_145334830(a1, ((struct s_140001550_33 *)(local_50)), ((struct s_145334830_2 *)(local_88))) == 0) {
        v7 = 0;
    } else {
        v7 = *(uint32_u *)&local_88[32];
    }
    a1->f0x1138_32 = v7;
    sub_1405fd8f0(((struct s_1405fd8f0_0 *)(local_50)), 0x95383976);
    *(ptr_u *)local_88 = (void *)&g_1466220f0;
    *(uint32_u *)&local_88[32] = 0;
    *(uint64_u *)&local_88[8] = 0xe4df46d500000000;
    *(uint8_t *)&local_88[16] = 0;
    if ((uint8_t)sub_145334830(a1, ((struct s_140001550_33 *)(local_50)), ((struct s_145334830_2 *)(local_88))) == 0) {
        v8 = 0;
    } else {
        v8 = *(uint32_u *)&local_88[32];
    }
    a1->f0x113c_32 = v8;
    sub_1405fd8f0(((struct s_1405fd8f0_0 *)(local_50)), 0x25fa8167);
    *(ptr_u *)local_88 = (void *)&g_1466220f0;
    *(uint32_u *)&local_88[32] = 0;
    *(uint64_u *)&local_88[8] = 0xe4df46d500000000;
    *(uint8_t *)&local_88[16] = 0;
    if ((uint8_t)sub_145334830(a1, ((struct s_140001550_33 *)(local_50)), ((struct s_145334830_2 *)(local_88))) == 0) {
        v9 = 0;
    } else {
        v9 = *(uint32_u *)&local_88[32];
    }
    a1->f0x1140_32 = v9;
    sub_1405fd8f0(((struct s_1405fd8f0_0 *)(local_50)), 0x26b4b306);
    *(ptr_u *)local_88 = (void *)&g_1466220f0;
    *(uint32_u *)&local_88[32] = 0;
    *(uint64_u *)&local_88[8] = 0xe4df46d500000000;
    *(uint8_t *)&local_88[16] = 0;
    if ((uint8_t)sub_145334830(a1, ((struct s_140001550_33 *)(local_50)), ((struct s_145334830_2 *)(local_88))) == 0) {
        v10 = 0;
    } else {
        v10 = *(uint32_u *)&local_88[32];
    }
    a1->f0x1144_32 = v10;
    sub_1405fd8f0(((struct s_1405fd8f0_0 *)(local_50)), 0x725aa96d);
    *(ptr_u *)local_88 = (void *)&g_1466220f0;
    *(uint32_u *)&local_88[32] = 0;
    *(uint64_u *)&local_88[8] = 0xe4df46d500000000;
    *(uint8_t *)&local_88[16] = 0;
    if ((uint8_t)sub_145334830(a1, ((struct s_140001550_33 *)(local_50)), ((struct s_145334830_2 *)(local_88))) == 0) {
        v11 = 0;
    } else {
        v11 = *(uint32_u *)&local_88[32];
    }
    a1->f0x1148_32 = v11;
    sub_1405fd8f0(((struct s_1405fd8f0_0 *)(local_50)), 0x76d2e476);
    *(ptr_u *)local_88 = (void *)&g_1466220f0;
    *(uint32_u *)&local_88[32] = 0;
    *(uint64_u *)&local_88[8] = 0xe4df46d500000000;
    *(uint8_t *)&local_88[16] = 0;
    if ((uint8_t)sub_145334830(a1, ((struct s_140001550_33 *)(local_50)), ((struct s_145334830_2 *)(local_88))) == 0) {
        v12 = 0;
    } else {
        v12 = *(uint32_u *)&local_88[32];
    }
    a1->f0x114c_32 = v12;
    sub_1405fd8f0(((struct s_1405fd8f0_0 *)(local_50)), 0x3be4c868);
    *(ptr_u *)local_88 = (void *)&g_1466220f0;
    *(uint32_u *)&local_88[32] = 0;
    *(uint64_u *)&local_88[8] = 0xe4df46d500000000;
    *(uint8_t *)&local_88[16] = 0;
    if ((uint8_t)sub_145334830(a1, ((struct s_140001550_33 *)(local_50)), ((struct s_145334830_2 *)(local_88))) == 0) {
        v13 = 0;
    } else {
        v13 = *(uint32_u *)&local_88[32];
    }
    a1->f0x1150_32 = v13;
    sub_1405fd8f0(((struct s_1405fd8f0_0 *)(local_50)), 0x95d036f0);
    *(ptr_u *)local_88 = (void *)&g_1466220f0;
    *(uint32_u *)&local_88[32] = 0;
    *(uint64_u *)&local_88[8] = 0xe4df46d500000000;
    *(uint8_t *)&local_88[16] = 0;
    if ((uint8_t)sub_145334830(a1, ((struct s_140001550_33 *)(local_50)), ((struct s_145334830_2 *)(local_88))) == 0) {
        v14 = 0;
    } else {
        v14 = *(uint32_u *)&local_88[32];
    }
    a1->f0x1154_32 = v14;
    sub_1405fd8f0(((struct s_1405fd8f0_0 *)(local_50)), 0xfa1898e8);
    *(ptr_u *)local_88 = (void *)&g_1466220f0;
    *(uint32_u *)&local_88[32] = 0;
    *(uint64_u *)&local_88[8] = 0xe4df46d500000000;
    *(uint8_t *)&local_88[16] = 0;
    if ((uint8_t)sub_145334830(a1, ((struct s_140001550_33 *)(local_50)), ((struct s_145334830_2 *)(local_88))) == 0) {
        v15 = 0;
    } else {
        v15 = *(uint32_u *)&local_88[32];
    }
    a1->f0x1158_32 = v15;
    sub_1405fd8f0(((struct s_1405fd8f0_0 *)(local_50)), 0xe729b3be);
    *(ptr_u *)local_88 = (void *)&g_1466220f0;
    *(uint32_u *)&local_88[32] = 0;
    *(uint64_u *)&local_88[8] = 0xe4df46d500000000;
    *(uint8_t *)&local_88[16] = 0;
    if (__builtin_expect(!!((uint8_t)sub_145334830(a1, ((struct s_140001550_33 *)(local_50)), ((struct s_145334830_2 *)(local_88))) == 0), 1)) {
        v16 = 0;
    } else {
        v16 = *(uint32_u *)&local_88[32];
    }
    a1->f0x115c_32 = v16;
    sub_1405fd8f0(((struct s_1405fd8f0_0 *)(local_50)), 0xc0e353ad);
    *(ptr_u *)local_88 = (void *)&g_1466220f0;
    *(uint32_u *)&local_88[32] = 0;
    *(uint64_u *)&local_88[8] = 0xe4df46d500000000;
    *(uint8_t *)&local_88[16] = 0;
    if (__builtin_expect(!!((uint8_t)sub_145334830(a1, ((struct s_140001550_33 *)(local_50)), ((struct s_145334830_2 *)(local_88))) == 0), 1)) {
        v17 = 0;
    } else {
        v17 = *(uint32_u *)&local_88[32];
    }
    a1->f0x1160_32 = v17;
    sub_1405fd8f0(((struct s_1405fd8f0_0 *)(local_50)), 0x6d62224b);
    *(ptr_u *)local_88 = (void *)&g_1463975c0;
    *(uint64_u *)&local_88[8] = 0xe4df46d500000000;
    *(uint8_t *)&local_88[16] = 0;
    if (__builtin_expect(!!((uint8_t)sub_145334830(a1, ((struct s_140001550_33 *)(local_50)), ((struct s_145334830_2 *)(local_88))) != 0), 0)) {
        v18 = *(uint128_t *)&local_88[32];
    } else {
        v18 = 0;
    }
    *(uint128_t *)(((char *)((void *)a1)) + 4464) = v18;
    sub_1405fd8f0(((struct s_1405fd8f0_0 *)(local_50)), 0xe54e0f69);
    *(uint64_u *)&local_88[8] = 0xe4df46d58451f94f;
    *(uint8_t *)&local_88[16] = 0;
    *(ptr_u *)local_88 = (void *)&g_1466ceab0;
    *(uint32_u *)&local_88[32] = 0;
    if (__builtin_expect(!!((uint8_t)sub_145334830(a1, ((struct s_140001550_33 *)(local_50)), ((struct s_145334830_2 *)(local_88))) != 0), 0)) {
        v19 = *(uint32_u *)&local_88[32];
    } else {
        v19 = 0x3f800000;
    }
    a1->f0x1190_32 = v19;
    sub_1405fd8f0(((struct s_1405fd8f0_0 *)(local_50)), 0x3f6a3a5d);
    *(uint64_u *)&local_88[8] = 0xe4df46d58451f94f;
    *(uint8_t *)&local_88[16] = 0;
    *(ptr_u *)local_88 = (void *)&g_1466ceab0;
    *(uint32_u *)&local_88[32] = 0;
    if ((uint8_t)sub_145334830(a1, ((struct s_140001550_33 *)(local_50)), ((struct s_145334830_2 *)(local_88))) == 0) {
        v20 = 0x3f800000;
    } else {
        v20 = *(uint32_u *)&local_88[32];
    }
    a1->f0x1194_32 = v20;
    return;
}
