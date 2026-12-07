#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1423185e0.h"
#include "americas/src/sub_story/game/audio/audio_1422f5f10.h"
#include "americas/src/sub_story/game/frontend/frontend_142318320.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int8_t class_1461ace90__vf0(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_1423186d0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v1;
        v2 = class_1461adb10__vf0(((uint64_t)((struct class_1461adb10 *)__noarg)), &local_18);
    }
    return v2;
}

void *class_1461ace90__vf1(uint64_t a1, void *a2)
{
    sub_1423186d0(a2);
    return a2;
}

void *class_1461ace90::vf2(void *a2)
{
    class_1461adb10__vf1(((uint64_t)((struct class_1461adb10 *)__noarg)), a2);
    return a2;
}

int32_t class_1461adb10__vf3(void)
{
    return 784;
}

struct class_1461adb10 *class_1461adb10::deleting_dtor(uint32_t a2)
{
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 16);
    }
    return this;
}

void *class_1461adb10__vf1(uint64_t a1, void *a2)
{
    sub_1423186c0(a2);
    return a2;
}

void sub_1423186c0(void *a1)
{
    *(uint32_u *)a1 = 0x33419772;
    return;
}

void sub_1423186d0(void *a1)
{
    *(uint32_u *)a1 = 0xd322eb90;
    return;
}

int8_t class_1461adb10__vf0(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_1423186c0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v1;
        v2 = sub_1422f6700(__noarg, &local_18);
    }
    return v2;
}
