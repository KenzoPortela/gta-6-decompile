#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14224b060.h"
#include "americas/src/sub_story/game/scene/scene_14025f620.h"
#include "americas/src/sub_story/game/camera/camera_1403093e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141830ff0.h"
#include "americas/src/sub_story/game/camera/camera_142a47020.h"
#include "americas/src/sub_story/game/frontend/frontend_142a4b620.h"

int8_t class_14619acd0__vf0(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_14224b150)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_14619a720__vf0(((uint64_t)((struct class_14619a720 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_14619acd0__vf1(uint64_t a1, void *a2)
{
    sub_14224b150(a2);
    return a2;
}

void *class_14619acd0::vf2(void *a2)
{
    class_14619a720__vf1(((uint64_t)((struct class_14619a720 *)__noarg)), a2);
    return a2;
}

int32_t sub_14224b0e0(void)
{
    return *(uint32_u *)&g_1474556c0;
}

uint64_t sub_14224b0f0(uint64_t a1, struct s_141830ff0_0 *a2, uint64_t a3, uint8_t a4)
{
    struct s_141830ff0_1 *v1;

    v1 = (struct s_141830ff0_1 *)sub_142a4b950(((struct s_141831030_0 *)(a2)));
    return sub_141830ff0(a2, v1, a4);
}

void *class_14619a720__vf1(uint64_t a1, void *a2)
{
    sub_14224b140(a2);
    return a2;
}

void sub_14224b140(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684be90;
    return;
}

void sub_14224b150(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684c2d8;
    return;
}

int8_t class_14619a720__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_14224b140(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a47580(v1);
    }
    return 1;
}
