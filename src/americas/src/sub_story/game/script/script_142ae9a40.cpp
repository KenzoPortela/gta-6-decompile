#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142ae9a40.h"
#include "americas/src/sub_story/game/network/network_141910200.h"
#include "americas/src/sub_story/game/network/network_141912d70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146323190 *sub_142ae9a40(void)
{
    struct class_146323190 *v1;

    v1 = (struct class_146323190 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 16);
    if (v1 != NULL) {
        ((struct class_146323190 *)(v1))->ctor();
    }
    return v1;
}
