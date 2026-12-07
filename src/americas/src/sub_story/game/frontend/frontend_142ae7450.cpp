#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142ae7450.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_145b20250.h"

struct class_146323740 *sub_142ae7450(void)
{
    struct class_146323740 *v1;

    v1 = (struct class_146323740 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_146323740 *)(v1))->ctor();
    }
    return v1;
}
