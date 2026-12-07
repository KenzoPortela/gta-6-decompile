#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145a5ae50.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4e9d0.h"
#include "americas/src/sub_story/game/system/system_141b0bc20.h"
#include "americas/src/sub_story/game/script/script_1428c2010.h"
#include "americas/src/sub_story/game/streaming/fiDeviceDirectStorage.h"

void sub_145a5ae50(void)
{
    *(uint64_u *)&g_1478f5e58 = 0;
    sub_145a5ae90();
    *(ptr_u *)&g_1478f5e50 = (void *)&g_1478f5e20;
    sub_141b0bc20(&g_1478f5e50); return;
}

void sub_145a5ae90(void)
{
    *(ptr_u *)&g_1478f5e58 = (void *)sub_1428c9030;
    return;
}
