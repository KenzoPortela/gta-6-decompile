#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14262c7a0.h"
#include "americas/src/sub_story/game/camera/camera_140d8c280.h"
#include "americas/src/sub_story/game/peds/peds_141bf01f0.h"

void sub_14262c7a0(void)
{
    sub_14262c7c0(*(uint32_u *)&g_1476d1890);
    *(uint64_u *)&g_1476d1890 = 0;
    return;
}

void sub_14262c7c0(int32_t a1)
{
    uint64_t local_8;

    local_8 = a1;
    if (a1 != 0) {
        sub_141bf1110(0x687c1c6f, 0, &local_8, 0);
    }
    return;
}
