#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1412ea500.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1403c8350.h"
#include "americas/src/sub_story/game/camera/camera_141290530.h"
#include "americas/src/sub_story/game/camera/camera_1412ea550.h"
#include "americas/src/sub_story/game/camera/camera_14134ccb0.h"
#include "americas/src/sub_story/game/camera/camera_142fb0350.h"

int32_t class_1463b57f0::vf140()
{
    struct s_141290530_0 *v1;
    uint64_t local_18;
    uint64_t local_10;

    sub_1412ea550(((struct class_1463b5c60 *)(this)), &local_18, &local_10);
    v1 = (struct s_141290530_0 *)sub_14134cfa0(((struct class_1463b5c60 *)(this)), 0);
    if ((uint8_t)sub_141290530(v1) != 0) {
        return sub_142fbc3c0(v1, ((struct s_140126df0_0 *)(local_18)), ((void *)(local_10)), __noarg);
    }
    return 0;
}
