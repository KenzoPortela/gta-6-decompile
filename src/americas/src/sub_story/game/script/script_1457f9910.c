#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1457f9910.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1400.h"
#include "americas/src/sub_story/game/camera/camera_14012ac40.h"
#include "americas/src/sub_story/game/peds/peds_141039a20.h"
#include "americas/src/sub_story/game/animation/TIMELINE.h"

int32_t sub_1457f9910(struct s_1457f9910_0 *a1, struct s_14103ba50_1 *a2)
{
    uint64_t v1;
    uint8_t local_48[16];
    uint8_t local_38[24];

    if (a2 == NULL || a1->f0xf80_64 == 0) {
        v1 = 0;
    } else {
        sub_14103ba50(a1->f0x8_64, a2, local_48, local_38, 0);
        v1 = sub_1419c3d70(a1, a2, local_48, local_38, 0);
    }
    return v1;
}
