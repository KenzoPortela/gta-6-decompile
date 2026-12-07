#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd83c0.h"
#include "americas/src/sub_story/game/audio/audio_14055fef0.h"
#include "americas/src/sub_story/game/renderer/renderer_141522460.h"
#include "americas/src/sub_story/game/renderer/renderer_141522490.h"
#include "americas/src/sub_story/game/audio/audio_1429607b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463063a0 *sub_145cd83c0(void)
{
    struct class_1463063a0 *v1;

    v1 = (struct class_1463063a0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        ((struct class_1463057b0 *)((struct class_1463057b0 *)v1))->ctor();
        v1->vt = ((struct class_1463063a0_vtbl *)((void *)&g_1463063a0));
        sub_14055fef0(((struct s_14002aae0_0 *)(((char *)((void *)v1)) + 32)));
    }
    return v1;
}
