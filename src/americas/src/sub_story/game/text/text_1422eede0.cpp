#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1422eede0.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/audio/audio_140013790.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc0e0.h"
#include "americas/src/sub_story/game/text/text_1422eeda0.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"

struct class_146209118 *class_1466255e0::vf0(uint32_t a2)
{
    struct s_144faf870_0 *v1;

    v1 = ((struct class_146209118 *)(((char *)((void *)this)) - 16));
    *(ptr_u *)v1 = (void *)&g_1466255f0;
    this->vt = ((struct class_1466255e0_vtbl *)((void *)&g_1466255e0));
    sub_144fb0750(((void *)(this->f0x8_64)));
    *(ptr_u *)v1 = (void *)&g_146209118;
    sub_144faf870(v1);
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(v1)));
    }
    return v1;
}
