#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1406e7b40.h"
#include "americas/src/sub_story/game/audio/audio_140047f30.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"

struct class_14669a6e0 *class_14669a6e0::ctor(uint64_t a2)
{
    struct class_1463ce850 *v1;

    this->f0x8_64 = 0;
    this->vt = ((struct class_14669a6e0_vtbl *)((void *)&g_14669a6e0));
    this->f0x10_64 = a2;
    v1 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
    this->f0x8_64 = v1->vt->vf38(v1);
    return this;
}
