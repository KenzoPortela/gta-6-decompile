#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1422bd6b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1422bbae0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t sub_1422bd6b0(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_14619e180 *)((struct class_14619e180 *)((uint64_t)a1 - 48)))->deleting_dtor(a2)));
}

struct class_14619e180 *class_14619e180::deleting_dtor(uint32_t a2)
{
    sub_1422bc100(((struct s_1422bc100_0 *)(this)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 112);
    }
    return this;
}

uint64_t sub_1422bd6f0(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_14619e180 *)((struct class_14619e180 *)((uint64_t)a1 - 40)))->deleting_dtor(a2)));
}
