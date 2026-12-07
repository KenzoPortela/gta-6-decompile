#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1457b6fa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/scene/scene_1404a9320.h"
#include "americas/src/sub_story/game/physics/physics_1416cfb60.h"
#include "americas/src/sub_story/game/physics/physics_143d31b00.h"
#include "americas/src/sub_story/game/renderer/renderer_143d63370.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"

void sub_1457b6fa0(struct s_1457b6fa0_0 *a1)
{
    uint32_t v1;
    struct s_143d31b00_0 *v2;

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_1404a9330(v1) == 2) {
        sub_1416cfb60(v1); return;
    }
    sub_143d63370(*(uint64_u *)&g_14ab56e30, a1);
    v2 = (struct s_143d31b00_0 *)sub_145057780(a1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    sub_143d31b00(v2); return;
}
