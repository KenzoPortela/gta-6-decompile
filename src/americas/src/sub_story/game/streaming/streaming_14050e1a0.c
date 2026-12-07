#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14050e1a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_144e737c0.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"

int32_t sub_14050e1a0(struct s_14504fd40_0 *a1)
{
    struct s_14050e1a0_32 *v1;

    v1 = (struct s_14050e1a0_32 *)sub_14504fd40(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_144e737c0(v1->f0x70_64, v1->f0x78_64, 9);
}
