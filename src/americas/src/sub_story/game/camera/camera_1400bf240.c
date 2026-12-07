#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1400bf240.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"

int32_t sub_1400bf240(uint8_t a1, uint32_t a2)
{
    if ((a1 & 1) != 0) {
        return 0;
    }
    return sub_144dc06c0(a2);
}
