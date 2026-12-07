#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145a25de0.h"
#include "americas/src/sub_story/game/physics/physics_141238370.h"
#include "americas/src/sub_story/game/renderer/renderer_1417c5280.h"
#include "americas/src/sub_story/game/peds/peds_1457a5140.h"

void sub_145a25de0(uint64_t a1, struct class_1463d7040 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463d7040 *)(a2))->ctor(); return;
}

struct class_1463d7040 *class_1463d7040::ctor()
{
    this->vt = ((struct class_1463d7040_vtbl *)((void *)&g_1463d7040));
    this->f0x8_32 = 0;
    sub_141238370(((struct s_141238370_0 *)(((char *)((void *)this)) + 16)));
    return this;
}
