#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1431acd40.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/task/ai_140629aa0.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/task/ai_141741e60.h"
#include "americas/src/sub_story/game/animation/animation_143169a00.h"
#include "americas/src/sub_story/game/animation/animation_143177f40.h"
#include "americas/src/sub_story/game/animation/animation_14317e430.h"
#include "americas/src/sub_story/game/task/ai_1431a2de0.h"
#include "americas/src/sub_story/game/task/ai_1431a2df0.h"
#include "americas/src/sub_story/game/task/ai_1431a3340.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_145b7d260.h"

void sub_1431acd40(void)
{
    sub_1431acd50(); return;
}

void sub_1431acd50(void)
{
    struct s_141741e60_0 *v1;
    uint8_t local_20[24];

    v1 = *(ptr_u *)&g_1480086c0;
    if (v1 != NULL) {
        sub_141741e60(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 56);
        *(uint64_u *)&g_1480086c0 = 0;
    }
    *(uint64_u *)&g_1480086c8 = 0;
    sub_14062a2b0(&g_1480086d0);
    if (*(uint8_t *)&g_1480086a8 != 0) {
        sub_145b7d260(local_20);
        sub_140107cf0(local_20, &g_148008630, 0);
        *(uint64_u *)&g_148008628 = 0;
    }
    sub_1431a2df0();
    sub_143177f70();
    sub_1431a2de0();
    return;
}
