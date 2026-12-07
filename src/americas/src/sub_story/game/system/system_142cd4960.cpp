#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142cd4960.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/script/script_145946650.h"

struct class_14634f770 *sub_142cd4960(void)
{
    struct class_14634f770 *v1;

    v1 = (struct class_14634f770 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_14634f770 *)(v1))->ctor();
    }
    return v1;
}
