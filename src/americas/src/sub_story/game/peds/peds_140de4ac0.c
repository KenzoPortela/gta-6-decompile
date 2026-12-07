#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140de4ac0.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f560.h"
#include "americas/src/sub_story/game/text/text_140428a80.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"

int8_t sub_140de4ac0(void)
{
    void *v1;
    struct s_140de4ac0_32 *v2;

    v2 = *(ptr_u *)&g_147bc7e58;
    v1 = *(ptr_u *)&g_149e24da8;
    VCALL(v1, 1)(v1);
    VCALL(&v2->f0x210_64, 1)((void *)v2 + 528);
    VCALL(v1, 2)(v1);
    return 1;
}
