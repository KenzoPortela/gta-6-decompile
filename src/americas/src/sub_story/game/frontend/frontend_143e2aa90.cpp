#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143e2aa90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_145b73a40.h"

struct class_146559800 *sub_143e2aa90(void)
{
    struct class_146559800 *v1;

    v1 = (struct class_146559800 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(256, 16);
    if (v1 != NULL) {
        ((struct class_146559800 *)(v1))->ctor();
    }
    return v1;
}
