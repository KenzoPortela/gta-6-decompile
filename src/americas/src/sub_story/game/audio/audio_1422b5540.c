#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1422b5540.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"

uint64_t sub_1422b5540(void)
{
    struct s_1422b5540_32 *v1;
    uint64_t v2;

    v1 = (struct s_1422b5540_32 *)sub_1450cd090(0x36529973);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x28_64;
    }
    return v2;
}
