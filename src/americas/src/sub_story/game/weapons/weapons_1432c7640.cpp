#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1432c7640.h"
#include "americas/src/sub_story/game/network/network_141472c00.h"
#include "americas/src/sub_story/game/task/ai_141d10900.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463e47a0 *sub_1432c7640(void)
{
    struct class_1463e47a0 *v1;

    v1 = (struct class_1463e47a0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(120, 8);
    if (v1 != NULL) {
        ((struct class_1463e47a0 *)(v1))->ctor();
    }
    return v1;
}
