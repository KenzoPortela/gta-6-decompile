#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443b7930.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ecac0.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"

void *sub_1443b7930(uint32_t a1)
{
    struct s_1443b7930_32 *v1;
    void *v2;

    v1 = (struct s_1443b7930_32 *)sub_144fab120(a1);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (void *)v1->f0x138_64;
    }
    return v2;
}
