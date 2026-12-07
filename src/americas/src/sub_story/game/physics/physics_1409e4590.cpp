#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1409e4590.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c5220.h"
#include "americas/src/sub_story/game/audio/updateColors.h"
#include "americas/src/sub_story/game/audio/audio_1409e46a0.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"

void *sub_1409e4590(struct s_1409e4590_0 *a1, uint8_t a2)
{
    uint64_t v1;
    uint8_t local_30[24];

    v1 = sub_14530d6f0(a1);
    if ((uint8_t)v1 != 0) {
        ((struct class_1461acf10 *)((struct class_1461acf10 *)local_30))->ctor(*(uint32_u *)(a1->f0x8_64 + 20), a2);
        v1 = sub_1406c5270(a1);
    }
    return (void *)v1;
}

struct class_1461acf10 *class_1461acf10::ctor(uint32_t a2, uint8_t a3)
{
    ((struct class_1461acb70 *)((struct class_1461acb70 *)this))->ctor(a2);
    this->vt = ((struct class_1461acf10_vtbl *)((void *)&g_1461acf10));
    this->f0x10_8 = a3;
    return this;
}
