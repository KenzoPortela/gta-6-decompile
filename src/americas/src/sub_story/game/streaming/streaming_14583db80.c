#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14583db80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_14134ccb0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"

void sub_14583db80(void *a1)
{
    struct s_14583db80_32 *v1;
    uint64_t v2;

    v1 = (struct s_14583db80_32 *)sub_14134d000(a1);
    if (v1 != NULL) {
        v2 = sub_1450da490(v1->f0x9c_32);
        if (v2 != 0) {
            sub_14583dbc0(v2 + 2992); return;
        }
    }
    return;
}

void sub_14583dbc0(struct s_14583dbc0_0 *a1)
{
    sub_14546b690(a1, 0);
    a1->f0x60_64 = 0;
    *(uint128_t *)((void *)a1 + 80) = 0;
    return;
}
