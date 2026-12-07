#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14224dcc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14176b020.h"
#include "americas/src/sub_story/game/weapons/weapons_141f68df0.h"
#include "americas/src/sub_story/game/control/control_14224cf00.h"
#include "americas/src/sub_story/game/audio/audio_14224dc90.h"

int8_t class_14619a160__vf0(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_14224dd70)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_14619a080__vf0(((uint64_t)((struct class_14619a080 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_14619a160__vf1(uint64_t a1, void *a2)
{
    sub_14224dd70(a2);
    return a2;
}

void *class_14619a160::vf2(void *a2)
{
    class_14619a080__vf1(((uint64_t)((struct class_14619a080 *)__noarg)), a2);
    return a2;
}

void *class_14619a080__vf1(uint64_t a1, void *a2)
{
    sub_14224dd60(a2);
    return a2;
}

void sub_14224dd60(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684b9f0;
    return;
}

void sub_14224dd70(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684ba98;
    return;
}

int8_t class_14619a080__vf0(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_14224dd60)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_146196a10__vf0(((uint64_t)((struct class_146196a10 *)__noarg)), &local_18);
    }
    return v3;
}
