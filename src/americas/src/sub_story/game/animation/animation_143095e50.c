#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143095e50.h"
#include "americas/src/sub_story/game/renderer/renderer_14182cca0.h"
#include "americas/src/sub_story/game/renderer/renderer_14182ccb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_143095e50(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 4);
    if (v1 != NULL) {
        sub_14182cca0(v1);
        sub_14182cca0(v1 + 8);
        sub_14182ccb0(v1 + 16);
    }
    return v1;
}
