#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14235bad0.h"
#include "americas/src/sub_story/game/audio/audio_140013790.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc0e0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/script/script_14080bcf0.h"
#include "americas/src/sub_story/game/streaming/streaming_14235b9d0.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"

struct class_1461bb160 *class_1461bb160::deleting_dtor(uint32_t a2)
{
    struct class_146318d70 *v1;

    sub_144fb0750(((void *)(this->f0x30_64)));
    this->vt = ((struct class_1461bb160_vtbl *)((void *)&g_1466259a0));
    this->f0x10_64 = (uint64_t)&g_1466259f8;
    v1 = (struct class_146318d70 *)this->f0x18_64;
    if (v1 != NULL) {
        v1->vt->vf0(v1, 1);
    }
    this->vt = ((struct class_1461bb160_vtbl *)((void *)&g_146209118));
    sub_144faf870(((struct class_146209118 *)(this)));
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}
