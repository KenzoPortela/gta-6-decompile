#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf1b50.h"
#include "americas/src/sub_story/game/animation/animation_142277b50.h"
#include "americas/src/sub_story/game/physics/physics_14554c5c0.h"

int32_t sub_145cf1b50(void *a1)
{
    void *v1;

    v1 = *(ptr_u *)&g_147bde278;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        return sub_14554c5c0(v1 + 64, a1);
    }
    return 0;
}
