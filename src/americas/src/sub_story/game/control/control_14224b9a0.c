#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14224b9a0.h"
#include "americas/src/sub_story/game/control/control_14224c000.h"
#include "americas/src/sub_story/game/camera/camera_142a46ec0.h"

int8_t class_14619a940__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_14224c000(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a46f50(v1);
    }
    return 1;
}
