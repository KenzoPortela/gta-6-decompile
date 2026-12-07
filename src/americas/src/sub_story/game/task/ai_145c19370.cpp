#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145c19370.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/physics/physics_140c01bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_141cd6820.h"
#include "americas/src/sub_story/game/physics/physics_141e08f50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145c19370(void)
{
    struct class_1463dbf88 *v1;

    v1 = (struct class_1463dbf88 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(1896, 8);
    if (v1 != NULL) {
        ((struct class_1463dbf88 *)(v1))->ctor();
        v1->vt = ((struct class_1463dbf88_vtbl *)((void *)&g_1463dbf88));
    }
    *(ptr_u *)&g_148018548 = v1;
    return;
}
