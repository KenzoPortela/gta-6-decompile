#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1427e4970.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f740.h"
#include "americas/src/sub_story/game/script/script_1405db320.h"
#include "americas/src/sub_story/game/network/network_140863ea0.h"
#include "americas/src/sub_story/game/script/script_1421b68d0.h"
#include "americas/src/sub_story/game/streaming/streaming_142307a10.h"
#include "americas/src/sub_story/game/frontend/frontend_1427e4700.h"
#include "americas/src/sub_story/game/peds/peds_14402c550.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b50.h"
#include "americas/src/sub_story/game/vfx/vfx_145a60ed0.h"

int8_t class_1462ee5d0__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1427e4a40)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_14402c660(((uint64_t)((struct class_146209118 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1462ee5d0__vf2(uint64_t a1, void *a2)
{
    sub_1427e4a40(a2);
    return a2;
}

uint64_t class_1462ee5d0::vf10()
{
    struct s_142308a30_0 *v1;
    uint64_t v2;

    if (this->f0x20_32 != 0) {
        sub_144ec8b40();
        v1 = (struct s_142308a30_0 *)sub_144ec8b50();
        sub_142308a30(v1, this->f0x20_32, 0, 1);
    }
    sub_1421b9e00();
    *(uint8_t *)&g_1478d5448 = 1;
    v2 = sub_145a60ed0();
    sub_1421b9b80((uint32_t)v2);
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140864100)(((struct class_1462f1ef0 *)(this)), 0x4bcd2941)));
}

struct class_14659e650 *class_1462ee5d0__vf24(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1469180e0));
}

void sub_1427e4a40(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_1469180f0;
    return;
}
