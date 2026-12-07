#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458b8ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a76730.h"
#include "americas/src/sub_story/game/frontend/frontend_1422a5af0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/frontend/frontend_14588cbd0.h"

struct class_1461a4540 *class_1461a4540::vf8()
{
    struct class_1461a4540 *v1;

    v1 = (struct class_1461a4540 *)sub_144f97130(32);
    if (v1 != NULL) {
        ((struct class_1461a4540 *)(v1))->ctor_2(this);
    }
    return v1;
}

struct class_1461a4540 *class_1461a4540::ctor_2(struct class_1461a4540 *a2)
{
    ((struct class_14630fe20 *)((struct class_14630fe20 *)this))->ctor(a2->f0x10_64);
    this->vt = ((struct class_1461a4540_vtbl *)((void *)&g_1461a4540));
    this->f0x8_64 = (uint64_t)&g_1461a4598;
    this->f0x18_32 = a2->f0x18_32;
    return this;
}
