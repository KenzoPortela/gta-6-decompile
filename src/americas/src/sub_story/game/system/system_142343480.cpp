#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142343480.h"
#include "americas/src/sub_story/game/task/ai_1404c2ba0.h"
#include "americas/src/sub_story/game/peds/peds_140a78d40.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#include "americas/src/sub_story/game/streaming/streaming_141973020.h"
#include "americas/src/sub_story/game/peds/peds_141bdca10.h"
#include "americas/src/sub_story/game/audio/audio_14225e530.h"
#include "americas/src/sub_story/game/control/control_1422f98c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1423430e0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"

int8_t class_1461bd9d0__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1423435f0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461b3da0__vf3(((uint64_t)((struct class_1461b3da0 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1461bd9d0__vf4(uint64_t a1, void *a2)
{
    sub_1423435f0(a2);
    return a2;
}

void *class_1461bd9d0::vf5(void *a2)
{
    class_1461b3da0__vf4(((uint64_t)((struct class_1461b3da0 *)__noarg)), a2);
    return a2;
}

void *class_1461b3da0::vf20(void *a2)
{
    *(uint32_u *)a2 = *(uint32_u *)(((char *)((void *)this)) + ((uint64_t)((uint32_t)this->f0x188_8 ^ 1) << 2) + 400);
    return a2;
}

int32_t class_1461bd9d0::vf21(void *a2)
{
    uint32_t v1;
    uint64_t v2;
    uint32_t local_20;
    uint32_t local_1c;

    VCALL(a2, 1)(a2, &local_1c);
    sub_141bdca10(&local_20);
    v1 = local_1c;
    if (v1 != local_20 || this->f0x188_8 != 0) {
        v2 = v1;
    } else {
        sub_144ec8b40();
        v2 = sub_14225e530(((struct s_14005b720_0 *)(sub_1404c2ba0())));
    }
    return v2;
}

void *class_1461b3da0__vf4(uint64_t a1, void *a2)
{
    sub_1423435a0(a2);
    return a2;
}

void sub_1423435a0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146862d10;
    return;
}

uint64_t sub_1423435b0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14686a734 : 0;
}

uint64_t sub_1423435d0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14686a730 : 0;
}

void sub_1423435f0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146864560;
    return;
}

int8_t class_1461b3da0__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1423435a0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461a9ca0__vf3(((uint64_t)((struct class_1461a9ca0 *)__noarg)), &local_18);
    }
    return v3;
}
