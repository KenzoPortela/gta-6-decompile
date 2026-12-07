#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144606270.h"
#include "americas/src/sub_story/game/scene/scene_145047900.h"

int8_t class_14664f150__vf4(void)
{
    uint8_t v1, v3;
    uint64_t v2;

    v1 = *(uint8_t *)&g_14a945105;
    v2 = sub_145047900();
    if (*(uint8_t *)(v2 + 226) != 0) {
        v3 = 1;
    } else {
        v3 = (*(uint8_t *)(v2 + 225) ^ 1) & v1;
    }
    return v3;
}
