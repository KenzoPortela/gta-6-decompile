#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1427e5470.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1427e53f0.h"
#include "americas/src/sub_story/game/peds/peds_14402c550.h"

int8_t class_1462ee0e0::vf1(void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_20;
    uint32_t local_1c;

    ((void (*)(FD_ANYARGS))sub_1427e5530)(&local_1c,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_1c == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_20 = v2;
        v3 = class_1462ee1b0__vf1(((uint64_t)((struct class_1462ee1b0 *)__noarg)), &local_20);
    }
    return v3;
}

void *class_1462ee0e0__vf2(uint64_t a1, void *a2)
{
    sub_1427e5530(a2);
    return a2;
}

void *class_1462ee0e0::vf3(void *a2)
{
    class_1462ee1b0__vf2(((uint64_t)((struct class_1462ee1b0 *)__noarg)), a2);
    return a2;
}

struct class_14659e650 *class_1462ee0e0__vf24(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146917dd0));
}

void *class_1462ee1b0__vf2(uint64_t a1, void *a2)
{
    sub_1427e5520(a2);
    return a2;
}

void sub_1427e5520(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146917e38;
    return;
}

void sub_1427e5530(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146917de0;
    return;
}

int8_t class_1462ee1b0__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1427e5520)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_14402c660(((uint64_t)((struct class_146209118 *)__noarg)), &local_18);
    }
    return v3;
}
