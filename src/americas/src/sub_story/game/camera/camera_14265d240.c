#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14265d240.h"
#include "americas/src/sub_story/game/camera/camera_14264f030.h"
#include "americas/src/sub_story/game/camera/camera_14265ace0.h"
#include "americas/src/sub_story/game/peds/peds_1451ec740.h"

void sub_14265d240(void)
{
    if (__builtin_expect(!!((uint8_t)sub_1451ed070() != 0), 0)) {
        return;
    }
    sub_14265d260(); return;
}

void sub_14265d260(void)
{
    if (*(uint8_t *)&g_1476d4d68 != 1) {
        return;
    }
    *(uint8_t *)&g_1476d4d68 = 0;
    sub_14264f1e0(&g_1476d4d40); return;
}
