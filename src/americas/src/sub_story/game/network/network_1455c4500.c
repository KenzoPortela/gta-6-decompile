#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455c4500.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"

int8_t sub_1455c4500(struct s_1455c4500_0 *a1)
{
    uint64_t v1;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x60_64;
    return (v1 == 0x4cb8abf988ffe865) | (v1 == 0x8475e5bdb0947c20);
}
