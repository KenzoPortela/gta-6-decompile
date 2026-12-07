#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14488fc30.h"
#include "americas/src/sub_story/game/audio/audio_1406d8ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_143c47280.h"

void *sub_14488fc30(uint64_t a1)
{
    void *v1;

    if (a1 != 0) {
        v1 = (void *)sub_143c48130(*(uint64_u *)&g_149fd6550, a1);
        if (v1 != NULL) {
            return v1;
        }
    }
    return NULL;
}
