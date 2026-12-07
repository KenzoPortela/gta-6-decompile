#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14063a370.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e380.h"
#include "americas/src/sub_story/game/scene/scene_14063a3b0.h"

struct s_14063a370_0 *sub_14063a370(struct s_14063a370_0 *a1, struct s_14063a460_1 *a2, void *a3)
{
    ((struct class_146535930 *)((struct class_146535930 *)a1))->ctor(a2);
    a1->f0x48_64 = (uint64_t)a3;
    a1->f0x154_8 = (a1->f0x154_8 & 0xfe) | (a3 != NULL);
    return a1;
}
