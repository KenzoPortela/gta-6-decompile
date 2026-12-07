#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14235ae80.h"
#include "americas/src/sub_story/game/streaming/streaming_14235a900.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461b3480 *class_1461b3480::deleting_dtor(uint32_t a2)
{
    ((struct class_1461b3430 *)((struct class_1461b3430 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 136);
    }
    return this;
}
