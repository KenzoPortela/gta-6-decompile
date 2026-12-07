#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1456e1930.h"
#include "americas/src/sub_story/game/renderer/renderer_140978220.h"
#include "americas/src/sub_story/game/renderer/renderer_140979d80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_1456e1930(struct s_1456e1930_0 *a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)a1->f0x38_64;
    v2 = ((uint32_t (*)(FD_ANYARGS))VCALL(v1, 7))(v1);
    a1->f0x24_32 = v2;
    v3 = sub_144f97130(v2);
    if ((uint8_t)sub_140979d80(a1, v3, v2) == 0) {
        if (v3 != 0) {
            sub_144d9c130(v3); return;
        }
    } else {
        a1->f0x49_8 = 1;
    }
    return;
}
