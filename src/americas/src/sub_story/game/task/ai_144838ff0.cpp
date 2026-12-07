#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144838ff0.h"
#include "americas/src/sub_story/game/audio/audio_140013790.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc0e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140fb7530.h"
#include "americas/src/sub_story/game/physics/physics_14101b450.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"

struct class_1466818e0 *class_1466818e0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}

void class_1466818e0::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_1466818e0_vtbl *)((void *)&g_1466818e0));
    v1 = this->f0x20_64;
    if (v1 != 0) {
        sub_14101b450(((void *)(v1)));
    }
    this->vt = ((struct class_1466818e0_vtbl *)((void *)&g_146209118));
    sub_144faf870(((struct class_146209118 *)(this))); return;
}
