#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145937d20.h"
#include "americas/src/sub_story/game/peds/peds_1407f5140.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8930.h"
#include "americas/src/sub_story/game/weapons/weapons_1415063e0.h"
#include "americas/src/sub_story/game/vfx/vfx_141c54980.h"

int32_t sub_145937d20(struct s_145937d20_0 *a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1;
    uint16_t v2;
    bool v3;
    uint8_t v4;
    uint16_t local_1e;
    uint32_t local_1c;

    local_1c = a2;
    if ((uint8_t)sub_1407f5c70(a1->f0x68_32) == 0) {
        v1 = 0;
    } else {
        v2 = (uint16_t)sub_1408e8930(a2, 3);
        local_1e = v2;
        v3 = v2 == 0;
        v4 = v3 & a3;
        if (v4 == 1) {
            a1->f0x68_32 = 3;
        } else if (!v3) {
            sub_141c54980((void *)a1 + 48, &local_1c, &local_1e);
        }
        v1 = ((uint64_t)a2 & 0xffffffffffffff00) | (v4 ^ 1);
    }
    return v1;
}
