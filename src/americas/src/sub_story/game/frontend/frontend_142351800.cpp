#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142351800.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/audio/audio_140013790.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc0e0.h"
#include "americas/src/sub_story/game/script/script_14080bcf0.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"

struct class_146209118 *class_1461c3b38::vf0(uint32_t a2)
{
    struct s_144faf870_0 *v1;
    void *v2;

    v1 = ((struct class_146209118 *)(((char *)((void *)this)) - 16));
    *(ptr_u *)v1 = (void *)&g_1461c3ae0;
    this->vt = ((struct class_1461c3b38_vtbl *)((void *)&g_1461c3b38));
    sub_144fb0750(((void *)(this->f0x38_64)));
    sub_144fb0750(((void *)(this->f0x30_64)));
    sub_144fb0750(((void *)(this->f0x28_64)));
    *(ptr_u *)v1 = (void *)&g_1466259a0;
    this->vt = ((struct class_1461c3b38_vtbl *)((void *)&g_1466259f8));
    v2 = (void *)this->f0x8_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    *(ptr_u *)v1 = (void *)&g_146209118;
    sub_144faf870(v1);
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(v1)));
    }
    return v1;
}
