#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14378daf0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145bc66a0.h"

struct class_14650e9d0 *sub_14378daf0(void)
{
    struct class_14650e9d0 *v1;

    v1 = (struct class_14650e9d0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_14650e9d0 *)(v1))->ctor();
    }
    return v1;
}
