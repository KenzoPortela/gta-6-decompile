#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143210d40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_141d0c560.h"
#include "americas/src/sub_story/game/control/control_142137330.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"

void sub_143210d40(void)
{
    struct s_1452e2b10_0 *v1;

    v1 = *(ptr_u *)&g_14a02dfd0;
    if (v1 != NULL) {
        sub_1452e2b10(v1, *(uint16_u *)&g_14a02dfc8);
    }
    *(uint64_u *)&g_14a02dfd0 = 0;
    return;
}
