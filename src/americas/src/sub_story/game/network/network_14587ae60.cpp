#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14587ae60.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"
#include "americas/src/sub_story/game/task/ai_141440760.h"
#include "americas/src/sub_story/game/task/ai_141dec320.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_14587aeb0.h"

struct class_146527930 *class_146527930::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146527930_vtbl *)((void *)&g_146527930));
    sub_14587aeb0(((struct s_141dec3c0_0 *)(((char *)((void *)this)) + 16)));
    ((struct class_146727710 *)((struct class_146727710 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 208);
    }
    return this;
}
