#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141279100.h"
#include "americas/src/sub_story/game/renderer/renderer_1417c4350.h"
#include "americas/src/sub_story/game/audio/audio_1433b66a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_145edbba0.h"

void sub_141279100(void *a1, void *a2, uint32_t a3)
{
    struct s_1433b66a0_0 *v1;

    v1 = *(ptr_u *)&g_14875b708;
    if (v1 == NULL) {
        v1 = (struct s_1433b66a0_0 *)sub_144f97130(24);
        if (v1 != NULL) {
            sub_145edbba0(v1);
        }
        *(ptr_u *)&g_14875b708 = v1;
    }
    sub_1433b66a0(v1, a1, a2, a3); return;
}
