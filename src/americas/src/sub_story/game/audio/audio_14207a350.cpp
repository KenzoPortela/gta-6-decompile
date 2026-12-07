#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14207a350.h"
#include "americas/src/sub_story/game/scene/scene_140071eb0.h"
#include "americas/src/sub_story/game/audio/audio_1400f4bb0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/scene/scene_14074f8a0.h"
#include "americas/src/sub_story/game/audio/audio_140752a20.h"
#include "americas/src/sub_story/game/renderer/renderer_140752a40.h"

struct class_14652baf0 *class_14652baf0::ctor_2(struct s_1400f4bb0_1 *a2, void *a3, uint8_t a4)
{
    ((struct class_14652b870 *)((struct class_14652b870 *)this))->ctor_2(a2, a3, a4);
    this->vt = ((struct class_14652baf0_vtbl *)((void *)&g_14652baf0));
    this->f0xa0_64 = 0;
    ((struct class_14652b870 *)(this))->sub_140752a20(((struct s_140d72a80_0 *)(sub_140752a40(a2))));
    return this;
}
