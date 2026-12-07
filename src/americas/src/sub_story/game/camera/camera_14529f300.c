#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14529f300.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/task/ai_14501c6b0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"

int32_t sub_14529f300(uint32_t a1)
{
    struct s_14529f360_0 *v1;

    v1 = (struct s_14529f360_0 *)sub_144dd79f0(a1);
    if (v1 != NULL) {
        if ((uint8_t)sub_14529f340(v1) == 0) {
            return sub_14501cbf0(a1);
        }
    }
    return 0;
}
