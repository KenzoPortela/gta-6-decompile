#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1421393c0.h"
#include "americas/src/sub_story/game/peds/peds_1406e3d60.h"
#include "americas/src/sub_story/game/task/ai_140dc7180.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466ccb10 *class_1466ccb10::deleting_dtor(uint32_t a2)
{
    sub_140dc7180(((struct class_1466cd890 *)(this)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}
