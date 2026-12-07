#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142410560.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/streaming/streaming_14240a0d0.h"
#include "americas/src/sub_story/game/audio/audio_14241d070.h"

uint64_t sub_142410560(struct s_14241d070_0 *a1, int32_t a2, void *a3)
{
    uint64_t local_30;

    if (a2 > 301036163) {
        if (a2 == 301036164) {
            *(uint32_u *)a3 = 12;
            return (uint64_t)a1 + 16;
        }
        if (a2 == 662382484) {
            *(uint32_u *)a3 = 12;
            return (uint64_t)a1 + 24;
        }
        if (a2 == 1464451790) {
            local_30 = 0;
            sub_14241d070(a1, &local_30);
            *(uint32_u *)a3 = 17;
            return local_30;
        }
    } else {
        if (a2 == -1800482553) {
            *(uint32_u *)a3 = 12;
            return (uint64_t)a1 + 12;
        }
        if (a2 == -1446911273) {
            *(uint32_u *)a3 = 12;
            return (uint64_t)a1 + 28;
        }
        if (a2 == -1295827442) {
            *(uint32_u *)a3 = 12;
            return (uint64_t)a1 + 20;
        }
    }
    return sub_14240a0d0(a1, (uint32_t)a2, a3);
}
