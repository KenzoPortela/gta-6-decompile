#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14207dcf0.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/peds/peds_140432390.h"
#include "americas/src/sub_story/game/scene/scene_141029b50.h"

void sub_14207dcf0(struct s_1404327b0_0 *a1, struct s_14207dcf0_1 *a2)
{
    if (a1 != NULL && (*(uint8_t *)&g_149e4467f & 1) != 0) {
        if (a2->f0x80_16 != 0xffff) {
            sub_1404327b0(a1, (void *)a2 + 128); return;
        }
    }
    return;
}
