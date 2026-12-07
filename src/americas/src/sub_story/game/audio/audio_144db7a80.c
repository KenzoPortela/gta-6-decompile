#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144db7a80.h"
#include "americas/src/sub_story/game/audio/audio_14000ee10.h"
#include "americas/src/sub_story/game/scene/scene_14072e550.h"
#include "americas/src/sub_story/game/audio/audio_144dcc370.h"

void sub_144db7a80(void)
{
    uint64_t v1;
    uint32_t v2, v3;

    v1 = *(uint64_u *)&g_14a924088 + 20;
    if (*(uint32_u *)v1 != 0) {
        v2 = 0;
        do {
            sub_144db7ac0(sub_144dccaf0(v2));
            v3 = v2 + 1;
            v2 = v3;
        } while (v2 < *(uint32_u *)v1);
    }
    return;
}

void sub_144db7ac0(struct s_144db7ac0_0 *a1)
{
    a1->f0x7d8_32 = 0xffffffff;
    return;
}
