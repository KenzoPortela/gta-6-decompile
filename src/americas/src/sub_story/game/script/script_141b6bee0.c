#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141b6bee0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/camera/camera_141b5eea0.h"
#include "americas/src/sub_story/game/camera/camera_1442d7cb0.h"

int32_t sub_141b6bee0(struct s_141b5f050_1 *a1, uint32_t a2, struct s_14046e530_0 *a3)
{
    if (a3 != NULL) {
        return sub_1442d7cb0(a2, a3);
    }
    if (a1 == NULL) {
        return 0;
    }
    return sub_141b5f050(a2, a1);
}
