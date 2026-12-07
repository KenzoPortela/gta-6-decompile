#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14428a1c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14428a200.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_14428a1c0(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 16);
    if (v1 != NULL) {
        sub_14428a200(v1);
    }
    return v1;
}
