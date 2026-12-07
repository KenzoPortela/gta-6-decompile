#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1440778e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/streaming/applyInheritance.h"
#include "americas/src/sub_story/game/network/network_141972c90.h"

void *sub_1440778e0(void *a1, uint64_t a2)
{
    struct s_14128ba10_0 *v1;
    uint8_t local_118[256];

    *(v256_u *)&local_118[224] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[192] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_118 = v256(0, 0, 0, 0);
    v1 = (struct s_14128ba10_0 *)sub_140643cd0();
    sub_14128ba10(v1, local_118, 256, a1, a2, 0);
    return (void *)sub_141972c90(local_118, 0);
}
