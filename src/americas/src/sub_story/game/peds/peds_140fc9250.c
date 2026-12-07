#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140fc9250.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/network/network_145118560.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"

void sub_140fc9250(struct s_140fc9250_0 *a1, struct s_145224ba0_1 *a2)
{
    sub_145118560(a1);
    if (a2 != NULL) {
        sub_145224ba0(a1, a2, 0);
        a1->f0x14_8 = a1->f0x14_8 | 1;
    }
    return;
}
