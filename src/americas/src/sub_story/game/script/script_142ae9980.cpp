#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142ae9980.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/script/script_1459465f0.h"

struct class_146323210 *sub_142ae9980(void)
{
    struct class_146323210 *v1;

    v1 = (struct class_146323210 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_146323210 *)(v1))->ctor();
    }
    return v1;
}
