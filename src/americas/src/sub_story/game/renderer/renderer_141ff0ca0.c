#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff0ca0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/network/network_1400f9c40.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"

int8_t sub_141ff0ca0(struct s_141ff0ca0_0 *a1, struct class_1462e6510 *a2)
{
    struct s_141ff0ca0_32 *v1;
    uint8_t v2;

    if (__builtin_expect(!!(a1 == NULL || a2 == NULL), 0)) {
        return 0;
    }
    v1 = (struct s_141ff0ca0_32 *)sub_144eda820(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL || v1->f0x38_8 == 0), 1)) {
        v2 = 0;
    } else {
        v2 = 1;
    }
    return v2;
}
