#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144615140.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145b02420.h"

struct class_146641ee8 *sub_144615140(void)
{
    struct class_146641ee8 *v1;

    v1 = (struct class_146641ee8 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(104, 8);
    if (v1 != NULL) {
        ((struct class_146641ee8 *)(v1))->ctor();
    }
    return v1;
}
