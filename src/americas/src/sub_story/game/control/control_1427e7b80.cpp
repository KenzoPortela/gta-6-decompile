#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1427e7b80.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/control/control_14006e5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14012ac20.h"
#include "americas/src/sub_story/game/network/network_140863ea0.h"
#include "americas/src/sub_story/game/frontend/frontend_1427e7b20.h"
#include "americas/src/sub_story/game/peds/peds_14402c550.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b50.h"

int8_t class_1462ed650__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1427e7c40)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_14402c660(((uint64_t)((struct class_146209118 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1462ed650__vf2(uint64_t a1, void *a2)
{
    sub_1427e7c40(a2);
    return a2;
}

uint64_t class_1462ed650::vf10()
{
    struct s_1427e7be0_32 *v1;
    uint32_t v2;

    sub_144ec8b40();
    v1 = (struct s_1427e7be0_32 *)sub_144ec8b50();
    v2 = (uint8_t)sub_14006e5d0(((struct s_1400262f0_0 *)(v1->f0x20_64)), v1->f0x28_16, 0xa053bda2) != 0 ? (uint32_t)0xebd19c80 : 0xff420245;
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140864100)(((struct class_1462f1ef0 *)(this)), v2)));
}

struct class_14659e650 *class_1462ed650__vf24(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1469173d0));
}

void sub_1427e7c40(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_1469173e0;
    return;
}
