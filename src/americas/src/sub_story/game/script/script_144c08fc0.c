#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144c08fc0.h"
#include "americas/src/sub_story/game/camera/camera_141b36c20.h"
#include "americas/src/sub_story/game/animation/animation_145ebd4c0.h"

int32_t sub_144c08fc0(uint32_t a1, uint32_t a2)
{
    uint64_t v1;

    v1 = sub_141b36c20(a1);
    if (v1 == 0) {
        return 0;
    }
    return sub_145ebd4c0(v1 + 168, a2);
}
