#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14591da20.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/peds/peds_141c33100.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/scene/scene_14591dab0.h"

struct class_146568d30 *class_146568d30::ctor(struct class_1461ecb50 *a2, uint64_t a3)
{
    struct class_146568d30 *self = this;
    uint64_t local_40;
    uint8_t local_38[24];

    self->vt = ((struct class_146568d30_vtbl *)((void *)&g_146568d30));
    self->f0x8_64 = (uint64_t)a2;
    *(uint128_u *)&self->f0x10_64 = 0;
    local_40 = ((uint64_t)(sub_144fac3c0(a2, a3, 2048)));
    *(uint32_u *)local_38 = a3;
    self->f0x10_64 = ((uint64_t)(sub_141c33100(&local_40, local_38)));
    *(uint64_u *)local_38 = a3;
    *(uint64_u *)&local_38[8] = 0;
    *(uint8_t *)&local_38[16] = 2;
    *(uint32_u *)&local_38[20] = 20;
    self->f0x18_64 = ((uint64_t)(sub_14591dab0(((char *)((void *)self)) + 16, ((struct s_14591db00_2 *)(local_38)))));
    return self;
}
