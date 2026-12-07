#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145ae86c0.h"
#include "americas/src/sub_story/game/audio/audio_14005a070.h"
#include "americas/src/sub_story/game/peds/peds_14023cb90.h"
#include "americas/src/sub_story/game/system/system_140515970.h"
#include "americas/src/sub_story/game/system/system_141cff1c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"

void sub_145ae86c0(void)
{
    ((void (*)(FD_ANYARGS))sub_145ae8700)(sub_144fc99c0(0, 0), 0);
    sub_141cff250(((struct class_146187d60 *)(&g_1471bfa60)));
    *(ptr_u *)&g_1471bfa58 = (void *)&g_1471bfa60;
    return;
}

void sub_145ae8700(uint64_t a1)
{
    ((struct class_146187c20 *)((struct class_146187c20 *)&g_1471bfa60))->ctor();
    *(ptr_u *)&g_1471bfa60 = (void *)&g_146188260;
    *(uint64_u *)&g_1471bfa80 = a1;
    return;
}
