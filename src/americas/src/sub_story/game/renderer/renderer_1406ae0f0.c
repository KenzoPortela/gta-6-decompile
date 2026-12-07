#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ae0f0.h"
#include "americas/src/sub_story/game/scene/scene_14031c540.h"
#include "americas/src/sub_story/game/renderer/renderer_1453726f0.h"

void sub_1406ae0f0(struct s_1406ae0f0_0 *a1)
{
    struct s_1406ae0f0_32 *v1;

    *(v256_u *)((void *)a1 + 16) = v256(0, 0, 0, 0);
    v1 = (struct s_1406ae0f0_32 *)a1->f0xe0_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1453726f0(v1->f0x34_32, v1->f0x38_64); return;
    }
    return;
}
