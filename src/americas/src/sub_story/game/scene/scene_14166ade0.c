#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14166ade0.h"
#include "americas/src/sub_story/game/camera/camera_1401a3430.h"
#include "americas/src/sub_story/game/scene/scene_14166ae10.h"

int32_t sub_14166ade0(uint32_t a1)
{
    uint64_t v1;

    v1 = sub_1401a3430(a1);
    if (v1 == 0) {
        return 0;
    }
    return sub_14166ae10(*(uint64_u *)v1);
}
