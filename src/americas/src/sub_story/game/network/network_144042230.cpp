#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144042230.h"
#include "americas/src/sub_story/game/frontend/frontend_140590d30.h"
#include "americas/src/sub_story/game/physics/physics_141c71240.h"
#include "americas/src/sub_story/game/streaming/streaming_1422f3600.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144042200.h"

int8_t class_14658fd00::vf0(void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_20;
    uint32_t local_1c;

    sub_141c71240(&local_1c);
    v1 = *(uint32_u *)a2;
    if (local_1c == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_20 = v1;
        v2 = class_146568c50__vf0(((uint64_t)((struct class_146568c50 *)__noarg)), &local_20);
    }
    return v2;
}

void *class_14658fd00__vf1(uint64_t a1, void *a2)
{
    sub_141c71240(a2);
    return a2;
}

void *class_14658fd00::vf2(void *a2)
{
    class_146568c50__vf1(((uint64_t)((struct class_146568c50 *)__noarg)), a2);
    return a2;
}

void *class_146568c50__vf1(uint64_t a1, void *a2)
{
    sub_1440422d0(a2);
    return a2;
}

void sub_1440422d0(void *a1)
{
    *(uint32_u *)a1 = 0x2c6a6365;
    return;
}

int8_t class_146568c50__vf0(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_1440422d0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v1;
        v2 = class_146568c10__vf0(((uint64_t)((struct class_146568c10 *)__noarg)), &local_18);
    }
    return v2;
}

int8_t class_146568c10__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_144042350(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_1422f3860(v1);
    }
    return 1;
}

void sub_144042350(void *a1)
{
    *(uint32_u *)a1 = 0x8dad86ee;
    return;
}

void *class_146568c50::vf2(void *a2)
{
    class_146568c10__vf1(((uint64_t)((struct class_146568c10 *)__noarg)), a2);
    return a2;
}

void *class_146568c10__vf1(uint64_t a1, void *a2)
{
    sub_144042350(a2);
    return a2;
}
