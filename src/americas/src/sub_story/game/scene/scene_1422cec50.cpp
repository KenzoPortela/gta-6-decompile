#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1422cec50.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/stats/stats_140353450.h"
#include "americas/src/sub_story/game/scene/scene_1422cebf0.h"
#include "americas/src/sub_story/game/scene/scene_1422f27a0.h"

int8_t class_14619cbe0__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1422cecd0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_1422f27d0(__noarg, &local_18);
    }
    return v3;
}

void *class_14619cbe0__vf2(uint64_t a1, void *a2)
{
    sub_1422cecd0(a2);
    return a2;
}

int8_t class_14619cbe0::vf7()
{
    struct s_1422cecb0_32 *v1;

    v1 = (struct s_1422cecb0_32 *)sub_140353470();
    return v1->f0x6c_32 == this->f0x8_32;
}

void sub_1422cecd0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146850358;
    return;
}
