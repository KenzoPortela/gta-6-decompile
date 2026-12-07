#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c2bce0.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/audio/audio_142549b80.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"

int32_t sub_143c2bce0(uint32_t a1, uint32_t a2)
{
    struct s_142549b80_1 *v1;

    v1 = (struct s_142549b80_1 *)sub_144f1f810(a2);
    if (v1 == NULL) {
        return 0;
    }
    return sub_142549b80(a1, v1);
}
