#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140799450.h"
#include "americas/src/sub_story/game/audio/audio_140737990.h"
#include "americas/src/sub_story/game/audio/audio_140799480.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"

int8_t class_146649570__vf4(void)
{
    struct s_140799480_0 *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (struct s_140799480_0 *)sub_144e6be00();
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = sub_140799480(v1);
        v2 = v3 != 0;
    }
    return v2;
}
