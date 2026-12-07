#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14224ae80.h"
#include "americas/src/sub_story/game/control/control_14224ade0.h"
#include "americas/src/sub_story/game/camera/camera_142a47020.h"

int8_t class_14619ae50__vf0(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_14224af10)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_14631a410__vf0(((uint64_t)((struct class_14631a410 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_14619ae50__vf1(uint64_t a1, void *a2)
{
    sub_14224af10(a2);
    return a2;
}

void *class_14619ae50::vf2(void *a2)
{
    class_14631a410__vf1(((uint64_t)((struct class_14631a410 *)__noarg)), a2);
    return a2;
}

int32_t sub_14224af00(void)
{
    return *(uint32_u *)&g_147bc7e28;
}

void sub_14224af10(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684c468;
    return;
}
