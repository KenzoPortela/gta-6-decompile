#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140048710.h"
#include "americas/src/sub_story/game/streaming/streaming_140c66920.h"
#include "americas/src/sub_story/game/frontend/frontend_140c89d20.h"
#include "americas/src/sub_story/game/audio/audio_1412a96b0.h"
#include "americas/src/sub_story/game/audio/audio_144e665b0.h"

void *sub_140048710(uint32_t a1, uint32_t a2)
{
    uint64_t v1, v3, v4, v5;
    struct s_144e665b0_0 *v2;
    uint32_t local_18;

    if ((uint32_t)sub_140c8a050(6) == a2) {
        v1 = sub_1412a9840(a1);
        local_18 = 0;
        v2 = (struct s_144e665b0_0 *)&g_14ab73a30;
        v3 = a1;
        v4 = (uint32_t)v1;
        v5 = 0;
    } else {
        local_18 = 0;
        v2 = (struct s_144e665b0_0 *)&g_149e72860;
        v3 = a1;
        v4 = a2;
        v5 = 3;
    }
    return (void *)sub_144e665b0(v2, v3, v4, v5, local_18);
}
