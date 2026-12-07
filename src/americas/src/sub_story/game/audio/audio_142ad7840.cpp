#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142ad7840.h"
#include "americas/src/sub_story/game/renderer/renderer_141785a00.h"
#include "americas/src/sub_story/game/system/system_141b7fee0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ad4c20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463295e0 *sub_142ad7840(void)
{
    struct class_1463295e0 *v1;

    v1 = (struct class_1463295e0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_146325600 *)((struct class_146325600 *)v1))->ctor();
        v1->vt = ((struct class_1463295e0_vtbl *)((void *)&g_1463295e0));
    }
    return v1;
}
