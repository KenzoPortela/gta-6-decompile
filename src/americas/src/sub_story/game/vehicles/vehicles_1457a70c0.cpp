#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a70c0.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#include "americas/src/sub_story/game/physics/physics_1416aca60.h"
#include "americas/src/sub_story/game/task/ai_1448c60c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_146690d00::dtor()
{
    void *v1;
    uint64_t v2;

    this->vt = ((struct class_146690d00_vtbl *)((void *)&g_146690d00));
    v1 = (void *)(*(uint64_u *)((char *)(this) + 0x38));
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = this->f0x40_64;
    if (v2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 8);
    }
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->dtor(); return;
}
