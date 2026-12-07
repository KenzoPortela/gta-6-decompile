#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf1bf0.h"
#include "americas/src/sub_story/game/system/system_1404719f0.h"
#include "americas/src/sub_story/game/physics/physics_14554c5c0.h"

int32_t sub_145cf1bf0(void *a1)
{
    void *v1;

    v1 = *(ptr_u *)&g_14800a0f0;
    if (v1 == NULL) {
        return 0;
    }
    return sub_14554c5c0(v1 + 56, a1);
}
