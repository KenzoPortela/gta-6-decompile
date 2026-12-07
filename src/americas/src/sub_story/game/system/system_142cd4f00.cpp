#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142cd4f00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_145ba7270.h"

struct class_146360160 *sub_142cd4f00(void)
{
    struct class_146360160 *v1;

    v1 = (struct class_146360160 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
    if (v1 != NULL) {
        ((struct class_146360160 *)(v1))->ctor();
    }
    return v1;
}
