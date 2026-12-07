#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142396d40.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/control/control_140787a40.h"
#include "americas/src/sub_story/game/control/control_140787a70.h"
#include "americas/src/sub_story/game/streaming/streaming_1414f55e0.h"
#include "americas/src/sub_story/game/streaming/streaming_141517f60.h"
#include "americas/src/sub_story/game/network/network_141a984e0.h"

void sub_142396d40(struct s_142396d40_0 *a1, uint32_t a2, struct s_141517f60_0 *a3)
{
    uint8_t local_1c[4];

    if (a1->f0x30_32 != a2) {
        a1->f0x30_32 = a2;
        if (a3 != NULL) {
            sub_1414f55e0(local_1c);
            sub_141517f60(a3, (void *)a1 + 48, local_1c, 2);
        }
    }
    return;
}

void sub_142396d90(struct s_142396d90_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_142396d40_0 *v1;

    if (((uint32_t (*)(FD_ANYARGS))VCALL(a1, 15))(a1)   > a2) {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(a1, 15))(a1)   > a2) {
            v1 = *(ptr_u *)(a1->f0x20_64 + ((uint64_t)a2 << 3));
            sub_142396d40(v1, a3, sub_140787a40()); return;
        }
    }
    return;
}
