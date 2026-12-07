#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143b79d80.h"
#include "americas/src/sub_story/game/task/ai_14154fb00.h"
#include "americas/src/sub_story/game/task/ai_141e28260.h"
#include "americas/src/sub_story/game/stats/stats_143b79680.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14652d7a0 *class_14652d7a0::deleting_dtor(uint32_t a2)
{
    ((struct class_14652d710 *)((struct class_14652d710 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 144);
    }
    return this;
}
