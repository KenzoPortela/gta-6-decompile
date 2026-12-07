#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141cd6470.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"

void sub_141cd6470(void *a1)
{
    struct s_1409519a0_0 *v1;

    *(uint32_u *)a1 = 0xffffffff;
    v1 = (struct s_1409519a0_0 *)sub_144da31b0(a1 + 4);
    if (v1 != NULL) {
        sub_1409519a0(v1, 1, 0x7585d45d);
    }
    *(uint128_u *)(a1 + 25) = 0;
    *(uint128_t *)(a1 + 16) = 0;
    return;
}
