#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142f13d40.h"
#include "americas/src/sub_story/game/script/script_1416a3af0.h"
#include "americas/src/sub_story/game/script/script_1416a3b30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14639aae0 *sub_142f13d40(void)
{
    struct class_14639aae0 *v1;

    v1 = (struct class_14639aae0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_14639aae0 *)(v1))->ctor();
    }
    return v1;
}
