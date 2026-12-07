#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145ed8210.h"
#include "americas/src/sub_story/game/audio/audio_1411693e0.h"
#include "americas/src/sub_story/game/scene/scene_1432c5cb0.h"

void sub_145ed8210(uint64_t a1, struct class_1463e53c0 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1463e53c0;
        *(v256_u *)((void *)a2 + 8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a2 + 32) = v256(0, 0, 0, 0);
    }
    return;
}
