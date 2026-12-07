#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14579cc50.h"
#include "americas/src/sub_story/game/task/ai_1420c2f20.h"
#include "americas/src/sub_story/game/script/script_143643840.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_14579e940.h"

struct class_1465c9830 *class_1465c9830::deleting_dtor(uint32_t a2)
{
    ((struct class_14647dd30 *)((struct class_14647dd30 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 88);
    }
    return this;
}
