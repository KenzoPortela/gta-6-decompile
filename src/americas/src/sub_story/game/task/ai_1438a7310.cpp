#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1438a7310.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b64d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1438a2e80.h"

struct class_146515590 *class_146515590::ctor(uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    ((struct class_146514a70 *)((struct class_146514a70 *)this))->ctor(a2, a3, a4, a5);
    this->f0x128_64 = (uint64_t)this + 304;
    this->f0x120_64 = 4;
    this->vt = ((struct class_146515590_vtbl *)((void *)&g_146515590));
    this->f0x190_64 = 0;
    return this;
}
