#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145d658d0.h"
#include "americas/src/sub_story/game/physics/physics_141c6e770.h"
#include "americas/src/sub_story/game/audio/audio_14360a500.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146479a60 *sub_145d658d0(void)
{
    struct class_146479a60 *v1;

    v1 = (struct class_146479a60 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(184, 8);
    if (v1 != NULL) {
        ((struct class_1464856a0 *)((struct class_1464856a0 *)v1))->ctor();
        v1->vt = ((struct class_146479a60_vtbl *)((void *)&g_146479a60));
    }
    return v1;
}
