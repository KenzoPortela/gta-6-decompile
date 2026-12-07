#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_144551cf0.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"

uint64_t sub_144551cf0(void *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return sub_144dd9c70(VCALL(a1, 44)(a1), 0xe688d1ab);
}
