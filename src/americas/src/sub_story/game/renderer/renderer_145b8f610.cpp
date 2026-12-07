#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b8f610.h"
#include "americas/src/sub_story/game/vfx/vfx_141da3090.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146340a00 *sub_145b8f610(void)
{
    struct class_146340a00 *v1;

    v1 = (struct class_146340a00 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(160, 16);
    if (v1 != NULL) {
        ((struct class_146340a00 *)(v1))->ctor();
    }
    return v1;
}
