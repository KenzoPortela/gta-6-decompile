#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145cdd820.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/frontend_140591360.h"

struct s_145cdd820_16 *class_146311fe0__vf82(uint64_t a1, void *a2)
{
    struct s_145cdd820_16 *v1;
    uint32_t v2;

    v1 = (struct s_145cdd820_16 *)sub_140591360(a2);
    if (v1 != NULL) {
        v2 = atomic_or32((uint64_t)&v1->f0x148_32, 0x8000);
    }
    return v1;
}
