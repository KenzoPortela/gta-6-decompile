#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143a92e80.h"
#include "americas/src/sub_story/game/network/network_141226960.h"
#include "americas/src/sub_story/game/task/ai_143a92ec0.h"
#include "americas/src/sub_story/game/task/ai_143a92ef0.h"

void sub_143a92e80(uint64_t a1, struct s_143a92e80_1 *a2)
{
    if (a2 == NULL) {
        return;
    }
    a2->f0x8_64 = 0;
    a2->f0x10_32 = 0;
    a2->f0x0_8 = 1;
    sub_143a92ec0((void *)a2 + 24);
    sub_143a92ef0((void *)a2 + 52); return;
}
