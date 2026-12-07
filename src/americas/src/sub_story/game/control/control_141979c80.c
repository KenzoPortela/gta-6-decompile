#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141979c80.h"
#include "americas/src/sub_story/game/camera/camera_14089bf50.h"
#include "americas/src/sub_story/game/task/ai_14152fbc0.h"
#include "americas/src/sub_story/game/control/control_141979cb0.h"

uint64_t sub_141979c80(uint32_t a1)
{
    uint64_t v1;

    v1 = sub_141979cb0(a1);
    if (v1 == 0) {
        return 0;
    }
    return sub_14152fd10(*(uint32_u *)&g_149eddd18, *(uint64_u *)&g_149eddd20, v1);
}
