#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14585f5d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"
#include "americas/src/sub_story/game/task/ai_141440760.h"
#include "americas/src/sub_story/game/scene/scene_141d2ae50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_14585f620.h"

struct class_1466a4210 *class_1466a4210::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1466a4210_vtbl *)((void *)&g_1466a4210));
    sub_14585f620(((struct s_141d2aef0_0 *)(((char *)((void *)this)) + 16)));
    ((struct class_146727710 *)((struct class_146727710 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 240);
    }
    return this;
}
