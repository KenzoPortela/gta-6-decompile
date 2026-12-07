#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145c3b690.h"
#include "americas/src/sub_story/game/task/ai_140141810.h"
#include "americas/src/sub_story/game/audio/audio_14067b730.h"
#include "americas/src/sub_story/game/task/ai_141e297a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_145c3b690(void)
{
    struct class_1465294b0 *v1;

    v1 = (struct class_1465294b0 *)sub_144f97130(2424);
    if (v1 != NULL) {
        ((struct class_1465294b0 *)(v1))->ctor();
    }
    *(ptr_u *)&g_149265398 = v1;
    return;
}
