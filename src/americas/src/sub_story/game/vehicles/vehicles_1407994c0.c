#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407994c0.h"
#include "americas/src/sub_story/game/audio/audio_140455620.h"
#include "americas/src/sub_story/game/scene/scene_1407994f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"

int8_t class_146649510__vf4(void)
{
    struct s_1407994f0_0 *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (struct s_1407994f0_0 *)sub_144e6be00();
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = sub_1407994f0(v1);
        v2 = v3 != 0;
    }
    return v2;
}
