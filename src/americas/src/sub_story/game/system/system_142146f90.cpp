#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142146f90.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463cd890 *sub_142146f90(struct class_1463cd890 *a1, uint32_t a2)
{
    ((struct class_1463cd890 *)(a1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 160);
    }
    return a1;
}
