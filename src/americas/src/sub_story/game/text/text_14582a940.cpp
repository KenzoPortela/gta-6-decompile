#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14582a940.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a85c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8ae0.h"
#include "americas/src/sub_story/game/audio/audio_1412d0070.h"
#include "americas/src/sub_story/game/scene/scene_142f15260.h"
#include "americas/src/sub_story/game/frontend/frontend_142f152d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_14639d600 *class_14639d5d0::vf1()
{
    struct class_14639d600 *v1;

    v1 = (struct class_14639d600 *)sub_144f97130(32);
    if (v1 != NULL) {
        ((struct class_14639d600 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_14639d600 *class_14639d600::ctor(struct class_14639d5d0 *a2)
{
    ((struct class_14639b670 *)((struct class_14639b670 *)this))->ctor(((struct class_14639af80 *)(a2)));
    this->vt = ((struct class_14639d600_vtbl *)((void *)&g_14639d600));
    this->f0x10_32 = 0;
    this->f0x14_32 = a2->f0x10_32;
    this->f0x18_8 = 0;
    return this;
}
