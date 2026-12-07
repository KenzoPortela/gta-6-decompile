#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456cc440.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/audio/audio_14513cab0.h"

void sub_1456cc440(void *a1)
{
    void *v1;
    struct s_1409519a0_0 *v2;

    v1 = a1 + 264;
    v2 = (struct s_1409519a0_0 *)sub_144da31b0(v1);
    if (v2 != NULL) {
        sub_1409519a0(v2, 1, 0x7585d45d);
        sub_14513ccb0(v1, 0); return;
    }
    return;
}
