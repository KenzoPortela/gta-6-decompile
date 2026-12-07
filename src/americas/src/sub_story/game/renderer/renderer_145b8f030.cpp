#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b8f030.h"
#include "americas/src/sub_story/game/renderer/renderer_141da2cd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146385320 *sub_145b8f030(void)
{
    struct class_146385320 *v1;

    v1 = (struct class_146385320 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
    if (v1 != NULL) {
        ((struct class_146385320 *)(v1))->ctor();
    }
    return v1;
}
