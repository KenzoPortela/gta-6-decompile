#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1422bd7a0.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_14006abe0.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/camera/camera_140092750.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/physics/physics_1400f2130.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/frontend/frontend_1400fb5b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/scene/scene_1402603c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f740.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404719c0.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/frontend/frontend_140590d30.h"
#include "americas/src/sub_story/game/control/control_140591110.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/camera/camera_14080b2c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140bbaec0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c80b90.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/animation/animation_140cfe950.h"
#include "americas/src/sub_story/game/network/network_140d3c130.h"
#include "americas/src/sub_story/game/system/system_140f2c230.h"
#include "americas/src/sub_story/game/frontend/frontend_1412e5a10.h"
#include "americas/src/sub_story/game/streaming/streaming_14148f720.h"
#include "americas/src/sub_story/game/frontend/frontend_141545e20.h"
#include "americas/src/sub_story/game/task/ai_1418601e0.h"
#include "americas/src/sub_story/game/stats/stats_1418b7760.h"
#include "americas/src/sub_story/game/network/network_141a3ef80.h"
#include "americas/src/sub_story/game/frontend/frontend_141b151c0.h"
#include "americas/src/sub_story/game/stats/stats_141b9b2e0.h"
#include "americas/src/sub_story/game/frontend/frontend_141c89b50.h"
#include "americas/src/sub_story/game/frontend/frontend_14204e670.h"
#include "americas/src/sub_story/game/frontend/frontend_142260ba0.h"
#include "americas/src/sub_story/game/frontend/frontend_142260c00.h"
#include "americas/src/sub_story/game/frontend/frontend_142260c40.h"
#include "americas/src/sub_story/game/frontend/frontend_1422bbae0.h"
#include "americas/src/sub_story/game/frontend/frontend_1422bd6b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1422bd720.h"
#include "americas/src/sub_story/game/streaming/streaming_1422fd1e0.h"
#include "americas/src/sub_story/game/streaming/streaming_142307a10.h"
#include "americas/src/sub_story/game/scene/scene_1423228d0.h"
#include "americas/src/sub_story/game/control/control_14232e360.h"
#include "americas/src/sub_story/game/frontend/frontend_14235b8e0.h"
#include "americas/src/sub_story/game/frontend/frontend_14235b910.h"
#include "americas/src/sub_story/game/network/network_1423c2710.h"
#include "americas/src/sub_story/game/control/control_142a24270.h"
#include "americas/src/sub_story/game/network/network_142a270a0.h"
#include "americas/src/sub_story/game/frontend/frontend_142a42470.h"
#include "americas/src/sub_story/game/streaming/streaming_142a4f070.h"
#include "americas/src/sub_story/game/animation/animation_142a536a0.h"
#include "americas/src/sub_story/game/control/control_142a823d0.h"
#include "americas/src/sub_story/game/frontend/frontend_142a84130.h"
#include "americas/src/sub_story/game/frontend/frontend_142a84150.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/frontend/frontend_1456c9cf0.h"
#include "americas/src/sub_story/game/renderer/renderer_145791040.h"
#include "americas/src/sub_story/game/streaming/streaming_14583e640.h"
#include "americas/src/sub_story/game/streaming/streaming_14583ef70.h"

void class_14619e180::sub_1422bd7a0()
{
    sub_1422be800(this->f0x5c_32, ((void *)(this->f0x60_64)));
    sub_1422bd720(this); return;
}

void class_14619e180::vf11()
{
    sub_14583f350(this->f0x5c_32, ((void *)(this->f0x60_64)));
    sub_14583f610(((struct class_1461bcce0 *)(this))); return;
}

uint64_t class_14619e180::vf14(struct s_1418601e0_35 *a2)
{
    uint8_t local_1c[4];

    sub_1422bdaa0(local_1c, ((struct s_140669d40_32 *)(a2->f0x30_64)));
    return sub_140cfe950(sub_1422bdae0(((struct s_1400fb5b0_0 *)(((char *)((void *)this)) + 64)), local_1c));
}

uint64_t class_14619e180::vf15(struct s_1418601e0_35 *a2)
{
    uint8_t local_1c[4];

    sub_1422bdaa0(local_1c, ((struct s_140669d40_32 *)(a2->f0x30_64)));
    return sub_141545e20(sub_1422bdae0(((struct s_1400fb5b0_0 *)(((char *)((void *)this)) + 64)), local_1c));
}

uint64_t class_14619e180::vf16(struct s_1418601e0_35 *a2)
{
    uint8_t local_1c[4];

    sub_1422bdaa0(local_1c, ((struct s_140669d40_32 *)(a2->f0x30_64)));
    return sub_1404719c0(sub_1422bdae0(((struct s_1400fb5b0_0 *)(((char *)((void *)this)) + 64)), local_1c));
}

uint64_t class_14619e180::vf17(struct s_1418601e0_35 *a2)
{
    uint32_t v1, v2;
    struct s_1422bd8c0_32 *v3;
    uint32_t local_14;

    sub_1422bdaa0(&local_14, ((struct s_140669d40_32 *)(a2->f0x30_64)));
    v1 = this->f0x48_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = local_14;
    v3 = ((struct s_1422bd8c0_32 *)(*(ptr_u *)(this->f0x40_64 + ((uint64_t)(v2 % v1) << 3))));
    for (; v3 != NULL; v3 = ((struct s_1422bd8c0_32 *)(v3->f0x40_64))) {
        if (__builtin_expect(!!(v2 == v3->f0x0_32), 0)) {
            return sub_140187100(((char *)((void *)v3)) + 8);
        }
    }
    return 0;
}

int32_t class_14619e180::vf18(struct s_1418601e0_35 *a2)
{
    uint32_t v1, v2;
    struct s_1422bd920_32 *v3;
    uint32_t local_c;

    sub_1422bdaa0(&local_c, ((struct s_140669d40_32 *)(a2->f0x30_64)));
    v1 = this->f0x48_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = local_c;
    v3 = ((struct s_1422bd920_32 *)(*(ptr_u *)(this->f0x40_64 + ((uint64_t)(v2 % v1) << 3))));
    for (; v3 != NULL; v3 = ((struct s_1422bd920_32 *)(v3->f0x40_64))) {
        if (v2 == v3->f0x0_32) {
            return sub_140006170(v3->f0x34_32);
        }
    }
    return 0;
}

uint64_t class_14619e180::vf19(struct s_1418601e0_35 *a2)
{
    uint8_t local_1c[4];

    sub_1422bdaa0(local_1c, ((struct s_140669d40_32 *)(a2->f0x30_64)));
    return sub_140591ea0(sub_1422bdae0(((struct s_1400fb5b0_0 *)(((char *)((void *)this)) + 64)), local_1c));
}

int8_t class_14619e180::vf20()
{
    return this->f0x6d_8;
}

uint64_t class_14619e180::vf22(uint32_t a2, void *a3)
{
    uint64_t v1;
    struct s_142260ba0_0 *v2;

    v1 = sub_1456c9ea0(((struct s_140266630_33 *)(this->f0x18_64)));
    sub_144ec8b40();
    v2 = (struct s_142260ba0_0 *)sub_1418ba5f0();
    if (a3 == NULL) {
        return ((uint64_t)(sub_142260c00(v2, (uint32_t)v1, a2, 0)));
    }
    return sub_142260ba0(v2, (uint32_t)v1, a2, a3);
}

uint64_t class_14619e180::vf23(uint32_t a2, uint8_t a3)
{
    uint64_t v1;

    v1 = sub_1456c9ea0(((struct s_140266630_33 *)(this->f0x18_64)));
    sub_144ec8b40();
    return sub_142260c40(((struct s_14006abe0_32 *)(sub_1418ba5f0())), (uint32_t)v1, a2, a3);
}

uint64_t class_14619e180::vf24(uint32_t a2, uint8_t a3)
{
    uint64_t v1;

    v1 = sub_1456c9ea0(((struct s_140266630_33 *)(this->f0x18_64)));
    sub_144ec8b40();
    return ((uint64_t)(sub_142260c00(((struct s_14006abe0_32 *)(sub_1418ba5f0())), (uint32_t)v1, a2, a3)));
}

void sub_1422bdaa0(void *a1, struct s_14080b2c0_0 *a2)
{
    struct s_1422bdaa0_32 *v1, *v2;

    v1 = (struct s_1422bdaa0_32 *)sub_14080b2c0(a2);
    v2 = (struct s_1422bdaa0_32 *)sub_1422be670(((struct s_14050c330_0 *)(v1)));
    *(uint32_u *)a1 = *(uint32_u *)((v2 == NULL ? (uint64_t)v1 : (uint64_t)v2) + 308);
    return;
}

void *sub_1422bdae0(struct s_1422bdae0_0 *a1, void *a2)
{
    uint32_t v1, v2, v5, v10, v12, v18, v19;
    int32_t v3;
    uint64_t v4, v6, v13, v14, v21;
    void *v7, *v11, *v17;
    struct s_1422bdae0_32 *v8, *v9;
    struct s_1422bdae0_33 *v15, *v16;
    struct s_1422bdae0_34 *v20;
    uint64_t local_48;

    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1;
    } else {
        v3 = (uint32_t)sub_1400f6200(10);
        a1->f0x8_32 = v3;
        a1->f0x0_64 = sub_144f97130(v3 > -1 ? (uint64_t)(uint32_t)v3 << 3 : 0xffffffffffffffff);
        if (v3 != 0) {
            v4 = 0;
            do {
                *(uint64_u *)(a1->f0x0_64 + (v4 << 3)) = 0;
                v4 = v4 + 1;
            } while ((uint32_t)v3 != v4);
        }
        a1->f0x17_8 = 1;
        v2 = v3;
    }
    v5 = *(uint32_u *)a2;
    v7 = (void *)a1->f0x0_64;
    v6 = v5 % v2;
    v8 = ((struct s_1422bdae0_32 *)(*(ptr_u *)(((char *)(v7)) + (v6 << 3))));
    v9 = v8;
    while (v9 != NULL) {
        if (v5 == v9->f0x0_32) {
            return ((char *)((void *)v9)) + 8;
        }
        v9 = (struct s_1422bdae0_32 *)v9->f0x40_64;
    }
    v10 = a1->f0x10_32 + 1;
    a1->f0x10_32 = v10;
    if (v10 != v2 || a1->f0x17_8 == 0) {
        v11 = v7;
    } else {
        local_48 = (uint64_t)a2;
        v12 = (uint32_t)sub_1400f6200(v2);
        v13 = (uint64_t)v12 << 3;
        v11 = (void *)sub_144f97130((int32_t)v12 > -1 ? v13 : 0xffffffffffffffff);
        memset(v11, 0, v13);
        v14 = 0;
        do {
            v15 = ((struct s_1422bdae0_33 *)(*(ptr_u *)(((char *)(v7)) + (v14 << 3))));
            while (v15 != NULL) {
                v16 = (struct s_1422bdae0_33 *)v15->f0x40_64;
                v17 = ((char *)(v11)) + ((uint64_t)(v15->f0x0_32 % v12) << 3);
                v15->f0x40_64 = *(uint64_u *)v17;
                *(ptr_u *)v17 = v15;
                v15 = v16;
            }
            v14 = v14 + 1;
        } while (v14 != v2);
        a1->f0x8_32 = v12;
        if (v7 == NULL) {
            v18 = v5;
            v19 = v12;
        } else {
            sub_144d9c130(((uint64_t)(v7)));
            v19 = a1->f0x8_32;
            v18 = *(uint32_u *)a2;
        }
        a1->f0x0_64 = (uint64_t)v11;
        v6 = v18 % v19;
        v8 = ((struct s_1422bdae0_32 *)(*(ptr_u *)(((char *)(v11)) + (v6 << 3))));
    }
    v20 = (struct s_1422bdae0_34 *)sub_144f97130(72);
    if (v20 != NULL) {
        v20->f0x0_32 = *(uint32_u *)a2;
        v20->f0x8_64 = (uint64_t)&g_1461a7f00;
        *(v256_u *)(((char *)((void *)v20)) + 16) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v20)) + 32) = v256(0, 0, 0, 0);
        v20->f0x40_64 = (uint64_t)v8;
    }
    v21 = v6 << 3;
    *(ptr_u *)(((char *)(v11)) + v21) = v20;
    return (void *)(*(uint64_u *)(a1->f0x0_64 + v21) + 8);
}

struct s_1422bc210_0 *sub_1422bdc90(struct s_1422bc210_0 *a1, uint32_t a2)
{
    sub_1422bc210(a1);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 56);
    }
    return a1;
}

uint64_t sub_1422bdcc0(void *a1, void *a2)
{
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 19))(a2)   == 0) {
        return sub_1422be540(a1, a2);
    }
    return sub_1422be510(a1, a2);
}

int32_t sub_1422bdd00(struct s_1422bdd00_0 *a1, uint64_t a2)
{
    struct s_14204e670_0 *v1;
    uint32_t v2, v4;
    uint64_t v3;
    void *v5;

    v1 = (struct s_14204e670_0 *)sub_144f97130(16);
    *(uint128_t *)v1 = 0;
    sub_14204e670(v1);
    sub_1422be470(v1, a2);
    v2 = a1->f0x2c_32;
    if (v2 != a1->f0x28_32) {
        v3 = v2;
    } else {
        v4 = v2 >> 1;
        ((void (*)(FD_ANYARGS))sub_1422be480)(((char *)((void *)a1)) + 40, (v2 > 1 ? v4 : 1) + v2, (uint8_t)v4);
        v3 = a1->f0x2c_32;
    }
    v5 = (void *)a1->f0x30_64;
    a1->f0x2c_32 = v3 + 1;
    *(ptr_u *)(((char *)(v5)) + ((uint64_t)(uint32_t)v3 << 3)) = v1;
    return v3;
}

uint64_t sub_1422bdd80(struct s_1422be160_0 *a1, void *a2)
{
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 19))(a2)   == 0) {
        return sub_1422be270(((struct s_1422bdf30_0 *)(a1)), a2);
    }
    return sub_1422be160(a1, a2);
}

void sub_1422bddc0(struct s_1422bddc0_0 *a1, uint64_t a2)
{
    uint32_t v1, v6;
    void *v2, *v7;
    uint64_t v3, v4;
    struct s_1422bdf20_0 *v5;

    v1 = a1->f0x2c_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x30_64;
    v3 = 0;
    for (;;) {
        v4 = v3 << 3;
        v5 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v2)) + v4)));
        if ((uint8_t)sub_1422bdef0(v5, a2) != 0) break;
        v3 = v3 + 1;
        if (__builtin_expect(!!(v1 == v3), 1)) {
            return;
        }
    }
    sub_1422be120(v5, a2);
    v6 = a1->f0x2c_32 - 1;
    if (v6 != (uint32_t)v3) {
        v7 = (void *)a1->f0x30_64;
        *(uint64_u *)(((char *)(v7)) + v4) = *(uint64_u *)(((char *)(v7)) + ((uint64_t)v6 << 3));
        v3 = a1->f0x2c_32 - 1;
    }
    a1->f0x2c_32 = v3;
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 16); return;
}

int8_t sub_1422bde60(struct s_1422bdf30_0 *a1, uint64_t a2)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_1422bdf30(a1, a2);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        v2 = 1;
    } else {
        v2 = (uint8_t)sub_1422bdff0(((struct s_1422bdff0_0 *)(a1)), a2);
        v1 = (uint32_t)v1;
    }
    return (uint8_t)v1 | v2;
}

int32_t sub_1422bdea0(struct s_1422bdea0_0 *a1, uint64_t a2)
{
    uint32_t v1;
    uint64_t v2, v4, v5;
    void *v3;

    v1 = a1->f0x2c_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)a1->f0x30_64;
        v4 = ((uint64_t)v1 << 3) - 8;
        v5 = 0;
        for (;;) {
            v2 = sub_1422bdef0(((struct s_140003a10_33 *)(*(uint64_u *)(((char *)(v3)) + v5))), a2);
            if ((uint8_t)v2 != 0) {
                return v2;
            }
            if (v4 != v5) {
                v5 = v5 + 8;
            } else {
                break;
            }
        }
    }
    return v2;
}

int8_t sub_1422bdef0(struct s_1422bdf20_0 *a1, uint64_t a2)
{
    uint64_t v1;
    uint8_t v2;

    v1 = ((uint64_t)(sub_1422bdf20(a1)));
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = *(uint64_u *)v1 == a2;
    }
    return v2;
}

void *sub_1422bdf20(struct s_1422bdf20_0 *a1)
{
    return a1->f0x8_8 == 1 ? (void *)a1 : NULL;
}

int8_t sub_1422bdf30(struct s_1422bdf30_0 *a1, uint64_t a2)
{
    uint32_t v1;
    struct s_1422bdf20_0 *v2, *v6;
    uint64_t v3, v5, v7, v8, v9;
    void *v4;
    uint8_t local_48[16];

    sub_1422be0b0(((struct s_140003a10_33 *)(local_48)), a2);
    v1 = a1->f0xc_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_1422bdf20_0 *)a1->f0x10_64;
    v3 = (uint64_t)v1 << 4;
    v4 = ((char *)((void *)v2)) + v3;
    v5 = ((uint64_t)(sub_1422be0e0(((struct s_140003a10_33 *)(local_48)))));
    v6 = v2;
    do {
        if (v5 != 0) {
            v7 = *(uint64_u *)v5;
            if (v7 != 0) {
                v8 = ((uint64_t)(sub_1422be0e0(v6)));
                goto L_b8;
            }
        }
        v9 = ((uint64_t)(sub_1422bdf20(((struct s_140003a10_33 *)(local_48)))));
        if (v9 == 0) goto continue_1422bdfb2;
        v7 = *(uint64_u *)v9;
        if (v7 == 0) goto continue_1422bdfb2;
        v8 = ((uint64_t)(sub_1422bdf20(v6)));
    L_b8:
        if (v8 == 0 || *(uint64_u *)v8 != v7) goto continue_1422bdfb2;
        if (v6 == v4) break;
        return (uint32_t)(~((uint64_t)v6 - (uint64_t)v2) >> 4) != 0;
    continue_1422bdfb2:
        v6 = ((struct s_140003a10_33 *)(((char *)((void *)v6)) + 16));
        v3 = v3 - 16;
    } while (v3 != 0);
    return 0;
}

int8_t sub_1422bdff0(struct s_1422bdff0_0 *a1, uint64_t a2)
{
    uint32_t v1;
    struct s_1422bdf20_0 *v2, *v6;
    uint64_t v3, v5, v7, v8, v9;
    void *v4;
    uint8_t local_48[16];

    sub_1422be0b0(((struct s_140003a10_33 *)(local_48)), a2);
    v1 = a1->f0x1c_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_1422bdf20_0 *)a1->f0x20_64;
    v3 = (uint64_t)v1 << 4;
    v4 = ((char *)((void *)v2)) + v3;
    v5 = ((uint64_t)(sub_1422be0e0(((struct s_140003a10_33 *)(local_48)))));
    v6 = v2;
    do {
        if (v5 != 0) {
            v7 = *(uint64_u *)v5;
            if (v7 != 0) {
                v8 = ((uint64_t)(sub_1422be0e0(v6)));
                goto L_b8;
            }
        }
        v9 = ((uint64_t)(sub_1422bdf20(((struct s_140003a10_33 *)(local_48)))));
        if (v9 == 0) goto continue_1422be072;
        v7 = *(uint64_u *)v9;
        if (v7 == 0) goto continue_1422be072;
        v8 = ((uint64_t)(sub_1422bdf20(v6)));
    L_b8:
        if (v8 == 0 || *(uint64_u *)v8 != v7) goto continue_1422be072;
        if (v6 == v4) break;
        return (uint32_t)(~((uint64_t)v6 - (uint64_t)v2) >> 4) != 0;
    continue_1422be072:
        v6 = ((struct s_140003a10_33 *)(((char *)((void *)v6)) + 16));
        v3 = v3 - 16;
    } while (v3 != 0);
    return 0;
}

uint64_t sub_1422be0b0(struct s_14204e670_0 *a1, uint64_t a2)
{
    sub_14204e670(a1);
    return ((uint64_t)(sub_1422be0f0(a1, a2)));
}

void *sub_1422be0e0(struct s_1422be0e0_0 *a1)
{
    return a1->f0x8_8 == 0 ? (void *)a1 : NULL;
}

struct s_1422be0f0_0 *sub_1422be0f0(struct s_1422be0f0_0 *a1, uint64_t a2)
{
    if (a1->f0x8_8 != 1) {
        a1->f0x8_8 = 1;
        sub_140092750(a1, a2);
    } else {
        sub_1400f2130(a1, ((void *)(a2)));
    }
    return a1;
}

void sub_1422be120(struct s_1422bdf20_0 *a1, uint64_t a2)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_1422bdf20(a1)));
    if (__builtin_expect(!!(v1 == 0 || *(uint64_u *)v1 != a2), 1)) {
        return;
    }
    sub_1422be0f0(a1, 0); return;
}

uint64_t sub_1422be160(struct s_1422be160_0 *a1, void *a2)
{
    uint64_t v1, v4, v5, v7, v8, v9, v10, v13;
    uint32_t v2, v12;
    struct s_1422bdf20_0 *v3, *v6;
    struct s_1422be380_0 *v11, *v14;
    uint64_t local_58;
    uint8_t local_50[16];

    v1 = sub_1422be0b0(((struct s_140003a10_33 *)(local_50)), ((uint64_t)(a2)));
    v2 = a1->f0x1c_32;
    if (v2 == 0) {
        return v1;
    }
    v3 = (struct s_1422bdf20_0 *)a1->f0x20_64;
    v4 = (uint64_t)v2 << 4;
    local_58 = (uint64_t)v3 + v4;
    v5 = ((uint64_t)(sub_1422be0e0(((struct s_140003a10_33 *)(local_50)))));
    v6 = v3;
    v7 = v4;
    do {
        if (v5 != 0) {
            v8 = *(uint64_u *)v5;
            if (v8 != 0) {
                v1 = ((uint64_t)(sub_1422be0e0(v6)));
                goto L_b8;
            }
        }
        v1 = ((uint64_t)(sub_1422bdf20(((struct s_140003a10_33 *)(local_50)))));
        if (v1 == 0) goto continue_b10;
        v8 = *(uint64_u *)v1;
        if (v8 == 0) goto continue_b10;
        v1 = ((uint64_t)(sub_1422bdf20(v6)));
    L_b8:
        if (v1 == 0 || *(uint64_u *)v1 != v8) goto continue_b10;
        if ((uint64_t)v6 == local_58) break;
        v9 = (uint64_t)v6 - (uint64_t)v3;
        v10 = ~v9;
        if ((uint32_t)(v10 >> 4) == 0) {
            v1 = v10 >> 4;
            break;
        }
        v1 = (int64_t)(int32_t)(uint32_t)(v9 >> 4) << 4;
        v11 = ((struct s_140003a10_33 *)(((char *)((void *)v3)) + v1));
        if ((uint64_t)v11 + 16 == local_58) {
            v12 = v2;
        } else {
            v13 = v4 - v1 - 16;
            do {
                v14 = ((struct s_140003a10_33 *)(((char *)((void *)v11)) + 16));
                v1 = ((uint64_t)(sub_1422be380(v11, v14)));
                v11 = v14;
                v13 = v13 - 16;
            } while (v13 != 0);
            v12 = a1->f0x1c_32;
        }
        a1->f0x1c_32 = v12 - 1;
        return v1;
    continue_b10:
        v6 = ((struct s_140003a10_33 *)(((char *)((void *)v6)) + 16));
        v7 = v7 - 16;
    } while (v7 != 0);
    return v1;
}

uint64_t sub_1422be270(struct s_1422be270_0 *a1, void *a2)
{
    uint64_t v1, v4, v5, v7, v8, v9, v10, v13;
    uint32_t v2, v12;
    struct s_1422bdf20_0 *v3, *v6;
    struct s_1422be380_0 *v11, *v14;
    uint64_t local_58;
    uint8_t local_50[16];

    v1 = sub_1422be0b0(((struct s_140003a10_33 *)(local_50)), ((uint64_t)(a2)));
    v2 = a1->f0xc_32;
    if (v2 == 0) {
        return v1;
    }
    v3 = (struct s_1422bdf20_0 *)a1->f0x10_64;
    v4 = (uint64_t)v2 << 4;
    local_58 = (uint64_t)v3 + v4;
    v5 = ((uint64_t)(sub_1422be0e0(((struct s_140003a10_33 *)(local_50)))));
    v6 = v3;
    v7 = v4;
    do {
        if (v5 != 0) {
            v8 = *(uint64_u *)v5;
            if (v8 != 0) {
                v1 = ((uint64_t)(sub_1422be0e0(v6)));
                goto L_b8;
            }
        }
        v1 = ((uint64_t)(sub_1422bdf20(((struct s_140003a10_33 *)(local_50)))));
        if (v1 == 0) goto continue_b10;
        v8 = *(uint64_u *)v1;
        if (v8 == 0) goto continue_b10;
        v1 = ((uint64_t)(sub_1422bdf20(v6)));
    L_b8:
        if (v1 == 0 || *(uint64_u *)v1 != v8) goto continue_b10;
        if ((uint64_t)v6 == local_58) break;
        v9 = (uint64_t)v6 - (uint64_t)v3;
        v10 = ~v9;
        if ((uint32_t)(v10 >> 4) == 0) {
            v1 = v10 >> 4;
            break;
        }
        v1 = (int64_t)(int32_t)(uint32_t)(v9 >> 4) << 4;
        v11 = ((struct s_140003a10_33 *)(((char *)((void *)v3)) + v1));
        if ((uint64_t)v11 + 16 == local_58) {
            v12 = v2;
        } else {
            v13 = v4 - v1 - 16;
            do {
                v14 = ((struct s_140003a10_33 *)(((char *)((void *)v11)) + 16));
                v1 = ((uint64_t)(sub_1422be380(v11, v14)));
                v11 = v14;
                v13 = v13 - 16;
            } while (v13 != 0);
            v12 = a1->f0xc_32;
        }
        a1->f0xc_32 = v12 - 1;
        return v1;
    continue_b10:
        v6 = ((struct s_140003a10_33 *)(((char *)((void *)v6)) + 16));
        v7 = v7 - 16;
    } while (v7 != 0);
    return v1;
}

struct s_1422be380_0 *sub_1422be380(struct s_1422be380_0 *a1, struct s_1422be380_1 *a2)
{
    uint8_t v1;

    v1 = a2->f0x8_8;
    if (a1->f0x8_8 != v1) {
        a1->f0x8_8 = v1;
        sub_1422be3f0(a1, a2);
    } else {
        sub_1422be3b0(a1, a2);
    }
    return a1;
}

void sub_1422be3b0(struct s_1422be3b0_0 *a1, void *a2)
{
    int8_t v1;
    uint8_t local_10[16];

    v1 = a1->f0x8_8;
    if (v1 != 255) {
        *(ptr_u *)local_10 = a1;
        *(ptr_u *)&local_10[8] = a2;
        ((fn_t)*(uint64_u *)(g_1461a7f48 + ((uint64_t)v1 << 3)))(local_10, g_1461a7f48, v1);
    }
    return;
}

void sub_1422be3f0(struct s_1422be3f0_0 *a1, void *a2)
{
    int8_t v1;
    uint8_t local_10[16];

    v1 = a1->f0x8_8;
    if (v1 != 255) {
        *(ptr_u *)local_10 = a1;
        *(ptr_u *)&local_10[8] = a2;
        ((fn_t)*(uint64_u *)(g_1461a7f38 + ((uint64_t)v1 << 3)))(local_10, g_1461a7f38, v1);
    }
    return;
}

uint64_t sub_1422be430(struct s_1422be430_0 *a1)
{
    return ((uint64_t)(sub_140092750(((void *)(a1->f0x0_64)), *(uint64_u *)a1->f0x8_64)));
}

uint64_t sub_1422be450(struct s_1422be450_0 *a1)
{
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1400f2130)(((void *)(a1->f0x0_64)), ((void *)(*(uint64_u *)a1->f0x8_64)))));
}

void sub_1422be470(struct s_1422be0f0_0 *a1, uint64_t a2)
{
    sub_1422be0f0(a1, a2); return;
}

void sub_1422be480(struct s_1422be480_0 *a1, uint32_t a2)
{
    uint64_t v1, v4;
    void *v2;
    uint32_t v3;
    uint64_t local_28;

    v1 = (uint64_t)a2 << 3;
    sub_144fc9930(&local_28, 0);
    v2 = (void *)sub_144d9c140(8, v1);
    sub_144fd9d80(local_28);
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        memcpy(v2, ((void *)(a1->f0x8_64)), (uint64_t)v3 << 3);
    }
    v4 = a1->f0x8_64;
    sub_144fc9930(&local_28, 0);
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    sub_144fd9d80(local_28);
    a1->f0x8_64 = (uint64_t)v2;
    a1->f0x0_32 = a2;
    return;
}

uint64_t sub_1422be510(void *a1, void *a2)
{
    void *v1;
    uint8_t local_20[16];

    v1 = ((char *)(a1)) + 24;
    sub_1422be0b0(((struct s_140003a10_33 *)(local_20)), ((uint64_t)(a2)));
    return sub_1422be570(((struct s_1422be570_0 *)(v1)), ((struct s_140003a10_33 *)(local_20)));
}

uint64_t sub_1422be540(void *a1, void *a2)
{
    void *v1;
    uint8_t local_20[16];

    v1 = ((char *)(a1)) + 8;
    sub_1422be0b0(((struct s_140003a10_33 *)(local_20)), ((uint64_t)(a2)));
    return sub_1422be570(((struct s_1422be570_0 *)(v1)), ((struct s_140003a10_33 *)(local_20)));
}

uint64_t sub_1422be570(struct s_1422be570_0 *a1, struct s_1422be650_1 *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v8, v9;
    struct s_1422be650_0 *v3, *v6, *v7;

    v1 = a1->f0x4_32;
    if (v1 != a1->f0x0_32) {
        v2 = v1;
        v3 = (struct s_1422be650_0 *)a1->f0x8_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = (struct s_1422be650_0 *)sub_144d9c140(8, (uint64_t)v4 << 4);
        v5 = a1->f0x4_32;
        if (v5 != 0) {
            v6 = v3;
            v7 = (struct s_1422be650_0 *)a1->f0x8_64;
            v8 = (uint64_t)v5 << 4;
            do {
                if (v6 != NULL) {
                    sub_1422be650(v6, v7);
                }
                v6 = ((struct s_140003a10_33 *)(((char *)((void *)v6)) + 16));
                v7 = ((struct s_140003a10_33 *)(((char *)((void *)v7)) + 16));
                v8 = v8 - 16;
            } while (v8 != 0);
        }
        v9 = a1->f0x8_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        a1->f0x8_64 = (uint64_t)v3;
        a1->f0x0_32 = v4;
        v2 = a1->f0x4_32;
    }
    a1->f0x4_32 = v2 + 1;
    if (v3 == NULL) {
        return v2;
    }
    return ((uint64_t)(sub_1422be650(((struct s_140003a10_33 *)(((char *)((void *)v3)) + ((uint64_t)(uint32_t)v2 << 4))), a2)));
}

struct s_1422be650_0 *sub_1422be650(struct s_1422be650_0 *a1, struct s_1422be650_1 *a2)
{
    a1->f0x8_8 = a2->f0x8_8;
    sub_1422be3f0(a1, a2);
    return a1;
}

void *sub_1422be670(struct s_1422be670_0 *a1)
{
    uint8_t local_18[4];
    uint8_t local_14[4];

    sub_142a42720(local_14);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 3))(a1, local_14)   == 0) {
        sub_142a42720(local_18);
        a1 = (struct s_1422be670_0 *)sub_140593f40(a1, local_18);
    }
    return (void *)a1;
}

void sub_1422be6c0(struct s_1422be6c0_0 *a1, uint8_t a2)
{
    uint32_t v1, v4, v7;
    struct s_1422bdf20_0 *v2;
    uint64_t v3, v6, v9, v10;
    struct s_1422bdf20_0 *v5;
    void *v8;

    v1 = a1->f0xc_32;
    if (v1 != 0) {
        v2 = (struct s_1422bdf20_0 *)a1->f0x10_64;
        v3 = (uint64_t)v1 << 4;
        if (a2 == 0) {
            do {
                sub_1422be7b0(v2);
                v2 = ((struct s_140003a10_33 *)(((char *)((void *)v2)) + 16));
                v3 = v3 - 16;
            } while (v3 != 0);
        } else {
            do {
                if ((uint8_t)sub_1422be760(v2) == 0) {
                    sub_1422be7b0(v2);
                }
                v2 = ((struct s_140003a10_33 *)(((char *)((void *)v2)) + 16));
                v3 = v3 - 16;
            } while (v3 != 0);
        }
    }
    v4 = a1->f0x1c_32;
    if (v4 != 0) {
        v5 = (struct s_1422bdf20_0 *)a1->f0x20_64;
        v6 = (uint64_t)v4 << 4;
        do {
            sub_1422be7b0(v5);
            v5 = ((struct s_140003a10_33 *)(((char *)((void *)v5)) + 16));
            v6 = v6 - 16;
        } while (v6 != 0);
    }
    v7 = a1->f0x2c_32;
    if (v7 != 0) {
        v8 = (void *)a1->f0x30_64;
        v9 = (uint64_t)v7 << 3;
        v10 = 0;
        do {
            sub_1422be7b0(((struct s_140003a10_33 *)(*(uint64_u *)(((char *)(v8)) + v10))));
            v10 = v10 + 8;
        } while (v9 != v10);
    }
    return;
}

uint64_t sub_1422be760(struct s_1422bdf20_0 *a1)
{
    uint64_t v1, v3;
    void *v2;

    v1 = ((uint64_t)(sub_1422be0e0(a1)));
    if (v1 != 0) {
        v2 = *(ptr_u *)v1;
        if (v2 != NULL) {
            return VCALL(v2, 20)(v2);
        }
    }
    v3 = ((uint64_t)(sub_1422bdf20(a1)));
    if (v3 != 0) {
        v2 = *(ptr_u *)v3;
        if (v2 != NULL) {
            return VCALL(v2, 20)(v2);
        }
    }
    return 0;
}

void sub_1422be7b0(struct s_1422bdf20_0 *a1)
{
    uint64_t v1, v3;
    void *v2;
    struct class_146343eb0 *v4;

    v1 = ((uint64_t)(sub_1422be0e0(a1)));
    if (v1 != 0) {
        v2 = *(ptr_u *)v1;
        if (v2 != NULL) {
            sub_1402603c0(v2); return;
        }
    }
    v3 = ((uint64_t)(sub_1422bdf20(a1)));
    if (v3 != 0) {
        v4 = ((struct class_146343eb0 *)(*(ptr_u *)v3));
        if (v4 != NULL) {
            ((struct class_146343eb0 *)(v4))->vf4(); return;
        }
    }
    return;
}

void sub_1422be800(uint32_t a1, void *a2)
{
    struct s_1422be830_0 *v1;

    v1 = (struct s_1422be830_0 *)sub_14583f380(a1, a2);
    if (v1 == NULL) {
        return;
    }
    sub_1422be830(v1, 0); return;
}

void sub_1422be830(struct s_1422be830_0 *a1, uint8_t a2)
{
    uint32_t v1, v5, v8;
    void *v2;
    uint64_t v3, v4, v7, v10;
    struct s_1422bdf20_0 *v6;
    struct s_1422bdf20_0 *v9;

    v1 = a1->f0x2c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x30_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            sub_1422be8e0(((struct s_140003a10_33 *)(*(uint64_u *)(((char *)(v2)) + v4))));
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    v5 = a1->f0xc_32;
    if (v5 != 0) {
        v6 = (struct s_1422bdf20_0 *)a1->f0x10_64;
        v7 = (uint64_t)v5 << 4;
        if (a2 == 0) {
            do {
                sub_1422be8e0(v6);
                v6 = ((struct s_140003a10_33 *)(((char *)((void *)v6)) + 16));
                v7 = v7 - 16;
            } while (v7 != 0);
        } else {
            do {
                if ((uint8_t)sub_1422be760(v6) == 0) {
                    sub_1422be8e0(v6);
                }
                v6 = ((struct s_140003a10_33 *)(((char *)((void *)v6)) + 16));
                v7 = v7 - 16;
            } while (v7 != 0);
        }
    }
    v8 = a1->f0x1c_32;
    if (v8 != 0) {
        v9 = (struct s_1422bdf20_0 *)a1->f0x20_64;
        v10 = (uint64_t)v8 << 4;
        do {
            sub_1422be8e0(v9);
            v9 = ((struct s_140003a10_33 *)(((char *)((void *)v9)) + 16));
            v10 = v10 - 16;
        } while (v10 != 0);
    }
    return;
}

void sub_1422be8e0(struct s_1422bdf20_0 *a1)
{
    uint64_t v1, v3;
    void *v2, *v4;

    v1 = ((uint64_t)(sub_1422be0e0(a1)));
    if (v1 != 0) {
        v2 = *(ptr_u *)v1;
        if (v2 != NULL) {
            sub_140d3c130(v2); return;
        }
    }
    v3 = ((uint64_t)(sub_1422bdf20(a1)));
    if (v3 != 0) {
        v4 = *(ptr_u *)v3;
        if (v4 != NULL) {
            sub_1402603c0(v4); return;
        }
    }
    return;
}

void class_14619e180::sub_1422be930()
{
    int32_t v1, v6, v7;
    uint32_t v2, v10, v12;
    void *v3, *v8, *v13;
    uint64_t v4, v11, v14;
    struct s_1422be930_32 *v5;
    int64_t v9;
    struct s_1422be930_33 *v15, *v16;
    uint32_t local_3c;

    this->f0x5c_32 = 0;
    v1 = this->f0x48_32;
    if (v1 < 1) {
        v2 = v1;
    } else {
        v3 = (void *)this->f0x40_64;
        v4 = 0;
        for (;;) {
            v5 = ((struct s_1422be930_32 *)(*(ptr_u *)(((char *)(v3)) + (v4 << 3))));
            if (v5 != NULL) break;
            v4 = v4 + 1;
            if ((uint64_t)v1 == v4) {
                v2 = v1;
                goto L_b12;
            }
        }
        do {
            sub_1422bea50(((struct s_14004cb50_0 *)(((char *)((void *)v5)) + 8)));
            v6 = this->f0x48_32;
            v5 = (struct s_1422be930_32 *)v5->f0x40_64;
            if (v5 != NULL) continue;
            v7 = v4 + 1;
            if (v7 >= v6) continue;
            v8 = (void *)this->f0x40_64;
            v9 = (int64_t)v7 + 1;
            for (;;) {
                v5 = ((struct s_1422be930_32 *)(*(ptr_u *)(((char *)(v8)) + (v9 << 3) - 8)));
                if (v5 != NULL) break;
                if (v9 < v6) {
                    v9 = v9 + 1;
                } else {
                    break;
                }
            }
            v4 = v9 - 1;
        } while (v5 != NULL);
        v2 = v6;
    }
L_b12:
    v10 = this->f0x50_32;
    if (((v10 != 0) & (v2 != 0)) == 1) {
        v11 = 0;
        v12 = v10;
        do {
            v13 = (void *)this->f0x40_64;
            v14 = v11 << 3;
            v15 = ((struct s_1422be930_33 *)(*(ptr_u *)(((char *)(v13)) + v14)));
            if (v15 == NULL) goto continue_b17;
            do {
                v16 = (struct s_1422be930_33 *)v15->f0x40_64;
                sub_1422bc210(((struct s_1422bc210_0 *)(((char *)((void *)v15)) + 8)));
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v15, 72);
                v12 = v12 - 1;
                v15 = v16;
            } while (v15 != NULL);
            v13 = (void *)this->f0x40_64;
        continue_b17:
            *(uint64_u *)(((char *)(v13)) + v14) = 0;
            v11 = v11 + 1;
        } while (v11 < v2 && v12 != 0);
    }
    this->f0x50_32 = 0;
    local_3c = *(uint32_u *)(this->f0x10_64 + 308);
    sub_141c89b50(((struct s_1400fb5b0_0 *)(((char *)((void *)this)) + 64)), &local_3c);
    sub_1422bd720(this); return;
}

void sub_1422bea50(struct s_1422bea80_0 *a1)
{
    sub_1422bea80(a1);
    sub_1422beac0(((struct s_140384c90_32 *)(a1)));
    sub_1422beb00(((struct s_1400856c0_33 *)(a1))); return;
}

void sub_1422bea80(struct s_1422bea80_0 *a1)
{
    uint32_t v1, v2, v3, v5;
    void *v4;

    v1 = a1->f0xc_32;
    v2 = v1;
    while (v2 != 0) {
        v3 = v2 - 1;
        v4 = (void *)(((uint64_t)v3 << 4) + a1->f0x10_64);
        a1->f0xc_32 = v3;
        sub_1422beb50(((struct s_140003a10_33 *)(v4)));
        v5 = a1->f0xc_32;
        v2 = v5;
    }
    return;
}

void sub_1422beac0(struct s_1422beac0_0 *a1)
{
    uint32_t v1, v2, v3, v5;
    void *v4;

    v1 = a1->f0x1c_32;
    v2 = v1;
    while (v2 != 0) {
        v3 = v2 - 1;
        v4 = (void *)(((uint64_t)v3 << 4) + a1->f0x20_64);
        a1->f0x1c_32 = v3;
        sub_1422beb50(((struct s_140003a10_33 *)(v4)));
        v5 = a1->f0x1c_32;
        v2 = v5;
    }
    return;
}

void sub_1422beb00(struct s_1422beb00_0 *a1)
{
    uint32_t v1, v2, v3, v5;
    struct s_1422bdf20_0 *v4;

    v1 = a1->f0x2c_32;
    v2 = v1;
    while (v2 != 0) {
        v3 = v2 - 1;
        v4 = ((struct s_140003a10_33 *)(*(ptr_u *)(a1->f0x30_64 + ((uint64_t)v3 << 3))));
        a1->f0x2c_32 = v3;
        sub_1422beb50(v4);
        sub_1422beba0(v4);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 16);
        v5 = a1->f0x2c_32;
        v2 = v5;
    }
    return;
}

void sub_1422beb50(struct s_1422bdf20_0 *a1)
{
    uint64_t v1, v3;
    struct s_142322a20_0 *v2;
    struct s_142a24410_0 *v4;

    v1 = ((uint64_t)(sub_1422be0e0(a1)));
    if (v1 != 0) {
        v2 = ((struct class_1461b8dd0 *)(*(ptr_u *)v1));
        if (v2 != NULL) {
            sub_14235b910(v2); return;
        }
    }
    v3 = ((uint64_t)(sub_1422bdf20(a1)));
    if (v3 != 0) {
        v4 = ((struct class_146314dd0 *)(*(ptr_u *)v3));
        if (v4 != NULL) {
            sub_142a84150(v4); return;
        }
    }
    return;
}

void sub_1422beba0(struct s_1422bebb0_0 *a1)
{
    sub_1422bebb0(a1, 0); return;
}

struct s_1422bebb0_0 *sub_1422bebb0(struct s_1422bebb0_0 *a1, uint64_t a2)
{
    if (a1->f0x8_8 == 0) {
        sub_1400f2130(a1, ((void *)(a2)));
    } else {
        a1->f0x8_8 = 0;
        sub_140092750(a1, a2);
    }
    return a1;
}

void class_14619e180::sub_1422bebe0(void *a2)
{
    uint32_t v1, v2;
    uint64_t v3;
    void *v4;

    v1 = this->f0x5c_32;
    if (__builtin_expect(!!(v1 == this->f0x58_32), 0)) {
        v2 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        sub_145791040(((struct s_140a7ac70_2 *)(((char *)((void *)this)) + 88)), v2);
        v3 = this->f0x5c_32;
    } else {
        v3 = v1;
    }
    v4 = (void *)this->f0x60_64;
    this->f0x5c_32 = v3 + 1;
    *(ptr_u *)(((char *)(v4)) + ((uint64_t)(uint32_t)v3 << 3)) = a2;
    return;
}

void sub_1422bec50(struct class_14619e180 *a1)
{
    struct s_142a823d0_0 *v1;
    struct s_1422bec50_32 *v2;
    struct s_1422bec50_33 *v3;
    uint32_t v4;
    uint8_t local_24[4];
    uint8_t local_20[12];

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_142a823d0_0 *)sub_140593240(a1);
    if (v1 == NULL) {
        return;
    }
    sub_141a3efc0(local_24);
    v2 = (struct s_1422bec50_32 *)sub_142a823d0(v1, local_24);
    if (v2 != NULL) {
        sub_141a3efc0(local_20);
        v3 = (struct s_1422bec50_33 *)sub_140c80c30(((struct s_140669d40_32 *)(v2->f0x78_64)), *(uint32_u *)local_20);
        if (v3 != NULL) {
            if ((uint8_t)sub_140c84380(v3->f0x158_16) != 0) {
                v4 = v3->f0x38_32;
                *(ptr_u *)local_20 = (void *)&g_1461bc370;
                *(uint32_u *)&local_20[8] = v4;
                sub_140591110(v2, ((uint64_t)(local_20)));
            }
        }
    }
    return;
}

void sub_1422bece0(uint32_t a1, void *a2, uint8_t a3)
{
    struct s_1422bece0_32 *v1;

    if (__builtin_expect(!!(a3 != 0), 0)) {
        v1 = (struct s_1422bece0_32 *)sub_14583f380(a1, a2);
        if (v1 != NULL) {
            sub_1422bf210(v1->f0x2c_32, ((void *)(v1->f0x30_64)));
            sub_1422bf240(v1->f0x2c_32, ((void *)(v1->f0x30_64))); return;
        }
    }
    return;
}

void sub_1422bed20(struct class_14619e180 *a1, uint8_t a2)
{
    struct s_142a823d0_0 *v1;
    struct s_1422bed20_32 *v2;
    uint8_t local_20[8];
    uint8_t local_14[4];

    if (__builtin_expect(!!(((a1 == NULL) | (a2 ^ 1)) != 0), 0)) {
        return;
    }
    v1 = (struct s_142a823d0_0 *)sub_140593240(a1);
    if (v1 != NULL) {
        sub_141a3efc0(local_14);
        v2 = (struct s_1422bed20_32 *)sub_142a823d0(v1, local_14);
        if (v2 != NULL) {
            sub_141a3efc0(local_20);
            if (sub_140c80c30(((struct s_140669d40_32 *)(v2->f0x78_64)), *(uint32_u *)local_20) != 0) {
                *(ptr_u *)local_20 = (void *)&g_1461a4fe0;
                sub_140591110(v2, ((uint64_t)(local_20)));
            }
        }
    }
    return;
}

uint64_t class_14619e180::sub_1422beda0(struct s_140004ce0_1 *a2)
{
    uint32_t v1;
    struct s_1422bee30_0 *v2;
    uint64_t v3;
    int32_t v4;
    int64_t v5;
    struct s_1422beda0_32 *v6;
    struct s_1423c2b90_0 *v7;

    v1 = this->f0x5c_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        this->sub_1422beed0(a2);
    } else {
        v2 = ((struct s_1422bee30_0 *)(*(ptr_u *)(this->f0x60_64 + ((uint64_t)(v1 - 1) << 3))));
        if (v2 != NULL) {
            v3 = sub_1422bee30(v2, a2);
            v4 = this->f0x5c_32;
            if (((v4 < 2) | (uint8_t)v3) == 0) {
                v5 = (uint64_t)(uint32_t)(v4 - 2) + 1;
                for (;;) {
                    v6 = ((struct s_1422beda0_32 *)(*(ptr_u *)(this->f0x60_64 + (v5 << 3) - 8)));
                    if ((uint8_t)sub_1422beea0(v6->f0xc_32, ((struct s_140003a10_33 *)(v6->f0x10_64)), a2) != 0) break;
                    if (v5 <= 1) {
                        this->sub_1422beed0(a2);
                        break;
                    }
                    v5 = v5 - 1;
                }
            } else if ((uint8_t)v3 == 0) {
                this->sub_1422beed0(a2);
            }
        } else {
            this->sub_1422beed0(a2);
        }
    }
    sub_144ec8b40();
    v7 = (struct s_1423c2b90_0 *)sub_14583e680();
    return ((uint64_t)(sub_1423c2b90(v7)).reg[0]);
}

int32_t sub_1422bee30(struct s_1422bee30_0 *a1, void *a2)
{
    uint64_t rbx;
    uint64_t v1;
    uint32_t v2;
    uint8_t local_1c[4];

    v1 = sub_1422bf150(a1->f0x1c_32, ((struct s_140003a10_33 *)(a1->f0x20_64)), a2);
    v2 = (rbx & 0xffffffffffffff00) | 1;
    if ((uint32_t)v1 != 0) {
        return v2;
    }
    if ((uint32_t)sub_1422bf150(a1->f0xc_32, ((struct s_140003a10_33 *)(a1->f0x10_64)), a2) == 0) {
        sub_142a4f070(local_1c);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, local_1c)   == 0) {
            v2 = 0;
        } else {
            v2 = (uint32_t)sub_1422bf170(a1->f0x2c_32, ((void *)(a1->f0x30_64)), a2);
        }
    }
    return v2;
}

int8_t sub_1422beea0(uint32_t a1, struct s_1422be650_1 *a2, void *a3)
{
    bool v1;

    v1 = (uint32_t)sub_1422bf000(((uint64_t)(a3)), a1, a2, 1) == 2;
    return v1;
}

void class_14619e180::sub_1422beed0(struct s_140004ce0_1 *a2)
{
    uint32_t v1;
    uint8_t local_1c[4];

    if (this->f0x68_32 == -1) {
        return;
    }
    sub_141b151c0(local_1c);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, local_1c)   == 0) {
        return;
    }
    v1 = a2->f0x8_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        this->sub_1422bef90();
    } else if (v1 == 1) {
        this->sub_1422befd0();
    } else if (v1 == 2) {
        this->sub_1422bef40();
        return;
    }
    return;
}

void class_14619e180::sub_1422bef40()
{
    struct s_1422fda60_0 *v1;
    uint32_t local_14;

    if (this->f0x38_64 == 0) {
        return;
    }
    sub_144ec8b40();
    v1 = (struct s_1422fda60_0 *)sub_144ec8b50();
    sub_140019da0(*(uint32_u *)(this->f0x38_64 + 4), &local_14);
    sub_1422fda60(v1, local_14, 0, 1); return;
}

void class_14619e180::sub_1422bef90()
{
    uint32_t local_14;

    sub_141b151c0(&local_14);
    sub_142a53b50(((struct s_141b151d0_0 *)(this->f0x18_64)), local_14);
    ((uint64_t (*)(FD_ANYARGS))sub_1412e5a10)(this, this->f0x68_32, (__clobbered_r8 & 0xffffffffffffff00) | 1); return;
}

void class_14619e180::sub_1422befd0()
{
    ((uint64_t (*)(FD_ANYARGS))sub_1412e5a10)(this, this->f0x68_32, 0);
    sub_142a53b90(((struct s_141b151d0_0 *)(this->f0x18_64))); return;
}

uint64_t sub_1422bf000(uint64_t a1, uint32_t a2, struct s_1422be650_1 *a3, uint8_t a4)
{
    uint64_t v1, v2, v3, v4, v6, v7, v9;
    struct s_1422be650_1 *v5;
    uint32_t v8, v10;
    uint8_t local_188[8];
    uint8_t local_180[320];

    *(uint64_u *)local_188 = 20;
    if (a2 == 0) {
        v1 = 0;
    } else {
        if (a2 >= 21) {
            *(uint32_u *)local_188 = a2;
        }
        v2 = (uint64_t)a2 << 4;
        v3 = (uint64_t)local_180;
        v4 = v2;
        do {
            v5 = ((struct s_140003a10_33 *)(((char *)((void *)a3)) + 16));
            v6 = v3 + 16;
            sub_1422be650(((struct s_140003a10_33 *)(v3)), a3);
            a3 = v5;
            v3 = v6;
            v4 = v4 - 16;
        } while (v4 != 0);
        *(uint32_u *)&local_188[4] = a2;
        if (a4 == 0) {
            v7 = (uint64_t)local_180;
            v8 = 0;
            for (;;) {
                v1 = sub_1422bf0f0(((struct s_140003a10_33 *)(v7)));
                if (v8 == 2 || v8 != 0 || (uint32_t)v1 == 0) {
                    v1 = v8;
                }
                if (v2 == 16) {
                    return v1;
                }
                v7 = v7 + 16;
                v8 = v1;
                v2 = v2 - 16;
            }
        }
        v9 = (uint64_t)local_180;
        v10 = 0;
        do {
            if ((uint8_t)sub_1422be760(((struct s_140003a10_33 *)(v9))) != 0) {
                v1 = sub_1422bf0f0(((struct s_140003a10_33 *)(v9)));
                if (v10 != 2 && v10 == 0 && (uint32_t)v1 != 0) goto continue_b12;
            }
            v1 = v10;
        continue_b12:
            v9 = v9 + 16;
            v10 = v1;
            v2 = v2 - 16;
        } while (v2 != 0);
    }
    return v1;
}

uint64_t sub_1422bf0f0(struct s_1422bdf20_0 *a1)
{
    uint64_t v1, v3;
    struct s_14235b8e0_0 *v2;
    struct s_142a84130_0 *v4;

    v1 = ((uint64_t)(sub_1422be0e0(a1)));
    if (v1 != 0) {
        v2 = ((struct s_141b9b2e0_0 *)(*(ptr_u *)v1));
        if (v2 != NULL) {
            return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14235b8e0)(v2)));
        }
    }
    v3 = ((uint64_t)(sub_1422bdf20(a1)));
    if (v3 != 0) {
        v4 = ((struct s_141b9b2e0_0 *)(*(ptr_u *)v3));
        if (v4 != NULL) {
            return sub_142a84130(v4);
        }
    }
    return 0;
}

uint64_t sub_1422bf150(uint32_t a1, struct s_1422be650_1 *a2, void *a3)
{
    return sub_1422bf000(((uint64_t)(a3)), a1, a2, 0);
}

int8_t sub_1422bf170(uint32_t a1, void *a2, void *a3)
{
    uint64_t v1, v2, v4;
    struct s_1422bdf20_0 *v3;

    if (a1 == 0) {
        return 0;
    }
    v1 = (uint64_t)a1 << 3;
    v2 = 0;
    do {
        v3 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(a2)) + v2)));
        if ((uint8_t)sub_1422bf1d0(v3) == 0) goto continue_b4;
        v4 = sub_1422bf0f0(v3);
        if ((uint32_t)v4 != 0) {
            return 1;
        }
    continue_b4:
        v2 = v2 + 8;
    } while (v1 != v2);
    return 0;
}

int8_t sub_1422bf1d0(struct s_1422bdf20_0 *a1)
{
    uint64_t v1, v3;
    struct s_1422bf1d0_32 *v2;

    v1 = ((uint64_t)(sub_1422be0e0(a1)));
    if (v1 != 0) {
        v2 = ((struct s_14003a110_32 *)(*(ptr_u *)v1));
        if (v2 != NULL) {
            return v2->f0x3c_8;
        }
    }
    v3 = ((uint64_t)(sub_1422bdf20(a1)));
    if (v3 != 0) {
        v2 = ((struct s_14003a110_32 *)(*(ptr_u *)v3));
        if (v2 != NULL) {
            return v2->f0x3c_8;
        }
    }
    return 0;
}

void sub_1422bf210(uint32_t a1, void *a2)
{
    uint64_t v1, v2;

    if (a1 != 0) {
        v1 = (uint64_t)a1 << 3;
        v2 = 0;
        do {
            sub_1422bf2c0(((struct s_140003a10_33 *)(*(uint64_u *)(((char *)(a2)) + v2))));
            v2 = v2 + 8;
        } while (v1 != v2);
    }
    return;
}

void sub_1422bf240(uint32_t a1, void *a2)
{
    uint64_t v1, v2;

    if (a1 != 0) {
        v1 = (uint64_t)a1 << 3;
        v2 = 0;
        do {
            sub_1422bf270(((struct s_140003a10_33 *)(*(uint64_u *)(((char *)(a2)) + v2))));
            v2 = v2 + 8;
        } while (v1 != v2);
    }
    return;
}

void sub_1422bf270(struct s_1422bdf20_0 *a1)
{
    uint64_t v1, v3;
    struct s_1423312b0_0 *v2;
    struct s_142a2bac0_0 *v4;

    v1 = ((uint64_t)(sub_1422be0e0(a1)));
    if (v1 != 0) {
        v2 = ((struct class_1461b9f10 *)(*(ptr_u *)v1));
        if (v2 != NULL) {
            sub_1423312b0(v2); return;
        }
    }
    v3 = ((uint64_t)(sub_1422bdf20(a1)));
    if (v3 != 0) {
        v4 = ((struct class_146314eb0 *)(*(ptr_u *)v3));
        if (v4 != NULL) {
            sub_142a2bac0(v4); return;
        }
    }
    return;
}

void sub_1422bf2c0(struct s_1422bdf20_0 *a1)
{
    uint64_t v1, v3;
    struct s_14232e8a0_0 *v2;
    struct s_142a27d00_0 *v4;

    v1 = ((uint64_t)(sub_1422be0e0(a1)));
    if (v1 != 0) {
        v2 = ((struct s_1418601e0_34 *)(*(ptr_u *)v1));
        if (v2 != NULL) {
            sub_14232e8a0(v2); return;
        }
    }
    v3 = ((uint64_t)(sub_1422bdf20(a1)));
    if (v3 != 0) {
        v4 = ((struct class_146314eb0 *)(*(ptr_u *)v3));
        if (v4 != NULL) {
            sub_142a27d00(v4); return;
        }
    }
    return;
}
