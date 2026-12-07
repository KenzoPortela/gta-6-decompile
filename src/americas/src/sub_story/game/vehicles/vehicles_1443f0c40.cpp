#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1443f0c40.h"
#include "americas/src/sub_story/game/task/ai_141d12b40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465fea00 *sub_1443f0c40(void)
{
    struct class_1465fea00 *v1;

    v1 = (struct class_1465fea00 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        ((struct class_1465fea00 *)(v1))->ctor();
    }
    return v1;
}
