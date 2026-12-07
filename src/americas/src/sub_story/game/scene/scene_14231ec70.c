#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14231ec70.h"
#include "americas/src/sub_story/game/audio/audio_140087040.h"
#include "americas/src/sub_story/game/peds/peds_140233970.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/audio/audio_141620fb0.h"

void sub_14231ec70(struct s_14231ec70_0 *a1, struct s_141620fd0_0 *a2, void *a3, void *a4)
{
    struct s_140592760_1 *v1;
    uint8_t local_18[8];

    a1->f0x0_32 = 0;
    a1->f0x4_16 = 0xff00;
    v1 = (struct s_140592760_1 *)sub_141620fb0(a2, a3, a4);
    if (v1 != NULL) {
        *(uint32_u *)local_18 = 0;
        *(uint16_u *)&local_18[4] = 0xff01;
        sub_140592760(local_18, v1);
        a1->f0x0_64 = *(uint64_u *)local_18;
    }
    return;
}
