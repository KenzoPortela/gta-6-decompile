#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1422ced50.h"
#include "americas/src/sub_story/game/frontend/frontend_14013d470.h"
#include "americas/src/sub_story/game/control/control_1406f9820.h"
#include "americas/src/sub_story/game/task/ai_14139dd30.h"
#include "americas/src/sub_story/game/network/network_1422b04c0.h"
#include "americas/src/sub_story/game/scene/scene_1422cecf0.h"
#include "americas/src/sub_story/game/scene/scene_1422f27a0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"

int8_t class_14619cb90__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1422ceeb0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_1422f27d0(__noarg, &local_18);
    }
    return v3;
}

void *class_14619cb90__vf2(uint64_t a1, void *a2)
{
    sub_1422ceeb0(a2);
    return a2;
}

int8_t class_14619cb90::vf7()
{
    uint64_t v1;

    v1 = sub_1422cede0(this->f0xc_8);
    return sub_1422cee40(this->f0x8_32, (uint32_t)v1, this->f0x10_32);
}

int32_t sub_1422cede0(uint8_t a1)
{
    struct s_1422cede0_32 *v1;
    uint64_t v2;
    uint32_t v3, v4, v5;

    sub_144ec8b40();
    v1 = (struct s_1422cede0_32 *)sub_1406faeb0();
    if ((uint8_t)sub_1422cee80(v1) == 0) {
        return 0;
    }
    v2 = v1->f0x28_16;
    if (*(uint32_u *)(v1->f0x20_64 + (v2 << 3) - 4) != 0) {
        v3 = 1;
    } else {
        v4 = v1->f0x70_32;
        v3 = (uint32_t)sub_14013d470(v4);
        v2 = v4;
    }
    if (a1 == 0) {
        v5 = 0;
    } else {
        v5 = (uint8_t)sub_14139dd30((v2 & 0xffffffffffffff00) | v1->f0x7e_8);
    }
    return v5 + v3;
}

int8_t sub_1422cee40(int32_t a1, int32_t a2, uint32_t a3)
{
    if (__builtin_expect(!!(a3 > 5), 0)) {
        return 0;
    }
    switch ((uint64_t)a3) {
    case 0:
        return a1 == a2;
    case 1:
        return a1 != a2;
    case 2:
        return a1 < a2;
    case 3:
        return a1 <= a2;
    case 4:
        return a1 > a2;
    case 5:
        return a1 >= a2;
    default:
        __unreachable();
    }
}

int32_t sub_1422cee80(struct s_1422cee80_0 *a1)
{
    uint32_t v1;

    if (a1->f0xb2b_8 != 0 || (a1->f0xb2c_8 & 1) == 0) {
        return 0;
    }
    v1 = a1->f0x70_32;
    return sub_1422b0c90(v1, a1->f0x7e_8);
}

void sub_1422ceeb0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_1468502f0;
    return;
}
