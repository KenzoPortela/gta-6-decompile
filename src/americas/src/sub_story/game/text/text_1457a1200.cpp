#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1457a1200.h"
#include "americas/src/sub_story/game/scene/scene_142c1d960.h"
#include "americas/src/sub_story/game/streaming/streaming_142c1f090.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_14579e940.h"

struct class_14634ce38 *class_14634ce38::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14634ce38_vtbl *)((void *)&g_14634ce38));
    ((struct class_14634b128 *)((struct class_14634b128 *)((uint64_t)this + 16)))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}
