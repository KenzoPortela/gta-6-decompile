#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1420f55f0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/camera/camera_1451cca70.h"

int32_t sub_1420f55f0(struct s_1420f55f0_0 *a1)
{
    uint16_t v1;
    uint32_t v2;

    v1 = a1->f0x460_16;
    if ((uint8_t)sub_144ddb170(v1) == 0) {
        v2 = 2;
    } else {
        v2 = (uint8_t)sub_1451cca70(v1);
    }
    return v2;
}
