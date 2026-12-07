#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1422cdc10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/network/network_140269d30.h"
#include "americas/src/sub_story/game/streaming/streaming_140a1c210.h"
#include "americas/src/sub_story/game/network/network_140c2e220.h"
#include "americas/src/sub_story/game/scene/scene_141852dd0.h"
#include "americas/src/sub_story/game/physics/physics_141e04520.h"
#include "americas/src/sub_story/game/scene/scene_1422f27a0.h"
#include "americas/src/sub_story/game/scene/scene_1422f2890.h"
#include "americas/src/sub_story/game/scene/scene_142318be0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_145055f40.h"

int8_t class_14619cd20__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1422cdc90)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_1422f27d0(__noarg, &local_18);
    }
    return v3;
}

void *class_14619cd20__vf2(uint64_t a1, void *a2)
{
    sub_1422cdc90(a2);
    return a2;
}

uint64_t class_14619cd20__vf7(void)
{
    sub_141e04520();
    return ((fn_t)*(uint64_u *)(*(uint64_u *)&g_149ab1bc0 + 56))(&g_149ab1bc0);
}

void sub_1422cdc90(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146850b98;
    return;
}

struct class_14659e650 *class_14619ccd0__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146850b60));
}

void sub_1422cdcb0(uint64_t a1, struct class_14619ccd0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14619ccd0 *)(a2))->ctor(); return;
}

void sub_1422cdcc0(uint64_t a1, struct class_14633d7c0 *a2)
{
    ((struct class_14633d7c0 *)(a2))->vf1(); return;
}

struct class_14619ccd0 *class_14619ccd0::vf0(uint32_t a2)
{
    ((struct class_14633d7c0 *)((struct class_14633d7c0 *)this))->vf1();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

int8_t class_14619ccd0__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1422cde50)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_1422f27d0(__noarg, &local_18);
    }
    return v3;
}

void *class_14619ccd0__vf2(uint64_t a1, void *a2)
{
    sub_1422cde50(a2);
    return a2;
}

int8_t class_14619ccd0::vf7(struct s_140003730_35 *a2)
{
    uint32_t v1;
    void *v2, *v3;
    uint64_t v4, v5, v6, v7, v8, v9;
    uint8_t local_50[8];
    uint8_t local_48[8];

    v1 = this->f0xc_32;
    if (v1 != 0) {
        if (this->f0x10_64 != 0) {
            v2 = (void *)sub_142318be0(a2, this->f0x8_32, v1);
            if (v2 != NULL) {
                v3 = (void *)this->f0x10_64;
                VCALL(v3, 4)(v3, local_48);
                v4 = VCALL(v3, 3)(v3);
                v5 = VCALL(v3, 2)(v3);
                v6 = VCALL(v3, 1)(v3);
                VCALL(v2, 4)(v2, local_50);
                v7 = VCALL(v2, 3)(v2);
                v8 = VCALL(v2, 2)(v2);
                v9 = sub_145055f40(((struct s_145055f40_0 *)(VCALL(v2, 1)(v2))), v8, (uint8_t)v7, ((struct s_140063cc0_0 *)(local_50)), v6, v5, (uint8_t)v4, ((uint64_t)(local_48)));
                return (uint32_t)v9 == 0;
            }
        }
    }
    return 0;
}

void sub_1422cde50(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146850b70;
    return;
}
