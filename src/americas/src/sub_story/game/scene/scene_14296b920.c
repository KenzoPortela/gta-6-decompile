#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14296b920.h"
#include "americas/src/sub_story/game/scene/scene_142969ad0.h"
#include "americas/src/sub_story/game/scene/scene_142e7eb10.h"

uint64_t sub_14296b920(struct s_14296b920_0 *a1)
{
    struct s_14296b920_32 *v1;
    uint32_t v2;

    v1 = (struct s_14296b920_32 *)a1->f0x38_64;
    if (v1 == NULL) {
        return   (uint64_t)v1;
    }
    v2 = atomic_and32((uint64_t)&v1->f0x70_32, 0xfffffffe);
    return ((uint64_t (*)(FD_ANYARGS))sub_142e7eb10)(a1->f0x38_64);
}
