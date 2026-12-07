#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142a2e7e0.h"
#include "americas/src/sub_story/game/network/network_142a2bd00.h"
#include "americas/src/sub_story/game/network/network_142a2c210.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463149a0 *sub_142a2e7e0(void *a1, uint32_t a2)
{
    struct class_1463149a0 *v1;

    v1 = ((struct class_1463149a0 *)(((char *)(a1)) - 456));
    ((struct class_1463149a0 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 80);
    }
    return v1;
}
