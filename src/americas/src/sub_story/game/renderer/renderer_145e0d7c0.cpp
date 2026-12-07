#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0d7c0.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/audio/audio_141af5b20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"

struct class_14669b6b0 *sub_145e0d7c0(void)
{
    struct class_14669b6b0 *v1;

    v1 = (struct class_14669b6b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(136, 8);
    if (v1 != NULL) {
        ((struct class_146209118 *)((struct class_146209118 *)v1))->ctor_14();
        v1->f0x10_32 = 1;
        v1->vt = ((struct class_14669b6b0_vtbl *)((void *)&g_14669b6b0));
    }
    return v1;
}
