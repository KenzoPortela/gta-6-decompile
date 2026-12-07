#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1457638f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/scene/scene_1404a98c0.h"
#include "americas/src/sub_story/game/streaming/streaming_141490a60.h"
#include "americas/src/sub_story/game/scene/scene_143d56a90.h"
#include "americas/src/sub_story/game/renderer/renderer_143d63330.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbf10.h"

void sub_1457638f0(struct s_1457638f0_0 *a1)
{
    uint32_t v1;
    struct s_143d56a90_0 *v2;

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_1404a98c0(v1) == 2) {
        sub_141490a60(v1); return;
    }
    sub_143d63330(*(uint64_u *)&g_14ab56e30, a1);
    v2 = (struct s_143d56a90_0 *)sub_144ebbf10(a1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    sub_143d56a90(v2); return;
}
