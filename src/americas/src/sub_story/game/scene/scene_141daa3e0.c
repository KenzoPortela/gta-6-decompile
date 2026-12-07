#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141daa3e0.h"
#include "americas/src/sub_story/game/script/script_14074bad0.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/scene/scene_140c371e0.h"

void sub_141daa3e0(struct s_140c1c360_0 *a1, void *a2)
{
    uint64_t v1;
    uint32_t local_1c;

    sub_140c1b710(&local_1c, 0x815a8e18);
    v1 = sub_140c37410(a1, local_1c);
    if (v1 == 0) {
        return;
    }
    *(uint8_t *)(v1 + 50) = *(uint8_t *)a2;
    *(uint8_t *)(v1 + 55) = 1;
    sub_140c1c360(a1); return;
}
