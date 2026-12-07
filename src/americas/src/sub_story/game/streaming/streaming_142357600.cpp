#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142357600.h"
#include "americas/src/sub_story/game/audio/audio_140013790.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc0e0.h"
#include "americas/src/sub_story/game/script/script_14080bcf0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cab0f0.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"

struct class_1466259a0 *class_1466259a0::class_1461bb2e0__vf0_off1(uint32_t a2)
{
    void *v1;

    this->vt = ((struct class_1466259a0_vtbl *)((void *)&g_1461bb2e0));
    this->f0x10_64 = (uint64_t)&g_1461bb338;
    sub_144fb0750(((void *)(this->f0x38_64)));
    sub_144fb0750(((void *)(this->f0x30_64)));
    this->vt = ((struct class_1466259a0_vtbl *)((void *)&g_1466259a0));
    this->f0x10_64 = (uint64_t)&g_1466259f8;
    v1 = (void *)this->f0x18_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    this->vt = ((struct class_1466259a0_vtbl *)((void *)&g_146209118));
    sub_144faf870(((struct class_146209118 *)(this)));
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}
