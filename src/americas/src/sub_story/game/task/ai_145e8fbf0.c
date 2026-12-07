#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145e8fbf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1409ad530.h"
#include "americas/src/sub_story/game/script/script_1414a1c90.h"
#include "americas/src/sub_story/game/camera/camera_143854460.h"

int32_t sub_145e8fbf0(struct s_1409ad530_0 *a1, struct s_1414a1c90_0 *a2)
{
    if ((uint8_t)sub_1409ad530(a1) != 0) {
        if ((uint8_t)sub_1414a1c90(a2, 0) != 0) {
            return sub_14385dbb0(a1, a2);
        }
    }
    return 0;
}
