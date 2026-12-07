#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145d5b130.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"
#include "americas/src/sub_story/game/task/ai_141440760.h"
#include "americas/src/sub_story/game/frontend/frontend_141c9c5f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146418ce0 *class_146418ce0::deleting_dtor(uint32_t a2)
{
    ((struct class_146727710 *)((struct class_146727710 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 232);
    }
    return this;
}
