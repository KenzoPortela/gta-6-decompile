#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142405bf0.h"
#include "americas/src/sub_story/game/network/network_140d65410.h"
#include "americas/src/sub_story/game/streaming/streaming_142405600.h"
#include "americas/src/sub_story/game/streaming/streaming_142405660.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461dd290 *class_1461dd290::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1461dd290_vtbl *)((void *)&g_1461dd290));
    sub_142405880(((char *)((void *)this)) + 24);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}
