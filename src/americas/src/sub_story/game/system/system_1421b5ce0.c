#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1421b5ce0.h"
#include "americas/src/sub_story/game/system/system_142213c90.h"
#include "americas/src/sub_story/game/system/system_14221b0f0.h"
#include "americas/src/sub_story/game/system/system_145a38b20.h"
#include "americas/src/sub_story/game/frontend/frontend_145ae86c0.h"

int8_t sub_1421b5ce0(void)
{
    void *v1;

    sub_142215a20();
    v1 = (void *)GetCurrentProcess();
    SetProcessPriorityBoost(v1, 1);
    sub_145ae86c0();
    sub_14221b0f0();
    sub_145a38b20();
    return 1;
}
