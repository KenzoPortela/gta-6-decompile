#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144a5a8c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_141b6f320.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"

int32_t sub_144a5a8c0(struct s_144fc0710_0 *a1, uint32_t a2)
{
    if ((uint8_t)sub_141b6f430(a2) != 0) {
        if ((uint8_t)sub_14527f5c0(a1, 1, 0, 1) != 0) {
            return sub_144fc0700(a1);
        }
    }
    return 0;
}
