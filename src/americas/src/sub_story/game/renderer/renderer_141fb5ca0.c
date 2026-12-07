#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb5ca0.h"
#include "americas/src/sub_story/game/physics/physics_14005a930.h"

void sub_141fb5ca0(void)
{
    void *v1;

    if (*(uint8_t *)&g_147c84461 == 1) {
        v1 = *(ptr_u *)&g_147c84458;
        if (v1 != NULL) {
            VCALL(v1, 19)(v1, 0); return;
        }
    }
    return;
}
