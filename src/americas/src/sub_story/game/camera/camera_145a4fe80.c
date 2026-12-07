#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145a4fe80.h"
#include "americas/src/sub_story/game/peds/peds_140ca4d70.h"
#include "americas/src/sub_story/game/frontend/frontend_14105c410.h"
#include "americas/src/sub_story/game/camera/camera_14262ad50.h"
#include "americas/src/sub_story/game/audio/audio_1458fb150.h"

void sub_145a4fe80(void)
{
    *(uint8_t *)&g_1476d0397 = 0;
    *(v256_u *)&g_1476d0368 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1476d0328 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1476d0348 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1476d0374 = v256(0, 0, 0, 0);
    sub_145a4fef0();
    *(ptr_u *)&g_1476d0330 = (void *)&g_1476d0328;
    *(uint64_u *)&g_1476d0360 = 0;
    sub_145a4ff00();
    *(ptr_u *)&g_1476d0358 = (void *)&g_1476d0328;
    return;
}

void sub_145a4fef0(void)
{
    *(ptr_u *)&g_1476d0338 = (void *)sub_14105c750;
    return;
}

void sub_145a4ff00(void)
{
    *(ptr_u *)&g_1476d0360 = (void *)sub_1458fb150;
    return;
}
