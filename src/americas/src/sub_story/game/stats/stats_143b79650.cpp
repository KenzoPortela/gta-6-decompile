#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_143b79650.h"
#include "americas/src/sub_story/game/task/ai_14154fb00.h"
#include "americas/src/sub_story/game/stats/stats_143b79680.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14652d710 *sub_143b79650(struct class_14652d710 *a1, uint32_t a2)
{
    ((struct class_14652d710 *)(a1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 80);
    }
    return a1;
}
