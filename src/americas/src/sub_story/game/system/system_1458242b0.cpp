#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1458242b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14025daf0.h"
#include "americas/src/sub_story/game/task/ai_1402fe8f0.h"
#include "americas/src/sub_story/game/task/ai_140dc7190.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466cd260 *class_1466cd260::deleting_dtor(uint32_t a2)
{
    sub_1458242e0(this);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 224);
    }
    return this;
}

void sub_1458242e0(struct class_1466cd260 *a1)
{
    ((struct class_1466cd890 *)((struct class_1466cd890 *)a1))->dtor(); return;
}
