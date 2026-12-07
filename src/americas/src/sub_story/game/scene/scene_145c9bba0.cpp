#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145c9bba0.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140a76730.h"
#include "americas/src/sub_story/game/scene/scene_1422cc940.h"
#include "americas/src/sub_story/game/scene/scene_1422cdb50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1461a4f10 *class_1461a4f10::vf8()
{
    struct class_1461a4f10 *v1;

    v1 = (struct class_1461a4f10 *)sub_144f97130(32);
    if (v1 != NULL) {
        ((struct class_14630fe20 *)((struct class_14630fe20 *)v1))->ctor(this->f0x10_64);
        v1->vt = ((struct class_1461a4f10_vtbl *)((void *)&g_1461a4f10));
        v1->f0x8_64 = (uint64_t)&g_1461a4f68;
        v1->f0x18_16 = this->f0x18_16;
    }
    return v1;
}
