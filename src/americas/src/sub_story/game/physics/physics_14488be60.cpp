#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14488be60.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/audio/audio_1406d8ca0.h"
#include "americas/src/sub_story/game/task/ai_143c47260.h"
#include "americas/src/sub_story/game/renderer/renderer_143c47280.h"
#include "americas/src/sub_story/game/physics/physics_14488bce0.h"

void class_1466847e0::vf49()
{
    uint64_t v1;
    struct s_143c47260_0 *v2;

    v1 = this->f0x108_64;
    if (v1 != 0) {
        v2 = (struct s_143c47260_0 *)sub_143c48130(((struct s_1400262f0_0 *)(*(uint64_u *)&g_149fd6550)), v1);
        if (v2 != NULL) {
            sub_143c47260(v2);
        }
        this->f0x108_64 = 0;
    }
    return;
}
