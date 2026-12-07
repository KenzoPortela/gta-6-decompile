#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144941570.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc0e0.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/animation/animation_1418d9de0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143170070.h"

struct class_1466a2548 *class_1466a2548::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1466a2548_vtbl *)((void *)&g_1466a2548));
    sub_143170070(((struct s_140a4e3c0_0 *)(((char *)((void *)this)) + 40)));
    ((struct class_146209118 *)((struct class_146209118 *)this))->dtor();
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}
