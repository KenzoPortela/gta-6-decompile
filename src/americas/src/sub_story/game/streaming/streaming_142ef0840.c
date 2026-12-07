#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142ef0840.h"
#include "americas/src/sub_story/game/scene/scene_141fe72c0.h"

void sub_142ef0840(uint64_t a1, struct class_1463ae880 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1463ae880;
        *(v256_u *)((void *)a2 + 8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a2 + 24) = v256(0, 0, 0, 0);
    }
    return;
}
