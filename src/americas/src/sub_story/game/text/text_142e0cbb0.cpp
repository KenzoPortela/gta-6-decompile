#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_142e0cbb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/text/text_1458cabc0.h"

struct class_146385068 *sub_142e0cbb0(void)
{
    struct class_146385068 *v1;

    v1 = (struct class_146385068 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(88, 8);
    if (v1 != NULL) {
        ((struct class_146385068 *)(v1))->ctor();
    }
    return v1;
}
