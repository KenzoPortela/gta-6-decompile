#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d7a50.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/animation/animation_1449085c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14670e970 *class_14670e970::deleting_dtor(uint32_t a2)
{
    sub_1457d7a80(((struct class_1463cd890 *)(this)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 160);
    }
    return this;
}

void sub_1457d7a80(struct class_1463cd890 *a1)
{
    ((struct class_1463cd890 *)(a1))->dtor(); return;
}
