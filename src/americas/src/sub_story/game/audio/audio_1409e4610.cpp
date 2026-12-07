#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1409e4610.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c5220.h"
#include "americas/src/sub_story/game/audio/updateColors.h"
#include "americas/src/sub_story/game/audio/audio_1409e46a0.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"

uint64_t sub_1409e4610(struct s_1409e4610_0 *a1, uint64_t a2)
{
    uint64_t v1, v2;
    uint8_t local_68[80];

    v1 = sub_14530d6f0(a1);
    if (a2 == 0 || (uint8_t)v1 == 0) {
        v2 = 0;
    } else {
        ((struct class_1461acbf0 *)((struct class_1461acbf0 *)local_68))->ctor(*(uint32_u *)(a1->f0x8_64 + 20), a2);
        v2 = sub_1406c5270(a1);
    }
    return v2;
}

struct class_1461acbf0 *class_1461acbf0::ctor(uint32_t a2, uint64_t a3)
{
    uint64_t local_18;

    ((struct class_1461acb70 *)((struct class_1461acb70 *)this))->ctor(a2);
    this->vt = ((struct class_1461acbf0_vtbl *)((void *)&g_1461acbf0));
    local_18 = a3;
    sub_144dac8f0(((char *)((void *)this)) + 16, &local_18, 64);
    return this;
}
