#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ad6c10.h"
#include "americas/src/sub_story/game/task/ai_141d31fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146408dc0 *sub_145ad6c10(void)
{
    struct class_146408dc0 *v1;

    v1 = (struct class_146408dc0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_146408dc0 *)(v1))->ctor();
    }
    return v1;
}
