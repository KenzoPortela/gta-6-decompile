#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140113b30.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140113b50.h"

void *sub_140113b30(uint32_t a1, void *a2)
{
    struct s_140113b30_32 *v1;

    v1 = (struct s_140113b30_32 *)sub_140113b50(a1, a2);
    if (v1 == NULL || v1->f0x30_8 != 3) {
        v1 = NULL;
    }
    return (void *)v1;
}
