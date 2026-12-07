#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145d44c30.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141aa4790.h"
#include "americas/src/sub_story/game/renderer/renderer_141d87ef0.h"

struct class_1463de5b0 *class_1463de5b0::ctor(uint64_t a2, int32_t a3)
{
    ((struct class_1463dd760 *)((struct class_1463dd760 *)this))->ctor(a2, (uint32_t)((a3 > 0 ? 1 : a3) + 3), 0);
    this->vt = ((struct class_1463de5b0_vtbl *)((void *)&g_1463de5b0));
    return this;
}
