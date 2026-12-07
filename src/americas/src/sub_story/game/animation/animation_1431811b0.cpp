#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1431811b0.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14668c330 *sub_1431811b0(void *a1, uint32_t a2)
{
    struct class_14668c330 *v1;

    v1 = ((struct class_14668c330 *)(((char *)(a1)) - 80));
    ((struct class_14668c330 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 88);
    }
    return v1;
}
