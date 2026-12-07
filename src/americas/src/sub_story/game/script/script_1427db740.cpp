#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1427db740.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/network/network_140863ea0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422fd1e0.h"
#include "americas/src/sub_story/game/frontend/frontend_14239abd0.h"
#include "americas/src/sub_story/game/script/script_1427d8ee0.h"
#include "americas/src/sub_story/game/streaming/streaming_1427dad80.h"
#include "americas/src/sub_story/game/script/script_1427db6d0.h"

int8_t class_1462f5680::vf1(void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_20;
    uint32_t local_1c;

    ((void (*)(FD_ANYARGS))sub_1427db800)(&local_1c,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_1c == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_20 = v2;
        v3 = class_1462f3750__vf1(((uint64_t)((struct class_1462f3750 *)__noarg)), &local_20);
    }
    return v3;
}

void *class_1462f5680__vf2(uint64_t a1, void *a2)
{
    sub_1427db800(a2);
    return a2;
}

int32_t class_1462f5680::vf10()
{
    uint64_t v1;
    uint32_t local_24;
    uint64_t local_20;

    local_24 = 0x72417e17;
    ((struct class_1466878a0 *)((struct class_1466878a0 *)&local_20))->ctor(&local_24);
    local_20 = (uint64_t)&g_1462f35c0;
    v1 = sub_1427dae30(((struct s_14131c280_1 *)(&local_20)));
    sub_140864100(((struct class_1462f1ef0 *)(this)), 0x4bcd2941);
    return v1;
}

struct class_14659e650 *class_1462f5680__vf24(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146919910));
}

void sub_1427db800(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146919920;
    return;
}
