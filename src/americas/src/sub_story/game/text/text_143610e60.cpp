#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_143610e60.h"
#include "americas/src/sub_story/game/renderer/renderer_141392060.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146477500 *sub_143610e60(void)
{
    struct class_146477500 *v1;

    v1 = (struct class_146477500 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_146477500 *)(v1))->ctor();
    }
    return v1;
}
