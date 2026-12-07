#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145b1a0d0.h"
#include "americas/src/sub_story/game/audio/audio_140878980.h"
#include "americas/src/sub_story/game/streaming/streaming_142acb2d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/script/script_145b1a120.h"

struct class_14632ef20 *sub_145b1a0d0(void)
{
    struct class_14632ef20 *v1;

    v1 = (struct class_14632ef20 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_146326cf0 *)((struct class_146326cf0 *)v1))->ctor();
        v1->vt = ((struct class_14632ef20_vtbl *)((void *)&g_14632ef20));
        sub_145b1a120(((struct s_140007b80_0 *)(((char *)((void *)v1)) + 16)));
    }
    return v1;
}
