#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14581f010.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_14581f030.h"

int32_t sub_14581f010(uint32_t a1)
{
    struct s_14581f010_32 *v1;
    uint32_t v2;

    v1 = (struct s_14581f010_32 *)sub_14581f030(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x18_16;
    }
    return v2;
}
