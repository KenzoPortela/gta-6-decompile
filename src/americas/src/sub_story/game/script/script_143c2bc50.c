#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c2bc50.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/renderer/renderer_143a11750.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"

int32_t sub_143c2bc50(uint32_t a1, uint8_t a2)
{
    struct s_143a11750_0 *v1;

    v1 = (struct s_143a11750_0 *)sub_144f1f810(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_143a11750(v1, a2);
}
