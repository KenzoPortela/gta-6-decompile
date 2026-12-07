#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14224a240.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/system/system_140016fc0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_141aa7850.h"
#include "americas/src/sub_story/game/frontend/frontend_14224a230.h"
#include "americas/src/sub_story/game/scene/scene_1422f27a0.h"
#include "americas/src/sub_story/game/scene/scene_1422f2890.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"

int8_t class_14619b210__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_14224a320)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_1422f27d0(__noarg, &local_18);
    }
    return v3;
}

void *class_14619b210__vf2(uint64_t a1, void *a2)
{
    sub_14224a320(a2);
    return a2;
}

int32_t class_14619b210::vf7(struct s_140003730_35 *a2)
{
    void *v1;
    struct s_14224a2a0_34 *v2;
    uint32_t v3;
    uint128_t v4;
    float v5;
    uint32_t local_1c;

    sub_141aa7850(&local_1c);
    v1 = *(ptr_u *)(*(uint64_u *)(((char *)(sub_140016fc0(a2, local_1c))) + 8) + 176);
    v2 = (struct s_14224a2a0_34 *)VCALL(v1, 23)(v1);
    if (v2 == NULL || v2->f0x30_8 != 3) {
        v3 = 0;
    } else {
        v4 = sub_1450dbea0(v2->f0x9c_32);
        v5 = this->f0xc_f32;
        v3 = this->f0x8_8 != 0 ? (uint32_t)(v5 > as_f32((uint32_t)v4)) : (uint32_t)(as_f32((uint32_t)v4) > v5);
    }
    return v3;
}

void sub_14224a320(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684cd30;
    return;
}
