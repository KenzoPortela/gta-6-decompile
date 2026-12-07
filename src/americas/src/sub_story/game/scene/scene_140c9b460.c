#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140c9b460.h"
#include "americas/src/sub_story/game/audio/audio_14004c170.h"
#include "americas/src/sub_story/game/scene/scene_145148c90.h"

int8_t sub_140c9b460(uint32_t a1)
{
    struct s_140c9b460_32 *v1;
    uint8_t v2;

    v1 = (struct s_140c9b460_32 *)sub_145148c90(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (int32_t)v1->f0x224_32 > 0;
    }
    return v2;
}
