#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1414f2ef0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_140be6a90.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/physics/physics_145453850.h"

void *sub_1414f2ef0(struct s_144db7a60_0 *a1)
{
    uint64_t v1;
    struct s_1414f2ef0_32 *v2;

    v1 = sub_144db7a60(a1);
    if (v1 != 0) {
        v2 = (struct s_1414f2ef0_32 *)sub_145453850(v1);
        if (v2 != NULL) {
            return v2->f0x1d8_8 == 0 ? (void *)v2 : NULL;
        }
    }
    return NULL;
}
