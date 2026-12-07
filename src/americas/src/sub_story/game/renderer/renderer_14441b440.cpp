#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14441b440.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145b89a60.h"

struct class_146609830 *sub_14441b440(void)
{
    struct class_146609830 *v1;

    v1 = (struct class_146609830 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_146609830 *)(v1))->ctor();
    }
    return v1;
}
