#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145d97ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"
#include "americas/src/sub_story/game/task/ai_141440760.h"
#include "americas/src/sub_story/game/network/network_141d62b60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146517ef0 *class_146517ef0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146517ef0_vtbl *)((void *)&g_146517ef0));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 584)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 568)));
    ((struct class_146727710 *)((struct class_146727710 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 96);
    }
    return this;
}
