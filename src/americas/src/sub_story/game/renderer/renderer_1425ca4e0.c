#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1425ca4e0.h"
#include "americas/src/sub_story/game/control/control_140784170.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t sub_1425ca4e0(void)
{
    uint64_t v1, v2;

    v1 = ((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(320, 4);
    if (v1 != 0) {
        v2 = 0;
        do {
            sub_140784570(v1 + v2);
            v2 = v2 + 20;
        } while (v2 != 320);
    }
    return v1;
}
