#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1458719f0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c5220.h"
#include "americas/src/sub_story/game/audio/updateColors.h"
#include "americas/src/sub_story/game/audio/audio_1409e46a0.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"

uint64_t sub_1458719f0(struct s_1458719f0_0 *a1, uint64_t a2, uint8_t a3)
{
    uint64_t v1;
    uint8_t local_78[88];

    v1 = sub_14530d6f0(a1);
    if (a2 != 0 && (uint8_t)v1 != 0) {
        ((struct class_1461acbb0 *)((struct class_1461acbb0 *)local_78))->ctor(*(uint32_u *)(a1->f0x8_64 + 20), a2, a3);
        v1 = sub_1406c5270(a1);
    }
    return v1;
}

struct class_1461acbb0 *class_1461acbb0::ctor(uint32_t a2, uint64_t a3, uint8_t a4)
{
    uint64_t local_20;

    ((struct class_1461acb70 *)((struct class_1461acb70 *)this))->ctor(a2);
    this->vt = ((struct class_1461acbb0_vtbl *)((void *)&g_1461acbb0));
    local_20 = a3;
    sub_144dac8f0(((char *)((void *)this)) + 16, &local_20, 64);
    this->f0x50_8 = a4;
    return this;
}
