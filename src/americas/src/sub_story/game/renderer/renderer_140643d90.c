#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140643d90.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/audio/audio_140127200.h"
#include "americas/src/sub_story/game/renderer/renderer_140643db0.h"

void *sub_140643d90(struct s_140643db0_0 *a1, uint32_t a2)
{
    struct s_140643d90_32 *v1;
    void *v2;

    v1 = (struct s_140643d90_32 *)sub_140643db0(a1, a2);
    if (v1 != NULL) {
        v2 = (void *)v1->f0x1c0_64;
    } else {
        v2 = NULL;
    }
    return v2;
}
