#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145ebbb20.h"
#include "americas/src/sub_story/game/task/ai_14275b420.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_1459deda0.h"

void sub_145ebbb20(void)
{
    uint8_t local_9;

    if ((*(uint8_t *)&g_14690c290 & 1) == 0) {
        sub_14275b460(&local_9);
        sub_1459deda0();
        if (local_9 == 1) {
            sub_144ec6670();
        }
    }
    return;
}
