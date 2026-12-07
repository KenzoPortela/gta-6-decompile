#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1427f3960.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f560.h"
#include "americas/src/sub_story/game/audio/audio_140386b20.h"
#include "americas/src/sub_story/game/streaming/streaming_14038ab60.h"
#include "americas/src/sub_story/game/control/control_140787a70.h"

void sub_1427f3960(void *a1, uint32_t a2, struct s_14038ab60_3 *a3, uint32_t a4)
{
    struct s_140787a70_0 *v1;
    uint32_t local_4;

    v1 = *(ptr_u *)&g_149e24da8;
    if (v1 != NULL) {
        local_4 = a4;
        sub_14038ab60(a1, a2, v1, a3, &local_4);
    }
    return;
}
