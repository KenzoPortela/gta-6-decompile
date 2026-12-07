#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145d11b50.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"
#include "americas/src/sub_story/game/task/ai_141440760.h"
#include "americas/src/sub_story/game/text/text_141be4d30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146385020 *class_146385020::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146385020_vtbl *)((void *)&g_146385020));
    ((struct class_146727710 *)((struct class_146727710 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 192);
    }
    return this;
}
