#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1457c3180.h"
#include "americas/src/sub_story/game/task/ai_141279100.h"
#include "americas/src/sub_story/game/renderer/renderer_1417c4350.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_145edbba0.h"

int8_t sub_1457c3180(void)
{
    sub_1457c3190();
    return 1;
}

void sub_1457c3190(void)
{
    struct s_1417c4350_0 *v1;

    v1 = *(ptr_u *)&g_14875b708;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v1 = (struct s_1417c4350_0 *)sub_144f97130(24);
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            sub_145edbba0(v1);
        }
        *(ptr_u *)&g_14875b708 = v1;
    }
    sub_1417c4350(v1); return;
}
