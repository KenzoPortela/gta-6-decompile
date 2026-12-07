#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143095f00.h"
#include "americas/src/sub_story/game/renderer/renderer_14182cca0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_143095f00(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 4);
    if (v1 != NULL) {
        sub_14182cca0(v1);
        sub_14182cca0(v1 + 8);
    }
    return v1;
}
