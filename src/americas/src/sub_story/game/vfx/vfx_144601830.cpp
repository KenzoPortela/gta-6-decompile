#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_144601830.h"
#include "americas/src/sub_story/game/task/ai_140ed8fb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_145a63d70.h"

struct class_146646ec0 *sub_144601830(void)
{
    struct class_146646ec0 *v1;

    v1 = (struct class_146646ec0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_146646ec0 *)(v1))->ctor();
    }
    return v1;
}
