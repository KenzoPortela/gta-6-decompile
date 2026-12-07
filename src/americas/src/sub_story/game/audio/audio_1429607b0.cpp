#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1429607b0.h"
#include "americas/src/sub_story/game/audio/audio_14055fef0.h"
#include "americas/src/sub_story/game/renderer/renderer_141522460.h"
#include "americas/src/sub_story/game/renderer/renderer_141522490.h"

void sub_1429607b0(uint64_t a1, struct class_1463063a0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463057b0 *)((struct class_1463057b0 *)a2))->ctor();
    a2->vt = ((struct class_1463063a0_vtbl *)((void *)&g_1463063a0));
    sub_14055fef0(((struct s_14002aae0_0 *)(((char *)((void *)a2)) + 32))); return;
}
