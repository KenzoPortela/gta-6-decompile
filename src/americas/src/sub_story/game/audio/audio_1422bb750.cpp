#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1422bb750.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/streaming/streaming_1414f55f0.h"
#include "americas/src/sub_story/game/audio/audio_142a21960.h"
#include "americas/src/sub_story/game/frontend/frontend_142a2c580.h"
#include "americas/src/sub_story/game/frontend/frontend_142a35080.h"

int8_t class_1461a3160__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1422bb810)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_146310470__vf3(((uint64_t)((struct class_146310470 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1461a3160__vf4(uint64_t a1, void *a2)
{
    sub_1422bb810(a2);
    return a2;
}

uint64_t class_1461a3160::vf44(void *a2)
{
    uint32_t v1;
    uint32_t local_4;

    v1 = *(uint32_u *)a2;
    if (v1 != 0x1c3bbb5b) {
        local_4 = v1;
        return sub_142a224f0(((struct class_14630f060 *)(this)), &local_4);
    }
    return sub_14066a390(((struct s_14050c330_0 *)(this)));
}

int8_t sub_1422bb7e0(struct s_1422bb7e0_0 *a1)
{
    return sub_142a3b620(((void *)(a1->f0xe8_64)));
}

int8_t sub_1422bb7f0(struct s_1422bb7f0_0 *a1)
{
    return sub_142a3c8b0(((void *)(a1->f0xe8_64)));
}

struct class_14659e650 *class_1461bc420__vf5(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1468608e8));
}

void sub_1422bb810(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_1468558c8;
    return;
}
