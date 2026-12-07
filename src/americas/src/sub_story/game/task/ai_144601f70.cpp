#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144601f70.h"
#include "americas/src/sub_story/game/peds/peds_141c3cca0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_145a63dc0.h"

struct class_146646b80 *sub_144601f70(void)
{
    struct class_146646b80 *v1;

    v1 = (struct class_146646b80 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_146646b80 *)(v1))->ctor();
    }
    return v1;
}
