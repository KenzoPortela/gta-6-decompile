#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140a7c270.h"
#include "americas/src/sub_story/game/scene/scene_140a7c290.h"

int32_t sub_140a7c270(void *a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)(sub_140a7c290(a1) + 1608) & 3;
    return v1;
}
