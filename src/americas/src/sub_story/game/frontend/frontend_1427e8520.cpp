#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1427e8520.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/camera/camera_14049ba00.h"
#include "americas/src/sub_story/game/network/network_140863ea0.h"
#include "americas/src/sub_story/game/frontend/frontend_1427e84b0.h"
#include "americas/src/sub_story/game/peds/peds_14402c550.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"

int8_t class_1462ed280__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1427e8600)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_14402c660(((uint64_t)((struct class_146209118 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1462ed280__vf2(uint64_t a1, void *a2)
{
    sub_1427e8600(a2);
    return a2;
}

uint64_t class_1462ed280::vf10()
{
    uint32_t v1;

    v1 = (uint8_t)sub_1427e85c0(this) != 0 ? (uint32_t)0xebd19c80 : 0xff420245;
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140864100)(((struct class_1462f1ef0 *)(this)), v1)));
}

struct class_14659e650 *class_1462ed280__vf24(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1469171a0));
}

int32_t sub_1427e85c0(struct class_1462ed280 *a1)
{
    uint64_t rsi;
    uint32_t v1;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)sub_144f862f0() == 0) {
        if (a1->f0x20_8 == 1) {
            return sub_14049ba00();
        }
        v1 = 0;
    }
    return v1;
}

void sub_1427e8600(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_1469171b0;
    return;
}
