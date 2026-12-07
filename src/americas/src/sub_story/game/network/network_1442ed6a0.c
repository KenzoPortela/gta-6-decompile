#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1442ed6a0.h"
#include "americas/src/sub_story/game/physics/physics_140069d60.h"
#include "americas/src/sub_story/game/renderer/TraversalSyncId.h"
#include "americas/src/sub_story/game/renderer/renderer_1442ece40.h"

int8_t sub_1442ed6a0(void *a1, struct s_1442ed6a0_1 *a2)
{
    struct s_141bb7f80_0 *v1;
    uint8_t v2;
    uint64_t v3;
    struct s_1442ed6a0_32 *v4;
    uint32_t local_c;

    v1 = (struct s_141bb7f80_0 *)a2->f0x58_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        local_c = 0;
        v3 = sub_141bb7f80(v1, &local_c);
        if ((uint8_t)v3 == 0) {
            v2 = 1;
        } else {
            v4 = *(ptr_u *)a1;
            v2 = local_c == v4->f0x88_32;
        }
    }
    return v2;
}
