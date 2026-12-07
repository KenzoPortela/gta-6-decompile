#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14224a340.h"
#include "americas/src/sub_story/game/scene/scene_1422f27a0.h"

int8_t class_14619b1c0__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_14224a3e0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_1422f27d0(__noarg, &local_18);
    }
    return v3;
}

void *class_14619b1c0__vf2(uint64_t a1, void *a2)
{
    sub_14224a3e0(a2);
    return a2;
}

int32_t sub_14224a3a0(void)
{
    return 48;
}

void *sub_14224a3b0(void *a1)
{
    return ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1, 0xb1389614)   != 0 ? a1 : NULL;
}

void sub_14224a3e0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684cc98;
    return;
}
