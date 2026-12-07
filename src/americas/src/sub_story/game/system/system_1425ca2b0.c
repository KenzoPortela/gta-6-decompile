#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1425ca2b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/frontend/frontend_140787e30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t sub_1425ca2b0(uint64_t a1, struct s_1425ca2b0_1 *a2)
{
    uint64_t v1;

    if (a2->f0x32_16 != 0) {
        v1 = a2->f0x28_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    return sub_1403c9020((void *)a2 + 24);
}
